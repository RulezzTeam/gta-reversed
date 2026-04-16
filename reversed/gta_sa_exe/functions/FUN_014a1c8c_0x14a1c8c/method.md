# Function: `FUN_014a1c8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a1c8c` |
| **Signature** | `undefined FUN_014a1c8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14a1c8c\n0x14a1c9a"]
    BB1["Block 1\n0x14a1c9e\n0x14a1cb1"]
    BB2["Block 2\n0x14a1c9c\n0x14a1cc3"]
    BB3["Block 3\n0x14a1cc6\n0x14a1cc9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a1c8c | 0x14a1c9a | 0 | 2 |
| 1 | 0x14a1c9e | 0x14a1cb1 | 1 | 1 |
| 2 | 0x14a1c9c | 0x14a1cc3 | 1 | 1 |
| 3 | 0x14a1cc6 | 0x14a1cc9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a1bdc, 8) |
| call_arg | callee: (ram, 0x14a203c, 8) |
| call_arg | callee: (ram, 0x14a1bdc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014a1c8c["FUN_014a1c8c"]
    FUN_014a1bdc_callee["FUN_014a1bdc"]
    FUN_014a1c8c -->|"call"| FUN_014a1bdc_callee
    FUN_014a203c_callee["FUN_014a203c"]
    FUN_014a1c8c -->|"call"| FUN_014a203c_callee
    FUN_014a1bdc_callee["FUN_014a1bdc"]
    FUN_014a1c8c -->|"call"| FUN_014a1bdc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a1bdc` | `—` | `0x14a1bdc` | `0x14a1ca4` | No | No |  |
| `FUN_014a203c` | `—` | `0x14a203c` | `0x14a1cac` | No | No |  |
| `FUN_014a1bdc` | `—` | `0x14a1bdc` | `0x14a1cbe` | No | No |  |
