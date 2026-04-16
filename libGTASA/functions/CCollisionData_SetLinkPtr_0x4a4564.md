# Function: `SetLinkPtr`

> **Qualified Name:** `CCollisionData::SetLinkPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4564` |
| **Signature** | `void SetLinkPtr(CCollisionData * this, CLink<CCollisionData_*> * pLink)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x4a4564` .. `0x4a4583` |

## Function Metadata

**Comment:**

ColModel.cpp:375
DWARF DIE: 4af544
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetLinkPtr(CCollisionData * this, CLink<CCollisionData_*> * pLink)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4564
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void SetLinkPtr(CCollisionData * this, CLink<CCollisionData_*> * pLink)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CLink<CCollisionData_*> * | CLink<CCollisionData_*>
 */

/* ColModel.cpp:375
   DWARF DIE: 4af544
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetLinkPtr(CCollisionData * this, CLink<CCollisionData_*> * pLink)
    */

void __thiscall CCollisionData::SetLinkPtr(CCollisionData *this,CLink<CCollisionData_*> *pLink)

{
                    /* Unresolved local var: u_native ptr@[???] */
  *(CLink<CCollisionData_*> **)
   ((ulong)((long)&this->m_pTrianglePlaneArray[this->m_nNoOfTriangles].m_compressedNormal.
                   super_RwV3d.y + 3U) & 0xfffffffffffffff8) = pLink;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a4564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a4568` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x4a4568` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4a4568` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a4574` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4a4574` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4574` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a4574` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a4574` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x3, 8)` | Integer addition |
| 10 | `0x4a4574` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 11 | `0x4a4574` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 12 | `0x4a4578` | **INT_AND** | `(unique, 0x10000060, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 13 | `0x4a4578` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 14 | `0x4a457c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 15 | `0x4a4580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 21 | 1 |
| pLink | (register, 0x4008, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |
| pLink | CLink<CCollisionData_*> * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4564 | — |
| stmt_0 | StmtNode | load | 0x4a4564 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4564 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4a4568 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a4568 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a4568 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4574 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4574 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4574 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4574 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4574 | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4574 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a4574 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000058, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4578 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4578 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000060, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4a457c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | return | 0x4a4580 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a4564 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x4a4568 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x4a4568 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x4a4568 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4a4574 | (unique, 0x10000018, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000018, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 6 | 0x4a4574 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a4574 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a4574 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4a4574 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x3, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x3, 8) | exact |
| 10 | 0x4a4574 | (unique, 0x10000050, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000040, 8) | inferred |
| 11 | 0x4a4574 | (unique, 0x23700, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x23700, 8) | (unique, 0x10000058, 8) | inferred |
| 12 | 0x4a4578 | (unique, 0x10000060, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000060, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 13 | 0x4a4578 | (register, 0x4040, 8) = cast((unique, 0x10000060, 8)) | (register, 0x4040, 8) | (unique, 0x10000060, 8) | inferred |
| 14 | 0x4a457c | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 15 | 0x4a4580 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4564\n0x4a4580"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4564 | 0x4a4580 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4564\n0x4a4583"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4564 | 0x4a4583 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |
| parameter | pLink | CLink<CCollisionData_*> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLinkPtr["SetLinkPtr"]
    SetLinkPtr_caller["SetLinkPtr"]
    SetLinkPtr_caller --> SetLinkPtr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLinkPtr` | `CCollisionData` | `0x328960` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945560` | — | — | DATA | No | Yes |
| `0x32896c` | CCollisionData::SetLinkPtr | CCollisionData | COMPUTED_CALL | Yes | Yes |
| `0x870fb0` | — | — | INDIRECTION | No | Yes |
| `0x8b17b0` | — | — | DATA | No | Yes |

## Class Context: `CCollisionData`

```mermaid
classDiagram
    class CCollisionData {
        int16 m_nNoOfSpheres
        int16 m_nNoOfBoxes
        int16 m_nNoOfTriangles
        anon_union_1_2_84da6c6a_for_CCollisionData_3 field_3
        uint8:1 m_useDisksNotLines
        CalculateTrianglePlanes()
        GetLinkPtr()
        CCollisionData()
        GetTrianglePoint()
        SetLinkPtr()
    }
    note "No inheritance relations found"
```

