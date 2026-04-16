# Function: `FUN_004a9340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9340` |
| **Signature** | `undefined FUN_004a9340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9340\n0x4a934d"]
    BB1["Block 1\n0x4a9358\n0x4a935b"]
    BB2["Block 2\n0x4a934f\n0x4a9350"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9340 | 0x4a934d | 0 | 2 |
| 1 | 0x4a9358 | 0x4a935b | 1 | 0 |
| 2 | 0x4a934f | 0x4a9350 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa260, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9340["FUN_004a9340"]
    FUN_004aa260_callee["FUN_004aa260"]
    FUN_004a9340 -->|"call"| FUN_004aa260_callee
    _free_callee["_free"]
    FUN_004a9340 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa260` | `—` | `0x4aa260` | `0x4a9343` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4a9350` | No | Yes | _free |
