# Function: `CreateIndirect`

> **Qualified Name:** `CDialog::CreateIndirect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14abb8c` |
| **Signature** | `int CreateIndirect(CDialog * this, DLGTEMPLATE * param_1, CWnd * param_2, void * param_3)` |
| **Return Type** | `int` |
| **Namespace** | `CDialog` |
| **Class** | `CDialog` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x14abb8c\n0x14abbac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14abb8c | 0x14abbac | 0 | 0 |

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
| parameter | this | CDialog * |
| parameter | param_1 | DLGTEMPLATE * |
| parameter | param_2 | CWnd * |
| parameter | param_3 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aba5c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    CreateIndirect["CreateIndirect"]
    FUN_014aa29c_caller["FUN_014aa29c"]
    FUN_014aa29c_caller --> CreateIndirect
    FUN_014aba5c_callee["FUN_014aba5c"]
    CreateIndirect -->|"call"| FUN_014aba5c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa29c` | `—` | `0x14aa29c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aba5c` | `—` | `0x14aba5c` | `0x14abba4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa396` | FUN_014aa29c | — | UNCONDITIONAL_CALL | Yes | Yes |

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

