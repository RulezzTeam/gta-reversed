# Function: `_Destroy_range<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14606bc` |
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

Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14606bc\n0x14606bf"]
    BB1["Block 1\n0x14606ca\n0x14606d0"]
    BB2["Block 2\n0x14606e0\n0x14606e1"]
    BB3["Block 3\n0x14606c1\n0x14606de"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14606bc | 0x14606bf | 0 | 1 |
| 1 | 0x14606ca | 0x14606d0 | 2 | 2 |
| 2 | 0x14606e0 | 0x14606e1 | 1 | 0 |
| 3 | 0x14606c1 | 0x14606de | 1 | 1 |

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
| parameter | param_2 | _Container_proxy * |
| parameter | param_3 | allocator<struct_std::_Container_prox... |
| parameter | param_1 | _Container_proxy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145bd2c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _Destroy_range__["_Destroy_range<>"]
    FUN_0146052c_caller["FUN_0146052c"]
    FUN_0146052c_caller --> _Destroy_range__
    destroy_callee["destroy"]
    _Destroy_range__ -->|"call"| destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146052c` | `—` | `0x146052c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x145bd2c` | `0x14606d9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460553` | FUN_0146052c | — | UNCONDITIONAL_CALL | Yes | Yes |
