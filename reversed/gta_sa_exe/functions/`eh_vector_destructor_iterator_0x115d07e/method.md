# Function: ``eh_vector_destructor_iterator'`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d07e` |
| **Signature** | `void `eh_vector_destructor_iterator'(void * param_1, uint param_2, int param_3, _func_void_void_ptr * param_4)` |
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
 void __stdcall `eh vector destructor iterator'(void *,unsigned int,int,void (__thiscall*)(void *))

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | void * | stack[4] |
| 1 | param_2 | uint | stack[8] |
| 2 | param_3 | int | stack[12] |
| 3 | param_4 | _func_void_void_ptr * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x115d07e\n0x115d09a"]
    BB1["Block 1\n0x115d09e\n0x115d0a1"]
    BB2["Block 2\n0x115d0ae\n0x115d0c3"]
    BB3["Block 3\n0x115d0a3\n0x115d0ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d07e | 0x115d09a | 0 | 1 |
| 1 | 0x115d09e | 0x115d0a1 | 2 | 2 |
| 2 | 0x115d0ae | 0x115d0c3 | 1 | 0 |
| 3 | 0x115d0a3 | 0x115d0ac | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | uint |
| parameter | param_3 | int |
| parameter | param_4 | _func_void_void_ptr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x115d0c6, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _eh_vector_destructor_iterator_["`eh_vector_destructor_iterator'"]
    FUN_01021580_caller["FUN_01021580"]
    FUN_01021580_caller --> _eh_vector_destructor_iterator_
    FID_conflict__vector_deleting_destructor__caller["FID_conflict:`vector_deleting_destructor'"]
    FID_conflict__vector_deleting_destructor__caller --> _eh_vector_destructor_iterator_
    None_callee[""]
    _eh_vector_destructor_iterator_ --->|"indirect"| None_callee
    FUN_0115d0c6_callee["FUN_0115d0c6"]
    _eh_vector_destructor_iterator_ -->|"call"| FUN_0115d0c6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021580` | `—` | `0x1021580` |
| `FID_conflict:`vector_deleting_destructor'` | `—` | `0x1094830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115d0a9` | Yes | No |  |
| `FUN_0115d0c6` | `—` | `0x115d0c6` | `0x115d0b9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10215bf` | FUN_01021580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094851` | FID_conflict:`vector_deleting_destructor' | — | UNCONDITIONAL_CALL | Yes | Yes |
