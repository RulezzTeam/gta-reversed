# Function: `FUN_004fa1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fa1c0` |
| **Signature** | `undefined FUN_004fa1c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4fa1c0\n0x4fa1d0"]
    BB1["Block 1\n0x4fa3dc\n0x4fa3df"]
    BB2["Block 2\n0x4fa1d6\n0x4fa1f2"]
    BB3["Block 3\n0x4fa3c7\n0x4fa3df"]
    BB4["Block 4\n0x4fa1f8\n0x4fa1fb"]
    BB5["Block 5\n0x4fa308\n0x4fa31f"]
    BB6["Block 6\n0x4fa3dc\n0x4fa3df"]
    BB7["Block 7\n0x4fa325\n0x4fa32d"]
    BB8["Block 8\n0x4fa334\n0x4fa334"]
    BB9["Block 9\n0x4fa32f\n0x4fa332"]
    BB10["Block 10\n0x4fa337\n0x4fa386"]
    BB11["Block 11\n0x4fa388\n0x4fa390"]
    BB12["Block 12\n0x4fa201\n0x4fa202"]
    BB13["Block 13\n0x4fa204\n0x4fa205"]
    BB14["Block 14\n0x4fa3dc\n0x4fa3df"]
    BB15["Block 15\n0x4fa20b\n0x4fa213"]
    BB16["Block 16\n0x4fa21a\n0x4fa21a"]
    BB17["Block 17\n0x4fa215\n0x4fa218"]
    BB18["Block 18\n0x4fa21d\n0x4fa26b"]
    BB19["Block 19\n0x4fa270\n0x4fa287"]
    BB20["Block 20\n0x4fa3dc\n0x4fa3df"]
    BB21["Block 21\n0x4fa28d\n0x4fa295"]
    BB22["Block 22\n0x4fa29c\n0x4fa29c"]
    BB23["Block 23\n0x4fa297\n0x4fa29a"]
    BB24["Block 24\n0x4fa29f\n0x4fa2ee"]
    BB25["Block 25\n0x4fa2f0\n0x4fa2f8"]
    BB26["Block 26\n0x4fa398\n0x4fa398"]
    BB27["Block 27\n0x4fa39b\n0x4fa3c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fa1c0 | 0x4fa1d0 | 0 | 2 |
| 1 | 0x4fa3dc | 0x4fa3df | 1 | 0 |
| 2 | 0x4fa1d6 | 0x4fa1f2 | 1 | 2 |
| 3 | 0x4fa3c7 | 0x4fa3df | 1 | 0 |
| 4 | 0x4fa1f8 | 0x4fa1fb | 1 | 2 |
| 5 | 0x4fa308 | 0x4fa31f | 1 | 2 |
| 6 | 0x4fa3dc | 0x4fa3df | 1 | 0 |
| 7 | 0x4fa325 | 0x4fa32d | 1 | 2 |
| 8 | 0x4fa334 | 0x4fa334 | 1 | 1 |
| 9 | 0x4fa32f | 0x4fa332 | 1 | 1 |
| 10 | 0x4fa337 | 0x4fa386 | 2 | 2 |
| 11 | 0x4fa388 | 0x4fa390 | 1 | 1 |
| 12 | 0x4fa201 | 0x4fa202 | 1 | 2 |
| 13 | 0x4fa204 | 0x4fa205 | 1 | 2 |
| 14 | 0x4fa3dc | 0x4fa3df | 1 | 0 |
| 15 | 0x4fa20b | 0x4fa213 | 1 | 2 |
| 16 | 0x4fa21a | 0x4fa21a | 1 | 1 |
| 17 | 0x4fa215 | 0x4fa218 | 1 | 1 |
| 18 | 0x4fa21d | 0x4fa26b | 2 | 1 |
| 19 | 0x4fa270 | 0x4fa287 | 1 | 2 |
| 20 | 0x4fa3dc | 0x4fa3df | 1 | 0 |
| 21 | 0x4fa28d | 0x4fa295 | 1 | 2 |
| 22 | 0x4fa29c | 0x4fa29c | 1 | 1 |
| 23 | 0x4fa297 | 0x4fa29a | 1 | 1 |
| 24 | 0x4fa29f | 0x4fa2ee | 2 | 2 |
| 25 | 0x4fa2f0 | 0x4fa2f8 | 1 | 1 |
| 26 | 0x4fa398 | 0x4fa398 | 2 | 1 |
| 27 | 0x4fa39b | 0x4fa3c4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar2` | local | 4 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 2 |
| `puVar4` | local | 9 |
| `sVar1` | local | 1 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | float |
| parameter | param_4 | undefined4 |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fa1c0["FUN_004fa1c0"]
    FUN_00500710_caller["FUN_00500710"]
    FUN_00500710_caller --> FUN_004fa1c0
    FUN_004fa3f0_caller["FUN_004fa3f0"]
    FUN_004fa3f0_caller --> FUN_004fa1c0
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004fa1c0 -->|"call"| FUN_004efe50_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fa1c0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004fa1c0 -->|"call"| FUN_004efe50_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fa1c0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004fa1c0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004fa1c0 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00500710` | `—` | `0x500710` |
| `FUN_004fa3f0` | `—` | `0x4fa3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4fa25e` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fa280` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4fa2e0` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fa318` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4fa378` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4fa3b5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fa61f` | FUN_004fa3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500a98` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
