# Function: `FUN_012f9c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12f9c40` |
| **Signature** | `undefined FUN_012f9c40(void)` |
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
    BB0["Block 0\n0x12f9c40\n0x12f9c5b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12f9c40 | 0x12f9c5b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc2b20, 8) |
| call_arg | callee: (ram, 0x115c1dd, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012f9c40["FUN_012f9c40"]
    FUN_00cc2b20_callee["FUN_00cc2b20"]
    FUN_012f9c40 -->|"call"| FUN_00cc2b20_callee
    _atexit_callee["_atexit"]
    FUN_012f9c40 -->|"call"| _atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc2b20` | `—` | `0xcc2b20` | `0x12f9c48` | No | No |  |
| `_atexit` | `—` | `0x115c1dd` | `0x12f9c52` | No | No |  |
