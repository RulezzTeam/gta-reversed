# Function: `FUN_0115d930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d930` |
| **Signature** | `undefined FUN_0115d930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x115d930\n0x115d943"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d930 | 0x115d943 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST0` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1162688, 8) |
| call_arg | callee: (ram, 0x115d94d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0115d930["FUN_0115d930"]
    FUN_01162688_callee["FUN_01162688"]
    FUN_0115d930 -->|"call"| FUN_01162688_callee
    FUN_0115d94d_callee["FUN_0115d94d"]
    FUN_0115d930 -->|"call"| FUN_0115d94d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01162688` | `—` | `0x1162688` | `0x115d936` | No | No |  |
| `FUN_0115d94d` | `—` | `0x115d94d` | `0x115d93b` | No | No |  |
