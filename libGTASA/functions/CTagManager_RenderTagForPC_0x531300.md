# Function: `RenderTagForPC`

> **Qualified Name:** `CTagManager::RenderTagForPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531300` |
| **Signature** | `void RenderTagForPC(RpAtomic * pAtomic)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x531300` .. `0x53136f` |

## Function Metadata

**Comment:**

tag.cpp:291
DWARF DIE: 759c50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x531300
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void RenderTagForPC(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUserValue @ 0x322300 | CVisibilityPlugins
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpMaterial * | RpMaterial
 */

/* tag.cpp:291
   DWARF DIE: 759c50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTagManager::RenderTagForPC(RpAtomic *pAtomic)

{
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar1;
  uint16 uVar2;
  uint16 uVar3;
  RpMaterial *pRVar4;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: RpMaterial * pMaterial@[???]
                       Unresolved local var: RwRGBA matCol@[???] */
  pRVar4 = (pAtomic->geometry->matList).materials[1];
  aVar1 = (pRVar4->color).super_RwRGBA_Base.field_0;
  uVar2 = CVisibilityPlugins::GetUserValue(pAtomic);
  uVar3 = CVisibilityPlugins::GetUserValue(pAtomic);
  (pRVar4->color).super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
       ((uint)aVar1 & 0xffffff | ((uVar2 & 0xff) * (uint)uVar3) / 0xff << 0x18);
                    /* WARNING: Could not recover jumptable at 0x0053136c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pAtomic->renderCallBack)(pAtomic);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x531314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x531318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 3 | `0x531318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x531318` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53131c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x53131c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x531320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 8 | `0x531320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x531320` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x531320` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x531324` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322300, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x531328` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 13 | `0x531328` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x531330` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322300, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x53133c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Integer multiplication |
| 16 | `0x53133c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x53134c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (const, 0xff, 4)` | Unsigned integer division |
| 18 | `0x531350` | **INT_AND** | `(unique, 0x27d00, 4)` | `(unique, 0x10000097, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 19 | `0x531350` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x1000002b, 4)` | Bitwise OR |
| 20 | `0x531350` | **INT_LEFT** | `(unique, 0x1000002b, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 21 | `0x531350` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 22 | `0x531354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x1000009b, 4)` | Store value to memory address |
| 23 | `0x531354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x531354` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x531354` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x531354` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 27 | `0x531358` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x531358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53136c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x53136c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 193 | 160 |
| uVar2 | (register, 0x4000, 2) | ? | — | 36 | 125 | 89 |
| pAtomic | (register, 0x4000, 8) | ? | — | 36 | 185 | 149 |
| uVar3 | (register, 0x4000, 2) | ? | — | 41 | 137 | 96 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 31 | 189 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x531300 | — |
| stmt_0 | StmtNode | load | 0x531314 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x531314 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x531318 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x531318 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x531318 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x53131c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53131c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x531320 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x531320 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x531320 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x531320 | 10 |
| expr_21 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x531324 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 2) (ram, 0x322300, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x531328 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x531328 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | call | 0x531330 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 2) (ram, 0x322300, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53133c | 15 |
| expr_31 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53133c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x53134c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x55e00, 4), (const, 0xff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x531350 | 18 |
| expr_37 | ExprNode | (unique, 0x27d00, 4) (unique, 0x10000097, 4), (const, 0xffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x531350 | 19 |
| expr_39 | ExprNode | (unique, 0x28400, 4) (unique, 0x27d00, 4), (unique, 0x1000002b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x531350 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002b, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x531350 | 21 |
| expr_43 | ExprNode | (unique, 0x10000097, 4) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | store | 0x531354 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x1000009b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x531354 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x531354 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x531354 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x531354 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x28400, 4) | — | — |
| stmt_54 | StmtNode | load | 0x531358 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x531358 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_58 | StmtNode | call | 0x53136c | 29 |
| expr_59 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x53136c | 30 |
| expr_61 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x531314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x531314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x531318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 3 | 0x531318 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 4 | 0x531318 | (unique, 0x1000004f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53131c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x53131c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x531320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 8 | 0x531320 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 9 | 0x531320 | (unique, 0x1000006f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x531320 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x531324 | (register, 0x4000, 2) = (ram, 0x322300, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x322300, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x531328 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 13 | 0x531328 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 14 | 0x531330 | (register, 0x4000, 2) = (ram, 0x322300, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x322300, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x53133c | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4040, 4) | inferred |
| 16 | 0x53133c | (register, 0x4040, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 4) | (register, 0x4000, 2) | inferred |
| 17 | 0x53134c | (register, 0x4040, 4) = int_div((unique, 0x55e00, 4), (const, 0xff, 4)) | (register, 0x4040, 4) | (unique, 0x55e00, 4), (const, 0xff, 4) | inferred |
| 18 | 0x531350 | (unique, 0x27d00, 4) = int_and((unique, 0x10000097, 4), (const, 0xffffff, 4)) | (unique, 0x27d00, 4) | (unique, 0x10000097, 4), (const, 0xffffff, 4) | inferred |
| 19 | 0x531350 | (unique, 0x28400, 4) = int_or((unique, 0x27d00, 4), (unique, 0x1000002b, 4)) | (unique, 0x28400, 4) | (unique, 0x27d00, 4), (unique, 0x1000002b, 4) | inferred |
| 20 | 0x531350 | (unique, 0x1000002b, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x1000002b, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 21 | 0x531350 | (unique, 0x10000097, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000097, 4) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x531354 | *((unique, 0x1000008f, 8)) = (unique, 0x1000009b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x1000009b, 4) | exact |
| 23 | 0x531354 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 24 | 0x531354 | (unique, 0x1000007f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x531354 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x531354 | (unique, 0x1000009b, 4) = cast((unique, 0x28400, 4)) | (unique, 0x1000009b, 4) | (unique, 0x28400, 4) | inferred |
| 27 | 0x531358 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x531358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 29 | 0x53136c | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x53136c | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x531300\n0x53136c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531300 | 0x53136c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x531300\n0x53136f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x531300 | 0x53136f | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322300, 8) |
| call_arg | callee: (ram, 0x322300, 8) |
| global_write | addr: (unique, 0x1000008f, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RenderTagForPC["RenderTagForPC"]
    RenderTagForPC_caller["RenderTagForPC"]
    RenderTagForPC_caller --> RenderTagForPC
    GetUserValue_callee["GetUserValue"]
    RenderTagForPC -->|"call"| GetUserValue_callee
    GetUserValue_callee["GetUserValue"]
    RenderTagForPC -->|"call"| GetUserValue_callee
    None_callee[""]
    RenderTagForPC --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderTagForPC` | `CTagManager` | `0x330dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUserValue` | `CVisibilityPlugins` | `0x322300` | `0x531324` | No | Yes | GetUserValue |
| `GetUserValue` | `CVisibilityPlugins` | `0x322300` | `0x531330` | No | Yes | GetUserValue |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x53136c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949798` | — | — | DATA | No | Yes |
| `0x330ddc` | CTagManager::RenderTagForPC | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x8733c0` | — | — | INDIRECTION | No | Yes |
| `0x8bb5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTagManager::RenderTagForPC | CTagManager | WRITE | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

