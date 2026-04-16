# Function: ``vector_constructor_iterator'`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146088c` |
| **Signature** | `void `vector_constructor_iterator'(void * param_1, uint param_2, int param_3, _func_void_ptr_void_ptr * param_4)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void __stdcall `vector constructor iterator'(void *,unsigned int,int,void * (__thiscall*)(void *))

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | void * | stack[4] |
| 1 | param_2 | uint | stack[8] |
| 2 | param_3 | int | stack[12] |
| 3 | param_4 | _func_void_ptr_void_ptr * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146088c\n0x146088d"]
    BB1["Block 1\n0x146088f\n0x1460898"]
    BB2["Block 2\n0x14608ab\n0x14608ac"]
    BB3["Block 3\n0x146089a\n0x14608a9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146088c | 0x146088d | 0 | 1 |
| 1 | 0x146088f | 0x1460898 | 2 | 2 |
| 2 | 0x14608ab | 0x14608ac | 1 | 0 |
| 3 | 0x146089a | 0x14608a9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `unaff_EBP` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | uint |
| parameter | param_3 | int |
| parameter | param_4 | _func_void_ptr_void_ptr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _vector_constructor_iterator_["`vector_constructor_iterator'"]
    FUN_01460b1c_caller["FUN_01460b1c"]
    FUN_01460b1c_caller --> _vector_constructor_iterator_
    FUN_01460cec_caller["FUN_01460cec"]
    FUN_01460cec_caller --> _vector_constructor_iterator_
    None_callee[""]
    _vector_constructor_iterator_ --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01460b1c` | `—` | `0x1460b1c` |
| `FUN_01460cec` | `—` | `0x1460cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x146089d` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460b33` | FUN_01460b1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460d30` | FUN_01460cec | — | UNCONDITIONAL_CALL | Yes | Yes |
