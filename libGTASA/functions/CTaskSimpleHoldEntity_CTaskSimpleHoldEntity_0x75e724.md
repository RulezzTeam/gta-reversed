# Function: `CTaskSimpleHoldEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::CTaskSimpleHoldEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e724` |
| **Signature** | `void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x75e724` .. `0x75e7fb` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:720
DWARF DIE: 1062641
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e724
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVector * | CVector
 * TYPE: CEntity * * | CEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 */

/* TaskSecondary.cpp:720
   DWARF DIE: 1062641
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity *
   pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId,
   AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone) */

void __thiscall
CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
          (CTaskSimpleHoldEntity *this,CEntity *pEntity,CVector *pVecOffset,uint8 nBone,
          uint8 nOrientateFlags,AnimationId nAnimId,AssocGroupId nAnimGroup,
          bool bDontDropWhenAnimDone)

{
  RwReal RVar1;
  CEntity **ppAddress;
  CVector *pCVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
  ppAddress = &this->m_pHoldEntity;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  *ppAddress = pEntity;
  pCVar2 = &this->m_vecAttachOffset;
  (pCVar2->super_RwV3d).x = 0.0;
  this->m_nBoneId = nBone;
  (this->m_vecAttachOffset).super_RwV3d.y = 0.0;
  (this->m_vecAttachOffset).super_RwV3d.z = 0.0;
  this->m_nOrientateFlags = nOrientateFlags;
  this->m_nAnimId = nAnimId;
  this->m_nAnimGroup = nAnimGroup;
  this->m_bIsFinished = false;
  this->m_bIsFirstTime = true;
  this->m_pAnimBlock = (CAnimBlock *)0x0;
  this->m_pAnimHierarchy = (CAnimBlendHierarchy *)0x0;
  this->m_bDontDropWhenAnimDone = bDontDropWhenAnimDone;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  if (pVecOffset != (CVector *)0x0) {
    (this->m_vecAttachOffset).super_RwV3d.z = (pVecOffset->super_RwV3d).z;
    RVar1 = (pVecOffset->super_RwV3d).y;
    (pCVar2->super_RwV3d).x = (pVecOffset->super_RwV3d).x;
    (pCVar2->super_RwV3d).y = RVar1;
  }
  if (pEntity != (CEntity *)0x0) {
    pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags | 0x400);
    CEntity::RegisterReference(*ppAddress,ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e75c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001ac, 8)` | Direct function call |
| 1 | `0x75e75c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75e774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x100001b4, 8)` | Store value to memory address |
| 3 | `0x75e774` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e774` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75e774` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75e774` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75e774` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 8 | `0x75e77c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x75e77c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75e780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x75e780` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75e780` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75e780` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75e784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 15 | `0x75e784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75e788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x75e788` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75e788` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75e788` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75e788` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75e788` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75e788` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75e788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x75e78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 25 | `0x75e78c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75e790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 27 | `0x75e790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4)` | Store value to memory address |
| 28 | `0x75e790` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75e790` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75e794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x75e794` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75e794` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75e794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x75e798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x75e798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x75e798` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75e798` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75e79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 39 | `0x75e79c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75e7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x75e7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75e7a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x75e7a4` | **CBRANCH** | `` | `(ram, 0x75e7b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x75e7a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x75e7a8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75e7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75e7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 48 | `0x75e7ac` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75e7ac` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75e7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75e7b0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75e7b0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75e7b0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75e7b0` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75e7b0` | **LOAD** | `(unique, 0x10000184, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 56 | `0x75e7b0` | **LOAD** | `(unique, 0x10000188, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 57 | `0x75e7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x10000184, 4)` | Store value to memory address |
| 58 | `0x75e7b4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75e7b4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x75e7b4` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75e7b4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75e7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000188, 4)` | Store value to memory address |
| 63 | `0x75e7b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x75e7b8` | **CBRANCH** | `` | `(ram, 0x75e7e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x75e7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x75e7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75e7c0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001bc, 8), (const, 0x400, 8)` | Bitwise OR |
| 68 | `0x75e7c0` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 69 | `0x75e7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c4, 8)` | Store value to memory address |
| 70 | `0x75e7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75e7c4` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x75e7c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 73 | `0x75e7e0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x75e7e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x75e7f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nOrientateFlags | (register, 0x4020, 1) | ? | — | 79 | 79 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 301 | 350 | 49 |
| nBone | (register, 0x4018, 1) | ? | — | 72 | 72 | 0 |
| ppAddress | (register, 0x4008, 8) | ? | — | 65 | 300 | 235 |
| nAnimGroup | (register, 0x4030, 4) | ? | — | 85 | 85 | 0 |
| nAnimId | (register, 0x4028, 4) | ? | — | 83 | 83 | 0 |
| bDontDropWhenAnimDone | (register, 0x4038, 1) | ? | — | 99 | 99 | 0 |
| RVar1 | (unique, 0x10000188, 4) | ? | — | 347 | 352 | 5 |
| this | (register, 0x4000, 8) | ? | — | 299 | 353 | 54 |
| pVecOffset | (register, 0x4010, 8) | ? | — | 103 | 344 | 241 |
| pEntity | (register, 0x4008, 8) | ? | — | 65 | 321 | 256 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nOrientateFlags | typedef uint8 uchar | 1 |
| nBone | typedef uint8 uchar | 1 |
| nAnimGroup | AssocGroupId | 1 |
| nAnimId | AnimationId | 1 |
| bDontDropWhenAnimDone | bool | 1 |
| this | CTaskSimpleHoldEntity * | 1 |
| pVecOffset | CVector * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 40

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e724 | — |
| block_1 | BlockNode | B1 | 0x75e7a8 | — |
| block_2 | BlockNode | B2 | 0x75e7b8 | — |
| block_3 | BlockNode | B3 | 0x75e7e4 | — |
| block_4 | BlockNode | B4 | 0x75e7bc | — |
| stmt_0 | StmtNode | call | 0x75e75c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75e75c | 1 |
| expr_3 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75e774 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e774 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75e774 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75e774 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75e774 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75e774 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000014, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75e77c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75e77c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x75e780 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x75e780 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75e780 | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75e780 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x75e784 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x75e784 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | store | 0x75e788 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x75e788 | 17 |
| expr_35 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75e788 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75e788 | 19 |
| expr_39 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75e788 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75e788 | 21 |
| expr_43 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75e788 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x75e788 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x75e78c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x75e78c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_52 | StmtNode | store | 0x75e790 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | — | — |
| stmt_54 | StmtNode | store | 0x75e790 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x75e790 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75e790 | 29 |
| expr_59 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | store | 0x75e794 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x75e794 | 31 |
| expr_63 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75e794 | 32 |
| expr_65 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_66 | StmtNode | store | 0x75e794 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | store | 0x75e798 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x75e798 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75e798 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75e798 | 37 |
| expr_75 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | store | 0x75e79c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x75e79c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_80 | StmtNode | store | 0x75e7a0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75e7a0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75e7a4 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x75e7a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x75e7b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x75e7a8 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75e7a8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000094, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75e7a8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x75e7ac | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x75e7ac | 48 |
| expr_97 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75e7ac | 49 |
| expr_99 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75e7ac | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75e7b0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000164, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75e7b0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75e7b0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000174, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75e7b0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x75e7b0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000184, 4) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_112 | StmtNode | load | 0x75e7b0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000188, 4) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_114 | StmtNode | store | 0x75e7b4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x10000184, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x75e7b4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75e7b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75e7b4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75e7b4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x75e7b4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000188, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x75e7b8 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x75e7b8 | 64 |
| expr_129 | ExprNode | None (ram, 0x75e7e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | load | 0x75e7bc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75e7bc | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75e7c0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x100001bc, 8), (const, 0x400, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75e7c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | store | 0x75e7c4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75e7c4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75e7c4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | load | 0x75e7c8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | call | 0x75e7e0 | 73 |
| expr_147 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | return | 0x75e7e0 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x75e7f8 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e75c | (ram, 0x32b7f0, 8)((unique, 0x100001ac, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001ac, 8) | inferred |
| 1 | 0x75e75c | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75e774 | *((unique, 0x1000010c, 8)) = (unique, 0x100001b4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x100001b4, 8) | exact |
| 3 | 0x75e774 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 4 | 0x75e774 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75e774 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75e774 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75e774 | (unique, 0x100001b4, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000014, 8) | inferred |
| 8 | 0x75e77c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x75e77c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x75e780 | *((unique, 0x100000dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | exact |
| 11 | 0x75e780 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x75e780 | (unique, 0x10000034, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75e780 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75e784 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 15 | 0x75e784 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x75e788 | *((unique, 0x10000134, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | exact |
| 17 | 0x75e788 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x75e788 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75e788 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x4, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | inferred |
| 20 | 0x75e788 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x75e788 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75e788 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 23 | 0x75e788 | *((unique, 0x1000014c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | exact |
| 24 | 0x75e78c | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 25 | 0x75e78c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 26 | 0x75e790 | *((unique, 0xef00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4) | exact |
| 27 | 0x75e790 | *((unique, 0x73e00, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4030, 4) | exact |
| 28 | 0x75e790 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 29 | 0x75e790 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x75e794 | *((unique, 0x10000154, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 1) | exact |
| 31 | 0x75e794 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 32 | 0x75e794 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 33 | 0x75e794 | *((unique, 0x1000015c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x1, 1) | exact |
| 34 | 0x75e798 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 35 | 0x75e798 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 36 | 0x75e798 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 37 | 0x75e798 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 38 | 0x75e79c | *((unique, 0xbc00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | exact |
| 39 | 0x75e79c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 40 | 0x75e7a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 41 | 0x75e7a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 42 | 0x75e7a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75e7a4 | if ((unique, 0x31600, 1)) goto (ram, 0x75e7b8, 1) |  | (ram, 0x75e7b8, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x75e7a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x75e7a8 | (unique, 0x10000094, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75e7a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 47 | 0x75e7ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 48 | 0x75e7ac | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x75e7ac | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75e7ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 51 | 0x75e7b0 | (unique, 0x10000164, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 52 | 0x75e7b0 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 53 | 0x75e7b0 | (unique, 0x10000174, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75e7b0 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x4, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | inferred |
| 55 | 0x75e7b0 | (unique, 0x10000184, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000184, 4) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 56 | 0x75e7b0 | (unique, 0x10000188, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000188, 4) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 57 | 0x75e7b4 | *((unique, 0x10000194, 8)) = (unique, 0x10000184, 4) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x10000184, 4) | exact |
| 58 | 0x75e7b4 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75e7b4 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 60 | 0x75e7b4 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x75e7b4 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x4, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x4, 8) | inferred |
| 62 | 0x75e7b4 | *((unique, 0x100001a4, 8)) = (unique, 0x10000188, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000188, 4) | exact |
| 63 | 0x75e7b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x75e7b8 | if ((unique, 0x31600, 1)) goto (ram, 0x75e7e4, 1) |  | (ram, 0x75e7e4, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x75e7bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x75e7bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 67 | 0x75e7c0 | (register, 0x4040, 8) = int_or((unique, 0x100001bc, 8), (const, 0x400, 8)) | (register, 0x4040, 8) | (unique, 0x100001bc, 8), (const, 0x400, 8) | inferred |
| 68 | 0x75e7c0 | (unique, 0x100001bc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001bc, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x75e7c4 | *((unique, 0xc200, 8)) = (unique, 0x100001c4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c4, 8) | exact |
| 70 | 0x75e7c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 71 | 0x75e7c4 | (unique, 0x100001c4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c4, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x75e7c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 73 | 0x75e7e0 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x75e7e0 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x75e7f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x75e724\n0x75e7a4"]
    BB1["Block 1\n0x75e7a8\n0x75e7b4"]
    BB2["Block 2\n0x75e7b8\n0x75e7b8"]
    BB3["Block 3\n0x75e7e4\n0x75e7f8"]
    BB4["Block 4\n0x75e7bc\n0x75e7e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e724 | 0x75e7a4 | 0 | 2 |
| 1 | 0x75e7a8 | 0x75e7b4 | 1 | 1 |
| 2 | 0x75e7b8 | 0x75e7b8 | 2 | 2 |
| 3 | 0x75e7e4 | 0x75e7f8 | 1 | 0 |
| 4 | 0x75e7bc | 0x75e7e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x75e724\n0x75e7a7"]
    BB1["Block 1\n0x75e7a8\n0x75e7b7"]
    BB2["Block 2\n0x75e7b8\n0x75e7bb"]
    BB3["Block 3\n0x75e7bc\n0x75e7e3"]
    BB4["Block 4\n0x75e7e4\n0x75e7fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e724 | 0x75e7a7 | 33 |
| 1 | 0x75e7a8 | 0x75e7b7 | 4 |
| 2 | 0x75e7b8 | 0x75e7bb | 1 |
| 3 | 0x75e7bc | 0x75e7e3 | 10 |
| 4 | 0x75e7e4 | 0x75e7fb | 6 |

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
| parameter | nOrientateFlags | typedef uint8 uchar |
| parameter | nBone | typedef uint8 uchar |
| parameter | nAnimGroup | AssocGroupId |
| parameter | nAnimId | AnimationId |
| parameter | bDontDropWhenAnimDone | bool |
| parameter | this | CTaskSimpleHoldEntity * |
| parameter | pVecOffset | CVector * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleHoldEntity["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity_caller["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity_caller --> CTaskSimpleHoldEntity
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleHoldEntity -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleHoldEntity -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x3273f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e75c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75e7e0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944aa8` | — | — | DATA | No | Yes |
| `0x3273fc` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | COMPUTED_CALL | Yes | Yes |
| `0x883f48` | — | — | INDIRECTION | No | Yes |
| `0x8ffef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
