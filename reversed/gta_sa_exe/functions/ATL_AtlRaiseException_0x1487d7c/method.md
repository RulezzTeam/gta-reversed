# Function: `_AtlRaiseException`

> **Qualified Name:** `ATL::_AtlRaiseException`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487d7c` |
| **Signature** | `void _AtlRaiseException(ulong param_1, ulong param_2)` |
| **Return Type** | `void` |
| **Namespace** | `ATL` |
| **Class** | `ATL` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void __cdecl ATL::_AtlRaiseException(unsigned long,unsigned long)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | ulong | stack[4] |
| 1 | param_2 | ulong | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1487d7c\n0x1487d92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487d7c | 0x1487d92 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulong |
| parameter | param_2 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001107c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _AtlRaiseException["_AtlRaiseException"]
    FUN_0148962c_caller["FUN_0148962c"]
    FUN_0148962c_caller --> _AtlRaiseException
    AtlCallTermFunc_caller["AtlCallTermFunc"]
    AtlCallTermFunc_caller --> _AtlRaiseException
    FUN_0148966c_caller["FUN_0148966c"]
    FUN_0148966c_caller --> _AtlRaiseException
    None_callee[""]
    _AtlRaiseException --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148962c` | `—` | `0x148962c` |
| `AtlCallTermFunc` | `ATL` | `0x1487d0c` |
| `FUN_0148966c` | `—` | `0x148966c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001107c, 4)` | `—` | `(ram, 0x1001107c, 4)` | `0x1487d8b` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148964b` | FUN_0148962c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148968b` | FUN_0148966c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487d1f` | ATL::AtlCallTermFunc | ATL | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `ATL`

```mermaid
classDiagram
    class ATL {
        AtlHresultFromLastError()
        AtlCallTermFunc()
        _AtlRaiseException()
        InlineIsEqualUnknown()
    }
    note "No inheritance relations found"
```

