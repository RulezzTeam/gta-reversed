# Function: `FUN_0145ee5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ee5c` |
| **Signature** | `undefined FUN_0145ee5c(void)` |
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
    BB0["Block 0\n0x145ee5c\n0x145ee6c"]
    BB1["Block 1\n0x145ee77\n0x145ee92"]
    BB2["Block 2\n0x145ee6e\n0x145ee75"]
    BB3["Block 3\n0x145ee95\n0x145ee9b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ee5c | 0x145ee6c | 0 | 2 |
| 1 | 0x145ee77 | 0x145ee92 | 1 | 1 |
| 2 | 0x145ee6e | 0x145ee75 | 1 | 1 |
| 3 | 0x145ee95 | 0x145ee9b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ee5c["FUN_0145ee5c"]
    None_callee[""]
    FUN_0145ee5c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x145ee8f` | Yes | No |  |
