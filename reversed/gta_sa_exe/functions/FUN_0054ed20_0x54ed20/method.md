# Function: `FUN_0054ed20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ed20` |
| **Signature** | `undefined FUN_0054ed20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54ed20\n0x54ed3e"]
    BB1["Block 1\n0x54ed3e\n0x54ed3e"]
    BB2["Block 2\n0x54ed50\n0x54ed8a"]
    BB3["Block 3\n0x54ed8c\n0x54ed8e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ed20 | 0x54ed3e | 0 | 1 |
| 1 | 0x54ed3e | 0x54ed3e | 2 | 2 |
| 2 | 0x54ed50 | 0x54ed8a | 1 | 1 |
| 3 | 0x54ed8c | 0x54ed8e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | int |
| parameter | param_4 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x100000a6, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054ed20["FUN_0054ed20"]
    None_callee[""]
    FUN_0054ed20 -->|"call"| None_callee
    None_callee[""]
    FUN_0054ed20 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x54ed29` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x54ed38` | No | No |  |
