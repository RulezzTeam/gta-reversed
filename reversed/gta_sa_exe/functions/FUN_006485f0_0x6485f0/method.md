# Function: `FUN_006485f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6485f0` |
| **Signature** | `undefined FUN_006485f0(int param_1)` |
| **Return Type** | `undefined` |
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

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6485f0\n0x648611"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6485f0 | 0x648611 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x439a80, 8) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006485f0["FUN_006485f0"]
    FUN_00439a80_callee["FUN_00439a80"]
    FUN_006485f0 -->|"call"| FUN_00439a80_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_006485f0 -->|"call"| FUN_005e4500_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00439a80` | `—` | `0x439a80` | `0x648602` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x64860b` | No | No |  |
