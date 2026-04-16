# Function: `FUN_0050ceb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ceb0` |
| **Signature** | `undefined4 FUN_0050ceb0(int param_1)` |
| **Return Type** | `undefined4` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x50ceb0\n0x50cec4"]
    BB1["Block 1\n0x50cec6\n0x50ced0"]
    BB2["Block 2\n0x50ced2\n0x50ced7"]
    BB3["Block 3\n0x50cee2\n0x50cee5"]
    BB4["Block 4\n0x50ced9\n0x50cedf"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ceb0 | 0x50cec4 | 0 | 2 |
| 1 | 0x50cec6 | 0x50ced0 | 1 | 2 |
| 2 | 0x50ced2 | 0x50ced7 | 1 | 2 |
| 3 | 0x50cee2 | 0x50cee5 | 3 | 0 |
| 4 | 0x50ced9 | 0x50cedf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6010a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050ceb0["FUN_0050ceb0"]
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0050ceb0 -->|"call"| FUN_006010a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x50cebd` | No | No |  |
