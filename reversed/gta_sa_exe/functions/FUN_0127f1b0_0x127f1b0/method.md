# Function: `FUN_0127f1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x127f1b0` |
| **Signature** | `undefined FUN_0127f1b0(void)` |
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
    BB0["Block 0\n0x127f1b0\n0x127f1e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x127f1b0 | 0x127f1e4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_c` | local | 2 |
| `pvStack_10` | local | 2 |
| `uStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x127f1ec, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0127f1b0["FUN_0127f1b0"]
    FUN_0127f1ec_callee["FUN_0127f1ec"]
    FUN_0127f1b0 -->|"call"| FUN_0127f1ec_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0127f1ec` | `—` | `0x127f1ec` | `0x127f1df` | No | No |  |
