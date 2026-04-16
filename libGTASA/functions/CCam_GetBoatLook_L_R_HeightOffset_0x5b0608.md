# Function: `GetBoatLook_L_R_HeightOffset`

> **Qualified Name:** `CCam::GetBoatLook_L_R_HeightOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b0608` |
| **Signature** | `bool GetBoatLook_L_R_HeightOffset(CCam * this, float * HeightOffset)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5b0608` .. `0x5b0663` |

## Function Metadata

**Comment:**

Camera.cpp:1215
DWARF DIE: 97bf4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetBoatLook_L_R_HeightOffset(CCam * this, float * HeightOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b0608
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool GetBoatLook_L_R_HeightOffset(CCam * this, float * HeightOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoatPointer @ 0x32bf20 | cHandlingDataMgr
 * TYPE: float * | float
 * TYPE: CCam * | CCam
 * TYPE: bool | bool
 * TYPE: tBoatHandlingData * | tBoatHandlingData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:1215
   DWARF DIE: 97bf4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetBoatLook_L_R_HeightOffset(CCam * this, float * HeightOffset) */

bool __thiscall CCam::GetBoatLook_L_R_HeightOffset(CCam *this,float *HeightOffset)

{
  bool bVar1;
  tBoatHandlingData *ptVar2;
  
                    /* Unresolved local var: int nModelIndex@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: tBoatHandlingData * pBoatHandlingData@[???]
                       Unresolved local var: int32 nHandlingIndex@[???] */
  if (this->CamTargetEntity == (CEntity *)0x0) {
    bVar1 = false;
  }
  else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    ptVar2 = cHandlingDataMgr::GetBoatPointer
                       (&mod_HandlingManager,
                        *(uint8 *)((long)&CModelInfo::ms_modelInfoPtrs
                                          [this->CamTargetEntity->m_nModelIndex][1].m_pColModel + 2)
                       );
    bVar1 = false;
    if (ptVar2 != (tBoatHandlingData *)0x0) {
      bVar1 = true;
      *HeightOffset = ptVar2->Look_L_R_CamHeight;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b0614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5b0614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b061c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5b061c` | **CBRANCH** | `` | `(ram, 0x5b0654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5b0624` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5b0624` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5b0624` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b0630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5b0630` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b0630` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5b0634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5b0634` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5b0634` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b0634` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x2, 8)` | Integer addition |
| 14 | `0x5b0634` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 15 | `0x5b0634` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 16 | `0x5b063c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf20, 8), (unique, 0x1000001a, 8), (unique, 0x4a100, 1)` | Direct function call |
| 17 | `0x5b063c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b0640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5b0640` | **CBRANCH** | `` | `(ram, 0x5b0658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5b0640` | **COPY** | `(unique, 0x1000000a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x5b0644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5b0644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b0648` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x5b064c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x5b0650` | **BRANCH** | `` | `(ram, 0x5b0658, 1)` | Unconditional jump to target address |
| 26 | `0x5b0654` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x5b0658` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000000a, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5b0660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x5b0660` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HeightOffset | (register, 0x4008, 8) | ? | — | 47 | 47 | 0 |
| this | (register, 0x4000, 8) | ? | — | 114 | 114 | 0 |
| bVar1 | (unique, 0x1000000a, 1) | ? | — | 108 | 111 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 87 | 111 | 24 |
| bVar1 | (register, 0x4000, 1) | ? | — | 109 | 111 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 110 | 111 | 1 |
| ptVar2 | (register, 0x4000, 8) | ? | — | 39 | 117 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| HeightOffset | float * | 1 |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5b0658 | COPY@0x5b0660 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b0608 | — |
| block_1 | BlockNode | B1 | 0x5b0654 | — |
| block_2 | BlockNode | B2 | 0x5b0620 | — |
| block_3 | BlockNode | B3 | 0x5b0644 | — |
| block_4 | BlockNode | B4 | 0x5b0658 | — |
| stmt_0 | StmtNode | load | 0x5b0614 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b0614 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b061c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5b061c | 3 |
| expr_7 | ExprNode | None (ram, 0x5b0654, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5b0624 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b0624 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b0624 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5b0630 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b0630 | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b0630 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x5b0634 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b0634 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b0634 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b0634 | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b0634 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b0634 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5b063c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf20, 8), (unique, 0x1000001a, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x5b063c | 17 |
| expr_35 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b0640 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5b0640 | 19 |
| expr_39 | ExprNode | None (ram, 0x5b0658, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b0640 | 20 |
| expr_41 | ExprNode | (unique, 0x1000000a, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5b0644 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b0644 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b0648 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | store | 0x5b064c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5b0650 | 25 |
| expr_51 | ExprNode | None (ram, 0x5b0658, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b0654 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b0658 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000a, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_56 | StmtNode | return | 0x5b0660 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b0660 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b0614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5b0614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 2 | 0x5b061c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b061c | if ((unique, 0x31600, 1)) goto (ram, 0x5b0654, 1) |  | (ram, 0x5b0654, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5b0624 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5b0624 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x5b0624 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 7 | 0x5b0630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5b0630 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x5b0630 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5b0634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5b0634 | (unique, 0x10000042, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 12 | 0x5b0634 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x30, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x30, 8) | inferred |
| 13 | 0x5b0634 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x2, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x2, 8) | exact |
| 14 | 0x5b0634 | (unique, 0x1000005a, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000004a, 8) | inferred |
| 15 | 0x5b0634 | (unique, 0xbc00, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8) | inferred |
| 16 | 0x5b063c | (register, 0x4000, 8) = (ram, 0x32bf20, 8)((unique, 0x1000001a, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x32bf20, 8), (unique, 0x1000001a, 8), (unique, 0x4a100, 1) | inferred |
| 17 | 0x5b063c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 18 | 0x5b0640 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5b0640 | if ((unique, 0x31600, 1)) goto (ram, 0x5b0658, 1) |  | (ram, 0x5b0658, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x5b0640 | (unique, 0x1000000a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000000a, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x5b0644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5b0644 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x5b0648 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x5b064c | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x5b0650 | branch((ram, 0x5b0658, 1)) |  | (ram, 0x5b0658, 1) | inferred |
| 26 | 0x5b0654 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x5b0658 | (register, 0x4000, 1) = phi((unique, 0x1000000a, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x1000000a, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x5b0660 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x5b0660 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0608\n0x5b061c"]
    BB1["Block 1\n0x5b0654\n0x5b0654"]
    BB2["Block 2\n0x5b0620\n0x5b0640"]
    BB3["Block 3\n0x5b0644\n0x5b0650"]
    BB4["Block 4\n0x5b0658\n0x5b0660"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b0608 | 0x5b061c | 0 | 2 |
| 1 | 0x5b0654 | 0x5b0654 | 1 | 1 |
| 2 | 0x5b0620 | 0x5b0640 | 1 | 2 |
| 3 | 0x5b0644 | 0x5b0650 | 1 | 1 |
| 4 | 0x5b0658 | 0x5b0660 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0608\n0x5b061f"]
    BB1["Block 1\n0x5b0620\n0x5b0643"]
    BB2["Block 2\n0x5b0644\n0x5b0653"]
    BB3["Block 3\n0x5b0654\n0x5b0657"]
    BB4["Block 4\n0x5b0658\n0x5b0663"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b0608 | 0x5b061f | 6 |
| 1 | 0x5b0620 | 0x5b0643 | 9 |
| 2 | 0x5b0644 | 0x5b0653 | 4 |
| 3 | 0x5b0654 | 0x5b0657 | 1 |
| 4 | 0x5b0658 | 0x5b0663 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | HeightOffset | float * |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bf20, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoatLook_L_R_HeightOffset["GetBoatLook_L_R_HeightOffset"]
    GetBoatPointer_callee["GetBoatPointer"]
    GetBoatLook_L_R_HeightOffset -->|"call"| GetBoatPointer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoatPointer` | `cHandlingDataMgr` | `0x32bf20` | `0x5b063c` | No | Yes | GetBoatPointer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a28` | — | — | INDIRECTION | No | Yes |
| `0x8cc8f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCam::GetBoatLook_L_R_HeightOffset | CCam | WRITE | Yes | Yes |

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

