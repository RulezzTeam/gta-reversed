# Function: `FUN_0059c630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c630` |
| **Signature** | `undefined FUN_0059c630(undefined4 param_1, undefined4 param_2, undefined4 param_3)` |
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
| 0 | param_1 | undefined4 | stack[4] |
| 1 | param_2 | undefined4 | stack[8] |
| 2 | param_3 | undefined4 | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59c630\n0x59c66c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c630 | 0x59c66c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d00e0, 8) |
| call_arg | callee: (ram, 0x59c300, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c630["FUN_0059c630"]
    FUN_004d00e0_callee["FUN_004d00e0"]
    FUN_0059c630 -->|"call"| FUN_004d00e0_callee
    FUN_0059c300_callee["FUN_0059c300"]
    FUN_0059c630 -->|"call"| FUN_0059c300_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d00e0` | `—` | `0x4d00e0` | `0x59c649` | No | No |  |
| `FUN_0059c300` | `—` | `0x59c300` | `0x59c664` | No | No |  |
