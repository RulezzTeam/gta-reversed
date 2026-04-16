# Function: `FUN_0149452c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149452c` |
| **Signature** | `undefined FUN_0149452c(void)` |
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
    BB0["Block 0\n0x149452c\n0x1494547"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x149452c | 0x1494547 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148af7c, 8) |
| call_arg | callee: (ram, 0x148ee20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0149452c["FUN_0149452c"]
    FUN_0148af7c_callee["FUN_0148af7c"]
    FUN_0149452c -->|"call"| FUN_0148af7c_callee
    _atexit_callee["_atexit"]
    FUN_0149452c -->|"call"| _atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148af7c` | `—` | `0x148af7c` | `0x1494534` | No | No |  |
| `_atexit` | `—` | `0x148ee20` | `0x149453e` | No | No |  |
