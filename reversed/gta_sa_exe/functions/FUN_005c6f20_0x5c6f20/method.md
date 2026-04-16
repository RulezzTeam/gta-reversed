# Function: `FUN_005c6f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6f20` |
| **Signature** | `undefined FUN_005c6f20(undefined4 param_1, undefined4 param_2, undefined4 param_3)` |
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
    BB0["Block 0\n0x5c6f20\n0x5c6f53"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6f20 | 0x5c6f53 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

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
| call_arg | callee: (ram, 0x5c6bf0, 8) |
| call_arg | callee: (ram, 0x5c6bf0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6f20["FUN_005c6f20"]
    FUN_005c6bf0_callee["FUN_005c6bf0"]
    FUN_005c6f20 -->|"call"| FUN_005c6bf0_callee
    FUN_005c6bf0_callee["FUN_005c6bf0"]
    FUN_005c6f20 -->|"call"| FUN_005c6bf0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c6bf0` | `—` | `0x5c6bf0` | `0x5c6f39` | No | No |  |
| `FUN_005c6bf0` | `—` | `0x5c6bf0` | `0x5c6f48` | No | No |  |
