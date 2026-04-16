# Function: `_Rotate<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e10c` |
| **Signature** | `undefined _Rotate<>(void)` |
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
 void __cdecl std::_Rotate<class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *>(class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,struct std::random_access_iterator_tag)
 void __cdecl std::_Rotate<class std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > *>(class std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > *,class std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > *,class std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > *,struct std::random_access_iterator_tag)

Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145e10c\n0x145e13e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e10c | 0x145e13e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145dcfc, 8) |
| call_arg | callee: (ram, 0x145dcfc, 8) |
| call_arg | callee: (ram, 0x145e26c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _Rotate__["_Rotate<>"]
    FUN_0145ddec_caller["FUN_0145ddec"]
    FUN_0145ddec_caller --> _Rotate__
    FUN_0145dcfc_callee["FUN_0145dcfc"]
    _Rotate__ -->|"call"| FUN_0145dcfc_callee
    FUN_0145dcfc_callee["FUN_0145dcfc"]
    _Rotate__ -->|"call"| FUN_0145dcfc_callee
    FUN_0145e26c_callee["FUN_0145e26c"]
    _Rotate__ -->|"call"| FUN_0145e26c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145ddec` | `—` | `0x145ddec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145dcfc` | `—` | `0x145dcfc` | `0x145e113` | No | No |  |
| `FUN_0145dcfc` | `—` | `0x145dcfc` | `0x145e120` | No | No |  |
| `FUN_0145e26c` | `—` | `0x145e26c` | `0x145e135` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145de35` | FUN_0145ddec | — | UNCONDITIONAL_CALL | Yes | Yes |
