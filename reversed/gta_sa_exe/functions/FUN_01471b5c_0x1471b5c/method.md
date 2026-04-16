# Function: `FUN_01471b5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471b5c` |
| **Signature** | `undefined FUN_01471b5c(void)` |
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
    BB0["Block 0\n0x1471b5c\n0x1471b71"]
    BB1["Block 1\n0x1471b73\n0x1471b7c"]
    BB2["Block 2\n0x1471b7f\n0x1471b85"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471b5c | 0x1471b71 | 0 | 2 |
| 1 | 0x1471b73 | 0x1471b7c | 1 | 1 |
| 2 | 0x1471b7f | 0x1471b85 | 2 | 0 |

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
| call_arg | callee: (ram, 0x1471bcc, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01471b5c["FUN_01471b5c"]
    _exception_callee["~exception"]
    FUN_01471b5c -->|"call"| _exception_callee
    _free_callee["_free"]
    FUN_01471b5c -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~exception` | `exception` | `0x1471bcc` | `0x1471b66` | No | No |  |
| `_free` | `—` | `0x14680d2` | `0x1471b77` | No | Yes | _free |
