# Function: `GetTransformedBonePosition`

> **Qualified Name:** `CPed::GetTransformedBonePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698670` |
| **Signature** | `void GetTransformedBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x698670` .. `0x69872f` |

## Function Metadata

**Comment:**

Ped.cpp:9079
DWARF DIE: d541c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetTransformedBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x698670
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GetTransformedBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: CPed * | CPed
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwV3d * | RwV3d
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9079
   DWARF DIE: d541c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetTransformedBonePosition(CPed * this, RwV3d * posn, uint32
   boneTag, bool bCalledFromCamera) */

void __thiscall
CPed::GetTransformedBonePosition(CPed *this,RwV3d *posn,uint32 boneTag,bool bCalledFromCamera)

{
  RwInt32 RVar1;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar2;
  uint uVar3;
  CVector CVar4;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
  uVar3 = (uint)*(undefined8 *)&(this->m_nPedFlags).field_0x8;
  if (bCalledFromCamera) {
    if ((uVar3 >> 10 & 1) == 0) {
      CEntity::UpdateRpHAnim((CEntity *)this);
      *(ulong *)&(this->m_nPedFlags).field_0x8 = *(ulong *)&(this->m_nPedFlags).field_0x8 | 0x400;
    }
  }
  else if ((uVar3 >> 10 & 1) == 0) {
    CVar4 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                      aStdBonePosisions + boneTag);
    posn->x = CVar4.super_RwV3d.x;
    posn->y = CVar4.super_RwV3d.y;
    posn->z = CVar4.super_RwV3d.z;
    return;
  }
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  RVar1 = RpHAnimIDGetIndex(hierarchy,boneTag);
  pRVar2 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  RwV3dTransformPoints(posn,posn,1,pRVar2 + RVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x698684` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x698684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x698688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 3 | `0x698688` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x69868c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x698694` | **CBRANCH** | `` | `(ram, 0x6986b8, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 6 | `0x698694` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x698698` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x698698` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x698698` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x698698` | **CBRANCH** | `` | `(ram, 0x6986bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6986a4` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x10000128, 8)` | Direct function call |
| 12 | `0x6986a4` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x6986a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 14 | `0x6986a8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6986a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6986a8` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 17 | `0x6986ac` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400, 8)` | Bitwise OR |
| 18 | `0x6986b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x4040, 8)` | Store value to memory address |
| 19 | `0x6986b0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6986b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6986b0` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 22 | `0x6986b4` | **BRANCH** | `` | `(ram, 0x6986bc, 1)` | Unconditional jump to target address |
| 23 | `0x6986b8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x6986b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x6986b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x6986b8` | **CBRANCH** | `` | `(ram, 0x698700, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6986bc` | **LOAD** | `(unique, 0x10000140, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6986bc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6986bc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6986bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6986bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 32 | `0x6986c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x6986cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 34 | `0x6986d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x6986dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x6986e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6986fc` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 38 | `0x6986fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x698704` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x698704` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x698704` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x698704` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x698704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x698710` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xd88d98, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x698710` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000048, 8), (register, 0x40a0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x698714` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 47 | `0x698714` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x698714` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x698714` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x698718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x698718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 52 | `0x698718` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x698718` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69871c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 55 | `0x69871c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x69872c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 344 | 371 | 27 |
| RVar1 | (register, 0x4000, 4) | ? | — | 70 | 75 | 5 |
| boneTag | (register, 0x4010, 4) | ? | — | 35 | 70 | 35 |
| posn | (register, 0x4008, 8) | ? | — | 106 | 358 | 252 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 126 | 172 | 46 |
| bCalledFromCamera | (register, 0x4018, 1) | ? | — | 41 | 41 | 0 |
| uVar3 | (register, 0x4040, 4) | ? | — | 42 | 295 | 253 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 74 | 352 | 278 |
| hierarchy | (register, 0x4000, 8) | ? | — | 66 | 74 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| boneTag | typedef uint32 dword | 1 |
| posn | RwV3d * | 1 |
| bCalledFromCamera | bool | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x698670 | — |
| block_1 | BlockNode | B1 | 0x6986b8 | — |
| block_2 | BlockNode | B2 | 0x698700 | — |
| block_3 | BlockNode | B3 | 0x698698 | — |
| block_4 | BlockNode | B4 | 0x69869c | — |
| block_5 | BlockNode | B5 | 0x6986bc | — |
| stmt_0 | StmtNode | assignment | 0x698684 | 0 |
| expr_1 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x698684 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x698688 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x698688 | 3 |
| expr_7 | ExprNode | (unique, 0x10000120, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69868c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x698694 | 5 |
| expr_11 | ExprNode | None (ram, 0x6986b8, 1), (register, 0x4018, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x698694 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x698698 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x698698 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x698698 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x698698 | 10 |
| expr_21 | ExprNode | None (ram, 0x6986bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6986a4 | 11 |
| expr_23 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x10000128, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6986a4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6986a8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6986a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6986a8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6986a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000130, 8) (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6986ac | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x400, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6986b0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6986b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6986b0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6986b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000138, 8) (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6986b4 | 22 |
| expr_45 | ExprNode | None (ram, 0x6986bc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6986b8 | 23 |
| expr_47 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6986b8 | 24 |
| expr_49 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6986b8 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6986b8 | 26 |
| expr_53 | ExprNode | None (ram, 0x698700, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6986bc | 27 |
| expr_55 | ExprNode | (unique, 0x10000140, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6986bc | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6986bc | 29 |
| expr_59 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6986bc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6986bc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000140, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6986c0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6986cc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_68 | StmtNode | call | 0x6986d8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6986dc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6986e0 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_74 | StmtNode | call | 0x6986fc | 37 |
| expr_75 | ExprNode | None (ram, 0x331990, 8), (register, 0x4008, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_76 | StmtNode | return | 0x6986fc | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x698704 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x698704 | 40 |
| expr_81 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x698704 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x698704 | 42 |
| expr_85 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x698704 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x698710 | 44 |
| expr_89 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xd88d98, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x698710 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (unique, 0x10000048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_92 | StmtNode | call | 0x698714 | 46 |
| expr_93 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_94 | StmtNode | assignment | 0x698714 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x698714 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x698714 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | store | 0x698718 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | store | 0x698718 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x698718 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x698718 | 53 |
| expr_107 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x69871c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x69871c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | return | 0x69872c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x698684 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x698684 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 2 | 0x698688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 3 | 0x698688 | (unique, 0x10000120, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000120, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x69868c | (register, 0x40a0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a0, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x698694 | if ((register, 0x4018, 1)) goto (ram, 0x6986b8, 1) |  | (ram, 0x6986b8, 1), (register, 0x4018, 1) | inferred |
| 6 | 0x698694 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 7 | 0x698698 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 8 | 0x698698 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x698698 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x698698 | if ((unique, 0x30c00, 1)) goto (ram, 0x6986bc, 1) |  | (ram, 0x6986bc, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x6986a4 | (ram, 0x31fad0, 8)((unique, 0x10000128, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x10000128, 8) | inferred |
| 12 | 0x6986a4 | (unique, 0x10000128, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x6986a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 14 | 0x6986a8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 15 | 0x6986a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6986a8 | (unique, 0x10000130, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000130, 8) | (unique, 0xc200, 8) | inferred |
| 17 | 0x6986ac | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x400, 8) | inferred |
| 18 | 0x6986b0 | *((unique, 0x10000138, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x4040, 8) | exact |
| 19 | 0x6986b0 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 20 | 0x6986b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6986b0 | (unique, 0x10000138, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000138, 8) | (unique, 0xc200, 8) | inferred |
| 22 | 0x6986b4 | branch((ram, 0x6986bc, 1)) |  | (ram, 0x6986bc, 1) | inferred |
| 23 | 0x6986b8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 24 | 0x6986b8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 25 | 0x6986b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x6986b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x698700, 1) |  | (ram, 0x698700, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x6986bc | (unique, 0x10000140, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000140, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6986bc | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6986bc | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6986bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6986bc | (register, 0x4000, 8) = cast((unique, 0x10000140, 8)) | (register, 0x4000, 8) | (unique, 0x10000140, 8) | inferred |
| 32 | 0x6986c0 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x6986cc | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 34 | 0x6986d8 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x6986dc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 36 | 0x6986e0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 37 | 0x6986fc | (ram, 0x331990, 8)((register, 0x4008, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 38 | 0x6986fc | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x698704 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x698704 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x698704 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 42 | 0x698704 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x698704 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x18, 8) | inferred |
| 44 | 0x698710 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xd88d98, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xd88d98, 8) | inferred |
| 45 | 0x698710 | (register, 0x4008, 8) = ptradd((unique, 0x10000048, 8), (register, 0x40a0, 8), (const, 0xc, 8)) | (register, 0x4008, 8) | (unique, 0x10000048, 8), (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 46 | 0x698714 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x698714 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 48 | 0x698714 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 49 | 0x698714 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 50 | 0x698718 | *((unique, 0x100000b0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5000, 4) | exact |
| 51 | 0x698718 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 52 | 0x698718 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x698718 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 54 | 0x69871c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 55 | 0x69871c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 56 | 0x69872c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x698670\n0x698694"]
    BB1["Block 1\n0x6986b8\n0x6986b8"]
    BB2["Block 2\n0x698700\n0x69872c"]
    BB3["Block 3\n0x698698\n0x698698"]
    BB4["Block 4\n0x69869c\n0x6986b4"]
    BB5["Block 5\n0x6986bc\n0x6986fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698670 | 0x698694 | 0 | 2 |
| 1 | 0x6986b8 | 0x6986b8 | 1 | 2 |
| 2 | 0x698700 | 0x69872c | 1 | 0 |
| 3 | 0x698698 | 0x698698 | 1 | 2 |
| 4 | 0x69869c | 0x6986b4 | 1 | 1 |
| 5 | 0x6986bc | 0x6986fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x698670\n0x698697"]
    BB1["Block 1\n0x698698\n0x69869b"]
    BB2["Block 2\n0x69869c\n0x6986b7"]
    BB3["Block 3\n0x6986b8\n0x6986bb"]
    BB4["Block 4\n0x6986bc\n0x6986ff"]
    BB5["Block 5\n0x698700\n0x69872f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x698670 | 0x698697 | 10 |
| 1 | 0x698698 | 0x69869b | 1 |
| 2 | 0x69869c | 0x6986b7 | 7 |
| 3 | 0x6986b8 | 0x6986bb | 1 |
| 4 | 0x6986bc | 0x6986ff | 17 |
| 5 | 0x698700 | 0x69872f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | boneTag | typedef uint32 dword |
| parameter | posn | RwV3d * |
| parameter | bCalledFromCamera | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fad0, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetTransformedBonePosition["GetTransformedBonePosition"]
    GetTransformedBonePosition_caller["GetTransformedBonePosition"]
    GetTransformedBonePosition_caller --> GetTransformedBonePosition
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    GetTransformedBonePosition -->|"call"| UpdateRpHAnim_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    GetTransformedBonePosition -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    GetTransformedBonePosition -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    GetTransformedBonePosition -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    GetTransformedBonePosition -->|"call"| RwV3dTransformPoints_callee
    operator__callee["operator*"]
    GetTransformedBonePosition -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x6986a4` | No | Yes | UpdateRpHAnim |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6986c0` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6986cc` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6986d8` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x6986fc` | No | Yes | RwV3dTransformPoints |
| `operator*` | `—` | `0x3272a0` | `0x698714` | No | Yes | operator* |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945618` | — | — | DATA | No | Yes |
| `0x328adc` | CPed::GetTransformedBonePosition | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cbf8` | — | — | INDIRECTION | No | Yes |
| `0x8e24e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::GetTransformedBonePosition | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
