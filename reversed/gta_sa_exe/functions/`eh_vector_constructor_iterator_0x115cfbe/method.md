# Function: ``eh_vector_constructor_iterator'`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cfbe` |
| **Signature** | `void `eh_vector_constructor_iterator'(void * param_1, uint param_2, int param_3, _func_void_void_ptr * param_4, _func_void_void_ptr * param_5)` |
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
 void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void *),void (__thiscall*)(void *))

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | void * | stack[4] |
| 1 | param_2 | uint | stack[8] |
| 2 | param_3 | int | stack[12] |
| 3 | param_4 | _func_void_void_ptr * | stack[16] |
| 4 | param_5 | _func_void_void_ptr * | stack[20] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x115cfbe\n0x115cfd2"]
    BB1["Block 1\n0x115cfd5\n0x115cfdb"]
    BB2["Block 2\n0x115cff0\n0x115d005"]
    BB3["Block 3\n0x115cfdd\n0x115cfee"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115cfbe | 0x115cfd2 | 0 | 1 |
| 1 | 0x115cfd5 | 0x115cfdb | 2 | 2 |
| 2 | 0x115cff0 | 0x115d005 | 1 | 0 |
| 3 | 0x115cfdd | 0x115cfee | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_20` | local | 3 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | _func_void_void_ptr * |
| parameter | param_5 | _func_void_void_ptr * |
| parameter | param_1 | void * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x115d008, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _eh_vector_constructor_iterator_["`eh_vector_constructor_iterator'"]
    FUN_01021470_caller["FUN_01021470"]
    FUN_01021470_caller --> _eh_vector_constructor_iterator_
    None_callee[""]
    _eh_vector_constructor_iterator_ --->|"indirect"| None_callee
    FUN_0115d008_callee["FUN_0115d008"]
    _eh_vector_constructor_iterator_ -->|"call"| FUN_0115d008_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021470` | `—` | `0x1021470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115cfe2` | Yes | No |  |
| `FUN_0115d008` | `—` | `0x115d008` | `0x115cffb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1021489` | FUN_01021470 | — | UNCONDITIONAL_CALL | Yes | Yes |
