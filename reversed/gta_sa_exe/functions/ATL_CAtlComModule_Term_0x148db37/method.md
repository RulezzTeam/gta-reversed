# Function: `Term`

> **Qualified Name:** `ATL::CAtlComModule::Term`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148db37` |
| **Signature** | `void Term(CAtlComModule * this)` |
| **Return Type** | `void` |
| **Namespace** | `ATL::CAtlComModule` |
| **Class** | `CAtlComModule` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: void __thiscall ATL::CAtlComModule::Term(void)

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CAtlComModule * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x148db37\n0x148db3d"]
    BB1["Block 1\n0x148db3f\n0x148db46"]
    BB2["Block 2\n0x148db49\n0x148db4d"]
    BB3["Block 3\n0x148db4f\n0x148db54"]
    BB4["Block 4\n0x148db56\n0x148db59"]
    BB5["Block 5\n0x148db5c\n0x148db5c"]
    BB6["Block 6\n0x148db60\n0x148db66"]
    BB7["Block 7\n0x148db69\n0x148db76"]
    BB8["Block 8\n0x148db77\n0x148db78"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148db37 | 0x148db3d | 0 | 2 |
| 1 | 0x148db3f | 0x148db46 | 1 | 2 |
| 2 | 0x148db49 | 0x148db4d | 2 | 2 |
| 3 | 0x148db4f | 0x148db54 | 1 | 2 |
| 4 | 0x148db56 | 0x148db59 | 1 | 1 |
| 5 | 0x148db5c | 0x148db5c | 2 | 1 |
| 6 | 0x148db60 | 0x148db66 | 2 | 2 |
| 7 | 0x148db69 | 0x148db76 | 2 | 1 |
| 8 | 0x148db77 | 0x148db78 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 3 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtlComModule * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x10011078, 4) |
| global_write | addr: (unique, 0x1000004e, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Term["Term"]
    None_callee[""]
    Term --->|"indirect"| None_callee
    None_callee[""]
    Term --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148db59` | Yes | No |  |
| `(ram, 0x10011078, 4)` | `—` | `(ram, 0x10011078, 4)` | `0x148db6d` | Yes | No |  |

## Class Context: `CAtlComModule`

```mermaid
classDiagram
    class CAtlComModule {
        Term()
        CAtlComModule()
    }
    note "No inheritance relations found"
```

