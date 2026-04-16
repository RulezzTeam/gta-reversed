# Function: `FUN_007226a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7226a0` |
| **Signature** | `undefined FUN_007226a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7226a0\n0x7226b2"]
    BB1["Block 1\n0x7226b4\n0x7226c3"]
    BB2["Block 2\n0x7226c9\n0x7226cc"]
    BB3["Block 3\n0x7226c5\n0x7226c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7226a0 | 0x7226b2 | 0 | 2 |
| 1 | 0x7226b4 | 0x7226c3 | 1 | 2 |
| 2 | 0x7226c9 | 0x7226cc | 2 | 0 |
| 3 | 0x7226c5 | 0x7226c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `sVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007226a0["FUN_007226a0"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007226a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007226a0 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7226a6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7226b7` | No | No |  |
