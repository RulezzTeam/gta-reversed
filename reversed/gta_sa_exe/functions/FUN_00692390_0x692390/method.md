# Function: `FUN_00692390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692390` |
| **Signature** | `undefined FUN_00692390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x692390\n0x692398"]
    BB1["Block 1\n0x69239a\n0x6923a8"]
    BB2["Block 2\n0x6923ac\n0x6923b9"]
    BB3["Block 3\n0x6923bb\n0x6923e5"]
    BB4["Block 4\n0x6923e9\n0x6923ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692390 | 0x692398 | 0 | 2 |
| 1 | 0x69239a | 0x6923a8 | 1 | 1 |
| 2 | 0x6923ac | 0x6923b9 | 2 | 2 |
| 3 | 0x6923bb | 0x6923e5 | 1 | 1 |
| 4 | 0x6923e9 | 0x6923ec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00692390["FUN_00692390"]
    FUN_004bbe30_caller["FUN_004bbe30"]
    FUN_004bbe30_caller --> FUN_00692390
    _rand_callee["_rand"]
    FUN_00692390 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00692390 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bbe30` | `—` | `0x4bbe30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6923bb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6923d9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bbe8c` | FUN_004bbe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
