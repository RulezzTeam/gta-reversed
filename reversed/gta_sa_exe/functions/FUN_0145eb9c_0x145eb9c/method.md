# Function: `FUN_0145eb9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145eb9c` |
| **Signature** | `undefined FUN_0145eb9c(void)` |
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
    BB0["Block 0\n0x145eb9c\n0x145ebac"]
    BB1["Block 1\n0x145ebb7\n0x145ebcc"]
    BB2["Block 2\n0x145ebae\n0x145ebb5"]
    BB3["Block 3\n0x145ebcf\n0x145ebd5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145eb9c | 0x145ebac | 0 | 2 |
| 1 | 0x145ebb7 | 0x145ebcc | 1 | 1 |
| 2 | 0x145ebae | 0x145ebb5 | 1 | 1 |
| 3 | 0x145ebcf | 0x145ebd5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145eb9c["FUN_0145eb9c"]
    None_callee[""]
    FUN_0145eb9c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x145ebc9` | Yes | No |  |
