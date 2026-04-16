# Function: `GetWeaponFirstPersonOn`

> **Qualified Name:** `CCam::GetWeaponFirstPersonOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b0664` |
| **Signature** | `bool GetWeaponFirstPersonOn(CCam * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5b0664` .. `0x5b06a3` |

## Function Metadata

**Comment:**

Camera.cpp:1261
DWARF DIE: 97bfb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetWeaponFirstPersonOn(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b0664
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool GetWeaponFirstPersonOn(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:1261
   DWARF DIE: 97bfb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetWeaponFirstPersonOn(CCam * this) */

bool __thiscall CCam::GetWeaponFirstPersonOn(CCam *this)

{
  CEntity *pCVar1;
  
  pCVar1 = this->CamTargetEntity;
  if (pCVar1 == (CEntity *)0x0) {
    return false;
  }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)pCVar1->m_info & 7) == 3) {
                    /* Begin: inline bool GetFirstPersonWeaponMode(CWeapon * this) */
    return *(char *)((long)&pCVar1[0x13].m_pRwObject +
                    (long)*(char *)((long)&pCVar1[0x17].pReferences + 4) * 0x20 + 4) != '\0';
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b0664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5b0664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b0668` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5b0668` | **CBRANCH** | `` | `(ram, 0x5b0694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5b066c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5b066c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b0670` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000059, 1), (const, 0x7, 1)` | Bitwise AND |
| 7 | `0x5b0670` | **CAST** | `(unique, 0x10000059, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x5b0674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 9 | `0x5b0678` | **CBRANCH** | `` | `(ram, 0x5b069c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5b067c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5b067c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5b067c` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5b067c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b067c` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x5b067c` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 16 | `0x5b067c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 17 | `0x5b0680` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer multiplication |
| 18 | `0x5b0684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x5b0684` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x5b0684` | **PTRADD** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5b0684` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b0684` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (unique, 0x10000039, 8)` | Integer addition |
| 23 | `0x5b0684` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 24 | `0x5b0684` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 25 | `0x5b0688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x5b0690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x5b0690` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 28 | `0x5b0698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x5b0698` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x5b06a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x5b06a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 83 | 82 |
| this | (register, 0x4000, 8) | ? | — | 76 | 76 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b0664 | — |
| block_1 | BlockNode | B1 | 0x5b0694 | — |
| block_2 | BlockNode | B2 | 0x5b066c | — |
| block_3 | BlockNode | B3 | 0x5b069c | — |
| block_4 | BlockNode | B4 | 0x5b067c | — |
| stmt_0 | StmtNode | load | 0x5b0664 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b0664 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b0668 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5b0668 | 3 |
| expr_7 | ExprNode | None (ram, 0x5b0694, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5b066c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b066c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b0670 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000059, 1), (const, 0x7, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b0670 | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b0674 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5b0678 | 9 |
| expr_19 | ExprNode | None (ram, 0x5b069c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5b067c | 10 |
| expr_21 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b067c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b067c | 12 |
| expr_25 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x60... | — | — |
| stmt_26 | StmtNode | assignment | 0x5b067c | 13 |
| expr_27 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b067c | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b067c | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000021, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b067c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b0680 | 17 |
| expr_35 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5b0684 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b0684 | 19 |
| expr_39 | ExprNode | (unique, 0x10000039, 8) (unique, 0x8800, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b0684 | 20 |
| expr_41 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_42 | StmtNode | assignment | 0x5b0684 | 21 |
| expr_43 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b0684 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (unique, 0x10000039, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b0684 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000049, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b0684 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000072, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b0688 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | return | 0x5b0690 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b0690 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | return | 0x5b0698 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b0698 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | return | 0x5b06a0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b06a0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b0664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5b0664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 2 | 0x5b0668 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b0668 | if ((unique, 0x31600, 1)) goto (ram, 0x5b0694, 1) |  | (ram, 0x5b0694, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5b066c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5b066c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 6 | 0x5b0670 | (unique, 0x24300, 1) = int_and((unique, 0x10000059, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000059, 1), (const, 0x7, 1) | inferred |
| 7 | 0x5b0670 | (unique, 0x10000059, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000059, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5b0674 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 9 | 0x5b0678 | if ((register, 0x108, 1)) goto (ram, 0x5b069c, 1) |  | (ram, 0x5b069c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5b067c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5b067c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 12 | 0x5b067c | (unique, 0x10000019, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x60, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x60, 8) | inferred |
| 13 | 0x5b067c | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x38, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x38, 8) | inferred |
| 14 | 0x5b067c | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x4, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | exact |
| 15 | 0x5b067c | (unique, 0x1000005a, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000021, 8) | inferred |
| 16 | 0x5b067c | (unique, 0xbc00, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8) | inferred |
| 17 | 0x5b0680 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 18 | 0x5b0684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x5b0684 | (unique, 0x10000039, 8) = (unique, 0x8800, 8) + (const, 0x4, 8) | (unique, 0x10000039, 8) | (unique, 0x8800, 8), (const, 0x4, 8) | exact |
| 20 | 0x5b0684 | (unique, 0x10000041, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 21 | 0x5b0684 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x20, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x20, 8) | inferred |
| 22 | 0x5b0684 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (unique, 0x10000039, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (unique, 0x10000039, 8) | exact |
| 23 | 0x5b0684 | (unique, 0x1000006a, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000049, 8) | inferred |
| 24 | 0x5b0684 | (unique, 0xbc00, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000072, 8) | inferred |
| 25 | 0x5b0688 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x5b0690 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x5b0690 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 28 | 0x5b0698 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x5b0698 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x5b06a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x5b06a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0664\n0x5b0668"]
    BB1["Block 1\n0x5b0694\n0x5b0698"]
    BB2["Block 2\n0x5b066c\n0x5b0678"]
    BB3["Block 3\n0x5b069c\n0x5b06a0"]
    BB4["Block 4\n0x5b067c\n0x5b0690"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b0664 | 0x5b0668 | 0 | 2 |
| 1 | 0x5b0694 | 0x5b0698 | 1 | 0 |
| 2 | 0x5b066c | 0x5b0678 | 1 | 2 |
| 3 | 0x5b069c | 0x5b06a0 | 1 | 0 |
| 4 | 0x5b067c | 0x5b0690 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0664\n0x5b066b"]
    BB1["Block 1\n0x5b066c\n0x5b067b"]
    BB2["Block 2\n0x5b067c\n0x5b0693"]
    BB3["Block 3\n0x5b0694\n0x5b069b"]
    BB4["Block 4\n0x5b069c\n0x5b06a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b0664 | 0x5b066b | 2 |
| 1 | 0x5b066c | 0x5b067b | 4 |
| 2 | 0x5b067c | 0x5b0693 | 6 |
| 3 | 0x5b0694 | 0x5b069b | 2 |
| 4 | 0x5b069c | 0x5b06a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponFirstPersonOn["GetWeaponFirstPersonOn"]
    GetWeaponFirstPersonOn_caller["GetWeaponFirstPersonOn"]
    GetWeaponFirstPersonOn_caller --> GetWeaponFirstPersonOn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWeaponFirstPersonOn` | `CCam` | `0x325280` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439f0` | — | — | DATA | No | Yes |
| `0x32528c` | CCam::GetWeaponFirstPersonOn | CCam | COMPUTED_CALL | Yes | Yes |
| `0x877a30` | — | — | INDIRECTION | No | Yes |
| `0x8cc910` | — | — | DATA | No | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

