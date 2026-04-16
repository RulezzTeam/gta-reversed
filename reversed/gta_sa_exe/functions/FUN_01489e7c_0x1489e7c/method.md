# Function: `FUN_01489e7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489e7c` |
| **Signature** | `undefined FUN_01489e7c(void)` |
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
    BB0["Block 0\n0x1489e7c\n0x1489ea0"]
    BB1["Block 1\n0x1489ea2\n0x1489eb0"]
    BB2["Block 2\n0x1489eb3\n0x1489ec4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489e7c | 0x1489ea0 | 0 | 2 |
| 1 | 0x1489ea2 | 0x1489eb0 | 1 | 1 |
| 2 | 0x1489eb3 | 0x1489ec4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1489ecc, 8) |
| call_arg | callee: (ram, 0x148a60c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1489eec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489e7c["FUN_01489e7c"]
    FUN_01489ecc_callee["FUN_01489ecc"]
    FUN_01489e7c -->|"call"| FUN_01489ecc_callee
    FUN_0148a60c_callee["FUN_0148a60c"]
    FUN_01489e7c -->|"call"| FUN_0148a60c_callee
    None_callee[""]
    FUN_01489e7c --->|"indirect"| None_callee
    FUN_01489eec_callee["FUN_01489eec"]
    FUN_01489e7c -->|"call"| FUN_01489eec_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01489ecc` | `—` | `0x1489ecc` | `0x1489e86` | No | No |  |
| `FUN_0148a60c` | `—` | `0x148a60c` | `0x1489e91` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1489eb0` | Yes | No |  |
| `FUN_01489eec` | `—` | `0x1489eec` | `0x1489eb9` | No | No |  |
