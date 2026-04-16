# Function: `FUN_0145c3fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c3fc` |
| **Signature** | `undefined FUN_0145c3fc(void)` |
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
    BB0["Block 0\n0x145c3fc\n0x145c411"]
    BB1["Block 1\n0x145c413\n0x145c41c"]
    BB2["Block 2\n0x145c41f\n0x145c425"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c3fc | 0x145c411 | 0 | 2 |
| 1 | 0x145c413 | 0x145c41c | 1 | 1 |
| 2 | 0x145c41f | 0x145c425 | 2 | 0 |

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
| call_arg | callee: (ram, 0x145c6bc, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c3fc["FUN_0145c3fc"]
    FUN_0145c6bc_callee["FUN_0145c6bc"]
    FUN_0145c3fc -->|"call"| FUN_0145c6bc_callee
    _free_callee["_free"]
    FUN_0145c3fc -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c6bc` | `—` | `0x145c6bc` | `0x145c406` | No | No |  |
| `_free` | `—` | `0x14680d2` | `0x145c417` | No | Yes | _free |
