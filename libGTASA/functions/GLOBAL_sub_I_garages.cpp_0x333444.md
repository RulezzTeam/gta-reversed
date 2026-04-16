# Function: `_GLOBAL__sub_I_garages.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x333444` |
| **Signature** | `void _GLOBAL__sub_I_garages.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x333444` .. `0x33349b` |

## Function Metadata

**Comment:**

DWARF DIE: 58ac1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x333444
 * Signature: void _GLOBAL__sub_I_garages.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* DWARF DIE: 58ac1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_garages_cpp(void)

{
  long lVar1;
  long lVar2;
  
  lVar2 = -0x2fa8;
  do {
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CGarage(CGarage * this)
                       Begin: inline void CAEDoorAudioEntity(CAEDoorAudioEntity * this)
                       Begin: inline void CAEAudioEntity(CAEAudioEntity * this)
                       Begin: inline void CAESound(CAESound * this) */
    lVar1 = lVar2 + 0xf4;
    *(undefined8 *)((long)CGarages::aCarsInSafeHouse[0][0].CarMods + lVar2 + 8) = 0;
    *(undefined ***)((long)&pOldToGarageWeAreIn + lVar2 + 4) = &PTR_UpdateParameters_0092f5c0;
    *(undefined8 *)((long)CGarages::aCarsInSafeHouse[0][2].CarMods + lVar2 + -8) = 0;
    *(undefined4 *)((long)CGarages::aCarsInSafeHouse[0][2].CarMods + lVar2) = 0;
    lVar2 = lVar1;
  } while (lVar1 != 0);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x333454` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffd058, 8)` | Direct copy/assignment of a value |
| 1 | `0x333464` | **COPY** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x333468` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000109, 8), (unique, 0x10000111, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x33346c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xf4, 8)` | Integer addition |
| 4 | `0x333470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x333470` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x333470` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x333470` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x333470` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000081, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x333470` | **INT_ADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (unique, 0x100000b1, 8)` | Integer addition |
| 10 | `0x333470` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 11 | `0x333470` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 12 | `0x333474` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (unique, 0x10000069, 8)` | Integer addition |
| 13 | `0x333474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000011, 8)` | Store value to memory address |
| 14 | `0x333474` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x92f5c0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x333474` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xa855b0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x333474` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x333474` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 18 | `0x333474` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 19 | `0x333478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x333478` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x333478` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x333478` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 23 | `0x333478` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000091, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x333478` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x333478` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (unique, 0x100000c9, 8)` | Integer addition |
| 26 | `0x333478` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 27 | `0x333478` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 28 | `0x33347c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x33347c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x33347c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x33347c` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x33347c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33347c` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (register, 0x4040, 8)` | Integer addition |
| 34 | `0x33347c` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 35 | `0x33347c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 36 | `0x333480` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x333480` | **CBRANCH** | `` | `(ram, 0x333468, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x333480` | **COPY** | `(unique, 0x10000111, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x333498` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 40 | `0x333498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x333498` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x3333ec, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x333498` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 27 | 142 | 115 |
| lVar2 | (unique, 0x10000109, 8) | ? | — | 101 | 141 | 40 |
| lVar2 | (unique, 0x10000111, 8) | ? | — | 101 | 142 | 41 |
| lVar2 | (register, 0x4040, 8) | ? | — | 27 | 140 | 113 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x333468 | INT_ADD@0x33346c, INT_ADD@0x333470, INT_ADD@0x333474, INT_ADD@0x333478, INT_ADD@0x33347c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x333444 | — |
| block_1 | BlockNode | B1 | 0x333468 | — |
| block_2 | BlockNode | B2 | 0x333484 | — |
| stmt_0 | StmtNode | assignment | 0x333454 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffd058, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x333464 | 1 |
| expr_3 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x333468 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000109, 8), (unique, 0x10000111, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33346c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xf4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x333470 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x333470 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x333470 | 6 |
| expr_13 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x333470 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x333470 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000081, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x333470 | 9 |
| expr_19 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x333470 | 10 |
| expr_21 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x333470 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000121, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x333474 | 12 |
| expr_25 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (unique, 0x10000069, 8) | — | — |
| stmt_26 | StmtNode | store | 0x333474 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000011, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x333474 | 14 |
| expr_29 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x92f5c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x333474 | 15 |
| expr_31 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xa855b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x333474 | 16 |
| expr_33 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x333474 | 17 |
| expr_35 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000021, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x333474 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8) | — | — |
| stmt_38 | StmtNode | store | 0x333478 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x333478 | 20 |
| expr_41 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x333478 | 21 |
| expr_43 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x333478 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x333478 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000091, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_48 | StmtNode | assignment | 0x333478 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x333478 | 25 |
| expr_51 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x333478 | 26 |
| expr_53 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x333478 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000141, 8) | — | — |
| stmt_56 | StmtNode | store | 0x33347c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33347c | 29 |
| expr_59 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33347c | 30 |
| expr_61 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33347c | 31 |
| expr_63 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_64 | StmtNode | assignment | 0x33347c | 32 |
| expr_65 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33347c | 33 |
| expr_67 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33347c | 34 |
| expr_69 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33347c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x333480 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x333480 | 37 |
| expr_75 | ExprNode | None (ram, 0x333468, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x333480 | 38 |
| expr_77 | ExprNode | (unique, 0x10000111, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | call | 0x333498 | 39 |
| expr_79 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_80 | StmtNode | return | 0x333498 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x333498 | 41 |
| expr_83 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x3333ec, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x333498 | 42 |
| expr_85 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x333454 | (register, 0x4040, 8) = copy((const, 0xffffffffffffd058, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffd058, 8) | inferred |
| 1 | 0x333464 | (unique, 0x10000109, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000109, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x333468 | (register, 0x4040, 8) = phi((unique, 0x10000109, 8), (unique, 0x10000111, 8)) | (register, 0x4040, 8) | (unique, 0x10000109, 8), (unique, 0x10000111, 8) | inferred |
| 3 | 0x33346c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xf4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xf4, 8) | exact |
| 4 | 0x333470 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 5 | 0x333470 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 6 | 0x333470 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 7 | 0x333470 | (unique, 0x100000b1, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 8 | 0x333470 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x14, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000081, 8), (const, 0x14, 8) | inferred |
| 9 | 0x333470 | (unique, 0x10000121, 8) = (unique, 0x10000119, 8) + (unique, 0x100000b1, 8) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (unique, 0x100000b1, 8) | exact |
| 10 | 0x333470 | (unique, 0x10000119, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000b9, 8) | inferred |
| 11 | 0x333470 | (unique, 0xe300, 8) = cast((unique, 0x10000121, 8)) | (unique, 0xe300, 8) | (unique, 0x10000121, 8) | inferred |
| 12 | 0x333474 | (unique, 0x10000131, 8) = (unique, 0x10000129, 8) + (unique, 0x10000069, 8) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (unique, 0x10000069, 8) | exact |
| 13 | 0x333474 | *((unique, 0xe300, 8)) = (unique, 0x10000011, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000011, 8) | exact |
| 14 | 0x333474 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x92f5c0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x92f5c0, 8) | inferred |
| 15 | 0x333474 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b0, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xa855b0, 8) | inferred |
| 16 | 0x333474 | (unique, 0x10000069, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 17 | 0x333474 | (unique, 0x10000129, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000021, 8) | inferred |
| 18 | 0x333474 | (unique, 0xe300, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8) | inferred |
| 19 | 0x333478 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 20 | 0x333478 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 21 | 0x333478 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 22 | 0x333478 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 23 | 0x333478 | (unique, 0x100000d1, 8) = ptradd((unique, 0x10000091, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000091, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 24 | 0x333478 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x14, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x14, 8) | inferred |
| 25 | 0x333478 | (unique, 0x10000141, 8) = (unique, 0x10000139, 8) + (unique, 0x100000c9, 8) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (unique, 0x100000c9, 8) | exact |
| 26 | 0x333478 | (unique, 0x10000139, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000d9, 8) | inferred |
| 27 | 0x333478 | (unique, 0xe300, 8) = cast((unique, 0x10000141, 8)) | (unique, 0xe300, 8) | (unique, 0x10000141, 8) | inferred |
| 28 | 0x33347c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x33347c | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 30 | 0x33347c | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 31 | 0x33347c | (unique, 0x100000f1, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 32 | 0x33347c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x14, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x14, 8) | inferred |
| 33 | 0x33347c | (unique, 0x10000151, 8) = (unique, 0x10000149, 8) + (register, 0x4040, 8) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (register, 0x4040, 8) | exact |
| 34 | 0x33347c | (unique, 0x10000149, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000f9, 8) | inferred |
| 35 | 0x33347c | (unique, 0xc000, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8) | inferred |
| 36 | 0x333480 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 37 | 0x333480 | if ((unique, 0x31400, 1)) goto (ram, 0x333468, 1) |  | (ram, 0x333468, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x333480 | (unique, 0x10000111, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000111, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x333498 | (ram, 0x326810, 8)((unique, 0x10000009, 8), (const, 0x0, 8), (unique, 0x10000019, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (uniq... | inferred |
| 40 | 0x333498 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x333498 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x3333ec, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x3333ec, 8) | inferred |
| 42 | 0x333498 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x333444\n0x333464"]
    BB1["Block 1\n0x333468\n0x333480"]
    BB2["Block 2\n0x333484\n0x333498"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x333444 | 0x333464 | 0 | 1 |
| 1 | 0x333468 | 0x333480 | 2 | 2 |
| 2 | 0x333484 | 0x333498 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x333444\n0x333467"]
    BB1["Block 1\n0x333468\n0x333483"]
    BB2["Block 2\n0x333484\n0x33349b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x333444 | 0x333467 | 9 |
| 1 | 0x333468 | 0x333483 | 7 |
| 2 | 0x333484 | 0x33349b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_garages_cpp["_GLOBAL__sub_I_garages.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_garages_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333498` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a48` | — | — | DATA | No | Yes |
| `0x866848` | — | — | INDIRECTION | No | Yes |
| `0x8b64d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _GLOBAL__sub_I_garages.cpp | — | DATA | Yes | Yes |
