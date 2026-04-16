# Function: `FUN_00822f21`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822f21` |
| **Signature** | `undefined FUN_00822f21(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x822f21\n0x822f28"]
    BB1["Block 1\n0x822f2a\n0x822f35"]
    BB2["Block 2\n0x822f3a\n0x822f3d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822f21 | 0x822f28 | 0 | 2 |
| 1 | 0x822f2a | 0x822f35 | 1 | 1 |
| 2 | 0x822f3a | 0x822f3d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | exception * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822e2f, 8) |
| call_arg | callee: (ram, 0x822de5, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00822f21["FUN_00822f21"]
    FUN_00822e2f_callee["FUN_00822e2f"]
    FUN_00822f21 -->|"call"| FUN_00822e2f_callee
    exception_callee["exception"]
    FUN_00822f21 -->|"call"| exception_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822e2f` | `—` | `0x822e2f` | `0x822f2a` | No | No |  |
| `exception` | `exception` | `0x822de5` | `0x822f35` | No | No |  |
