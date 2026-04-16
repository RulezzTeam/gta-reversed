# Function: ``vector_constructor_iterator'`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094150` |
| **Signature** | `void `vector_constructor_iterator'(void * param_1, uint param_2, int param_3, _func_void_ptr_void_ptr * param_4)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x1094150\n0x1094151"]
    BB1["Block 1\n0x1094153\n0x109415c"]
    BB2["Block 2\n0x109416f\n0x1094170"]
    BB3["Block 3\n0x109415e\n0x109416d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094150 | 0x1094151 | 0 | 1 |
| 1 | 0x1094153 | 0x109415c | 2 | 2 |
| 2 | 0x109416f | 0x1094170 | 1 | 0 |
| 3 | 0x109415e | 0x109416d | 1 | 1 |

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
| parameter | param_4 | _func_void_ptr_void_ptr * |
| parameter | param_1 | void * |
| parameter | param_2 | uint |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _vector_constructor_iterator_["`vector_constructor_iterator'"]
    FUN_01094590_caller["FUN_01094590"]
    FUN_01094590_caller --> _vector_constructor_iterator_
    FUN_010943e0_caller["FUN_010943e0"]
    FUN_010943e0_caller --> _vector_constructor_iterator_
    None_callee[""]
    _vector_constructor_iterator_ --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094590` | `—` | `0x1094590` |
| `FUN_010943e0` | `—` | `0x10943e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x1094161` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10943f7` | FUN_010943e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10945d4` | FUN_01094590 | — | UNCONDITIONAL_CALL | Yes | Yes |
