# Function: `FUN_006d1150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1150` |
| **Signature** | `undefined FUN_006d1150(void)` |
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
    BB0["Block 0\n0x6d1150\n0x6d115b"]
    BB1["Block 1\n0x6d115d\n0x6d1166"]
    BB2["Block 2\n0x6d1170\n0x6d1171"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1150 | 0x6d115b | 0 | 2 |
| 1 | 0x6d115d | 0x6d1166 | 1 | 1 |
| 2 | 0x6d1170 | 0x6d1171 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1150["FUN_006d1150"]
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006d1150 -->|"call"| FUN_007f3820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6d115e` | No | No |  |
