# Function: `SetWidgetTexture`

> **Qualified Name:** `CTouchInterface::SetWidgetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471614` |
| **Signature** | `void SetWidgetTexture(WidgetIDs WidgetID, char * pszTexture)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x471614` .. `0x47163b` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1921
DWARF DIE: 3005db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471614
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetTexture(WidgetIDs WidgetID, char * pszTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: CWidget * | CWidget
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: char * | char
 */

/* TouchInterface.cpp:1921
   DWARF DIE: 3005db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTouchInterface::SetWidgetTexture(WidgetIDs WidgetID,char *pszTexture)

{
  CWidget *this;
  
  this = m_pWidgets[WidgetID];
  if (this != (CWidget *)0x0) {
    CWidget::SetTexture(this,&this->m_Sprite,pszTexture,true);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47161c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x47161c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x47161c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47161c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x471624` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x471624` | **CBRANCH** | `` | `(ram, 0x471638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x471628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x471634` | **CALL** | `` | `(ram, 0x31c210, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 8 | `0x471634` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x471638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 44 | 37 |
| WidgetID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| pszTexture | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |
| pszTexture | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471614 | — |
| block_1 | BlockNode | B1 | 0x471638 | — |
| block_2 | BlockNode | B2 | 0x471628 | — |
| stmt_0 | StmtNode | assignment | 0x47161c | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x47161c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47161c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47161c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x471624 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x471624 | 5 |
| expr_11 | ExprNode | None (ram, 0x471638, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x471628 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | call | 0x471634 | 7 |
| expr_15 | ExprNode | None (ram, 0x31c210, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_16 | StmtNode | return | 0x471634 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x471638 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47161c | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x47161c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x47161c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x47161c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x471624 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x471624 | if ((unique, 0x31600, 1)) goto (ram, 0x471638, 1) |  | (ram, 0x471638, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x471628 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x471634 | (ram, 0x31c210, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 8 | 0x471634 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x471638 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x471614\n0x471624"]
    BB1["Block 1\n0x471638\n0x471638"]
    BB2["Block 2\n0x471628\n0x471634"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471614 | 0x471624 | 0 | 2 |
| 1 | 0x471638 | 0x471638 | 1 | 0 |
| 2 | 0x471628 | 0x471634 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x471614\n0x471627"]
    BB1["Block 1\n0x471628\n0x471637"]
    BB2["Block 2\n0x471638\n0x47163b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471614 | 0x471627 | 5 |
| 1 | 0x471628 | 0x471637 | 4 |
| 2 | 0x471638 | 0x47163b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |
| parameter | pszTexture | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetTexture["SetWidgetTexture"]
    SetWidgetTexture_caller["SetWidgetTexture"]
    SetWidgetTexture_caller --> SetWidgetTexture
    SetTexture_callee["SetTexture"]
    SetWidgetTexture -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWidgetTexture` | `CTouchInterface` | `0x31a8c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTexture` | `CWidget` | `0x31c210` | `0x471634` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e510` | — | — | DATA | No | Yes |
| `0x31a8cc` | CTouchInterface::SetWidgetTexture | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f278` | — | — | INDIRECTION | No | Yes |
| `0x8a9f88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTouchInterface::SetWidgetTexture | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

