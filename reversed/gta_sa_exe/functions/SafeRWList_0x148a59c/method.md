# Function: `SafeRWList<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a59c` |
| **Signature** | `undefined SafeRWList<>(void)` |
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
 public: __thiscall Concurrency::details::SafeRWList<struct Concurrency::details::BoostedObject,class Concurrency::details::CollectionTypes::NoCount,class Concurrency::details::_ReaderWriterLock>::SafeRWList<struct Concurrency::details::BoostedObject,class Concurrency::details::CollectionTypes::NoCount,class Concurrency::details::_ReaderWriterLock>(void)
 public: __thiscall Concurrency::details::SafeRWList<struct Concurrency::details::ListEntry,class Concurrency::details::CollectionTypes::NoCount,class Concurrency::details::_ReaderWriterLock>::SafeRWList<struct Concurrency::details::ListEntry,class Concurrency::details::CollectionTypes::NoCount,class Concurrency::details::_ReaderWriterLock>(void)
 public: __thiscall Concurrency::details::SafeRWList<class Concurrency::details::VirtualProcessor,class Concurrency::details::CollectionTypes::NoCount,class Concurrency::details::_ReaderWriterLock>::SafeRWList<class Concurrency::details::VirtualProcessor,class Concurrency::details::CollectionTypes::NoCount,class Concurrency::details::_ReaderWriterLock>(void)
 public: __thiscall Concurrency::details::SafeRWList<class Concurrency::details::SchedulerBase::WaitNode,class Concurrency::details::CollectionTypes::NoCount,class Concurrency::details::_ReaderWriterLock>::SafeRWList<class Concurrency::details::SchedulerBase::WaitNode,class Concurrency::details::CollectionTypes::NoCount,class Concurrency::details::_ReaderWriterLock>(void)

Libraries: Visual Studio 2010, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148a59c\n0x148a5bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a59c | 0x148a5bc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x1489bac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    SafeRWList__["SafeRWList<>"]
    FUN_0148a56c_caller["FUN_0148a56c"]
    FUN_0148a56c_caller --> SafeRWList__
    FUN_0148971c_callee["FUN_0148971c"]
    SafeRWList__ -->|"call"| FUN_0148971c_callee
    FUN_01489bac_callee["FUN_01489bac"]
    SafeRWList__ -->|"call"| FUN_01489bac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a56c` | `—` | `0x148a56c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148971c` | `—` | `0x148971c` | `0x148a5a6` | No | No |  |
| `FUN_01489bac` | `—` | `0x1489bac` | `0x148a5b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a581` | FUN_0148a56c | — | UNCONDITIONAL_CALL | Yes | Yes |
