# Function: `_Destroy_range<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d7e0` |
| **Signature** | `undefined _Destroy_range<>(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0xe3d7e0\n0xe3d7e3"]
    BB1["Block 1\n0xe3d7ee\n0xe3d7f4"]
    BB2["Block 2\n0xe3d804\n0xe3d805"]
    BB3["Block 3\n0xe3d7e5\n0xe3d802"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d7e0 | 0xe3d7e3 | 0 | 1 |
| 1 | 0xe3d7ee | 0xe3d7f4 | 2 | 2 |
| 2 | 0xe3d804 | 0xe3d805 | 1 | 0 |
| 3 | 0xe3d7e5 | 0xe3d802 | 1 | 1 |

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
| parameter | param_1 | _Container_proxy * |
| parameter | param_3 | allocator<struct_std::_Container_prox... |
| parameter | param_2 | _Container_proxy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1246180, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _Destroy_range__["_Destroy_range<>"]
    FUN_00e3d640_caller["FUN_00e3d640"]
    FUN_00e3d640_caller --> _Destroy_range__
    destroy_callee["destroy"]
    _Destroy_range__ -->|"call"| destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3d640` | `—` | `0xe3d640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0xe3d7fd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d667` | FUN_00e3d640 | — | UNCONDITIONAL_CALL | Yes | Yes |
