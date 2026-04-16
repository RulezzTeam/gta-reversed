# Function: `FUN_006afa20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6afa20` |
| **Signature** | `undefined FUN_006afa20(void)` |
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
    BB0["Block 0\n0x6afa20\n0x6afb0a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6afa20 | 0x6afb0a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_6c` | local | 5 |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 7 |
| `fStack_24` | local | 7 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 5 |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c050, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59b120, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006afa20["FUN_006afa20"]
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006afa20 -->|"call"| FUN_0059c050_callee
    FUN_0059b120_callee["FUN_0059b120"]
    FUN_006afa20 -->|"call"| FUN_0059b120_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006afa20 -->|"call"| FUN_0059bbb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006afa20 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6afa57` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6afab8` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6afae5` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6afaf6` | No | No |  |
