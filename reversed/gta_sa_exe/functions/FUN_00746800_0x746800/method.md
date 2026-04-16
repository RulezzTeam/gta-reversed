# Function: `FUN_00746800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746800` |
| **Signature** | `undefined FUN_00746800(void)` |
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
    BB0["Block 0\n0x746800\n0x74682a"]
    BB1["Block 1\n0x74682c\n0x746847"]
    BB2["Block 2\n0x746848\n0x74686d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746800 | 0x74682a | 0 | 2 |
| 1 | 0x74682c | 0x746847 | 1 | 1 |
| 2 | 0x746848 | 0x74686d | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580b0, 8) |
| call_arg | callee: (ram, 0x7467d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00746800["FUN_00746800"]
    None_callee[""]
    FUN_00746800 -->|"call"| None_callee
    FUN_007467d0_callee["FUN_007467d0"]
    FUN_00746800 -->|"call"| FUN_007467d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580b0` | `—` | `0x8580b0` | `0x74683f` | No | No |  |
| `FUN_007467d0` | `—` | `0x7467d0` | `0x74685e` | No | No |  |
