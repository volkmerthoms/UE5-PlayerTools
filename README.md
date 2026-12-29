# PlayerTools: Die KI spricht mit deiner Spielfigur

Begleit-Repo zum YouTube-Tutorial **"Die KI spricht mit deiner Spielfigur"** (Unreal Engine 5.8, C++).

Das kleine Editor-Plugin gibt einer KI wie Claude Code zwei C++-Funktionen, die sie im laufenden Spiel aufrufen kann:

| Funktion | Was sie macht |
|---|---|
| `GetPlayerInfo` | Liefert Geschwindigkeit (km/h) und Höhe über dem Boden (Meter) |
| `LaunchPlayer` | Lässt die Figur auf eine gewünschte Höhe springen (Meter) |

## Das brauchst du

- Unreal Engine 5.8
- Visual Studio 2022 mit "Spieleentwicklung mit C++"
- Ein **C++-Projekt** mit einer Character-Figur, zum Beispiel die Vorlage "Third Person"
- Claude Code mit kostenpflichtigem Claude-Abo oder API-Konto

## Installieren

1. Hier auf GitHub auf **Code > Download ZIP** klicken und entpacken.
2. Unreal schließen.
3. Den Ordner `PlayerTools` in den Ordner `Plugins` deines Projekts kopieren. Gibt es `Plugins` noch nicht, leg ihn neben der `.uproject` an. Hast du schon ein eigenes `PlayerTools` aus dem Video, sichere es vorher an einem Ort außerhalb des Projekts.
4. Rechtsklick auf die `.uproject` > **Generate Visual Studio project files**.
5. In Visual Studio **Development Editor** und **Win64** auswählen und das Projekt erstellen.

## Mit der KI verbinden

1. In Unreal unter **Edit > Plugins** die Plugins **Unreal MCP** und **All Toolsets** einschalten und neu starten. Beide sind experimentell.
2. Unten ins Feld **Cmd** eingeben:

   ```text
   ModelContextProtocol.StartServer
   ModelContextProtocol.GenerateClientConfig ClaudeCode
   ```

3. PowerShell im Projektordner öffnen, `claude` starten und **Use this MCP server** auswählen.
4. Mit `/mcp` prüfen: Bei `unreal-mcp` steht ein grüner Haken.

Nach jedem Neustart von Unreal zuerst `ModelContextProtocol.StartServer` eingeben, dann Claude Code starten.

## Ausprobieren

**Play** drücken, mit **Shift + F1** die Maus freigeben und Claude Code fragen:

```text
Das Spiel läuft gerade im Unreal Editor. Wie schnell ist meine Spielfigur, und wie hoch ist sie über dem Boden?
```

```text
Lass meine Spielfigur 20 Meter hochspringen.
```

## Der Code

- [`PlayerToolset.h`](PlayerTools/Source/PlayerTools/Public/PlayerToolset.h): welche Funktionen die KI sieht
- [`PlayerToolset.cpp`](PlayerTools/Source/PlayerTools/Private/PlayerToolset.cpp): was sie tun
- [`PlayerTools.cpp`](PlayerTools/Source/PlayerTools/Private/PlayerTools.cpp): meldet das Werkzeug beim Start an

## Deine Aufgabe

Schreib eine dritte Funktion, die die Figur an ihren Startpunkt zurücksetzt.

## Wenn etwas nicht klappt

- **Rotes Kreuz bei `/mcp`:** Server in Unreal starten, dann Claude Code beenden und neu starten.
- **"No player found. Start Play In Editor first.":** Das Spiel läuft nicht. Drück zuerst **Play**.
- **Das Spiel ruckelt beim Tippen:** In **Editor Preferences > Performance** den Haken bei **Use Less CPU when in Background** entfernen.

## Lizenz

[MIT](LICENSE): Du darfst den Code frei verwenden, solange der Lizenztext mit dem Namen dabei bleibt.
