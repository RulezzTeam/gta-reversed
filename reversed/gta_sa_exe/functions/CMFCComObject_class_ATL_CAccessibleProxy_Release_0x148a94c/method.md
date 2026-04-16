# Function: `Release`

> **Qualified Name:** `CMFCComObject<class_ATL::CAccessibleProxy>::Release`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a94c` |
| **Signature** | `ulong Release(void)` |
| **Return Type** | `ulong` |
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
 public: virtual unsigned long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::Release(void)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x148a94c\n0x148a964"]
    BB1["Block 1\n0x148a966\n0x148a976"]
    BB2["Block 2\n0x148a978\n0x148a988"]
    BB3["Block 3\n0x148a991\n0x148a997"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a94c | 0x148a964 | 0 | 2 |
| 1 | 0x148a966 | 0x148a976 | 1 | 2 |
| 2 | 0x148a978 | 0x148a988 | 1 | 1 |
| 3 | 0x148a991 | 0x148a997 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000004` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a32c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    Release["Release"]
    FUN_0148a32c_callee["FUN_0148a32c"]
    Release -->|"call"| FUN_0148a32c_callee
    None_callee[""]
    Release --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a32c` | `—` | `0x148a32c` | `0x148a958` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148a982` | Yes | No |  |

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

