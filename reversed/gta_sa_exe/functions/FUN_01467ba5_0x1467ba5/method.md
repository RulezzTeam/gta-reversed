# Function: `FUN_01467ba5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467ba5` |
| **Signature** | `undefined FUN_01467ba5(void)` |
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
    BB0["Block 0\n0x1467ba5\n0x1467bb2"]
    BB1["Block 1\n0x1467bb4\n0x1467bba"]
    BB2["Block 2\n0x1467bbb\n0x1467bbe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467ba5 | 0x1467bb2 | 0 | 2 |
| 1 | 0x1467bb4 | 0x1467bba | 1 | 1 |
| 2 | 0x1467bbb | 0x1467bbe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467bc1, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01467ba5["FUN_01467ba5"]
    FUN_01467bc1_callee["FUN_01467bc1"]
    FUN_01467ba5 -->|"call"| FUN_01467bc1_callee
    _free_callee["_free"]
    FUN_01467ba5 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467bc1` | `—` | `0x1467bc1` | `0x1467ba8` | No | No |  |
| `_free` | `—` | `0x14680d2` | `0x1467bb5` | No | Yes | _free |
