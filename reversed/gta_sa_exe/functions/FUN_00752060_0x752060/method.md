# Function: `FUN_00752060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752060` |
| **Signature** | `undefined4 * FUN_00752060(int param_1, undefined4 * param_2, int * param_3)` |
| **Return Type** | `undefined4 *` |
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
| 1 | param_2 | undefined4 * | stack[8] |
| 2 | param_3 | int * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x752060\n0x75207a"]
    BB1["Block 1\n0x75207f\n0x752090"]
    BB2["Block 2\n0x752091\n0x752091"]
    BB3["Block 3\n0x752093\n0x75209f"]
    BB4["Block 4\n0x7520a6\n0x7520c4"]
    BB5["Block 5\n0x7520a1\n0x7520a5"]
    BB6["Block 6\n0x752091\n0x752091"]
    BB7["Block 7\n0x75207c\n0x75207e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752060 | 0x75207a | 0 | 2 |
| 1 | 0x75207f | 0x752090 | 1 | 1 |
| 2 | 0x752091 | 0x752091 | 2 | 2 |
| 3 | 0x752093 | 0x75209f | 1 | 2 |
| 4 | 0x7520a6 | 0x7520c4 | 1 | 0 |
| 5 | 0x7520a1 | 0x7520a5 | 1 | 0 |
| 6 | 0x752091 | 0x752091 | 1 | 1 |
| 7 | 0x75207c | 0x75207e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 5 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `puVar2` | local | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x7ecd00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00752060["FUN_00752060"]
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00752060 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00752060 -->|"call"| FUN_007ec9d0_callee
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_00752060 -->|"call"| FUN_007ecd00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x752070` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x752093` | No | No |  |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x7520b8` | No | No |  |
