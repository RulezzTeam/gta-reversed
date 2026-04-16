# Function: `FUN_006f5240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5240` |
| **Signature** | `undefined FUN_006f5240(int param_1)` |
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
    BB0["Block 0\n0x6f5240\n0x6f5285"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5240 | 0x6f5285 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821e70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821e70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821e70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5240["FUN_006f5240"]
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_006f5240 -->|"call"| FUN_00821e70_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_006f5240 -->|"call"| FUN_00821e70_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_006f5240 -->|"call"| FUN_00821e70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6f5248` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6f5265` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6f5276` | No | No |  |
