# Function: `FUN_0059d570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d570` |
| **Signature** | `undefined FUN_0059d570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x59d570\n0x59d582"]
    BB1["Block 1\n0x59d588\n0x59d58a"]
    BB2["Block 2\n0x59d590\n0x59d599"]
    BB3["Block 3\n0x59d59e\n0x59d59e"]
    BB4["Block 4\n0x59d59e\n0x59d59e"]
    BB5["Block 5\n0x59d5a0\n0x59d5b7"]
    BB6["Block 6\n0x59d658\n0x59d67a"]
    BB7["Block 7\n0x59d680\n0x59d724"]
    BB8["Block 8\n0x59d5bd\n0x59d653"]
    BB9["Block 9\n0x59d728\n0x59d7e0"]
    BB10["Block 10\n0x59d7e8\n0x59d7ed"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d570 | 0x59d582 | 0 | 2 |
| 1 | 0x59d588 | 0x59d58a | 1 | 1 |
| 2 | 0x59d590 | 0x59d599 | 2 | 1 |
| 3 | 0x59d59e | 0x59d59e | 2 | 2 |
| 4 | 0x59d59e | 0x59d59e | 1 | 1 |
| 5 | 0x59d5a0 | 0x59d5b7 | 1 | 2 |
| 6 | 0x59d658 | 0x59d67a | 1 | 2 |
| 7 | 0x59d680 | 0x59d724 | 1 | 1 |
| 8 | 0x59d5bd | 0x59d653 | 1 | 1 |
| 9 | 0x59d728 | 0x59d7e0 | 3 | 2 |
| 10 | 0x59d7e8 | 0x59d7ed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 2 |
| `iStack_8` | local | 3 |
| `iVar3` | local | 14 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar1` | local | 3 |
| `puVar5` | local | 4 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x59d190, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059d570["FUN_0059d570"]
    FUN_0059e750_caller["FUN_0059e750"]
    FUN_0059e750_caller --> FUN_0059d570
    FUN_0059d190_callee["FUN_0059d190"]
    FUN_0059d570 -->|"call"| FUN_0059d190_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059d570 -->|"call"| _rand_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_0059d570 -->|"call"| FUN_007ed9b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059e750` | `—` | `0x59e750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059d190` | `—` | `0x59d190` | `0x59d5a8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d5c7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d5f9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d62b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d68e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d6c4` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d6fa` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d728` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d74e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d770` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59d792` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x59d7bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e7b0` | FUN_0059e750 | — | UNCONDITIONAL_CALL | Yes | Yes |
