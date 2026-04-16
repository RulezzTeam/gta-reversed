# Function: `FUN_014aad5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aad5c` |
| **Signature** | `undefined FUN_014aad5c(void)` |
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
    BB0["Block 0\n0x14aad5c\n0x14aad71"]
    BB1["Block 1\n0x14aad73\n0x14aad7c"]
    BB2["Block 2\n0x14aad7f\n0x14aad85"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aad5c | 0x14aad71 | 0 | 2 |
| 1 | 0x14aad73 | 0x14aad7c | 1 | 1 |
| 2 | 0x14aad7f | 0x14aad85 | 2 | 0 |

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
| call_arg | callee: (ram, 0x14aad8c, 8) |
| call_arg | callee: (ram, 0x14b01e8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aad5c["FUN_014aad5c"]
    FID_conflict__logic_error_callee["FID_conflict:~logic_error"]
    FUN_014aad5c -->|"call"| FID_conflict__logic_error_callee
    _free_callee["_free"]
    FUN_014aad5c -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:~logic_error` | `—` | `0x14aad8c` | `0x14aad66` | No | No |  |
| `_free` | `—` | `0x14b01e8` | `0x14aad77` | No | Yes | _free |
