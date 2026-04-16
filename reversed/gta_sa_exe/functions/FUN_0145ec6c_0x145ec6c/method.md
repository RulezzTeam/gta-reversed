# Function: `FUN_0145ec6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ec6c` |
| **Signature** | `undefined FUN_0145ec6c(void)` |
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
    BB0["Block 0\n0x145ec6c\n0x145ec7c"]
    BB1["Block 1\n0x145ec87\n0x145ec98"]
    BB2["Block 2\n0x145ec7e\n0x145ec85"]
    BB3["Block 3\n0x145ec9b\n0x145eca1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ec6c | 0x145ec7c | 0 | 2 |
| 1 | 0x145ec87 | 0x145ec98 | 1 | 1 |
| 2 | 0x145ec7e | 0x145ec85 | 1 | 1 |
| 3 | 0x145ec9b | 0x145eca1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ec6c["FUN_0145ec6c"]
    None_callee[""]
    FUN_0145ec6c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x145ec95` | Yes | No |  |
