# Function: `FUN_0145ea9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ea9c` |
| **Signature** | `undefined FUN_0145ea9c(void)` |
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
    BB0["Block 0\n0x145ea9c\n0x145eaac"]
    BB1["Block 1\n0x145eab7\n0x145eac8"]
    BB2["Block 2\n0x145eaae\n0x145eab5"]
    BB3["Block 3\n0x145eacb\n0x145ead1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ea9c | 0x145eaac | 0 | 2 |
| 1 | 0x145eab7 | 0x145eac8 | 1 | 1 |
| 2 | 0x145eaae | 0x145eab5 | 1 | 1 |
| 3 | 0x145eacb | 0x145ead1 | 2 | 0 |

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
    FUN_0145ea9c["FUN_0145ea9c"]
    None_callee[""]
    FUN_0145ea9c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x145eac5` | Yes | No |  |
