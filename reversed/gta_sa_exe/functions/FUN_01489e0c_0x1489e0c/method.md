# Function: `FUN_01489e0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489e0c` |
| **Signature** | `undefined FUN_01489e0c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1489e0c\n0x1489e21"]
    BB1["Block 1\n0x1489e23\n0x1489e2c"]
    BB2["Block 2\n0x1489e2f\n0x1489e35"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489e0c | 0x1489e21 | 0 | 2 |
| 1 | 0x1489e23 | 0x1489e2c | 1 | 1 |
| 2 | 0x1489e2f | 0x1489e35 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1489cdc, 8) |
| call_arg | callee: (ram, 0x148de8e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489e0c["FUN_01489e0c"]
    FUN_01489cdc_callee["FUN_01489cdc"]
    FUN_01489e0c -->|"call"| FUN_01489cdc_callee
    _free_callee["_free"]
    FUN_01489e0c -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01489cdc` | `—` | `0x1489cdc` | `0x1489e16` | No | No |  |
| `_free` | `—` | `0x148de8e` | `0x1489e27` | No | Yes | _free |
