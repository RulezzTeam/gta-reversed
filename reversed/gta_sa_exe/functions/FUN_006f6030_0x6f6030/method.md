# Function: `FUN_006f6030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6030` |
| **Signature** | `undefined FUN_006f6030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6030\n0x6f6068"]
    BB1["Block 1\n0x6f606d\n0x6f606d"]
    BB2["Block 2\n0x6f606f\n0x6f60c5"]
    BB3["Block 3\n0x6f60ca\n0x6f60ca"]
    BB4["Block 4\n0x6f60cc\n0x6f60f3"]
    BB5["Block 5\n0x6f6119\n0x6f6133"]
    BB6["Block 6\n0x6f60f5\n0x6f6117"]
    BB7["Block 7\n0x6f6139\n0x6f6272"]
    BB8["Block 8\n0x6f628b\n0x6f628e"]
    BB9["Block 9\n0x6f6274\n0x6f6289"]
    BB10["Block 10\n0x6f6294\n0x6f62f0"]
    BB11["Block 11\n0x6f60ca\n0x6f60ca"]
    BB12["Block 12\n0x6f606d\n0x6f606d"]
    BB0 -->|"fallthrough"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6030 | 0x6f6068 | 0 | 1 |
| 1 | 0x6f606d | 0x6f606d | 2 | 2 |
| 2 | 0x6f606f | 0x6f60c5 | 1 | 1 |
| 3 | 0x6f60ca | 0x6f60ca | 2 | 2 |
| 4 | 0x6f60cc | 0x6f60f3 | 1 | 2 |
| 5 | 0x6f6119 | 0x6f6133 | 1 | 1 |
| 6 | 0x6f60f5 | 0x6f6117 | 1 | 1 |
| 7 | 0x6f6139 | 0x6f6272 | 2 | 2 |
| 8 | 0x6f628b | 0x6f628e | 1 | 1 |
| 9 | 0x6f6274 | 0x6f6289 | 1 | 1 |
| 10 | 0x6f6294 | 0x6f62f0 | 2 | 0 |
| 11 | 0x6f60ca | 0x6f60ca | 1 | 1 |
| 12 | 0x6f606d | 0x6f606d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 8 |
| `puVar3` | local | 6 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 9 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d5f10, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d6a40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4c5440, 8) |
| global_write | addr: (unique, 0x100001e4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001f8, 4) |
| global_write | addr: (unique, 0x10000208, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6030["FUN_006f6030"]
    FUN_006f7550_caller["FUN_006f7550"]
    FUN_006f7550_caller --> FUN_006f6030
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006f6030
    FUN_0045f380_caller["FUN_0045f380"]
    FUN_0045f380_caller --> FUN_006f6030
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_006f6030
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006f6030
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006f6030
    FUN_006d5f10_callee["FUN_006d5f10"]
    FUN_006f6030 -->|"call"| FUN_006d5f10_callee
    FUN_006d6a40_callee["FUN_006d6a40"]
    FUN_006f6030 -->|"call"| FUN_006d6a40_callee
    FUN_004c5440_callee["FUN_004c5440"]
    FUN_006f6030 -->|"call"| FUN_004c5440_callee
    _rand_callee["_rand"]
    FUN_006f6030 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006f6030 -->|"call"| _rand_callee
    FUN_004c8500_callee["FUN_004c8500"]
    FUN_006f6030 -->|"call"| FUN_004c8500_callee
    FUN_004f7670_callee["FUN_004f7670"]
    FUN_006f6030 -->|"call"| FUN_004f7670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f7550` | `—` | `0x6f7550` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0045f380` | `—` | `0x45f380` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_00421446` | `—` | `0x421446` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d5f10` | `—` | `0x6d5f10` | `0x6f6055` | No | No |  |
| `FUN_006d6a40` | `—` | `0x6d6a40` | `0x6f60b6` | No | No |  |
| `FUN_004c5440` | `—` | `0x4c5440` | `0x6f60d1` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f616f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f6187` | No | No |  |
| `FUN_004c8500` | `—` | `0x4c8500` | `0x6f6212` | No | No |  |
| `FUN_004f7670` | `—` | `0x4f7670` | `0x6f62d7` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f7634` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4214dc` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3914` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b15` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f45a` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fb9b` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
