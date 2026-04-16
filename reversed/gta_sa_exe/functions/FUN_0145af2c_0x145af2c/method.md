# Function: `FUN_0145af2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145af2c` |
| **Signature** | `undefined FUN_0145af2c(void)` |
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
    BB0["Block 0\n0x145af2c\n0x145af41"]
    BB1["Block 1\n0x145af43\n0x145af4c"]
    BB2["Block 2\n0x145af4f\n0x145af55"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145af2c | 0x145af41 | 0 | 2 |
| 1 | 0x145af43 | 0x145af4c | 1 | 1 |
| 2 | 0x145af4f | 0x145af55 | 2 | 0 |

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
| call_arg | callee: (ram, 0x145af5c, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145af2c["FUN_0145af2c"]
    FID_conflict__logic_error_callee["FID_conflict:~logic_error"]
    FUN_0145af2c -->|"call"| FID_conflict__logic_error_callee
    _free_callee["_free"]
    FUN_0145af2c -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:~logic_error` | `—` | `0x145af5c` | `0x145af36` | No | No |  |
| `_free` | `—` | `0x14680d2` | `0x145af47` | No | Yes | _free |
