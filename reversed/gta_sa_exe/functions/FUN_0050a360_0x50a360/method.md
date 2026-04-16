# Function: `FUN_0050a360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a360` |
| **Signature** | `undefined FUN_0050a360(float * param_1, float * param_2, float * param_3)` |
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
| 0 | param_1 | float * | stack[4] |
| 1 | param_2 | float * | stack[8] |
| 2 | param_3 | float * | stack[12] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_c | undefined4 | stack[-12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x50a360\n0x50a3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a360 | 0x50a3ac | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a360["FUN_0050a360"]
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0050a360 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0050a360 -->|"call"| FUN_0053cc70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x50a36c` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x50a39d` | No | No |  |
