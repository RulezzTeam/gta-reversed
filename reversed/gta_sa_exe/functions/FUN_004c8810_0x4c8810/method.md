# Function: `FUN_004c8810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8810` |
| **Signature** | `undefined4 FUN_004c8810(undefined4 param_1, undefined4 * param_2)` |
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
| 0 | param_1 | undefined4 | stack[4] |
| 1 | param_2 | undefined4 * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8810\n0x4c8820"]
    BB1["Block 1\n0x4c8835\n0x4c8838"]
    BB2["Block 2\n0x4c8822\n0x4c8834"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8810 | 0x4c8820 | 0 | 2 |
| 1 | 0x4c8835 | 0x4c8838 | 1 | 0 |
| 2 | 0x4c8822 | 0x4c8834 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x812140, 8) |
| call_arg | callee: (ram, 0x812140, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8810["FUN_004c8810"]
    FUN_00812140_callee["FUN_00812140"]
    FUN_004c8810 -->|"call"| FUN_00812140_callee
    FUN_00812140_callee["FUN_00812140"]
    FUN_004c8810 -->|"call"| FUN_00812140_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00812140` | `—` | `0x812140` | `0x4c8816` | No | No |  |
| `FUN_00812140` | `—` | `0x812140` | `0x4c8823` | No | No |  |
