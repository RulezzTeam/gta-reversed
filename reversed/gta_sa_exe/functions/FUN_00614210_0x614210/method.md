# Function: `FUN_00614210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x614210` |
| **Signature** | `undefined FUN_00614210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x614210\n0x61423d"]
    BB1["Block 1\n0x614243\n0x61424e"]
    BB2["Block 2\n0x614250\n0x61425d"]
    BB3["Block 3\n0x61425f\n0x614263"]
    BB4["Block 4\n0x614265\n0x61426a"]
    BB5["Block 5\n0x614271\n0x614271"]
    BB6["Block 6\n0x61426c\n0x61426f"]
    BB7["Block 7\n0x614274\n0x61429a"]
    BB8["Block 8\n0x61429c\n0x61429e"]
    BB9["Block 9\n0x6142a2\n0x6142a4"]
    BB10["Block 10\n0x6142a6\n0x6142b1"]
    BB11["Block 11\n0x6142b3\n0x6142c7"]
    BB12["Block 12\n0x6142ca\n0x6142e2"]
    BB13["Block 13\n0x6142e4\n0x614307"]
    BB14["Block 14\n0x614309\n0x614319"]
    BB15["Block 15\n0x61431b\n0x61431b"]
    BB16["Block 16\n0x614320\n0x6143d6"]
    BB17["Block 17\n0x6142b3\n0x6142c7"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x614210 | 0x61423d | 0 | 2 |
| 1 | 0x614243 | 0x61424e | 1 | 1 |
| 2 | 0x614250 | 0x61425d | 2 | 2 |
| 3 | 0x61425f | 0x614263 | 1 | 2 |
| 4 | 0x614265 | 0x61426a | 1 | 2 |
| 5 | 0x614271 | 0x614271 | 1 | 1 |
| 6 | 0x61426c | 0x61426f | 1 | 1 |
| 7 | 0x614274 | 0x61429a | 2 | 2 |
| 8 | 0x61429c | 0x61429e | 1 | 1 |
| 9 | 0x6142a2 | 0x6142a4 | 4 | 2 |
| 10 | 0x6142a6 | 0x6142b1 | 1 | 2 |
| 11 | 0x6142b3 | 0x6142c7 | 1 | 0 |
| 12 | 0x6142ca | 0x6142e2 | 2 | 2 |
| 13 | 0x6142e4 | 0x614307 | 1 | 2 |
| 14 | 0x614309 | 0x614319 | 1 | 2 |
| 15 | 0x61431b | 0x61431b | 1 | 1 |
| 16 | 0x614320 | 0x6143d6 | 2 | 0 |
| 17 | 0x6142b3 | 0x6142c7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fVar2` | local | 7 |
| `fVar3` | local | 1 |
| `iVar10` | local | 6 |
| `iVar6` | local | 1 |
| `iVar9` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 14 |
| `param_4` | param | 14 |
| `param_6` | param | 14 |
| `param_7` | param | 14 |
| `pcVar1` | local | 1 |
| `pfVar7` | local | 3 |
| `puStack_8` | local | 14 |
| `pvStack_c` | local | 15 |
| `uStack_1e` | local | 5 |
| `uStack_4` | local | 16 |
| `uVar11` | local | 2 |
| `uVar4` | local | 1 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 |
| parameter | param_4 | float |
| parameter | param_7 | int |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ebba0, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x673d00, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x5ea390, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4af350, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x601bb0, 8) |
| call_arg | callee: (ram, 0x608260, 8) |
| call_arg | callee: (ram, 0x4af400, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00614210["FUN_00614210"]
    FUN_00615970_caller["FUN_00615970"]
    FUN_00615970_caller --> FUN_00614210
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_00614210 -->|"call"| FUN_005ee190_callee
    FUN_005ebba0_callee["FUN_005ebba0"]
    FUN_00614210 -->|"call"| FUN_005ebba0_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_00614210 -->|"call"| thunk_FUN_004018c3_callee
    FUN_005e47e0_callee["FUN_005e47e0"]
    FUN_00614210 -->|"call"| FUN_005e47e0_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_00614210 -->|"call"| FUN_00600b50_callee
    FUN_00673d00_callee["FUN_00673d00"]
    FUN_00614210 -->|"call"| FUN_00673d00_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00614210 -->|"call"| FUN_00681af0_callee
    FUN_005ea390_callee["FUN_005ea390"]
    FUN_00614210 -->|"call"| FUN_005ea390_callee
    FUN_004af350_callee["FUN_004af350"]
    FUN_00614210 -->|"call"| FUN_004af350_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00614210 -->|"call"| FUN_004ab420_callee
    FUN_00601bb0_callee["FUN_00601bb0"]
    FUN_00614210 -->|"call"| FUN_00601bb0_callee
    FUN_00608260_callee["FUN_00608260"]
    FUN_00614210 -->|"call"| FUN_00608260_callee
    FUN_004af400_callee["FUN_004af400"]
    FUN_00614210 -->|"call"| FUN_004af400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00615970` | `—` | `0x615970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x6142d4` | No | No |  |
| `FUN_005ebba0` | `—` | `0x5ebba0` | `0x6142db` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x6142fb` | No | Yes | FUN_004018c3 |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x61430d` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x614327` | No | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x614333` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x614343` | No | No |  |
| `FUN_005ea390` | `—` | `0x5ea390` | `0x614350` | No | No |  |
| `FUN_004af350` | `—` | `0x4af350` | `0x614372` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x614396` | No | No |  |
| `FUN_00601bb0` | `—` | `0x601bb0` | `0x6143a1` | No | No |  |
| `FUN_00608260` | `—` | `0x608260` | `0x6143ac` | No | No |  |
| `FUN_004af400` | `—` | `0x4af400` | `0x6143bd` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 25 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615c0d` | FUN_00615970 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00614210 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
