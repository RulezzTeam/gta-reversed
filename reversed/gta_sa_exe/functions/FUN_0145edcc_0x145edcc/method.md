# Function: `FUN_0145edcc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145edcc` |
| **Signature** | `undefined FUN_0145edcc(void)` |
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
    BB0["Block 0\n0x145edcc\n0x145eddc"]
    BB1["Block 1\n0x145ede7\n0x145edfc"]
    BB2["Block 2\n0x145edde\n0x145ede5"]
    BB3["Block 3\n0x145edff\n0x145ee05"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145edcc | 0x145eddc | 0 | 2 |
| 1 | 0x145ede7 | 0x145edfc | 1 | 1 |
| 2 | 0x145edde | 0x145ede5 | 1 | 1 |
| 3 | 0x145edff | 0x145ee05 | 2 | 0 |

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
    FUN_0145edcc["FUN_0145edcc"]
    None_callee[""]
    FUN_0145edcc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x145edf9` | Yes | No |  |
