# Function: `IsReleased`

> **Qualified Name:** `CWidgetList::IsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47aac4` |
| **Signature** | `bool IsReleased(CWidgetList * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x47aac4` .. `0x47aae3` |

## Function Metadata

**Comment:**

WidgetList.cpp:363
DWARF DIE: 380ea1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsReleased(CWidgetList * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47aac4
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: bool IsReleased(CWidgetList * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x321360 | CWidget
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: bool | bool
 */

/* WidgetList.cpp:363
   DWARF DIE: 380ea1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsReleased(CWidgetList * this, CVector2D * pVecOut) */

bool __thiscall CWidgetList::IsReleased(CWidgetList *this,CVector2D *pVecOut)

{
  bool bVar1;
  
  if (this->m_nSelectedItem != -1) {
    bVar1 = CWidget::IsReleased(&this->super_CWidget,pVecOut);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47aacc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x47aacc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47aad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3 | `0x47aad4` | **CBRANCH** | `` | `(ram, 0x47aadc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x47aad8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321360, 8), (unique, 0x10000012, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x47aad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x47aad8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 7 | `0x47aad8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x47aae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x47aae0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 54 | 55 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 39 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47aac4 | — |
| block_1 | BlockNode | B1 | 0x47aadc | — |
| block_2 | BlockNode | B2 | 0x47aad8 | — |
| stmt_0 | StmtNode | load | 0x47aacc | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47aacc | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47aad0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x47aad4 | 3 |
| expr_7 | ExprNode | None (ram, 0x47aadc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x47aad8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x321360, 8), (unique, 0x10000012, 8), (register,... | — | — |
| stmt_10 | StmtNode | return | 0x47aad8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x47aad8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x47aad8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | return | 0x47aae0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x47aae0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47aacc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x47aacc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 2 | 0x47aad0 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 3 | 0x47aad4 | if ((register, 0x108, 1)) goto (ram, 0x47aadc, 1) |  | (ram, 0x47aadc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x47aad8 | (register, 0x4000, 1) = (ram, 0x321360, 8)((unique, 0x10000012, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x321360, 8), (unique, 0x10000012, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x47aad8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x47aad8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x47aad8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x47aae0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x47aae0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x47aac4\n0x47aad4"]
    BB1["Block 1\n0x47aadc\n0x47aae0"]
    BB2["Block 2\n0x47aad8\n0x47aad8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47aac4 | 0x47aad4 | 0 | 2 |
| 1 | 0x47aadc | 0x47aae0 | 1 | 0 |
| 2 | 0x47aad8 | 0x47aad8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x47aac4\n0x47aad7"]
    BB1["Block 1\n0x47aad8\n0x47aadb"]
    BB2["Block 2\n0x47aadc\n0x47aae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47aac4 | 0x47aad7 | 5 |
| 1 | 0x47aad8 | 0x47aadb | 1 |
| 2 | 0x47aadc | 0x47aae3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321360, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsReleased["IsReleased"]
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CWidget` | `0x321360` | `0x47aad8` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f9e0` | — | — | INDIRECTION | No | Yes |
| `0x8abd08` | — | — | DATA | No | Yes |
| `0x928cf0` | — | — | DATA | No | Yes |
| `0x928e20` | — | — | DATA | No | Yes |
| `0x928f50` | — | — | DATA | No | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
