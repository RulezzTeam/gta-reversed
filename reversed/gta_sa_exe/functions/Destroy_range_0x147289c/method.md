# Function: `_Destroy_range<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147289c` |
| **Signature** | `undefined _Destroy_range<>(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Wrap_alloc<class std::allocator<class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > > &,struct std::_Nonscalar_ptr_iterator_tag)
 void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > *,class std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > *,struct std::_Wrap_alloc<class std::allocator<class std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > > > &,struct std::_Nonscalar_ptr_iterator_tag)
 void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class Concurrency::details::_ContextCallback> > >(class Concurrency::details::_ContextCallback *,class Concurrency::details::_ContextCallback *,struct std::_Wrap_alloc<class std::allocator<class Concurrency::details::_ContextCallback> > &,struct std::_Nonscalar_ptr_iterator_tag)

Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x147289c\n0x147289f"]
    BB1["Block 1\n0x14728aa\n0x14728b0"]
    BB2["Block 2\n0x14728c0\n0x14728c1"]
    BB3["Block 3\n0x14728a1\n0x14728be"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147289c | 0x147289f | 0 | 1 |
| 1 | 0x14728aa | 0x14728b0 | 2 | 2 |
| 2 | 0x14728c0 | 0x14728c1 | 1 | 0 |
| 3 | 0x14728a1 | 0x14728be | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x147292c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _Destroy_range__["_Destroy_range<>"]
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> _Destroy_range__
    FUN_0147292c_callee["FUN_0147292c"]
    _Destroy_range__ -->|"call"| FUN_0147292c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014723ec` | `—` | `0x14723ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0147292c` | `—` | `0x147292c` | `0x14728b9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147268c` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14726f2` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
