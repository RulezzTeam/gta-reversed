# Function: `~CAtlWinModule`

> **Qualified Name:** `ATL::CAtlWinModule::~CAtlWinModule`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148513c` |
| **Signature** | `void ~CAtlWinModule(CAtlWinModule * this)` |
| **Return Type** | `void` |
| **Namespace** | `ATL::CAtlWinModule` |
| **Class** | `CAtlWinModule` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: __thiscall ATL::CAtlWinModule::~CAtlWinModule(void)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CAtlWinModule * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148513c\n0x1485183"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148513c | 0x1485183 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pvStack_10` | local | 3 |
| `this` | param | 1 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtlWinModule * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148518c, 8) |
| call_arg | callee: (ram, 0x14894ac, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CAtlWinModule["~CAtlWinModule"]
    FUN_014850dc_caller["FUN_014850dc"]
    FUN_014850dc_caller --> _CAtlWinModule
    FUN_0148518c_callee["FUN_0148518c"]
    _CAtlWinModule -->|"call"| FUN_0148518c_callee
    FUN_014894ac_callee["FUN_014894ac"]
    _CAtlWinModule -->|"call"| FUN_014894ac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014850dc` | `—` | `0x14850dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148518c` | `—` | `0x148518c` | `0x1485162` | No | No |  |
| `FUN_014894ac` | `—` | `0x14894ac` | `0x1485171` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148511e` | FUN_014850dc | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAtlWinModule`

```mermaid
classDiagram
    class CAtlWinModule {
        ~CAtlWinModule()
    }
    note "No inheritance relations found"
```

