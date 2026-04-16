# Function: `CWidgetButtonSchool`

> **Qualified Name:** `CWidgetButtonSchool::CWidgetButtonSchool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b2b0` |
| **Signature** | `void CWidgetButtonSchool(CWidgetButtonSchool * this, char * pszSprite, WidgetPosition * WidgetPos, char * pszString, int nFlags, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSchool` |
| **Class** | `CWidgetButtonSchool` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b2b0` .. `0x31b2bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b2b0
 * Qualified namespace: CWidgetButtonSchool
 * Class / struct (namespace): CWidgetButtonSchool
 * Signature: void CWidgetButtonSchool(CWidgetButtonSchool * this, char * pszSprite, WidgetPosition * WidgetPos, char * pszString, int nFlags, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonSchool @ 0x474fa8 | CWidgetButtonSchool
 * TYPE: CWidgetButtonSchool * | CWidgetButtonSchool
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: HIDMapping | HIDMapping
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonSchool": ignoring overlapping field "m_szText" */

void __thiscall
CWidgetButtonSchool::CWidgetButtonSchool
          (CWidgetButtonSchool *this,char *pszSprite,WidgetPosition *WidgetPos,char *pszString,
          int nFlags,HIDMapping Mapping)

{
  CWidgetButtonSchool(this,pszSprite,WidgetPos,pszString,nFlags,Mapping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b2bc` | **CALL** | `` | `(ram, 0x474fa8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nFlags | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pszString | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSchool * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| nFlags | int | 1 |
| pszString | char * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b2b0 | — |
| stmt_0 | StmtNode | call | 0x31b2bc | 0 |
| expr_1 | ExprNode | None (ram, 0x474fa8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b2bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b2bc | (ram, 0x474fa8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x474fa8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b2bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2b0\n0x31b2bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b2b0 | 0x31b2bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2b0\n0x31b2bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b2b0 | 0x31b2bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSchool * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | nFlags | int |
| parameter | pszString | char * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x474fa8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonSchool["CWidgetButtonSchool"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonSchool
    CWidgetButtonSchool_callee["CWidgetButtonSchool"]
    CWidgetButtonSchool -->|"call"| CWidgetButtonSchool_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonSchool` | `CWidgetButtonSchool` | `0x474fa8` | `0x31b2bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46dde8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46de14` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46de48` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46de78` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWidgetButtonSchool::CWidgetButtonSchool | CWidgetButtonSchool | DATA | Yes | Yes |

## Class Context: `CWidgetButtonSchool`

```mermaid
classDiagram
    class CWidgetButtonSchool {
        CWidgetButton super_CWidgetButton
        char[256] m_szText
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonSchool()
        CWidgetButtonSchool()
        virtual Draw()
        virtual ~CWidgetButtonSchool()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9278d0`
