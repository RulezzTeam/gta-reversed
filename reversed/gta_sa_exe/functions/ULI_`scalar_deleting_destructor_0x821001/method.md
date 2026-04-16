# Function: ``scalar_deleting_destructor'`

> **Qualified Name:** `ULI::`scalar_deleting_destructor'`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821001` |
| **Signature** | `void * `scalar_deleting_destructor'(ULI * this, uint param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `ULI` |
| **Class** | `ULI` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: void * __thiscall ULI::`scalar deleting destructor'(unsigned int)

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | ULI * | reg:ECX |
| 1 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x821001\n0x82100e"]
    BB1["Block 1\n0x821010\n0x821011"]
    BB2["Block 2\n0x821017\n0x82101a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821001 | 0x82100e | 0 | 2 |
| 1 | 0x821010 | 0x821011 | 1 | 1 |
| 2 | 0x821017 | 0x82101a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | this | ULI * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x820ce6, 8) |
| call_arg | callee: (ram, 0x85807c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _scalar_deleting_destructor_["`scalar_deleting_destructor'"]
    Unlink_callee["Unlink"]
    _scalar_deleting_destructor_ -->|"call"| Unlink_callee
    None_callee[""]
    _scalar_deleting_destructor_ -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Unlink` | `ULI` | `0x820ce6` | `0x821004` | No | No |  |
| `0x85807c` | `—` | `0x85807c` | `0x821011` | No | No |  |

## Class Context: `ULI`

```mermaid
classDiagram
    class ULI {
        Unlink()
        `scalar_deleting_destructor'()
    }
    note "No inheritance relations found"
```

