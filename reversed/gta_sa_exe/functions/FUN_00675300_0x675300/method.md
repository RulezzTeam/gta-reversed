# Function: `FUN_00675300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675300` |
| **Signature** | `undefined FUN_00675300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x675300\n0x67530d"]
    BB1["Block 1\n0x675310\n0x675314"]
    BB2["Block 2\n0x675316\n0x67531e"]
    BB3["Block 3\n0x675320\n0x675320"]
    BB4["Block 4\n0x675325\n0x675336"]
    BB5["Block 5\n0x675396\n0x675399"]
    BB6["Block 6\n0x67539b\n0x6753c5"]
    BB7["Block 7\n0x675338\n0x67535e"]
    BB8["Block 8\n0x675368\n0x675394"]
    BB9["Block 9\n0x675360\n0x675366"]
    BB10["Block 10\n0x6753c7\n0x6753ca"]
    BB11["Block 11\n0x6753d0\n0x6753d4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675300 | 0x67530d | 0 | 1 |
| 1 | 0x675310 | 0x675314 | 2 | 2 |
| 2 | 0x675316 | 0x67531e | 1 | 2 |
| 3 | 0x675320 | 0x675320 | 2 | 1 |
| 4 | 0x675325 | 0x675336 | 2 | 2 |
| 5 | 0x675396 | 0x675399 | 1 | 2 |
| 6 | 0x67539b | 0x6753c5 | 1 | 1 |
| 7 | 0x675338 | 0x67535e | 1 | 2 |
| 8 | 0x675368 | 0x675394 | 1 | 1 |
| 9 | 0x675360 | 0x675366 | 1 | 1 |
| 10 | 0x6753c7 | 0x6753ca | 4 | 2 |
| 11 | 0x6753d0 | 0x6753d4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x594970, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00675300["FUN_00675300"]
    FUN_00676400_caller["FUN_00676400"]
    FUN_00676400_caller --> FUN_00675300
    FUN_00676350_caller["FUN_00676350"]
    FUN_00676350_caller --> FUN_00675300
    thunk_FUN_004075a5_callee["thunk_FUN_004075a5"]
    FUN_00675300 -->|"call"| thunk_FUN_004075a5_callee
    _rand_callee["_rand"]
    FUN_00675300 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00675300 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00675300 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00675300 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00675300 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00675300 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00676400` | `—` | `0x676400` |
| `FUN_00676350` | `—` | `0x676350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004075a5` | `—` | `0x594970` | `0x67532e` | No | Yes | FUN_004075a5 |
| `_rand` | `—` | `0x821b1e` | `0x675338` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x675356` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x675368` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x675386` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x67539b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6753b9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x676386` | FUN_00676350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676421` | FUN_00676400 | — | UNCONDITIONAL_CALL | Yes | Yes |
