_Part 2 of 2_ | [Previous part](CWorld_GetIsLineOfSightClear_0x6075a4.md)

---

| 37 | 40 |
| 40 | 41 |
| 40 | 43 |
| 43 | 44 |
| 43 | 46 |
| 47 | 48 |
| 53 | 54 |
| 53 | 56 |
| 56 | 57 |
| 56 | 59 |
| 59 | 60 |
| 59 | 62 |
| 62 | 63 |
| 62 | 65 |
| 65 | 66 |
| 65 | 68 |
| 71 | 72 |
| 71 | 74 |
| 74 | 75 |
| 74 | 77 |
| 77 | 78 |
| 77 | 80 |
| 80 | 81 |
| 80 | 83 |
| 83 | 84 |
| 83 | 86 |
| 47 | 87 |
| 92 | 93 |
| 92 | 95 |
| 95 | 96 |
| 95 | 98 |
| 98 | 99 |
| 98 | 101 |
| 101 | 102 |
| 101 | 104 |
| 104 | 105 |
| 104 | 107 |
| 111 | 112 |
| 111 | 114 |
| 114 | 115 |
| 114 | 117 |
| 117 | 118 |
| 117 | 120 |
| 120 | 121 |
| 120 | 123 |
| 123 | 124 |
| 123 | 126 |
| 7 | 128 |
| 133 | 134 |
| 133 | 136 |
| 136 | 137 |
| 136 | 139 |
| 139 | 140 |
| 139 | 142 |
| 142 | 143 |
| 142 | 145 |
| 145 | 146 |
| 145 | 148 |
| 151 | 152 |
| 151 | 154 |
| 154 | 155 |
| 154 | 157 |
| 157 | 158 |
| 157 | 160 |
| 160 | 161 |
| 160 | 163 |
| 163 | 164 |
| 163 | 166 |
| 167 | 168 |
| 173 | 174 |
| 173 | 176 |
| 176 | 177 |
| 176 | 179 |
| 179 | 180 |
| 179 | 182 |
| 182 | 183 |
| 182 | 185 |
| 185 | 186 |
| 185 | 188 |
| 191 | 192 |
| 191 | 194 |
| 194 | 195 |
| 194 | 197 |
| 197 | 198 |
| 197 | 200 |
| 200 | 201 |
| 200 | 203 |
| 203 | 204 |
| 203 | 206 |
| 167 | 207 |
| 212 | 213 |
| 212 | 215 |
| 215 | 216 |
| 215 | 218 |
| 218 | 219 |
| 218 | 221 |
| 221 | 222 |
| 221 | 224 |
| 224 | 225 |
| 224 | 227 |
| 231 | 232 |
| 231 | 234 |
| 234 | 235 |
| 234 | 237 |
| 237 | 238 |
| 237 | 240 |
| 240 | 241 |
| 240 | 243 |
| 243 | 244 |
| 243 | 246 |
| 6 | 248 |
| 253 | 254 |
| 253 | 256 |
| 256 | 257 |
| 256 | 259 |
| 259 | 260 |
| 259 | 262 |
| 262 | 263 |
| 262 | 265 |
| 265 | 266 |
| 265 | 268 |
| 272 | 273 |
| 272 | 275 |
| 275 | 276 |
| 275 | 278 |
| 278 | 279 |
| 278 | 281 |
| 281 | 282 |
| 281 | 284 |
| 284 | 285 |
| 284 | 287 |
| 5 | 289 |
| 294 | 295 |
| 294 | 297 |
| 297 | 298 |
| 297 | 300 |
| 300 | 301 |
| 300 | 303 |
| 303 | 304 |
| 303 | 306 |
| 306 | 307 |
| 306 | 309 |
| 312 | 313 |
| 312 | 315 |
| 315 | 316 |
| 315 | 318 |
| 318 | 319 |
| 318 | 321 |
| 321 | 322 |
| 321 | 324 |
| 324 | 325 |
| 324 | 327 |
| 4 | 328 |
| 332 | 333 |
| 332 | 335 |
| 335 | 336 |
| 335 | 338 |
| 338 | 339 |
| 338 | 341 |
| 341 | 342 |
| 341 | 344 |
| 344 | 345 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecEnd | CVector * |
| parameter | vecStart | CVector * |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | bCheckDummies | bool |
| parameter | bIgnoreSomeObjectsForCamera | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |

## Call Graph

```mermaid
flowchart LR
    GetIsLineOfSightClear["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> GetIsLineOfSightClear
    ClearScanCodes_callee["ClearScanCodes"]
    GetIsLineOfSightClear -->|"call"| ClearScanCodes_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightSectorListClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x607604` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x6076a8` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6076cc` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607708` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607740` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x60777c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6077a8` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x607818` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x60783c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607864` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607888` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6078b0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6078dc` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x60791c` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607940` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607968` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x60798c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6079b4` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6079e0` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x607a58` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607a7c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607aa4` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607ac8` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607af0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607b1c` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x607b54` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607b78` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607ba0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607bc4` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607bec` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607c18` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x607cc4` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607ce8` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607d14` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607d38` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607d60` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607d8c` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x607dd4` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607df8` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607e24` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607e48` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607e70` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607e9c` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x607f34` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607f58` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607f90` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607fc0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x607ff4` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608020` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x608064` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608088` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6080c0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6080f0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608124` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608150` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x6081fc` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608220` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x60824c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608270` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608298` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6082c4` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x60830c` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608330` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x60835c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608380` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6083a8` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6083d4` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x60846c` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608490` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6084c8` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6084f8` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x60852c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608558` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x60859c` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6085c0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6085f8` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608628` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x60865c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608688` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x608714` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608738` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608760` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608784` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6087ac` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6087d8` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x60881c` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608840` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608868` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x60888c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6088b4` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6088e0` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x608958` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x60897c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6089a4` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6089c8` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x6089f0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608a1c` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x608a60` | No | Yes | CColLine |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608a84` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608aac` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608ad0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608af8` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608b24` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d80` | — | — | DATA | No | Yes |
| `0x31f9ac` | CWorld::GetIsLineOfSightClear | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879bc8` | — | — | INDIRECTION | No | Yes |
| `0x8d50b0` | — | — | DATA | No | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

