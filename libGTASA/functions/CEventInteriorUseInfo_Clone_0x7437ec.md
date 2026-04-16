# Function: `Clone`

> **Qualified Name:** `CEventInteriorUseInfo::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7437ec` |
| **Signature** | `CEvent * Clone(CEventInteriorUseInfo * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventInteriorUseInfo` |
| **Class** | `CEventInteriorUseInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7437ec` .. `0x743853` |

## Function Metadata

**Comment:**

Events.h:2271
DWARF DIE: fe5957
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventInteriorUseInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7437ec
 * Qualified namespace: CEventInteriorUseInfo
 * Class / struct (namespace): CEventInteriorUseInfo
 * Signature: CEvent * Clone(CEventInteriorUseInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * TYPE: CEventInteriorUseInfo * | CEventInteriorUseInfo
 * TYPE: CEvent * | CEvent
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2271
   DWARF DIE: fe5957
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventInteriorUseInfo * this) */

CEvent * __thiscall CEventInteriorUseInfo::Clone(CEventInteriorUseInfo *this)

{
  InteriorInfo_t *pIVar1;
  Interior_c *pIVar2;
  int32 iVar3;
  bool8 bVar4;
  CEvent *this_00;
  
  this_00 = CEvent::operator_new(0x28);
  pIVar1 = this->m_pInteriorInfo;
  pIVar2 = this->m_pInterior;
  iVar3 = this->m_duration;
  bVar4 = this->m_doInstantly;
                    /* Begin: inline void CEventInteriorUseInfo(CEventInteriorUseInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8
                       doInstantly) */
  CEvent::CEvent(this_00);
  this_00[1]._vptr_CEvent = (_func_int **)pIVar1;
  *(Interior_c **)&this_00[1].m_iAccumulatedTime = pIVar2;
  *(int32 *)&this_00[2]._vptr_CEvent = iVar3;
  *(bool8 *)((long)&this_00[2]._vptr_CEvent + 4) = bVar4;
  this_00->_vptr_CEvent = (_func_int **)&PTR__CEvent_0093a0e0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x74380c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x74380c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x74380c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74380c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x743810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x743810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x743814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x743814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74381c` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x743828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000008a, 8)` | Store value to memory address |
| 11 | `0x743828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 12 | `0x743828` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x743828` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x743828` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x743828` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x743828` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 17 | `0x743828` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 18 | `0x74382c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x74382c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x74382c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74382c` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 22 | `0x743830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 23 | `0x743830` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x743830` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x743830` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x743830` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 27 | `0x743830` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 28 | `0x743838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000b2, 8)` | Store value to memory address |
| 29 | `0x743838` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a0e0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x743838` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x743838` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 32 | `0x74383c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x743850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 133 | 136 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 146 | 115 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 39 | 57 | 18 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 42 | 60 | 18 |
| pIVar1 | (unique, 0x48400, 8) | ? | — | 33 | 147 | 114 |
| pIVar2 | (unique, 0x48700, 8) | ? | — | 35 | 55 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventInteriorUseInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventInteriorUseInfo * | (register, 0x4000, 8) |
| this_00 | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7437ec | — |
| stmt_0 | StmtNode | call | 0x743808 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74380c | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74380c | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74380c | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74380c | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x743810 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x743810 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x743814 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x743814 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | call | 0x74381c | 9 |
| expr_19 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x743828 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_22 | StmtNode | store | 0x743828 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x48700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x743828 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x743828 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x743828 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x743828 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x743828 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x48400, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x743828 | 17 |
| expr_35 | ExprNode | (unique, 0x10000092, 8) (unique, 0x74100, 8) | — | — |
| stmt_36 | StmtNode | store | 0x74382c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x74382c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74382c | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74382c | 21 |
| expr_43 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000062, 8) | — | — |
| stmt_44 | StmtNode | store | 0x743830 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x743830 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x743830 | 24 |
| expr_49 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x743830 | 25 |
| expr_51 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x743830 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000072, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x743830 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_56 | StmtNode | store | 0x743838 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x743838 | 29 |
| expr_59 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a0e0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x743838 | 30 |
| expr_61 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x743838 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74383c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x743850 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743808 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x28, 8) | inferred |
| 1 | 0x74380c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x74380c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x74380c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x74380c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x743810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x743810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x743814 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x743814 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 9 | 0x74381c | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x743828 | *((unique, 0x10000042, 8)) = (unique, 0x1000008a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000008a, 8) | exact |
| 11 | 0x743828 | *((unique, 0x10000092, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x48700, 8) | exact |
| 12 | 0x743828 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x743828 | (unique, 0x10000042, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x743828 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x743828 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x743828 | (unique, 0x1000008a, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000008a, 8) | (unique, 0x48400, 8) | inferred |
| 17 | 0x743828 | (unique, 0x10000092, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000092, 8) | (unique, 0x74100, 8) | inferred |
| 18 | 0x74382c | *((unique, 0x1000009a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x74382c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x74382c | (unique, 0x10000062, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74382c | (unique, 0x1000009a, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000062, 8) | inferred |
| 22 | 0x743830 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 23 | 0x743830 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 24 | 0x743830 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x743830 | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (const, 0x4, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | exact |
| 26 | 0x743830 | (unique, 0x100000a2, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000072, 8) | inferred |
| 27 | 0x743830 | (unique, 0xbc00, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8) | inferred |
| 28 | 0x743838 | *((unique, 0x10000082, 8)) = (unique, 0x100000b2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000b2, 8) | exact |
| 29 | 0x743838 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a0e0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a0e0, 8) | inferred |
| 30 | 0x743838 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x743838 | (unique, 0x100000b2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000012, 8) | inferred |
| 32 | 0x74383c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x743850 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7437ec\n0x743850"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7437ec | 0x743850 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7437ec\n0x743853"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7437ec | 0x743853 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventInteriorUseInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    Clone -->|"call"| CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x743808` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x74381c` | No | Yes | CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883318` | — | — | INDIRECTION | No | Yes |
| `0x8fcb28` | — | — | DATA | No | Yes |
| `0x93a108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventInteriorUseInfo::Clone | CEventInteriorUseInfo | WRITE | Yes | Yes |

## Class Context: `CEventInteriorUseInfo`

```mermaid
classDiagram
    class CEventInteriorUseInfo {
        CEvent super_CEvent
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        virtual IsValid()
        virtual GetEventPriority()
        virtual ~CEventInteriorUseInfo()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a0d0`
