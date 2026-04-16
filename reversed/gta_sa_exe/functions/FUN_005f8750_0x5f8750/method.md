# Function: `FUN_005f8750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8750` |
| **Signature** | `undefined FUN_005f8750(void)` |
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
    BB0["Block 0\n0x5f8750\n0x5f8779"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8750 | 0x5f8779 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7730, 8) |
| call_arg | callee: (ram, 0x5f7730, 8) |
| call_arg | callee: (ram, 0x5f7730, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f8750["FUN_005f8750"]
    FUN_005f7730_callee["FUN_005f7730"]
    FUN_005f8750 -->|"call"| FUN_005f7730_callee
    FUN_005f7730_callee["FUN_005f7730"]
    FUN_005f8750 -->|"call"| FUN_005f7730_callee
    FUN_005f7730_callee["FUN_005f7730"]
    FUN_005f8750 -->|"call"| FUN_005f7730_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7730` | `—` | `0x5f7730` | `0x5f8757` | No | No |  |
| `FUN_005f7730` | `—` | `0x5f7730` | `0x5f8765` | No | No |  |
| `FUN_005f7730` | `—` | `0x5f7730` | `0x5f8773` | No | No |  |
