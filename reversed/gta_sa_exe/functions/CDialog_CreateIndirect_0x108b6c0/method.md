# Function: `CreateIndirect`

> **Qualified Name:** `CDialog::CreateIndirect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108b6c0` |
| **Signature** | `int CreateIndirect(CDialog * this, DLGTEMPLATE * param_1, CWnd * param_2, void * param_3)` |
| **Return Type** | `int` |
| **Namespace** | `CDialog` |
| **Class** | `CDialog` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: virtual int __thiscall CDialog::CreateIndirect(struct DLGTEMPLATE const *,class CWnd *,void *)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CDialog * | reg:ECX |
| 1 | param_1 | DLGTEMPLATE * | stack[4] |
| 2 | param_2 | CWnd * | stack[8] |
| 3 | param_3 | void * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x108b6c0\n0x108b6e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108b6c0 | 0x108b6e0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | DLGTEMPLATE * |
| parameter | param_2 | CWnd * |
| parameter | this | CDialog * |
| parameter | param_3 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108b590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    CreateIndirect["CreateIndirect"]
    FUN_00e3c7a0_caller["FUN_00e3c7a0"]
    FUN_00e3c7a0_caller --> CreateIndirect
    FUN_0108a570_caller["FUN_0108a570"]
    FUN_0108a570_caller --> CreateIndirect
    FUN_0108b590_callee["FUN_0108b590"]
    CreateIndirect -->|"call"| FUN_0108b590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3c7a0` | `—` | `0xe3c7a0` |
| `FUN_0108a570` | `—` | `0x108a570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108b590` | `—` | `0x108b590` | `0x108b6d8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108a66a` | FUN_0108a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c7fa` | FUN_00e3c7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CDialog`

```mermaid
classDiagram
    class CDialog {
        CreateIndirect()
        CreateIndirect()
        CreateIndirect()
        CreateIndirect()
    }
    note "No inheritance relations found"
```

