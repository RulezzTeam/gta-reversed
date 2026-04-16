# Function: `FUN_005c0280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c0280` |
| **Signature** | `undefined FUN_005c0280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0280\n0x5c02b6"]
    BB1["Block 1\n0x5c02b6\n0x5c02b6"]
    BB2["Block 2\n0x5c02c0\n0x5c02c4"]
    BB3["Block 3\n0x5c02ca\n0x5c02cc"]
    BB4["Block 4\n0x5c02d2\n0x5c02f3"]
    BB5["Block 5\n0x5c02f5\n0x5c02f5"]
    BB6["Block 6\n0x5c02f5\n0x5c02f5"]
    BB7["Block 7\n0x5c02f7\n0x5c02f7"]
    BB8["Block 8\n0x5c032c\n0x5c033a"]
    BB9["Block 9\n0x5c033c\n0x5c033c"]
    BB10["Block 10\n0x5c033c\n0x5c033c"]
    BB11["Block 11\n0x5c033e\n0x5c033e"]
    BB12["Block 12\n0x5c03ce\n0x5c03dc"]
    BB13["Block 13\n0x5c03de\n0x5c03de"]
    BB14["Block 14\n0x5c03de\n0x5c03de"]
    BB15["Block 15\n0x5c03e0\n0x5c03e0"]
    BB16["Block 16\n0x5c03e6\n0x5c0426"]
    BB17["Block 17\n0x5c0458\n0x5c046f"]
    BB18["Block 18\n0x5c0428\n0x5c0456"]
    BB19["Block 19\n0x5c0344\n0x5c03c9"]
    BB20["Block 20\n0x5c02f9\n0x5c0327"]
    BB21["Block 21\n0x5c0472\n0x5c0483"]
    BB22["Block 22\n0x5c048a\n0x5c049c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB22
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB20
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c0280 | 0x5c02b6 | 0 | 1 |
| 1 | 0x5c02b6 | 0x5c02b6 | 2 | 2 |
| 2 | 0x5c02c0 | 0x5c02c4 | 1 | 2 |
| 3 | 0x5c02ca | 0x5c02cc | 1 | 2 |
| 4 | 0x5c02d2 | 0x5c02f3 | 1 | 1 |
| 5 | 0x5c02f5 | 0x5c02f5 | 2 | 2 |
| 6 | 0x5c02f5 | 0x5c02f5 | 1 | 2 |
| 7 | 0x5c02f7 | 0x5c02f7 | 2 | 2 |
| 8 | 0x5c032c | 0x5c033a | 1 | 1 |
| 9 | 0x5c033c | 0x5c033c | 2 | 2 |
| 10 | 0x5c033c | 0x5c033c | 1 | 2 |
| 11 | 0x5c033e | 0x5c033e | 2 | 2 |
| 12 | 0x5c03ce | 0x5c03dc | 1 | 1 |
| 13 | 0x5c03de | 0x5c03de | 2 | 2 |
| 14 | 0x5c03de | 0x5c03de | 1 | 2 |
| 15 | 0x5c03e0 | 0x5c03e0 | 2 | 2 |
| 16 | 0x5c03e6 | 0x5c0426 | 1 | 2 |
| 17 | 0x5c0458 | 0x5c046f | 1 | 1 |
| 18 | 0x5c0428 | 0x5c0456 | 1 | 1 |
| 19 | 0x5c0344 | 0x5c03c9 | 1 | 1 |
| 20 | 0x5c02f9 | 0x5c0327 | 1 | 1 |
| 21 | 0x5c0472 | 0x5c0483 | 7 | 1 |
| 22 | 0x5c048a | 0x5c049c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 3 |
| `_Src` | local | 3 |
| `bVar4` | local | 12 |
| `iVar1` | local | 10 |
| `pFStack_178` | local | 16 |
| `pcVar2` | local | 9 |
| `pcVar3` | local | 9 |
| `uStack_164` | local | 16 |
| `uStack_168` | local | 16 |
| `uStack_16c` | local | 16 |
| `uStack_170` | local | 16 |
| `uStack_174` | local | 16 |
| `uStack_17c` | local | 16 |
| `uStack_180` | local | 16 |
| `uStack_184` | local | 16 |
| `uStack_188` | local | 16 |
| `uStack_18c` | local | 16 |
| `uStack_190` | local | 16 |
| `uStack_194` | local | 16 |
| `uStack_198` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x5bfb40, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x5bfbf0, 8) |
| call_arg | callee: (ram, 0x5910e0, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x5c0230, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c0280["FUN_005c0280"]
    FUN_005c0500_caller["FUN_005c0500"]
    FUN_005c0500_caller --> FUN_005c0280
    FUN_005c04a0_caller["FUN_005c04a0"]
    FUN_005c04a0_caller --> FUN_005c0280
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005c0280 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005c0280 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0280 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0280 -->|"call"| _sscanf_callee
    FUN_005bfb40_callee["FUN_005bfb40"]
    FUN_005c0280 -->|"call"| FUN_005bfb40_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0280 -->|"call"| _sscanf_callee
    FUN_005bfbf0_callee["FUN_005bfbf0"]
    FUN_005c0280 -->|"call"| FUN_005bfbf0_callee
    FUN_005910e0_callee["FUN_005910e0"]
    FUN_005c0280 -->|"call"| FUN_005910e0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0280 -->|"call"| _sscanf_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005c0280 -->|"call"| FUN_004c5940_callee
    FUN_005c0230_callee["FUN_005c0230"]
    FUN_005c0280 -->|"call"| FUN_005c0230_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005c0280 -->|"call"| FUN_00821bb5_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005c0280 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_005c0280 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c0500` | `—` | `0x5c0500` |
| `FUN_005c04a0` | `—` | `0x5c04a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5c0297` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5c02aa` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5c02dd` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5c030c` | No | No |  |
| `FUN_005bfb40` | `—` | `0x5bfb40` | `0x5c0320` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5c037a` | No | No |  |
| `FUN_005bfbf0` | `—` | `0x5bfbf0` | `0x5c0390` | No | No |  |
| `FUN_005910e0` | `—` | `0x5910e0` | `0x5c03c4` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5c040a` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5c041c` | No | No |  |
| `FUN_005c0230` | `—` | `0x5c0230` | `0x5c0451` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5c046a` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5c0477` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5c048b` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c05a2` | FUN_005c0500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c04e6` | FUN_005c04a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
