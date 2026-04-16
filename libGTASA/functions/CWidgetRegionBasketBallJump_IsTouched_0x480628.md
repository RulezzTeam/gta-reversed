# Function: `IsTouched`

> **Qualified Name:** `CWidgetRegionBasketBallJump::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480628` |
| **Signature** | `bool IsTouched(CWidgetRegionBasketBallJump * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionBasketBallJump` |
| **Class** | `CWidgetRegionBasketBallJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x480628` .. `0x48062f` |

## Function Metadata

**Comment:**

WidgetRegionBasketBallJump.cpp:28
DWARF DIE: 3bfbb7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsTouched(CWidgetRegionBasketBallJump * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480628
 * Qualified namespace: CWidgetRegionBasketBallJump
 * Class / struct (namespace): CWidgetRegionBasketBallJump
 * Signature: bool IsTouched(CWidgetRegionBasketBallJump * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWidgetRegionBasketBallJump * | CWidgetRegionBasketBallJump
 */

/* WARNING: Struct "CWidgetRegionBasketBallJump": ignoring overlapping field "m_bTouched" */
/* WidgetRegionBasketBallJump.cpp:28
   DWARF DIE: 3bfbb7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsTouched(CWidgetRegionBasketBallJump * this, CVector2D * pVecOut)
    */

bool __thiscall
CWidgetRegionBasketBallJump::IsTouched(CWidgetRegionBasketBallJump *this,CVector2D *pVecOut)

{
  return (bool)(this->super_CWidgetRegion).super_CWidget.field_0xa4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x480628` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x480628` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x480628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000010, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48062c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x48062c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000028, 1)` | Direct copy/assignment of a value |
| 6 | `0x48062c` | **CAST** | `(unique, 0x10000028, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetRegionBasketBallJump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480628 | — |
| stmt_0 | StmtNode | load | 0x480628 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x480628 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x480628 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x480628 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000010, 8), (const, 0xa4, 8) | — | — |
| stmt_8 | StmtNode | return | 0x48062c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x48062c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (unique, 0x10000028, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x48062c | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480628 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x480628 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x480628 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x480628 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000010, 8), (const, 0xa4, 8) | inferred |
| 4 | 0x48062c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x48062c | (register, 0x4000, 1) = copy((unique, 0x10000028, 1)) | (register, 0x4000, 1) | (unique, 0x10000028, 1) | inferred |
| 6 | 0x48062c | (unique, 0x10000028, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000028, 1) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480628\n0x48062c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480628 | 0x48062c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480628\n0x48062f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480628 | 0x48062f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetRegionBasketBallJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fcd8` | — | — | INDIRECTION | No | Yes |
| `0x8aca28` | — | — | DATA | No | Yes |
| `0x929b20` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionBasketBallJump`

```mermaid
classDiagram
    class CWidgetRegionBasketBallJump {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionBasketBallJump()
        CWidgetRegionBasketBallJump()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929a70`
