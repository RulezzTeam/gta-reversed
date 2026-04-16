# Function: `FUN_01087f2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1087f2c` |
| **Signature** | `undefined FUN_01087f2c(void)` |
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
    BB0["Block 0\n0x1087f2c\n0x1087f93"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1087f2c | 0x1087f93 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166ae8, 8) |
| call_arg | callee: (ram, 0x1087e70, 8) |
| call_arg | callee: (ram, 0x1166aee, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01087f2c["FUN_01087f2c"]
    FUN_01166ae8_callee["FUN_01166ae8"]
    FUN_01087f2c -->|"call"| FUN_01166ae8_callee
    FUN_01087e70_callee["FUN_01087e70"]
    FUN_01087f2c -->|"call"| FUN_01087e70_callee
    FUN_01166aee_callee["FUN_01166aee"]
    FUN_01087f2c -->|"call"| FUN_01166aee_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166ae8` | `—` | `0x1166ae8` | `0x1087f43` | No | No |  |
| `FUN_01087e70` | `—` | `0x1087e70` | `0x1087f52` | No | No |  |
| `FUN_01166aee` | `—` | `0x1166aee` | `0x1087f81` | No | No |  |
