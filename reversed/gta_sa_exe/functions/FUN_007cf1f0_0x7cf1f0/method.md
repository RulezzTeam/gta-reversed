# Function: `FUN_007cf1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf1f0` |
| **Signature** | `int FUN_007cf1f0(int * param_1)` |
| **Return Type** | `int` |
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
| 0 | param_1 | int * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf1f0\n0x7cf218"]
    BB1["Block 1\n0x7cf218\n0x7cf218"]
    BB2["Block 2\n0x7cf21a\n0x7cf22e"]
    BB3["Block 3\n0x7cf230\n0x7cf236"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf1f0 | 0x7cf218 | 0 | 1 |
| 1 | 0x7cf218 | 0x7cf218 | 2 | 2 |
| 2 | 0x7cf21a | 0x7cf22e | 1 | 1 |
| 3 | 0x7cf230 | 0x7cf236 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cf1f0["FUN_007cf1f0"]
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cf1f0 -->|"call"| FUN_00809540_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cf1f0 -->|"call"| FUN_00809530_callee
    None_callee[""]
    FUN_007cf1f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf201` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf20c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf21f` | Yes | No |  |
