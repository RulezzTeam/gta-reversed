_Part 2 of 2_ | [Previous part](KeyboardControlsScreen_Render_0x4600f8.md)

---

| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4600f8\n0x4602bc"]
    BB1["Block 1\n0x4602c0\n0x4605ac"]
    BB2["Block 2\n0x4605b0\n0x46067c"]
    BB3["Block 3\n0x460728\n0x4607c8"]
    BB4["Block 4\n0x460680\n0x460724"]
    BB5["Block 5\n0x4607cc\n0x4608b4"]
    BB6["Block 6\n0x4608b8\n0x4608c8"]
    BB7["Block 7\n0x4608cc\n0x4608d8"]
    BB8["Block 8\n0x4608dc\n0x4608f0"]
    BB9["Block 9\n0x4608f4\n0x460904"]
    BB10["Block 10\n0x460908\n0x460914"]
    BB11["Block 11\n0x460918\n0x46092c"]
    BB12["Block 12\n0x460930\n0x460940"]
    BB13["Block 13\n0x460944\n0x46094c"]
    BB14["Block 14\n0x460950\n0x460a54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4600f8 | 0x4602bc | 0 | 2 |
| 1 | 0x4602c0 | 0x4605ac | 1 | 1 |
| 2 | 0x4605b0 | 0x46067c | 2 | 2 |
| 3 | 0x460728 | 0x4607c8 | 1 | 1 |
| 4 | 0x460680 | 0x460724 | 1 | 1 |
| 5 | 0x4607cc | 0x4608b4 | 2 | 2 |
| 6 | 0x4608b8 | 0x4608c8 | 1 | 2 |
| 7 | 0x4608cc | 0x4608d8 | 1 | 1 |
| 8 | 0x4608dc | 0x4608f0 | 3 | 2 |
| 9 | 0x4608f4 | 0x460904 | 1 | 2 |
| 10 | 0x460908 | 0x460914 | 1 | 1 |
| 11 | 0x460918 | 0x46092c | 3 | 2 |
| 12 | 0x460930 | 0x460940 | 1 | 2 |
| 13 | 0x460944 | 0x46094c | 1 | 1 |
| 14 | 0x460950 | 0x460a54 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4600f8\n0x4602bf"]
    BB1["Block 1\n0x4602c0\n0x4605af"]
    BB2["Block 2\n0x4605b0\n0x46067f"]
    BB3["Block 3\n0x460680\n0x460727"]
    BB4["Block 4\n0x460728\n0x4607cb"]
    BB5["Block 5\n0x4607cc\n0x4608b7"]
    BB6["Block 6\n0x4608b8\n0x4608cb"]
    BB7["Block 7\n0x4608cc\n0x4608db"]
    BB8["Block 8\n0x4608dc\n0x4608f3"]
    BB9["Block 9\n0x4608f4\n0x460907"]
    BB10["Block 10\n0x460908\n0x460917"]
    BB11["Block 11\n0x460918\n0x46092f"]
    BB12["Block 12\n0x460930\n0x460943"]
    BB13["Block 13\n0x460944\n0x46094f"]
    BB14["Block 14\n0x460950\n0x460a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4600f8 | 0x4602bf | 114 |
| 1 | 0x4602c0 | 0x4605af | 188 |
| 2 | 0x4605b0 | 0x46067f | 52 |
| 3 | 0x460680 | 0x460727 | 42 |
| 4 | 0x460728 | 0x4607cb | 41 |
| 5 | 0x4607cc | 0x4608b7 | 59 |
| 6 | 0x4608b8 | 0x4608cb | 5 |
| 7 | 0x4608cc | 0x4608db | 4 |
| 8 | 0x4608dc | 0x4608f3 | 6 |
| 9 | 0x4608f4 | 0x460907 | 5 |
| 10 | 0x460908 | 0x460917 | 4 |
| 11 | 0x460918 | 0x46092f | 6 |
| 12 | 0x460930 | 0x460943 | 5 |
| 13 | 0x460944 | 0x46094f | 3 |
| 14 | 0x460950 | 0x460a57 | 66 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |
| parameter | stackPos | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d6d0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| global_write | addr: (unique, 0x10000556, 8) |
| global_write | addr: (unique, 0x10000566, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Render -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Render -->|"call"| DrawRect_callee
    SetBackground_callee["SetBackground"]
    Render -->|"call"| SetBackground_callee
    SetOrientation_callee["SetOrientation"]
    Render -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    Render -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    Render -->|"call"| SetProportional_callee
    SetEdge_callee["SetEdge"]
    Render -->|"call"| SetEdge_callee
    SetFontStyle_callee["SetFontStyle"]
    Render -->|"call"| SetFontStyle_callee
    SetWrapx_callee["SetWrapx"]
    Render -->|"call"| SetWrapx_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Render -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Render -->|"call"| SetDropColor_callee
    SetScale_callee["SetScale"]
    Render -->|"call"| SetScale_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Render -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Render -->|"call"| SetScale_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Render -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Render -->|"call"| SetScale_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Render -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Render -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    Render -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Render -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Render -->|"call"| RenderFontBuffer_callee
    GetHeight_callee["GetHeight"]
    Render -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Render -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Render -->|"call"| RenderFontBuffer_callee
    GetHeight_callee["GetHeight"]
    Render -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Render -->|"call"| PrintString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `SelectScreen` | `0x31d6d0` | `0x460120` | No | Yes | Render |
| `CRGBA` | `CRGBA` | `0x327980` | `0x460154` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x460168` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x4601bc` | No | Yes | DrawTextDirect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4601e8` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x4601f4` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x460230` | No | Yes | DrawTextDirect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x460258` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x460268` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x4602ac` | No | Yes | DrawTextDirect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4602d4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4602ec` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x460304` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x46031c` | No | Yes | CRGBA |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x460338` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x46038c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4603a8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4603c4` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x4603e8` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x4604b8` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `Get` | `CText` | `0x319730` | `0x4604d0` | No | Yes | Get |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4604ec` | No | Yes | CRGBA |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x460540` | No | Yes | DrawTextDirect |
| `Get` | `CText` | `0x319730` | `0x460550` | No | Yes | Get |
| `CRGBA` | `CRGBA` | `0x327980` | `0x46056c` | No | Yes | CRGBA |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x4605ac` | No | Yes | DrawTextDirect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4606a4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4606c4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4606ec` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x46070c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x46074c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x46076c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x460794` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4607b4` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x4607cc` | No | Yes | DrawRect |
| `SetBackground` | `CFont` | `0x31f520` | `0x4607f4` | No | Yes | SetBackground |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4607fc` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x460804` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x46080c` | No | Yes | SetProportional |
| `SetEdge` | `CFont` | `0x319c70` | `0x460814` | No | Yes | SetEdge |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x46081c` | No | Yes | SetFontStyle |
| `SetWrapx` | `CFont` | `0x32a390` | `0x460828` | No | Yes | SetWrapx |
| `CRGBA` | `CRGBA` | `0x327980` | `0x460848` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x460850` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x460870` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x460878` | No | Yes | SetDropColor |
| `SetScale` | `CFont` | `0x320440` | `0x46089c` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x4608b0` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x4608c0` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x4608d8` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x4608ec` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x4608fc` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x460914` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x460928` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x460938` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x46094c` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x460970` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x460994` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4609a0` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x4609a4` | No | Yes | RenderFontBuffer |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4609c4` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x4609dc` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4609e8` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x4609ec` | No | Yes | RenderFontBuffer |
| `GetHeight` | `CFont` | `0x32deb0` | `0x460a0c` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x460a24` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x460a30` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x460a34` | No | Yes | RenderFontBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ebc8` | — | — | INDIRECTION | No | Yes |
| `0x8a8308` | — | — | DATA | No | Yes |
| `0x925e40` | — | — | DATA | No | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
