# Function: `~CAtlBaseModule`

> **Qualified Name:** `ATL::CAtlBaseModule::~CAtlBaseModule`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148da76` |
| **Signature** | `void ~CAtlBaseModule(CAtlBaseModule * this)` |
| **Return Type** | `void` |
| **Namespace** | `ATL::CAtlBaseModule` |
| **Class** | `CAtlBaseModule` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: __thiscall ATL::CAtlBaseModule::~CAtlBaseModule(void)

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CAtlBaseModule * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148da76\n0x148da87"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148da76 | 0x148da87 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtlBaseModule * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011078, 4) |
| call_arg | callee: (ram, 0x148da3f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAtlBaseModule["~CAtlBaseModule"]
    None_callee[""]
    _CAtlBaseModule --->|"indirect"| None_callee
    RemoveAll_callee["RemoveAll"]
    _CAtlBaseModule -->|"call"| RemoveAll_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011078, 4)` | `—` | `(ram, 0x10011078, 4)` | `0x148da7d` | Yes | No |  |
| `RemoveAll` | `ATL::CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>` | `0x148da3f` | `0x148da87` | No | No |  |

## Class Context: `CAtlBaseModule`

```mermaid
classDiagram
    class CAtlBaseModule {
        ~CAtlBaseModule()
    }
    note "No inheritance relations found"
```

