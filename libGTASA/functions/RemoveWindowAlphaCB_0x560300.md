# Function: `RemoveWindowAlphaCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560300` |
| **Signature** | `RpMaterial * RemoveWindowAlphaCB(RpMaterial * pMat, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x560300` .. `0x56034f` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1920
DWARF DIE: 81ad94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560300
 * Signature: RpMaterial * RemoveWindowAlphaCB(RpMaterial * pMat, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: long * | long
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 * TYPE: ulong * | ulong
 */

/* VehicleModelInfo.cpp:1920
   DWARF DIE: 81ad94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial * RemoveWindowAlphaCB(RpMaterial *pMat,void *pData)

{
  RwRGBA *pRVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  
                    /* Unresolved local var: u_native * * ppData@[???] */
  if ((pMat->color).super_RwRGBA_Base.field_0.field_0.alpha != 0xff) {
    plVar3 = *(long **)pData;
    pRVar1 = &pMat->color;
    *(long **)pData = plVar3 + 1;
    *plVar3 = (long)pRVar1;
    puVar4 = *(undefined8 **)pData;
    *(undefined8 **)pData = puVar4 + 1;
    *puVar4 = 4;
    puVar5 = *(ulong **)pData;
    aVar2 = (pRVar1->super_RwRGBA_Base).field_0;
    *(ulong **)pData = puVar5 + 1;
    *puVar5 = (ulong)(uint)aVar2;
    (pRVar1->super_RwRGBA_Base).field_0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
  }
  return pMat;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x560300` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560300` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x560300` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x560300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x560300` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x560304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 7 | `0x560308` | **CBRANCH** | `` | `(ram, 0x56034c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56030c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 9 | `0x56030c` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x560310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x560314` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x560318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 13 | `0x560318` | **CAST** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x56031c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000095, 8)` | Store value to memory address |
| 15 | `0x56031c` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x560320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 17 | `0x560320` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x560328` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x56032c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 20 | `0x56032c` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x560330` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x4, 8)` | Store value to memory address |
| 22 | `0x560334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 23 | `0x560334` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x560338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 25 | `0x560338` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000b5, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x560338` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x560338` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x560338` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 29 | `0x56033c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x560340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 31 | `0x560340` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x560344` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8)` | Store value to memory address |
| 33 | `0x560348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x560348` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x560348` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56034c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMat | (register, 0x4000, 8) | ? | — | 68 | 90 | 22 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 90 | 106 | 16 |
| aVar2 | (unique, 0x48f00, 4) | ? | — | 51 | 110 | 59 |
| plVar3 | (register, 0x4040, 8) | ? | — | 15 | 91 | 76 |
| pData | (register, 0x4008, 8) | ? | — | 104 | 111 | 7 |
| puVar4 | (register, 0x4040, 8) | ? | — | 35 | 92 | 57 |
| puVar5 | (register, 0x4040, 8) | ? | — | 49 | 94 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMat | RpMaterial * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMat | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560300 | — |
| block_1 | BlockNode | B1 | 0x56030c | — |
| block_2 | BlockNode | B2 | 0x56034c | — |
| stmt_0 | StmtNode | load | 0x560300 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560300 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560300 | 2 |
| expr_5 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560300 | 3 |
| expr_7 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560300 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560300 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000065, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x560304 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x560308 | 7 |
| expr_15 | ExprNode | None (ram, 0x56034c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x56030c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56030c | 9 |
| expr_19 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x560310 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x560314 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x560318 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x560318 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x56031c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000095, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56031c | 15 |
| expr_31 | ExprNode | (unique, 0x10000095, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x560320 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x560320 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560328 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x56032c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56032c | 20 |
| expr_41 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | store | 0x560330 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x560334 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x560334 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x560338 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x560338 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x100000b5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x560338 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x560338 | 27 |
| expr_55 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x560338 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56033c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x560340 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x560340 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | store | 0x560344 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | store | 0x560348 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x560348 | 34 |
| expr_69 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x560348 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x56034c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560300 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x560300 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x560300 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 3 | 0x560300 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 4 | 0x560300 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x3, 8) | inferred |
| 5 | 0x560300 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 4)) | (unique, 0x1000007d, 8) | (unique, 0x10000065, 8), (const, 0x0, 4) | inferred |
| 6 | 0x560304 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 7 | 0x560308 | if ((register, 0x108, 1)) goto (ram, 0x56034c, 1) |  | (ram, 0x56034c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x56030c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 9 | 0x56030c | (unique, 0x10000085, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x560310 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x560314 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x560318 | *((unique, 0x1000008d, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x23700, 8) | exact |
| 13 | 0x560318 | (unique, 0x1000008d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x56031c | *((register, 0x4040, 8)) = (unique, 0x10000095, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000095, 8) | exact |
| 15 | 0x56031c | (unique, 0x10000095, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000095, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x560320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 17 | 0x560320 | (unique, 0x1000009d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x560328 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x56032c | *((unique, 0x100000a5, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x23700, 8) | exact |
| 20 | 0x56032c | (unique, 0x100000a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a5, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x560330 | *((register, 0x4040, 8)) = (const, 0x4, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 22 | 0x560334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 23 | 0x560334 | (unique, 0x100000ad, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x560338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 25 | 0x560338 | (register, 0x4050, 8) = int_zext((unique, 0x100000b5, 4)) | (register, 0x4050, 8) | (unique, 0x100000b5, 4) | inferred |
| 26 | 0x560338 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 27 | 0x560338 | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x560338 | (unique, 0x100000b5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000b5, 4) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x56033c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x560340 | *((unique, 0x100000b9, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x23700, 8) | exact |
| 31 | 0x560340 | (unique, 0x100000b9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x560344 | *((register, 0x4040, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 33 | 0x560348 | *((unique, 0x1000005d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 4) | exact |
| 34 | 0x560348 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 35 | 0x560348 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x56034c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x560300\n0x560308"]
    BB1["Block 1\n0x56030c\n0x560348"]
    BB2["Block 2\n0x56034c\n0x56034c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560300 | 0x560308 | 0 | 2 |
| 1 | 0x56030c | 0x560348 | 1 | 1 |
| 2 | 0x56034c | 0x56034c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x560300\n0x56030b"]
    BB1["Block 1\n0x56030c\n0x56034b"]
    BB2["Block 2\n0x56034c\n0x56034f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560300 | 0x56030b | 3 |
| 1 | 0x56030c | 0x56034b | 16 |
| 2 | 0x56034c | 0x56034f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMat | RpMaterial * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000005d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950ff8` | — | — | DATA | No | Yes |
| `0x875a68` | — | — | INDIRECTION | No | Yes |
| `0x8c47a8` | — | — | DATA | No | Yes |
| `0x560380` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | PARAM | No | Yes |
