# Function: `QueryInterface`

> **Qualified Name:** `CMFCComObject<class_ATL::CAccessibleProxy>::QueryInterface`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489f9c` |
| **Signature** | `long QueryInterface(_GUID * param_1, void * * param_2)` |
| **Return Type** | `long` |
| **Namespace** | `CMFCComObject<class_ATL::CAccessibleProxy>` |
| **Class** | `CMFCComObject<class_ATL::CAccessibleProxy>` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: virtual long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::QueryInterface(struct _GUID const &,void * *)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | _GUID * | stack[4] |
| 1 | param_2 | void * * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1489f9c\n0x1489fb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489f9c | 0x1489fb0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_0000000c` | local | 1 |
| `lVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _GUID * |
| parameter | param_2 | void * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1489fbc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    QueryInterface["QueryInterface"]
    _InternalQueryInterface_callee["_InternalQueryInterface"]
    QueryInterface -->|"call"| _InternalQueryInterface_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_InternalQueryInterface` | `ATL::CAccessibleProxy` | `0x1489fbc` | `0x1489faa` | No | No |  |

## Class Context: `CMFCComObject<class_ATL::CAccessibleProxy>`

```mermaid
classDiagram
    class CMFCComObject_class_ATL__CAccessibleProxy_ {
        QueryInterface()
        Release()
        QueryInterface()
        Release()
    }
    note "No inheritance relations found"
```

