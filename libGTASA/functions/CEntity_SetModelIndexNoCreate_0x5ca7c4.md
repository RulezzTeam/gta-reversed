# Function: `SetModelIndexNoCreate`

> **Qualified Name:** `CEntity::SetModelIndexNoCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca7c4` |
| **Signature** | `void SetModelIndexNoCreate(CEntity * this, uint32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x5ca7c4` .. `0x5ca87f` |

## Function Metadata

**Comment:**

Entity.cpp:220
DWARF DIE: 9af73f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetModelIndexNoCreate(CEntity * this, uint32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca7c4
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void SetModelIndexNoCreate(CEntity * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasPreRenderEffects @ 0x5ca880 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddTag @ 0x32b570 | CTagManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:220
   DWARF DIE: 9af73f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetModelIndexNoCreate(CEntity * this, uint32 index) */

void __thiscall CEntity::SetModelIndexNoCreate(CEntity *this,uint32 index)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  CFlags CVar5;
  CBaseModelInfo *pCVar6;
  
                    /* Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar6 = CModelInfo::ms_modelInfoPtrs[(int)index];
  this->m_nModelIndex = (int16)index;
  bVar2 = HasPreRenderEffects(this);
  CVar5 = (CFlags)((ulong)this->m_nFlags & 0xffffffffffc00000 |
                  (ulong)this->m_nFlags & 0x1fffff | (ulong)bVar2 << 0x15);
  this->m_nFlags = CVar5;
  uVar1 = pCVar6->m_flags;
  if ((uVar1 >> 1 & 1) != 0) {
    CVar5 = (CFlags)((ulong)CVar5 | 0x4000);
    this->m_nFlags = CVar5;
    uVar1 = pCVar6->m_flags;
  }
  if ((uVar1 >> 6 & 1) == 0) {
    this->m_nFlags = (CFlags)((ulong)CVar5 & 0xfffffffff7ffffff);
  }
  iVar3 = (*pCVar6->_vptr_CBaseModelInfo[2])(pCVar6);
                    /* Begin: inline uint32 GetIsTag(CAtomicModelInfo * this) */
  if (((iVar3 != 0) &&
      (uVar4 = (*pCVar6->_vptr_CBaseModelInfo[2])(pCVar6), -1 < *(short *)((ulong)uVar4 + 0x2c))) &&
     (uVar4 = (*pCVar6->_vptr_CBaseModelInfo[2])(pCVar6),
     (*(ushort *)((ulong)uVar4 + 0x2c) & 0x7800) == 0x3000)) {
    CTagManager::AddTag(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca7dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000e3, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5ca7dc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5ca7dc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca7dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5ca7dc` | **CAST** | `(unique, 0x100000e3, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x5ca7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 6 | `0x5ca7e0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x5ca7e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ca7e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ca880, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x5ca7e4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5ca7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5ca7e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ca7f0` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Left bit shift |
| 13 | `0x5ca7f0` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x100000e7, 8), (const, 0xffffffffffc00000, 8)` | Bitwise AND |
| 14 | `0x5ca7f0` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000003a, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 15 | `0x5ca7f0` | **INT_OR** | `(unique, 0x100000f7, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 16 | `0x5ca7f0` | **INT_AND** | `(unique, 0x1000003a, 8)` | `(unique, 0x100000ef, 8), (const, 0x1fffff, 8)` | Bitwise AND |
| 17 | `0x5ca7f0` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x5ca7f0` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x5ca7f0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 20 | `0x5ca7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 21 | `0x5ca7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ca7f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x5ca7f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ca7fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 25 | `0x5ca7fc` | **CBRANCH** | `` | `(ram, 0x5ca80c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5ca7fc` | **INT_RIGHT** | `(unique, 0x1000004a, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x5ca7fc` | **INT_AND** | `(unique, 0x1000004c, 2)` | `(unique, 0x1000004a, 2), (const, 0x1, 2)` | Bitwise AND |
| 28 | `0x5ca800` | **INT_OR** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x4000, 8)` | Bitwise OR |
| 29 | `0x5ca800` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x5ca800` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 31 | `0x5ca804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 32 | `0x5ca804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ca808` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x5ca808` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ca80c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000064, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 36 | `0x5ca80c` | **CBRANCH** | `` | `(ram, 0x5ca818, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5ca80c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5ca80c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5ca80c` | **INT_RIGHT** | `(unique, 0x10000062, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x5ca80c` | **INT_AND** | `(unique, 0x10000064, 2)` | `(unique, 0x10000062, 2), (const, 0x1, 2)` | Bitwise AND |
| 41 | `0x5ca810` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000010f, 8), (const, 0xfffffffff7ffffff, 8)` | Bitwise AND |
| 42 | `0x5ca810` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x5ca814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000117, 8)` | Store value to memory address |
| 44 | `0x5ca814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5ca814` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 46 | `0x5ca818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 47 | `0x5ca818` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5ca820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x5ca820` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5ca824` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x5ca828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5ca828` | **CBRANCH** | `` | `(ram, 0x5ca874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5ca82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 54 | `0x5ca82c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5ca834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x5ca834` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5ca838` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x5ca838` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x5ca83c` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 60 | `0x5ca83c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x5ca83c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 62 | `0x5ca840` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 63 | `0x5ca840` | **CBRANCH** | `` | `(ram, 0x5ca874, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5ca844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 65 | `0x5ca844` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5ca84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x5ca84c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5ca850` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x5ca850` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x5ca854` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 71 | `0x5ca854` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x5ca854` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 73 | `0x5ca858` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 74 | `0x5ca85c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x3000, 2)` | Integer equality comparison (==) |
| 75 | `0x5ca860` | **CBRANCH** | `` | `(ram, 0x5ca874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5ca870` | **CALL** | `` | `(ram, 0x32b570, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x5ca870` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x5ca87c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 192 | 366 | 174 |
| bVar2 | (register, 0x4000, 1) | ? | — | 32 | 254 | 222 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 311 | 316 | 5 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 56 | 311 | 255 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 67 | 311 | 244 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 27 | 362 | 335 |
| CVar5 | (register, 0x4040, 8) | ? | — | 288 | 372 | 84 |
| CVar5 | (register, 0x4040, 8) | ? | — | 54 | 370 | 316 |
| CVar5 | (register, 0x4040, 8) | ? | — | 65 | 371 | 306 |
| uVar4 | (register, 0x4000, 4) | ? | — | 94 | 258 | 164 |
| uVar4 | (register, 0x4000, 4) | ? | — | 110 | 260 | 150 |
| iVar3 | (register, 0x4000, 4) | ? | — | 84 | 85 | 1 |
| this | (register, 0x4000, 8) | ? | — | 32 | 357 | 325 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x4a500, 2) | 0x5ca80c | INT_RIGHT@0x5ca80c |
| CVar5 | (register, 0x4040, 8) | 0x5ca80c | CAST@0x5ca810 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca7c4 | — |
| block_1 | BlockNode | B1 | 0x5ca800 | — |
| block_2 | BlockNode | B2 | 0x5ca80c | — |
| block_3 | BlockNode | B3 | 0x5ca810 | — |
| block_4 | BlockNode | B4 | 0x5ca818 | — |
| block_5 | BlockNode | B5 | 0x5ca82c | — |
| block_6 | BlockNode | B6 | 0x5ca844 | — |
| block_7 | BlockNode | B7 | 0x5ca874 | — |
| block_8 | BlockNode | B8 | 0x5ca864 | — |
| stmt_0 | StmtNode | assignment | 0x5ca7dc | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000e3, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5ca7dc | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca7dc | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca7dc | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca7dc | 4 |
| expr_9 | ExprNode | (unique, 0x100000e3, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | store | 0x5ca7e0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca7e0 | 6 |
| expr_13 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca7e0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5ca7e4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x5ca880, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca7e4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5ca7e8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca7e8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca7f0 | 12 |
| expr_25 | ExprNode | (unique, 0x29400, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ca7f0 | 13 |
| expr_27 | ExprNode | (unique, 0x29800, 8) (unique, 0x100000e7, 8), (const, 0xffffffffffc00000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca7f0 | 14 |
| expr_29 | ExprNode | (unique, 0x29900, 8) (unique, 0x1000003a, 8), (unique, 0x29400, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca7f0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca7f0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x100000ef, 8), (const, 0x1fffff, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ca7f0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca7f0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca7f0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5ca7f4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ca7f4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5ca7f8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ca7f8 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ca7fc | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004c, 2), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x5ca7fc | 25 |
| expr_51 | ExprNode | None (ram, 0x5ca80c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ca7fc | 26 |
| expr_53 | ExprNode | (unique, 0x1000004a, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ca7fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000004c, 2) (unique, 0x1000004a, 2), (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ca800 | 28 |
| expr_57 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ca800 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ca800 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x10000107, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5ca804 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ca804 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5ca808 | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ca808 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ca80c | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000064, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x5ca80c | 36 |
| expr_73 | ExprNode | None (ram, 0x5ca818, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ca80c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ca80c | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ca80c | 39 |
| expr_79 | ExprNode | (unique, 0x10000062, 2) (unique, 0x4a500, 2), (const, 0x6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ca80c | 40 |
| expr_81 | ExprNode | (unique, 0x10000064, 2) (unique, 0x10000062, 2), (const, 0x1, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ca810 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010f, 8), (const, 0xfffffffff7ffffff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ca810 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5ca814 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000117, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ca814 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ca814 | 45 |
| expr_91 | ExprNode | (unique, 0x10000117, 8) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5ca818 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ca818 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5ca820 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ca820 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x5ca824 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ca828 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5ca828 | 52 |
| expr_105 | ExprNode | None (ram, 0x5ca874, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5ca82c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ca82c | 54 |
| expr_109 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5ca834 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ca834 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5ca838 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ca838 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ca83c | 59 |
| expr_119 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5ca83c | 60 |
| expr_121 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ca83c | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ca840 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x5ca840 | 63 |
| expr_127 | ExprNode | None (ram, 0x5ca874, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | load | 0x5ca844 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ca844 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c3, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5ca84c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ca84c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x5ca850 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ca850 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ca854 | 70 |
| expr_141 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5ca854 | 71 |
| expr_143 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ca854 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000127, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ca858 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ca85c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x3000, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x5ca860 | 75 |
| expr_151 | ExprNode | None (ram, 0x5ca874, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | call | 0x5ca870 | 76 |
| expr_153 | ExprNode | None (ram, 0x32b570, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | return | 0x5ca870 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | return | 0x5ca87c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca7dc | (unique, 0xb700, 8) = int_sext((unique, 0x100000e3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000e3, 4) | inferred |
| 1 | 0x5ca7dc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5ca7dc | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x5ca7dc | (unique, 0xe300, 8) = ptradd((unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5ca7dc | (unique, 0x100000e3, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000e3, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x5ca7e0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 6 | 0x5ca7e0 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5ca7e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 8 | 0x5ca7e4 | (register, 0x4000, 1) = (ram, 0x5ca880, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5ca880, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x5ca7e4 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 10 | 0x5ca7e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5ca7e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x5ca7f0 | (unique, 0x29400, 8) = int_left((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0x29400, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 13 | 0x5ca7f0 | (unique, 0x29800, 8) = int_and((unique, 0x100000e7, 8), (const, 0xffffffffffc00000, 8)) | (unique, 0x29800, 8) | (unique, 0x100000e7, 8), (const, 0xffffffffffc00000, 8) | inferred |
| 14 | 0x5ca7f0 | (unique, 0x29900, 8) = int_or((unique, 0x1000003a, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x1000003a, 8), (unique, 0x29400, 8) | inferred |
| 15 | 0x5ca7f0 | (unique, 0x100000f7, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (unique, 0x100000f7, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 16 | 0x5ca7f0 | (unique, 0x1000003a, 8) = int_and((unique, 0x100000ef, 8), (const, 0x1fffff, 8)) | (unique, 0x1000003a, 8) | (unique, 0x100000ef, 8), (const, 0x1fffff, 8) | inferred |
| 17 | 0x5ca7f0 | (unique, 0x100000e7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000e7, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x5ca7f0 | (unique, 0x100000ef, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ef, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x5ca7f0 | (register, 0x4040, 8) = cast((unique, 0x100000f7, 8)) | (register, 0x4040, 8) | (unique, 0x100000f7, 8) | inferred |
| 20 | 0x5ca7f4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 21 | 0x5ca7f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x5ca7f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x5ca7f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x5ca7fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000004c, 2), (const, 0x0, 2) | inferred |
| 25 | 0x5ca7fc | if ((unique, 0x30c00, 1)) goto (ram, 0x5ca80c, 1) |  | (ram, 0x5ca80c, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x5ca7fc | (unique, 0x1000004a, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x1000004a, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 27 | 0x5ca7fc | (unique, 0x1000004c, 2) = int_and((unique, 0x1000004a, 2), (const, 0x1, 2)) | (unique, 0x1000004c, 2) | (unique, 0x1000004a, 2), (const, 0x1, 2) | inferred |
| 28 | 0x5ca800 | (unique, 0x10000107, 8) = int_or((unique, 0x100000ff, 8), (const, 0x4000, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x4000, 8) | inferred |
| 29 | 0x5ca800 | (unique, 0x100000ff, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x5ca800 | (register, 0x4040, 8) = cast((unique, 0x10000107, 8)) | (register, 0x4040, 8) | (unique, 0x10000107, 8) | inferred |
| 31 | 0x5ca804 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 32 | 0x5ca804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x5ca808 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x5ca808 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x5ca80c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000064, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000064, 2), (const, 0x0, 2) | inferred |
| 36 | 0x5ca80c | if ((unique, 0x30c00, 1)) goto (ram, 0x5ca818, 1) |  | (ram, 0x5ca818, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x5ca80c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x5ca80c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 39 | 0x5ca80c | (unique, 0x10000062, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x10000062, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 40 | 0x5ca80c | (unique, 0x10000064, 2) = int_and((unique, 0x10000062, 2), (const, 0x1, 2)) | (unique, 0x10000064, 2) | (unique, 0x10000062, 2), (const, 0x1, 2) | inferred |
| 41 | 0x5ca810 | (register, 0x4040, 8) = int_and((unique, 0x1000010f, 8), (const, 0xfffffffff7ffffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000010f, 8), (const, 0xfffffffff7ffffff, 8) | inferred |
| 42 | 0x5ca810 | (unique, 0x1000010f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x5ca814 | *((unique, 0xc200, 8)) = (unique, 0x10000117, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000117, 8) | exact |
| 44 | 0x5ca814 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 45 | 0x5ca814 | (unique, 0x10000117, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000117, 8) | (register, 0x4040, 8) | inferred |
| 46 | 0x5ca818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 47 | 0x5ca818 | (unique, 0x100000b3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5ca820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x5ca820 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5ca824 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 51 | 0x5ca828 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x5ca828 | if ((unique, 0x31600, 1)) goto (ram, 0x5ca874, 1) |  | (ram, 0x5ca874, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x5ca82c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 54 | 0x5ca82c | (unique, 0x100000bb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5ca834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x5ca834 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5ca838 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 58 | 0x5ca838 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 59 | 0x5ca83c | (unique, 0x1000011f, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 60 | 0x5ca83c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x5ca83c | (unique, 0xbe00, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011f, 8) | inferred |
| 62 | 0x5ca840 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 63 | 0x5ca840 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ca874, 1) |  | (ram, 0x5ca874, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x5ca844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 65 | 0x5ca844 | (unique, 0x100000c3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5ca84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x5ca84c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5ca850 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 69 | 0x5ca850 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 70 | 0x5ca854 | (unique, 0x10000127, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 71 | 0x5ca854 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x5ca854 | (unique, 0xbe00, 8) = cast((unique, 0x10000127, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000127, 8) | inferred |
| 73 | 0x5ca858 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 74 | 0x5ca85c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x3000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x3000, 2) | inferred |
| 75 | 0x5ca860 | if ((register, 0x108, 1)) goto (ram, 0x5ca874, 1) |  | (ram, 0x5ca874, 1), (register, 0x108, 1) | inferred |
| 76 | 0x5ca870 | (ram, 0x32b570, 8)((register, 0x4000, 8)) |  | (ram, 0x32b570, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x5ca870 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x5ca87c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca7c4\n0x5ca7fc"]
    BB1["Block 1\n0x5ca800\n0x5ca808"]
    BB2["Block 2\n0x5ca80c\n0x5ca80c"]
    BB3["Block 3\n0x5ca810\n0x5ca814"]
    BB4["Block 4\n0x5ca818\n0x5ca828"]
    BB5["Block 5\n0x5ca82c\n0x5ca840"]
    BB6["Block 6\n0x5ca844\n0x5ca860"]
    BB7["Block 7\n0x5ca874\n0x5ca87c"]
    BB8["Block 8\n0x5ca864\n0x5ca870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca7c4 | 0x5ca7fc | 0 | 2 |
| 1 | 0x5ca800 | 0x5ca808 | 1 | 1 |
| 2 | 0x5ca80c | 0x5ca80c | 2 | 2 |
| 3 | 0x5ca810 | 0x5ca814 | 1 | 1 |
| 4 | 0x5ca818 | 0x5ca828 | 2 | 2 |
| 5 | 0x5ca82c | 0x5ca840 | 1 | 2 |
| 6 | 0x5ca844 | 0x5ca860 | 1 | 2 |
| 7 | 0x5ca874 | 0x5ca87c | 3 | 0 |
| 8 | 0x5ca864 | 0x5ca870 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca7c4\n0x5ca7ff"]
    BB1["Block 1\n0x5ca800\n0x5ca80b"]
    BB2["Block 2\n0x5ca80c\n0x5ca80f"]
    BB3["Block 3\n0x5ca810\n0x5ca817"]
    BB4["Block 4\n0x5ca818\n0x5ca82b"]
    BB5["Block 5\n0x5ca82c\n0x5ca843"]
    BB6["Block 6\n0x5ca844\n0x5ca863"]
    BB7["Block 7\n0x5ca864\n0x5ca873"]
    BB8["Block 8\n0x5ca874\n0x5ca87f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca7c4 | 0x5ca7ff | 15 |
| 1 | 0x5ca800 | 0x5ca80b | 3 |
| 2 | 0x5ca80c | 0x5ca80f | 1 |
| 3 | 0x5ca810 | 0x5ca817 | 2 |
| 4 | 0x5ca818 | 0x5ca82b | 5 |
| 5 | 0x5ca82c | 0x5ca843 | 6 |
| 6 | 0x5ca844 | 0x5ca863 | 8 |
| 7 | 0x5ca864 | 0x5ca873 | 4 |
| 8 | 0x5ca874 | 0x5ca87f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x5ca880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b570, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIndexNoCreate["SetModelIndexNoCreate"]
    SetModelIndexNoCreate_caller["SetModelIndexNoCreate"]
    SetModelIndexNoCreate_caller --> SetModelIndexNoCreate
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> SetModelIndexNoCreate
    HasPreRenderEffects_callee["HasPreRenderEffects"]
    SetModelIndexNoCreate -->|"call"| HasPreRenderEffects_callee
    None_callee[""]
    SetModelIndexNoCreate --->|"indirect"| None_callee
    None_callee[""]
    SetModelIndexNoCreate --->|"indirect"| None_callee
    None_callee[""]
    SetModelIndexNoCreate --->|"indirect"| None_callee
    AddTag_callee["AddTag"]
    SetModelIndexNoCreate -->|"call"| AddTag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModelIndexNoCreate` | `CEntity` | `0x329d40` |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasPreRenderEffects` | `CEntity` | `0x5ca880` | `0x5ca7e4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5ca824` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5ca838` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5ca850` | Yes | No |  |
| `AddTag` | `CTagManager` | `0x32b570` | `0x5ca870` | No | Yes | AddTag |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f50` | — | — | DATA | No | Yes |
| `0x329d4c` | CEntity::SetModelIndexNoCreate | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878280` | — | — | INDIRECTION | No | Yes |
| `0x8cea60` | — | — | DATA | No | Yes |
| `0x5d22ec` | CFileLoader::LoadObjectInstance | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x924ee8` | — | — | DATA | No | Yes |
| `0x92fe50` | — | — | DATA | No | Yes |
| `0x92ff18` | — | — | DATA | No | Yes |
| `0x924fb0` | — | — | DATA | No | Yes |
| `0x930000` | — | — | DATA | No | Yes |
| `0x930250` | — | — | DATA | No | Yes |
| `0x930318` | — | — | DATA | No | Yes |
| `0x9303e8` | — | — | DATA | No | Yes |
| `0x9304b8` | — | — | DATA | No | Yes |
| `0x930f48` | — | — | DATA | No | Yes |
| `0x931be0` | — | — | DATA | No | Yes |
| `0x931cc8` | — | — | DATA | No | Yes |
| `0x931db0` | — | — | DATA | No | Yes |
| `0x931e78` | — | — | DATA | No | Yes |
| `0x931f68` | — | — | DATA | No | Yes |
| `0x933130` | — | — | DATA | No | Yes |
| `0x93bb88` | — | — | DATA | No | Yes |
| `0x93be78` | — | — | DATA | No | Yes |
| `0x93c0a8` | — | — | DATA | No | Yes |
| `0x93c2d8` | — | — | DATA | No | Yes |
| `0x93c500` | — | — | DATA | No | Yes |
| `0x93c750` | — | — | DATA | No | Yes |
| `0x93c9a0` | — | — | DATA | No | Yes |
| `0x93cbf0` | — | — | DATA | No | Yes |
| `0x93ce40` | — | — | DATA | No | Yes |
| `0x93d090` | — | — | DATA | No | Yes |
| `0x93d2b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::SetModelIndexNoCreate | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
