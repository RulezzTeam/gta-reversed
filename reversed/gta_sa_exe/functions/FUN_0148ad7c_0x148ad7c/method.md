# Function: `FUN_0148ad7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ad7c` |
| **Signature** | `undefined FUN_0148ad7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148ad7c\n0x148ad8b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ad7c | 0x148ad8b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148ad9c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148ad7c["FUN_0148ad7c"]
    FUN_0148ad9c_callee["FUN_0148ad9c"]
    FUN_0148ad7c -->|"call"| FUN_0148ad9c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148ad9c` | `—` | `0x148ad9c` | `0x148ad85` | No | No |  |
