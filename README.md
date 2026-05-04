Modulo Waybar para monitoramento da CPU (clock, temp, power).

## Usage (Waybar)
```jsonc
"custom/temp": {
      "exec": "$HOME/.config/hypr/bin/sensor-module",
      "return-type": "json",
      "interval": 5,
      "format": "{icon} {}",
      "format-icons": {
          "cold": "🌡️",
          "warm": "🌡️",
          "hot": "🌡️"
      }
    },
```

---

## Compilation

```bash
make build
make install
```
