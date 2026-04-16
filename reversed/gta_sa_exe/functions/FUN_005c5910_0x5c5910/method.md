# Function: `FUN_005c5910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5910` |
| **Signature** | `undefined FUN_005c5910(void)` |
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
    BB0["Block 0\n0x5c5910\n0x5c5938"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5910 | 0x5c5938 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c54f0, 8) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c5910["FUN_005c5910"]
    FUN_005c54f0_callee["FUN_005c54f0"]
    FUN_005c5910 -->|"call"| FUN_005c54f0_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5910 -->|"call"| FUN_005c5560_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5910 -->|"call"| FUN_005c5560_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `—` | `0x5c54f0` | `0x5c5919` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5926` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5931` | No | No |  |
