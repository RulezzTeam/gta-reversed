# Function: `FUN_004ca5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ca5a0` |
| **Signature** | `undefined FUN_004ca5a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca5a0\n0x4ca5ab"]
    BB1["Block 1\n0x4ca5b3\n0x4ca5b9"]
    BB2["Block 2\n0x4ca5bb\n0x4ca5cf"]
    BB3["Block 3\n0x4ca5d1\n0x4ca5e2"]
    BB4["Block 4\n0x4ca5e4\n0x4ca5f2"]
    BB5["Block 5\n0x4ca5f5\n0x4ca64c"]
    BB6["Block 6\n0x4ca652\n0x4ca66f"]
    BB7["Block 7\n0x4ca6cc\n0x4ca721"]
    BB8["Block 8\n0x4ca671\n0x4ca6ca"]
    BB9["Block 9\n0x4ca725\n0x4ca8d9"]
    BB10["Block 10\n0x4ca8db\n0x4ca8e0"]
    BB11["Block 11\n0x4ca8fc\n0x4ca903"]
    BB12["Block 12\n0x4ca8e2\n0x4ca8fa"]
    BB13["Block 13\n0x4ca906\n0x4ca9c6"]
    BB14["Block 14\n0x4ca9cc\n0x4ca9d6"]
    BB15["Block 15\n0x4ca9dc\n0x4ca9e2"]
    BB16["Block 16\n0x4ca9e8\n0x4ca9f2"]
    BB17["Block 17\n0x4caa08\n0x4caa10"]
    BB18["Block 18\n0x4ca9f4\n0x4caa06"]
    BB19["Block 19\n0x4caa13\n0x4caa66"]
    BB20["Block 20\n0x4caa77\n0x4caa7d"]
    BB21["Block 21\n0x4caa7f\n0x4caa7f"]
    BB22["Block 22\n0x4caa68\n0x4caa6e"]
    BB23["Block 23\n0x4caa70\n0x4caa75"]
    BB24["Block 24\n0x4caa84\n0x4caab8"]
    BB25["Block 25\n0x4caab9\n0x4caad2"]
    BB26["Block 26\n0x4caad5\n0x4caada"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ca5a0 | 0x4ca5ab | 0 | 1 |
| 1 | 0x4ca5b3 | 0x4ca5b9 | 2 | 2 |
| 2 | 0x4ca5bb | 0x4ca5cf | 1 | 2 |
| 3 | 0x4ca5d1 | 0x4ca5e2 | 1 | 2 |
| 4 | 0x4ca5e4 | 0x4ca5f2 | 2 | 1 |
| 5 | 0x4ca5f5 | 0x4ca64c | 2 | 2 |
| 6 | 0x4ca652 | 0x4ca66f | 1 | 2 |
| 7 | 0x4ca6cc | 0x4ca721 | 1 | 1 |
| 8 | 0x4ca671 | 0x4ca6ca | 1 | 1 |
| 9 | 0x4ca725 | 0x4ca8d9 | 2 | 2 |
| 10 | 0x4ca8db | 0x4ca8e0 | 1 | 2 |
| 11 | 0x4ca8fc | 0x4ca903 | 2 | 1 |
| 12 | 0x4ca8e2 | 0x4ca8fa | 1 | 1 |
| 13 | 0x4ca906 | 0x4ca9c6 | 2 | 1 |
| 14 | 0x4ca9cc | 0x4ca9d6 | 2 | 2 |
| 15 | 0x4ca9dc | 0x4ca9e2 | 1 | 2 |
| 16 | 0x4ca9e8 | 0x4ca9f2 | 1 | 2 |
| 17 | 0x4caa08 | 0x4caa10 | 1 | 1 |
| 18 | 0x4ca9f4 | 0x4caa06 | 1 | 1 |
| 19 | 0x4caa13 | 0x4caa66 | 2 | 2 |
| 20 | 0x4caa77 | 0x4caa7d | 1 | 2 |
| 21 | 0x4caa7f | 0x4caa7f | 1 | 1 |
| 22 | 0x4caa68 | 0x4caa6e | 1 | 2 |
| 23 | 0x4caa70 | 0x4caa75 | 1 | 1 |
| 24 | 0x4caa84 | 0x4caab8 | 4 | 0 |
| 25 | 0x4caab9 | 0x4caad2 | 1 | 1 |
| 26 | 0x4caad5 | 0x4caada | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 43 |
| `iStack_18` | local | 43 |
| `iStack_34` | local | 3 |
| `iStack_38` | local | 3 |
| `iStack_3c` | local | 3 |
| `iStack_40` | local | 3 |
| `iStack_44` | local | 42 |
| `iStack_48` | local | 41 |
| `iStack_4c` | local | 40 |
| `iStack_50` | local | 39 |
| `iStack_64` | local | 49 |
| `iStack_68` | local | 49 |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar8` | local | 6 |
| `uStack_10` | local | 43 |
| `uStack_4` | local | 43 |
| `uStack_54` | local | 35 |
| `uStack_58` | local | 34 |
| `uStack_5c` | local | 33 |
| `uStack_60` | local | 32 |
| `uStack_8` | local | 43 |
| `uStack_c` | local | 43 |
| `uVar5` | local | 4 |
| `uVar9` | local | 5 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9e90, 8) |
| call_arg | callee: (ram, 0x7f5f20, 8) |
| call_arg | callee: (ram, 0x7f5ef0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f8300, 8) |
| call_arg | callee: (ram, 0x7fd810, 8) |
| call_arg | callee: (ram, 0x7fd810, 8) |
| call_arg | callee: (ram, 0x7fd810, 8) |
| call_arg | callee: (ram, 0x7fd810, 8) |
| call_arg | callee: (ram, 0x7fd810, 8) |
| call_arg | callee: (ram, 0x7fd810, 8) |
| call_arg | callee: (ram, 0x7fd810, 8) |
| call_arg | callee: (ram, 0x7fd810, 8) |
| call_arg | callee: (ram, 0x7fc320, 8) |
| call_arg | callee: (ram, 0x7fc320, 8) |
| call_arg | callee: (ram, 0x7fdcd0, 8) |
| call_arg | callee: (ram, 0x7fe0a0, 8) |
| call_arg | callee: (ram, 0x7fdc30, 8) |
| call_arg | callee: (ram, 0x7fdc80, 8) |
| call_arg | callee: (ram, 0x7fe0a0, 8) |
| call_arg | callee: (ram, 0x7fe420, 8) |
| call_arg | callee: (ram, 0x7fe420, 8) |
| call_arg | callee: (ram, 0x7fe420, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fbb00, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fe420, 8) |
| call_arg | callee: (ram, 0x7fe420, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004ca5a0["FUN_004ca5a0"]
    FUN_004cad9d_caller["FUN_004cad9d"]
    FUN_004cad9d_caller --> FUN_004ca5a0
    FUN_007f9e90_callee["FUN_007f9e90"]
    FUN_004ca5a0 -->|"call"| FUN_007f9e90_callee
    FUN_007f5f20_callee["FUN_007f5f20"]
    FUN_004ca5a0 -->|"call"| FUN_007f5f20_callee
    FUN_007f5ef0_callee["FUN_007f5ef0"]
    FUN_004ca5a0 -->|"call"| FUN_007f5ef0_callee
    None_callee[""]
    FUN_004ca5a0 --->|"indirect"| None_callee
    FUN_007f8300_callee["FUN_007f8300"]
    FUN_004ca5a0 -->|"call"| FUN_007f8300_callee
    FUN_007fd810_callee["FUN_007fd810"]
    FUN_004ca5a0 -->|"call"| FUN_007fd810_callee
    FUN_007fd810_callee["FUN_007fd810"]
    FUN_004ca5a0 -->|"call"| FUN_007fd810_callee
    FUN_007fd810_callee["FUN_007fd810"]
    FUN_004ca5a0 -->|"call"| FUN_007fd810_callee
    FUN_007fd810_callee["FUN_007fd810"]
    FUN_004ca5a0 -->|"call"| FUN_007fd810_callee
    FUN_007fd810_callee["FUN_007fd810"]
    FUN_004ca5a0 -->|"call"| FUN_007fd810_callee
    FUN_007fd810_callee["FUN_007fd810"]
    FUN_004ca5a0 -->|"call"| FUN_007fd810_callee
    FUN_007fd810_callee["FUN_007fd810"]
    FUN_004ca5a0 -->|"call"| FUN_007fd810_callee
    FUN_007fd810_callee["FUN_007fd810"]
    FUN_004ca5a0 -->|"call"| FUN_007fd810_callee
    FUN_007fc320_callee["FUN_007fc320"]
    FUN_004ca5a0 -->|"call"| FUN_007fc320_callee
    FUN_007fc320_callee["FUN_007fc320"]
    FUN_004ca5a0 -->|"call"| FUN_007fc320_callee
    FUN_007fdcd0_callee["FUN_007fdcd0"]
    FUN_004ca5a0 -->|"call"| FUN_007fdcd0_callee
    FUN_007fe0a0_callee["FUN_007fe0a0"]
    FUN_004ca5a0 -->|"call"| FUN_007fe0a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cad9d` | `—` | `0x4cad9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f9e90` | `—` | `0x7f9e90` | `0x4ca5d4` | No | No |  |
| `FUN_007f5f20` | `—` | `0x7f5f20` | `0x4ca5ed` | No | No |  |
| `FUN_007f5ef0` | `—` | `0x7f5ef0` | `0x4ca5f7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca63f` | Yes | No |  |
| `FUN_007f8300` | `—` | `0x7f8300` | `0x4ca645` | No | No |  |
| `FUN_007fd810` | `—` | `0x7fd810` | `0x4ca84d` | No | No |  |
| `FUN_007fd810` | `—` | `0x7fd810` | `0x4ca859` | No | No |  |
| `FUN_007fd810` | `—` | `0x7fd810` | `0x4ca865` | No | No |  |
| `FUN_007fd810` | `—` | `0x7fd810` | `0x4ca871` | No | No |  |
| `FUN_007fd810` | `—` | `0x7fd810` | `0x4ca87d` | No | No |  |
| `FUN_007fd810` | `—` | `0x7fd810` | `0x4ca889` | No | No |  |
| `FUN_007fd810` | `—` | `0x7fd810` | `0x4ca895` | No | No |  |
| `FUN_007fd810` | `—` | `0x7fd810` | `0x4ca8a1` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x4ca8b0` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x4ca8bc` | No | No |  |
| `FUN_007fdcd0` | `—` | `0x7fdcd0` | `0x4ca8c4` | No | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x4ca8e4` | No | No |  |
| `FUN_007fdc30` | `—` | `0x7fdc30` | `0x4ca8eb` | No | No |  |
| `FUN_007fdc80` | `—` | `0x7fdc80` | `0x4ca8f2` | No | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x4ca8fe` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca90a` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca91a` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca923` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x4ca92c` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x4ca935` | No | No |  |
| `FUN_007fbb00` | `—` | `0x7fbb00` | `0x4ca943` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x4ca94f` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x4ca95b` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca96a` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca976` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca982` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca98e` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca99a` | No | No |  |
| `FUN_007fdcd0` | `—` | `0x7fdcd0` | `0x4ca9a6` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca9b2` | No | No |  |
| `FUN_007fe420` | `—` | `0x7fe420` | `0x4ca9be` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4caa03` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4caa10` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4caaa3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4caab0` | Yes | No |  |
| `FUN_007f5f20` | `—` | `0x7f5f20` | `0x4caac2` | No | No |  |
| `FUN_007f5ef0` | `—` | `0x7f5ef0` | `0x4caacd` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 260 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cade8` | FUN_004cad9d | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
