# Function: `~CTempBuffer<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14896dc` |
| **Signature** | `undefined ~CTempBuffer<>(void)` |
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
 public: __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::~CTempBuffer<char,128,class ATL::CCRTAllocator>(void)
 public: __thiscall ATL::CTempBuffer<unsigned char,128,class ATL::CCRTAllocator>::~CTempBuffer<unsigned char,128,class ATL::CCRTAllocator>(void)
 public: __thiscall ATL::CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>::~CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>(void)
 public: __thiscall ATL::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>::~CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>(void)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14896dc\n0x14896ee"]
    BB1["Block 1\n0x14896f0\n0x14896f3"]
    BB2["Block 2\n0x14896f8\n0x14896fb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14896dc | 0x14896ee | 0 | 2 |
| 1 | 0x14896f0 | 0x14896f3 | 1 | 1 |
| 2 | 0x14896f8 | 0x14896fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1489acc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CTempBuffer__["~CTempBuffer<>"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> _CTempBuffer__
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> _CTempBuffer__
    FreeHeap_callee["FreeHeap"]
    _CTempBuffer__ -->|"call"| FreeHeap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_014870ac` | `—` | `0x14870ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeHeap` | `—` | `0x1489acc` | `0x14896f3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14857ec` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485962` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487386` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487591` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487689` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
