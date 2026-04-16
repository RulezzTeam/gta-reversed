_Part 4 of 4_ | [Previous part](CCredits_RenderCredits_0x6479c4_3.md)

---

| 464 | 0x647d48 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x2ba, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x2ba, 4) | inferred |
| 465 | 0x647d48 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x2ba, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x2ba, 4) | inferred |
| 466 | 0x647d48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ba, 4) | inferred |
| 467 | 0x647d48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ba, 4) | inferred |
| 468 | 0x647d48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ba, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ba, 4) | inferred |
| 469 | 0x647d48 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x2ba, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x2ba, 4) | inferred |
| 470 | 0x647d48 | (ram, 0xdc7e88, 4) = indirect((ram, 0xdc7e88, 4), (const, 0x2ba, 4)) | (ram, 0xdc7e88, 4) | (ram, 0xdc7e88, 4), (const, 0x2ba, 4) | inferred |
| 471 | 0x647d5c | (unique, 0x1000704f, 4) = (const, 0x10a, 4)((stack, 0xffffffffffffffac, 4)) | (unique, 0x1000704f, 4) | (const, 0x10a, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 472 | 0x647d5c | (register, 0x5000, 4) = cast((unique, 0x1000704f, 4)) | (register, 0x5000, 4) | (unique, 0x1000704f, 4) | inferred |
| 473 | 0x647d60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42160000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42160000, 4) | inferred |
| 474 | 0x647d64 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 475 | 0x647d6c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10004a0f, 8), (unique, 0x100036c7, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10004a0f, 8), (unique, 0x100036c7, 8) | inferred |
| 476 | 0x647d6c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x2d5, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x2d5, 4) | inferred |
| 477 | 0x647d6c | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x4040, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4040, 4), (const, 0x2d5, 4) | inferred |
| 478 | 0x647d6c | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x2d5, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x2d5, 4) | inferred |
| 479 | 0x647d6c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x2d5, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x2d5, 4) | inferred |
| 480 | 0x647d6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d5, 4) | inferred |
| 481 | 0x647d6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2d5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2d5, 4) | inferred |
| 482 | 0x647d6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2d5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2d5, 4) | inferred |
| 483 | 0x647d6c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x2d5, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x2d5, 4) | inferred |
| 484 | 0x647d6c | (ram, 0xdc7e88, 4) = indirect((ram, 0xdc7e88, 4), (const, 0x2d5, 4)) | (ram, 0xdc7e88, 4) | (ram, 0xdc7e88, 4), (const, 0x2d5, 4) | inferred |
| 485 | 0x647d6c | (unique, 0x100036c7, 8) = copy((const, 0x855d5c, 8)) | (unique, 0x100036c7, 8) | (const, 0x855d5c, 8) | inferred |
| 486 | 0x647d6c | (unique, 0x10004a0f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10004a0f, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 487 | 0x647d70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 488 | 0x647d80 | (ram, 0x64daa8, 8)((register, 0x5000, 4), (const, 0x3f8ccccd, 4), (register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (const, 0x1, 1)) |  | (ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), ... | inferred |
| 489 | 0x647d80 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2e5, 4) | inferred |
| 490 | 0x647d80 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x2e5, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x2e5, 4) | inferred |
| 491 | 0x647d80 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x2e5, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x2e5, 4) | inferred |
| 492 | 0x647d80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e5, 4) | inferred |
| 493 | 0x647d80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e5, 4) | inferred |
| 494 | 0x647d80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e5, 4) | inferred |
| 495 | 0x647d80 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x2e5, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x2e5, 4) | inferred |
| 496 | 0x647d80 | (ram, 0xdc7e88, 4) = indirect((ram, 0xdc7e88, 4), (const, 0x2e5, 4)) | (ram, 0xdc7e88, 4) | (ram, 0xdc7e88, 4), (const, 0x2e5, 4) | inferred |
| 497 | 0x647d90 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10004a17, 8), (unique, 0x100036cf, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10004a17, 8), (unique, 0x100036cf, 8) | inferred |
| 498 | 0x647d90 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x2f0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x2f0, 4) | inferred |
| 499 | 0x647d90 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6479c4\n0x64da3c"]
    BB1["Block 1\n0x64da40\n0x64da48"]
    BB2["Block 2\n0x64da4c\n0x64da58"]
    BB3["Block 3\n0x64da5c\n0x64da5c"]
    BB4["Block 4\n0x64da60\n0x64da7c"]
    BB5["Block 5\n0x64da80\n0x64da88"]
    BB6["Block 6\n0x64da8c\n0x64daa4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6479c4 | 0x64da3c | 0 | 2 |
| 1 | 0x64da40 | 0x64da48 | 1 | 1 |
| 2 | 0x64da4c | 0x64da58 | 2 | 2 |
| 3 | 0x64da5c | 0x64da5c | 1 | 1 |
| 4 | 0x64da60 | 0x64da7c | 2 | 2 |
| 5 | 0x64da80 | 0x64da88 | 1 | 1 |
| 6 | 0x64da8c | 0x64daa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6479c4\n0x64da3f"]
    BB1["Block 1\n0x64da40\n0x64da4b"]
    BB2["Block 2\n0x64da4c\n0x64da5b"]
    BB3["Block 3\n0x64da5c\n0x64da5f"]
    BB4["Block 4\n0x64da60\n0x64da7f"]
    BB5["Block 5\n0x64da80\n0x64da8b"]
    BB6["Block 6\n0x64da8c\n0x64daa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6479c4 | 0x64da3f | 6175 |
| 1 | 0x64da40 | 0x64da4b | 3 |
| 2 | 0x64da4c | 0x64da5b | 4 |
| 3 | 0x64da5c | 0x64da5f | 1 |
| 4 | 0x64da60 | 0x64da7f | 8 |
| 5 | 0x64da80 | 0x64da8b | 3 |
| 6 | 0x64da8c | 0x64daa7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dcd0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x64daa8, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x64daa8, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x64daa8, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x64daa8, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x64daa8, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x64daa8, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x64daa8, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x64daa8, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x319730, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderCredits["RenderCredits"]
    Render_caller["Render"]
    Render_caller --> RenderCredits
    DefinedState2d_callee["DefinedState2d"]
    RenderCredits -->|"call"| DefinedState2d_callee
    SetBackground_callee["SetBackground"]
    RenderCredits -->|"call"| SetBackground_callee
    SetCentreSize_callee["SetCentreSize"]
    RenderCredits -->|"call"| SetCentreSize_callee
    SetOrientation_callee["SetOrientation"]
    RenderCredits -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    RenderCredits -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    RenderCredits -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    RenderCredits -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    RenderCredits -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    RenderCredits -->|"call"| SetDropColor_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    None_callee[""]
    RenderCredits -->|"call"| None_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    None_callee[""]
    RenderCredits -->|"call"| None_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    None_callee[""]
    RenderCredits -->|"call"| None_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    None_callee[""]
    RenderCredits -->|"call"| None_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    None_callee[""]
    RenderCredits -->|"call"| None_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    None_callee[""]
    RenderCredits -->|"call"| None_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    None_callee[""]
    RenderCredits -->|"call"| None_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    None_callee[""]
    RenderCredits -->|"call"| None_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    None_callee[""]
    RenderCredits -->|"call"| None_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
    PrintCreditText_callee["PrintCreditText"]
    RenderCredits -->|"call"| PrintCreditText_callee
    Get_callee["Get"]
    RenderCredits -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CCredits` | `0x64796c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DefinedState2d` | `—` | `0x32dcd0` | `0x6479e0` | No | Yes | DefinedState2d |
| `SetBackground` | `CFont` | `0x31f520` | `0x647a18` | No | Yes | SetBackground |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x647a38` | No | Yes | SetCentreSize |
| `SetOrientation` | `CFont` | `0x32f160` | `0x647a40` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x647a48` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x647a50` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x647a58` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x647a70` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x647a78` | No | Yes | SetDropColor |
| `Get` | `CText` | `0x319730` | `0x647a90` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647aac` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647ac0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647ad8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647aec` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647afc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647b10` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647b24` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647b34` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647b48` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647b58` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647b6c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647b80` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647b90` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647ba4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647bb4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647bc8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647bd8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647bec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647c00` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647c10` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647c24` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647c34` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647c48` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647c5c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647c6c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647c80` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647c90` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647ca4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647cb4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647cc8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647cd8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647cec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647d00` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647d10` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647d24` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647d34` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647d48` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647d5c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647d6c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647d80` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647d90` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647da4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647db8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647dc8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647ddc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647dec` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647e00` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647e10` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647e24` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647e34` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647e48` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647e58` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647e6c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647e80` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647e90` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647ea4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647eb4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647ec8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647ed8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647eec` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647efc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647f10` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647f24` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647f34` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647f48` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647f58` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647f6c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647f80` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647f90` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647fa4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647fb4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x647fc8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x647fdc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x647fec` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648000` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648010` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648024` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648034` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648048` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648058` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64806c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64807c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648090` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6480a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6480b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6480c8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6480d8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6480ec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648100` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648110` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648124` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648134` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648148` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648158` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64816c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64817c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648190` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6481a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6481b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6481c8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6481d8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6481ec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648200` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648210` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648224` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648234` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648248` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648258` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64826c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648280` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648290` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6482a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6482b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6482c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6482dc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6482ec` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648300` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648310` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648324` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648334` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648348` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648358` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64836c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648380` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648390` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6483a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6483b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6483c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6483dc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6483ec` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648400` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648410` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648424` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648434` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648448` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648458` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64846c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64847c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648490` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6484a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6484b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6484c8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6484d8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6484ec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648500` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648510` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648524` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648534` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648548` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648558` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64856c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648580` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648590` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6485a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6485b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6485c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6485dc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6485ec` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648600` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648610` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648624` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648634` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648648` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648658` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64866c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64867c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648690` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6486a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6486b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6486c8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6486d8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6486ec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648700` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648710` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648724` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648734` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648748` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64875c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64876c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648780` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648790` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6487a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6487b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6487c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6487dc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6487ec` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648800` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648810` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648824` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648834` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648848` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648858` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64886c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648880` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648890` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6488a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6488b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6488c8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6488d8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6488ec` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6488fc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648910` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648920` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648934` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648944` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648958` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648968` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64897c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64898c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6489a0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6489b0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6489c4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6489d4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6489e8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6489f8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648a0c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648a1c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648a30` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648a40` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648a54` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648a68` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648a7c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648a90` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648aa0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648ab4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648ac4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648ad8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648ae8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648afc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648b0c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648b20` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648b30` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648b44` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648b54` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648b68` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648b78` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648b8c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648b9c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648bb0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648bc0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648bd4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648be4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648bf8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648c08` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648c1c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648c2c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648c40` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648c50` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648c64` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648c78` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648c88` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648c9c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648cac` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648cc0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648cd4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648ce4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648cf8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648d08` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648d1c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648d30` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648d44` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648d58` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648d68` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648d7c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648d90` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648da0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648db4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648dc4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648dd8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648dec` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648dfc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648e10` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648e24` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648e38` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648e4c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648e60` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648e70` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648e84` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648e94` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648ea8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648eb8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648ecc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648ee0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648ef0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648f04` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648f14` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648f28` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x648f3c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648f4c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648f60` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648f70` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648f84` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648f94` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648fa8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648fb8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648fcc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x648fdc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x648ff0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649000` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649014` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649024` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649038` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649048` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64905c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64906c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649080` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649090` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6490a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6490b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6490c8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6490d8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6490ec` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6490fc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649110` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649120` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649134` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649144` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649158` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649168` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64917c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64918c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6491a0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6491b0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6491c4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6491d4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6491e8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6491f8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64920c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64921c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649230` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649240` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649254` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649264` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649278` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649288` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64929c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6492ac` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6492c0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6492d0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6492e4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6492f4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649308` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649318` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64932c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64933c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649350` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649360` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649374` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649384` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649398` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6493a8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6493bc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6493cc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6493e0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6493f0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649404` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649414` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649428` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649438` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64944c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64945c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649470` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649480` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649494` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6494a4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6494b8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6494c8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6494dc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6494ec` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649500` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649514` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649524` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649538` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649548` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64955c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649570` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649580` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649594` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6495a4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6495b8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6495cc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6495dc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6495f0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649600` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649614` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649628` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649638` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64964c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64965c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649670` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649684` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649694` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6496a8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6496b8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6496cc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6496dc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6496f0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649700` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649714` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649724` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649738` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64974c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64975c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649770` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649780` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649794` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6497a8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6497b8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6497cc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6497dc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6497f0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649800` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649814` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649828` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649844` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649858` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64986c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x64987c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649890` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6498a0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6498b4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6498c8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6498d8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6498ec` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6498fc` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649910` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649924` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649934` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649948` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649958` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x64996c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649980` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649990` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6499a4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6499b4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x6499c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6499dc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x6499ec` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649a00` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649a10` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649a24` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649a38` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649a48` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649a5c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649a6c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649a80` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649a94` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649aa4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649ab8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649ac8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649adc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649af0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649b00` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649b14` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649b24` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649b38` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649b48` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649b5c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649b6c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649b80` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x649b94` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649ba4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649bb8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649bc8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649bdc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649bec` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649c00` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649c10` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649c24` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649c34` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649c48` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649c58` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649c6c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649c7c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649c90` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649ca0` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649cb4` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649cc4` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649cd8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649ce8` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649cfc` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649d0c` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649d20` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649d30` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649d44` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649d54` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649d68` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649d78` | No | Yes | Get |
| `PrintCreditText` | `CCredits` | `0x64daa8` | `0x649d8c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x649d9c` | No | Yes | Get |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b1d8` | — | — | INDIRECTION | No | Yes |
| `0x8db478` | — | — | DATA | No | Yes |
| `0x6479b0` | CCredits::Render | CCredits | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCredits::RenderCredits | CCredits | WRITE | Yes | Yes |

## Class Context: `CCredits`

```mermaid
classDiagram
    class CCredits {
        undefined ?
        Update()
        Start()
        Render()
        Stop()
        Render()
    }
    note "No inheritance relations found"
```

