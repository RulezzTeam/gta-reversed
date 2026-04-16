# Function: `FUN_004f3ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3ca0` |
| **Signature** | `undefined FUN_004f3ca0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)` |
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
| 0 | this | void * | reg:ECX |
| 1 | param_1 | undefined4 | stack[4] |
| 2 | param_2 | undefined4 | stack[8] |
| 3 | param_3 | undefined4 | stack[12] |
| 4 | param_4 | undefined4 | stack[16] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_4 | undefined4 | stack[-4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3ca0\n0x4f3cc2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3ca0 | 0x4f3cc2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f3b30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3ca0["FUN_004f3ca0"]
    FUN_004f3b30_callee["FUN_004f3b30"]
    FUN_004f3ca0 -->|"call"| FUN_004f3b30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3b30` | `—` | `0x4f3b30` | `0x4f3cba` | No | No |  |
