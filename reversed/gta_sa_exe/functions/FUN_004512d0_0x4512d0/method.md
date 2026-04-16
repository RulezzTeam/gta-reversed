# Function: `FUN_004512d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4512d0` |
| **Signature** | `undefined FUN_004512d0(undefined4 param_1, undefined4 param_2)` |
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

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4512d0\n0x4512f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4512d0 | 0x4512f0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44e000, 8) |
| call_arg | callee: (ram, 0x44e000, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004512d0["FUN_004512d0"]
    thunk_FUN_01560c20_callee["thunk_FUN_01560c20"]
    FUN_004512d0 -->|"call"| thunk_FUN_01560c20_callee
    thunk_FUN_01560c20_callee["thunk_FUN_01560c20"]
    FUN_004512d0 -->|"call"| thunk_FUN_01560c20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01560c20` | `—` | `0x44e000` | `0x4512df` | No | Yes | FUN_01560c20 |
| `thunk_FUN_01560c20` | `—` | `0x44e000` | `0x4512e8` | No | Yes | FUN_01560c20 |
