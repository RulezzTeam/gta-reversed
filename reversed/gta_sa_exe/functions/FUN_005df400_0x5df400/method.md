# Function: `FUN_005df400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df400` |
| **Signature** | `undefined FUN_005df400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5df400\n0x5df40b"]
    BB1["Block 1\n0x5df416\n0x5df416"]
    BB2["Block 2\n0x5df40d\n0x5df414"]
    BB3["Block 3\n0x5df41d\n0x5df425"]
    BB4["Block 4\n0x5df42b\n0x5df433"]
    BB5["Block 5\n0x5df435\n0x5df43d"]
    BB6["Block 6\n0x5df443\n0x5df451"]
    BB7["Block 7\n0x5df453\n0x5df48e"]
    BB8["Block 8\n0x5df490\n0x5df490"]
    BB9["Block 9\n0x5df492\n0x5df49c"]
    BB10["Block 10\n0x5df4a0\n0x5df4a3"]
    BB11["Block 11\n0x5df4be\n0x5df4c6"]
    BB12["Block 12\n0x5df4c8\n0x5df4c8"]
    BB13["Block 13\n0x5df4a5\n0x5df4ad"]
    BB14["Block 14\n0x5df4af\n0x5df4bb"]
    BB15["Block 15\n0x5df4d1\n0x5df4d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df400 | 0x5df40b | 0 | 2 |
| 1 | 0x5df416 | 0x5df416 | 1 | 1 |
| 2 | 0x5df40d | 0x5df414 | 1 | 1 |
| 3 | 0x5df41d | 0x5df425 | 2 | 2 |
| 4 | 0x5df42b | 0x5df433 | 1 | 2 |
| 5 | 0x5df435 | 0x5df43d | 1 | 2 |
| 6 | 0x5df443 | 0x5df451 | 2 | 2 |
| 7 | 0x5df453 | 0x5df48e | 1 | 2 |
| 8 | 0x5df490 | 0x5df490 | 1 | 1 |
| 9 | 0x5df492 | 0x5df49c | 2 | 1 |
| 10 | 0x5df4a0 | 0x5df4a3 | 2 | 2 |
| 11 | 0x5df4be | 0x5df4c6 | 1 | 2 |
| 12 | 0x5df4c8 | 0x5df4c8 | 1 | 1 |
| 13 | 0x5df4a5 | 0x5df4ad | 1 | 2 |
| 14 | 0x5df4af | 0x5df4bb | 1 | 0 |
| 15 | 0x5df4d1 | 0x5df4d4 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar3` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7348c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6d2960, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005df400["FUN_005df400"]
    FUN_00732f30_caller["FUN_00732f30"]
    FUN_00732f30_caller --> FUN_005df400
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_005df400 -->|"call"| FUN_007348c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005df400 -->|"call"| FUN_00821b40_callee
    FUN_006d2960_callee["FUN_006d2960"]
    FUN_005df400 -->|"call"| FUN_006d2960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00732f30` | `—` | `0x732f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x5df445` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5df486` | No | No |  |
| `FUN_006d2960` | `—` | `0x6d2960` | `0x5df494` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x733071` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733103` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
