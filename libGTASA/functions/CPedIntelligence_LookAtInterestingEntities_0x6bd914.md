# Function: `LookAtInterestingEntities`

> **Qualified Name:** `CPedIntelligence::LookAtInterestingEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bd914` |
| **Signature** | `void LookAtInterestingEntities(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x6bd914` .. `0x6bdaff` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5201
DWARF DIE: de8f03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LookAtInterestingEntities(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bd914
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void LookAtInterestingEntities(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: uint | uint
 * TYPE: Int16[2] | Int16[2
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5201
   DWARF DIE: de8f03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LookAtInterestingEntities(CPedIntelligence * this) */

void __thiscall CPedIntelligence::LookAtInterestingEntities(CPedIntelligence *this)

{
  CSimpleTransform *Coors;
  bool8 bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  CMatrix *pCVar5;
  long lVar6;
  CEntity *pCVar7;
  CEntity *pCVar8;
  int iVar9;
  RwV3d local_2070;
  CEntity *local_2060 [1027];
  Int16 local_44 [2];
  
                    /* Begin: inline bool8 HasInterestingEntites(CPedIntelligence * this) */
  if ((((byte)(this->m_pPed->m_nPedFlags).field_0xa >> 6 & 1) == 0) &&
     ((((this->m_pInterestingEntities[0] != (CEntity *)0x0 ||
        (this->m_pInterestingEntities[1] != (CEntity *)0x0)) ||
       (this->m_pInterestingEntities[2] != (CEntity *)0x0)) &&
      ((bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,this->m_pPed), bVar1 == '\0' &&
       (bVar2 = CEntity::GetIsOnScreen((CEntity *)this->m_pPed), bVar2)))))) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    if ((int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 100.0) == 0x32) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CEntity *[1024] pNearEntities@[DW_OP_breg31(sp): +72]
                       Unresolved local var: CEntity *[3] validEntities@[DW_OP_breg31(sp): +48]
                       Unresolved local var: int16 numNearEntities@[???]
                       Unresolved local var: int32 numValidEntities@[???] */
      local_44[0] = -1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      Coors = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        Coors = (CSimpleTransform *)&pCVar5->tx;
      }
      CWorld::FindObjectsInRange
                (&Coors->m_translate,15.0,false,local_44,0x400,local_2060 + 3,false,true,true,true,
                 false);
                    /* Begin: lexical_block_2_1
                       Unresolved local var: int32 i@[???] */
      if (0 < (long)local_44[0]) {
        pCVar7 = this->m_pInterestingEntities[0];
        lVar6 = 0;
        iVar9 = 0;
        do {
          pCVar8 = local_2060[lVar6 + 3];
                    /* Begin: inline bool8 IsInterestingEntity(CPedIntelligence * this, CEntity *
                       pEntity) */
          if (((pCVar7 == pCVar8) || (this->m_pInterestingEntities[1] == pCVar8)) ||
             (this->m_pInterestingEntities[2] == pCVar8)) {
            local_2060[iVar9] = pCVar8;
            iVar9 = iVar9 + 1;
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 < local_44[0]);
        if (iVar9 != 0) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: int32 time@[???]
                       Unresolved local var: CVector offsetPos@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar3 = rand();
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          local_2070.x = 0.0;
          local_2070.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_2070.z = 0.0;
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"InterestingEntities",this->m_pPed,
                     local_2060[(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * (float)iVar9)],
                     (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 2000.0) + 3000,-1,&local_2070,
                     '\0',0.25,500,3,'\0');
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd934` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 1 | `0x6bd934` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bd938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6bd938` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bd938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e7, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bd93c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x6bd93c` | **CBRANCH** | `` | `(ram, 0x6bdae4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6bd93c` | **INT_RIGHT** | `(unique, 0x100000b4, 1)` | `(unique, 0x100002df, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x6bd93c` | **INT_AND** | `(unique, 0x100000b5, 1)` | `(unique, 0x100000b4, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x6bd93c` | **CAST** | `(unique, 0x100002df, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x6bd940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6bd940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bd944` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6bd944` | **CBRANCH** | `` | `(ram, 0x6bd958, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6bd948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6bd948` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bd948` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6bd94c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6bd94c` | **CBRANCH** | `` | `(ram, 0x6bd958, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6bd950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6bd950` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bd950` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6bd954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6bd954` | **CBRANCH** | `` | `(ram, 0x6bdae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6bd960` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100000cf, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x6bd960` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bd968` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x6bd968` | **CBRANCH** | `` | `(ram, 0x6bdae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6bd96c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 29 | `0x6bd96c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6bd970` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x100002e0, 8)` | Direct function call |
| 31 | `0x6bd970` | **CAST** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x6bd974` | **CBRANCH** | `` | `(ram, 0x6bdae4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6bd978` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x6bd98c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 35 | `0x6bd990` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 36 | `0x6bd994` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 37 | `0x6bd998` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 38 | `0x6bd99c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 39 | `0x6bd9a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 40 | `0x6bd9a4` | **CBRANCH** | `` | `(ram, 0x6bdae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6bd9b0` | **COPY** | `(stack, 0xffffffffffffffbc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 42 | `0x6bd9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 43 | `0x6bd9b4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6bd9bc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6bd9c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6bd9c4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6bd9c4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6bd9c4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bd9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bd9c8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bd9c8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6bd9c8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6bd9c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6bd9cc` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdfa0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6bd9cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6bd9d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bd9d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6bd9dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6bd9dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002cf, 8), (unique, 0x100002d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6bd9dc` | **COPY** | `(unique, 0x100002cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x6bd9dc` | **COPY** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002e8, 8)` | Direct copy/assignment of a value |
| 62 | `0x6bd9dc` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x6bd9fc` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x100002f0, 8), (const, 0x41700000, 4), ...` | Direct function call |
| 64 | `0x6bd9fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6bd9fc` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bda00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffbc, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x6bda08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 68 | `0x6bda08` | **CBRANCH** | `` | `(ram, 0x6bdae4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6bda0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6bda0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bda10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x6bda14` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x6bda1c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x6bda1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6bda1c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6bda1c` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdfa0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6bda1c` | **INT_ADD** | `(unique, 0x1000028f, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 78 | `0x6bda1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000237, 8), (unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6bda20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 80 | `0x6bda24` | **CBRANCH** | `` | `(ram, 0x6bda40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6bda28` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6bda28` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6bda28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6bda2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 85 | `0x6bda30` | **CBRANCH** | `` | `(ram, 0x6bda40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6bda34` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x6bda34` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6bda34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6bda38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 90 | `0x6bda3c` | **CBRANCH** | `` | `(ram, 0x6bda48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6bda40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x6bda40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8)` | Store value to memory address |
| 93 | `0x6bda40` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdfa0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6bda40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000197, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6bda44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x6bda48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 97 | `0x6bda48` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6bda50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 99 | `0x6bda50` | **CBRANCH** | `` | `(ram, 0x6bda1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6bda54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x6bda54` | **CBRANCH** | `` | `(ram, 0x6bdae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6bda58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 103 | `0x6bda58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6bda5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 105 | `0x6bda60` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 106 | `0x6bda64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 107 | `0x6bda68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 108 | `0x6bda6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 109 | `0x6bda70` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 110 | `0x6bda74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 111 | `0x6bda74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6bda80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 113 | `0x6bda84` | **PIECE** | `(stack, 0xffffffffffffdf90, 8)` | `(stack, 0xffffffffffffdf94, 4), (stack, 0xffffffffffffdf90, 4)` | Concatenate two values into a larger one |
| 114 | `0x6bda84` | **COPY** | `(stack, 0xffffffffffffdf90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x6bda84` | **COPY** | `(stack, 0xffffffffffffdf94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x6bda88` | **COPY** | `(stack, 0xffffffffffffdf98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x6bda8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 118 | `0x6bda90` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 119 | `0x6bda90` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6bdaa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 121 | `0x6bdaa4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x6bdaa4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x6bdaa4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdfa0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6bdaa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bf, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6bdaac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 126 | `0x6bdab0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 127 | `0x6bdab8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 128 | `0x6bdad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffdf90, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6bdae0` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000d7, 8), (unique, 0x100000c7, 8),...` | Direct function call |
| 130 | `0x6bdae0` | **INDIRECT** | `(stack, 0xffffffffffffdf90, 8)` | `(stack, 0xffffffffffffdf90, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6bdae0` | **INDIRECT** | `(stack, 0xffffffffffffdf98, 4)` | `(stack, 0xffffffffffffdf98, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6bdae0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6bdae0` | **COPY** | `(unique, 0x100000c7, 8)` | `(const, 0x85d968, 8)` | Direct copy/assignment of a value |
| 134 | `0x6bdae0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6bdafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1181 | 1206 | 25 |
| local_2070 | (stack, 0xffffffffffffdf90, 8) | ? | — | 1044 | 1243 | 199 |
| local_2070 | (stack, 0xffffffffffffdf90, 8) | ? | — | 1044 | 1044 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 72 | 87 | 15 |
| uVar3 | (register, 0x4000, 4) | ? | — | 295 | 296 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 321 | 329 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 124 | 1067 | 943 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 196 | 1068 | 872 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 1068 | 1069 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 1069 | 1070 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 1070 | 1070 | 0 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 135 | 1221 | 1086 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 277 | 785 | 508 |
| lVar6 | (register, 0x4048, 8) | ? | — | 277 | 1235 | 958 |
| lVar6 | (register, 0x4048, 8) | ? | — | 211 | 785 | 574 |
| Coors | (unique, 0x3b500, 8) | ? | — | 543 | 1251 | 708 |
| Coors | (unique, 0x100002cf, 8) | ? | — | 543 | 1246 | 703 |
| Coors | (unique, 0x100002d7, 8) | ? | — | 543 | 1247 | 704 |
| bVar1 | (register, 0x4000, 1) | ? | — | 57 | 60 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 65 | 70 | 5 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 210 | 230 | 20 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 225 | 266 | 41 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 270 | 972 | 702 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 262 | 972 | 710 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 970 | 971 | 1 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 292 | 972 | 680 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4048, 8) | 0x6bda1c | INT_ADD@0x6bda1c, INT_ADD@0x6bda48 |
| Coors | (unique, 0x3b500, 8) | 0x6bd9dc | PTRSUB@0x6bd9fc |
| iVar9 | (register, 0x40a0, 4) | 0x6bda1c | INT_SEXT@0x6bda40, INT_ADD@0x6bda44, MULTIEQUAL@0x6bda48 |
| iVar9 | (register, 0x40a0, 4) | 0x6bda48 | MULTIEQUAL@0x6bda1c, INT_NOTEQUAL@0x6bda54, INT2FLOAT@0x6bda68 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 69

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bd914 | — |
| block_1 | BlockNode | B1 | 0x6bd940 | — |
| block_2 | BlockNode | B2 | 0x6bd948 | — |
| block_3 | BlockNode | B3 | 0x6bd950 | — |
| block_4 | BlockNode | B4 | 0x6bd958 | — |
| block_5 | BlockNode | B5 | 0x6bd96c | — |
| block_6 | BlockNode | B6 | 0x6bd978 | — |
| block_7 | BlockNode | B7 | 0x6bd9a8 | — |
| block_8 | BlockNode | B8 | 0x6bd9dc | — |
| block_9 | BlockNode | B9 | 0x6bd9dc | — |
| block_10 | BlockNode | B10 | 0x6bda0c | — |
| block_11 | BlockNode | B11 | 0x6bda1c | — |
| block_12 | BlockNode | B12 | 0x6bda28 | — |
| block_13 | BlockNode | B13 | 0x6bda34 | — |
| block_14 | BlockNode | B14 | 0x6bda40 | — |
| block_15 | BlockNode | B15 | 0x6bda48 | — |
| block_16 | BlockNode | B16 | 0x6bda54 | — |
| block_17 | BlockNode | B17 | 0x6bda58 | — |
| block_18 | BlockNode | B18 | 0x6bdae4 | — |
| stmt_0 | StmtNode | load | 0x6bd934 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bd934 | 1 |
| expr_3 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6bd938 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bd938 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bd938 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e7, 8), (const, 0xa, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bd93c | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b5, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6bd93c | 6 |
| expr_13 | ExprNode | None (ram, 0x6bdae4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bd93c | 7 |
| expr_15 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x100002df, 1), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bd93c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x100000b4, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bd93c | 9 |
| expr_19 | ExprNode | (unique, 0x100002df, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6bd940 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bd940 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bd944 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6bd944 | 13 |
| expr_27 | ExprNode | None (ram, 0x6bd958, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6bd948 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bd948 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bd948 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bd94c | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6bd94c | 18 |
| expr_37 | ExprNode | None (ram, 0x6bd958, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6bd950 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bd950 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bd950 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bd954 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6bd954 | 23 |
| expr_47 | ExprNode | None (ram, 0x6bdae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6bd960 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x100000cf, 8), (register,... | — | — |
| stmt_50 | StmtNode | assignment | 0x6bd960 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bd968 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6bd968 | 27 |
| expr_55 | ExprNode | None (ram, 0x6bdae4, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6bd96c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bd96c | 29 |
| expr_59 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6bd970 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x100002e0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bd970 | 31 |
| expr_63 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6bd974 | 32 |
| expr_65 | ExprNode | None (ram, 0x6bdae4, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6bd978 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bd98c | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bd990 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bd994 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bd998 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bd99c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bd9a0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x32, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6bd9a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6bdae4, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bd9b0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffbc, 2) (const, 0xffff, 2) | — | — |
| stmt_84 | StmtNode | load | 0x6bd9b4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bd9b4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bd9bc | 44 |
| expr_89 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6bd9c4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bd9c4 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bd9c4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bd9c4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bd9c4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029f, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bd9c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bd9c8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bd9c8 | 52 |
| expr_105 | ExprNode | (unique, 0x100002af, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bd9c8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002af, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bd9cc | 54 |
| expr_109 | ExprNode | (unique, 0x1000020f, 8) (register, 0x8, 8), (const, 0xffffffffffffdfa0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bd9cc | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bd9d4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bd9d8 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6bd9dc | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bd9dc | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002cf, 8), (unique, 0x100002d7, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bd9dc | 60 |
| expr_121 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bd9dc | 61 |
| expr_123 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bd9dc | 62 |
| expr_125 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6bd9fc | 63 |
| expr_127 | ExprNode | None (ram, 0x32d380, 8), (unique, 0x100002f0, 8), (const, 0x41700000, 4), (co... | — | — |
| stmt_128 | StmtNode | assignment | 0x6bd9fc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0xc1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bd9fc | 65 |
| expr_131 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bda00 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bda08 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6bda08 | 68 |
| expr_137 | ExprNode | None (ram, 0x6bdae4, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6bda0c | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bda0c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bda10 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bda14 | 72 |
| expr_145 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | load | 0x6bda1c | 73 |
| expr_147 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bda1c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bda1c | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bda1c | 76 |
| expr_153 | ExprNode | (unique, 0x10000237, 8) (register, 0x8, 8), (const, 0xffffffffffffdfa0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bda1c | 77 |
| expr_155 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bda1c | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000237, 8), (unique, 0x1000028f, 8), (const,... | — | — |
| stmt_158 | StmtNode | assignment | 0x6bda20 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6bda24 | 80 |
| expr_161 | ExprNode | None (ram, 0x6bda40, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6bda28 | 81 |
| expr_163 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bda28 | 82 |
| expr_165 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bda28 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bda2c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4060, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6bda30 | 85 |
| expr_171 | ExprNode | None (ram, 0x6bda40, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6bda34 | 86 |
| expr_173 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bda34 | 87 |
| expr_175 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bda34 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bda38 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4060, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x6bda3c | 90 |
| expr_181 | ExprNode | None (ram, 0x6bda48, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bda40 | 91 |
| expr_183 | ExprNode | (unique, 0xb700, 8) (register, 0x40a0, 4) | — | — |
| stmt_184 | StmtNode | store | 0x6bda40 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bda40 | 93 |
| expr_187 | ExprNode | (unique, 0x10000197, 8) (register, 0x8, 8), (const, 0xffffffffffffdfa0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bda40 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000197, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_190 | StmtNode | assignment | 0x6bda44 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bda48 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bda48 | 97 |
| expr_195 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bda50 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6bda50 | 99 |
| expr_199 | ExprNode | None (ram, 0x6bda1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bda54 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6bda54 | 101 |
| expr_203 | ExprNode | None (ram, 0x6bdae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | call | 0x6bda58 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bda58 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x127, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bda5c | 104 |
| expr_209 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bda60 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bda64 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bda68 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x40a0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bda6c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bda70 | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | call | 0x6bda74 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bda74 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x141, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bda80 | 112 |
| expr_225 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bda84 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffdf90, 8) (stack, 0xffffffffffffdf94, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x6bda84 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffdf90, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6bda84 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffdf94, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bda88 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffdf98, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bda8c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_236 | StmtNode | load | 0x6bda90 | 118 |
| expr_237 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6bda90 | 119 |
| expr_239 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bdaa0 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6bdaa4 | 121 |
| expr_243 | ExprNode | (unique, 0xb700, 8) (register, 0x40a0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x6bdaa4 | 122 |
| expr_245 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6bdaa4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001bf, 8) (register, 0x8, 8), (const, 0xffffffffffffdfa0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bdaa4 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bf, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_250 | StmtNode | assignment | 0x6bdaac | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6bdab0 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6bdab8 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6bdad0 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffdf90, 8) | — | — |
| stmt_258 | StmtNode | call | 0x6bdae0 | 129 |
| expr_259 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000d7, 8), (unique, 0x100000c7, 8), (r... | — | — |
| stmt_260 | StmtNode | assignment | 0x6bdae0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffdf90, 8) (stack, 0xffffffffffffdf90, 8), (const, 0x19e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6bdae0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffdf98, 4) (stack, 0xffffffffffffdf98, 4), (const, 0x19e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6bdae0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x19e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6bdae0 | 133 |
| expr_267 | ExprNode | (unique, 0x100000c7, 8) (const, 0x85d968, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6bdae0 | 134 |
| expr_269 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_270 | StmtNode | return | 0x6bdafc | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bd934 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 1 | 0x6bd934 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bd938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6bd938 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 4 | 0x6bd938 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e7, 8), (const, 0xa, 8) | inferred |
| 5 | 0x6bd93c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b5, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6bd93c | if ((unique, 0x30c00, 1)) goto (ram, 0x6bdae4, 1) |  | (ram, 0x6bdae4, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x6bd93c | (unique, 0x100000b4, 1) = int_right((unique, 0x100002df, 1), (const, 0x6, 4)) | (unique, 0x100000b4, 1) | (unique, 0x100002df, 1), (const, 0x6, 4) | inferred |
| 8 | 0x6bd93c | (unique, 0x100000b5, 1) = int_and((unique, 0x100000b4, 1), (const, 0x1, 1)) | (unique, 0x100000b5, 1) | (unique, 0x100000b4, 1), (const, 0x1, 1) | inferred |
| 9 | 0x6bd93c | (unique, 0x100002df, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002df, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x6bd940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6bd940 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 12 | 0x6bd944 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6bd944 | if ((unique, 0x31400, 1)) goto (ram, 0x6bd958, 1) |  | (ram, 0x6bd958, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x6bd948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6bd948 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 16 | 0x6bd948 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6bd94c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6bd94c | if ((unique, 0x31400, 1)) goto (ram, 0x6bd958, 1) |  | (ram, 0x6bd958, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x6bd950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6bd950 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 21 | 0x6bd950 | (unique, 0xc200, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6bd954 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6bd954 | if ((unique, 0x31600, 1)) goto (ram, 0x6bdae4, 1) |  | (ram, 0x6bdae4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6bd960 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100000cf, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100000cf, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6bd960 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 26 | 0x6bd968 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 27 | 0x6bd968 | if ((unique, 0x31300, 1)) goto (ram, 0x6bdae4, 1) |  | (ram, 0x6bdae4, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x6bd96c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 29 | 0x6bd96c | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6bd970 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x100002e0, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x100002e0, 8) | inferred |
| 31 | 0x6bd970 | (unique, 0x100002e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x6bd974 | if ((register, 0x4000, 1)) goto (ram, 0x6bdae4, 1) |  | (ram, 0x6bdae4, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x6bd978 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x6bd98c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 35 | 0x6bd990 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 36 | 0x6bd994 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 37 | 0x6bd998 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 38 | 0x6bd99c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x6bd9a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x32, 4) | inferred |
| 40 | 0x6bd9a4 | if ((register, 0x108, 1)) goto (ram, 0x6bdae4, 1) |  | (ram, 0x6bdae4, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6bd9b0 | (stack, 0xffffffffffffffbc, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffbc, 2) | (const, 0xffff, 2) | inferred |
| 42 | 0x6bd9b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 43 | 0x6bd9b4 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6bd9bc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 45 | 0x6bd9c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6bd9c4 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6bd9c4 | (unique, 0x10000267, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6bd9c4 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6bd9c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6bd9c8 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6bd9c8 | (unique, 0x10000277, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6bd9c8 | (unique, 0x100002af, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6bd9c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002af, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6bd9cc | (unique, 0x1000020f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdfa0, 8)) | (unique, 0x1000020f, 8) | (register, 0x8, 8), (const, 0xffffffffffffdfa0, 8) | inferred |
| 55 | 0x6bd9cc | (unique, 0x23700, 8) = ptradd((unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6bd9d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 57 | 0x6bd9d8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6bd9dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6bd9dc | (unique, 0x3b500, 8) = phi((unique, 0x100002cf, 8), (unique, 0x100002d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002cf, 8), (unique, 0x100002d7, 8) | inferred |
| 60 | 0x6bd9dc | (unique, 0x100002cf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002cf, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x6bd9dc | (unique, 0x100002d7, 8) = copy((unique, 0x100002e8, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002e8, 8) | inferred |
| 62 | 0x6bd9dc | (unique, 0x100002e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e8, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x6bd9fc | (ram, 0x32d380, 8)((unique, 0x100002f0, 8), (const, 0x41700000, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0x400, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (unique, 0x100002f0, 8), (const, 0x41700000, 4)... | inferred |
| 64 | 0x6bd9fc | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0xc1, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0xc1, 4) | inferred |
| 65 | 0x6bd9fc | (unique, 0x100002f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 66 | 0x6bda00 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffbc, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffbc, 2) | inferred |
| 67 | 0x6bda08 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 68 | 0x6bda08 | if ((unique, 0x2400, 1)) goto (ram, 0x6bdae4, 1) |  | (ram, 0x6bdae4, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x6bda0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6bda0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 71 | 0x6bda10 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x6bda14 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x6bda1c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x6bda1c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x6bda1c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 76 | 0x6bda1c | (unique, 0x10000237, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdfa0, 8)) | (unique, 0x10000237, 8) | (register, 0x8, 8), (const, 0xffffffffffffdfa0, 8) | inferred |
| 77 | 0x6bda1c | (unique, 0x1000028f, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x1000028f, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 78 | 0x6bda1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000237, 8), (unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000237, 8), (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6bda20 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4060, 8) | inferred |
| 80 | 0x6bda24 | if ((register, 0x108, 1)) goto (ram, 0x6bda40, 1) |  | (ram, 0x6bda40, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6bda28 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6bda28 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 83 | 0x6bda28 | (unique, 0xc200, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6bda2c | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4060, 8) | inferred |
| 85 | 0x6bda30 | if ((register, 0x108, 1)) goto (ram, 0x6bda40, 1) |  | (ram, 0x6bda40, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6bda34 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x6bda34 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 88 | 0x6bda34 | (unique, 0xc200, 8) = ptradd((unique, 0x1000017f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6bda38 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4060, 8) | inferred |
| 90 | 0x6bda3c | if ((register, 0x108, 1)) goto (ram, 0x6bda48, 1) |  | (ram, 0x6bda48, 1), (register, 0x108, 1) | inferred |
| 91 | 0x6bda40 | (unique, 0xb700, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0xb700, 8) | (register, 0x40a0, 4) | inferred |
| 92 | 0x6bda40 | *((unique, 0xe300, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | exact |
| 93 | 0x6bda40 | (unique, 0x10000197, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdfa0, 8)) | (unique, 0x10000197, 8) | (register, 0x8, 8), (const, 0xffffffffffffdfa0, 8) | inferred |
| 94 | 0x6bda40 | (unique, 0xe300, 8) = ptradd((unique, 0x10000197, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000197, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6bda44 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 96 | 0x6bda48 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 97 | 0x6bda48 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 98 | 0x6bda50 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 99 | 0x6bda50 | if ((unique, 0x2400, 1)) goto (ram, 0x6bda1c, 1) |  | (ram, 0x6bda1c, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x6bda54 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 101 | 0x6bda54 | if ((unique, 0x31500, 1)) goto (ram, 0x6bdae4, 1) |  | (ram, 0x6bdae4, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x6bda58 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 103 | 0x6bda58 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x127, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x127, 4) | inferred |
| 104 | 0x6bda5c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 105 | 0x6bda60 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 106 | 0x6bda64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 107 | 0x6bda68 | (register, 0x5020, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5020, 4) | (register, 0x40a0, 4) | inferred |
| 108 | 0x6bda6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x6bda70 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x6bda74 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 111 | 0x6bda74 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x141, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x141, 4) | inferred |
| 112 | 0x6bda80 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 113 | 0x6bda84 | (stack, 0xffffffffffffdf90, 8) = piece((stack, 0xffffffffffffdf94, 4), (stack, 0xffffffffffffdf90, 4)) | (stack, 0xffffffffffffdf90, 8) | (stack, 0xffffffffffffdf94, 4), (stack, 0xffffffffffffdf90, 4) | inferred |
| 114 | 0x6bda84 | (stack, 0xffffffffffffdf90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffdf90, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x6bda84 | (stack, 0xffffffffffffdf94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffdf94, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x6bda88 | (stack, 0xffffffffffffdf98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffdf98, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x6bda8c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 118 | 0x6bda90 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 119 | 0x6bda90 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6bdaa0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 121 | 0x6bdaa4 | (unique, 0xb700, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0xb700, 8) | (register, 0x40a0, 4) | inferred |
| 122 | 0x6bdaa4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x6bdaa4 | (unique, 0x100001bf, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdfa0, 8)) | (unique, 0x100001bf, 8) | (register, 0x8, 8), (const, 0xffffffffffffdfa0, 8) | inferred |
| 124 | 0x6bdaa4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bf, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bf, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6bdaac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 126 | 0x6bdab0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 127 | 0x6bdab8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 128 | 0x6bdad0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffdf90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffdf90, 8) | inferred |
| 129 | 0x6bdae0 | (ram, 0x31ff90, 8)((unique, 0x100000d7, 8), (unique, 0x100000c7, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x22f00, 4), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000d7, 8), (unique, 0x100000c7, 8... | inferred |
| 130 | 0x6bdae0 | (stack, 0xffffffffffffdf90, 8) = indirect((stack, 0xffffffffffffdf90, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffdf90, 8) | (stack, 0xffffffffffffdf90, 8), (const, 0x19e, 4) | inferred |
| 131 | 0x6bdae0 | (stack, 0xffffffffffffdf98, 4) = indirect((stack, 0xffffffffffffdf98, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffdf98, 4) | (stack, 0xffffffffffffdf98, 4), (const, 0x19e, 4) | inferred |
| 132 | 0x6bdae0 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x19e, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x19e, 4) | inferred |
| 133 | 0x6bdae0 | (unique, 0x100000c7, 8) = copy((const, 0x85d968, 8)) | (unique, 0x100000c7, 8) | (const, 0x85d968, 8) | inferred |
| 134 | 0x6bdae0 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 135 | 0x6bdafc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -8336 | local_2090 | undefined4 | local | 0 | 0 | 0 |
| -8328 | local_2088 | undefined4 | local | 0 | 0 | 0 |
| -8320 | local_2080 | undefined1 | local | 0 | 0 | 0 |
| -8304 | local_2070 | undefined8 | local | 0 | 0 | 0 |
| -8296 | local_2068 | undefined4 | local | 0 | 0 | 0 |
| -8288 | local_2060 | undefined8 | local | 0 | 0 | 0 |
| -8264 | local_2048 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd914\n0x6bd93c"]
    BB1["Block 1\n0x6bd940\n0x6bd944"]
    BB2["Block 2\n0x6bd948\n0x6bd94c"]
    BB3["Block 3\n0x6bd950\n0x6bd954"]
    BB4["Block 4\n0x6bd958\n0x6bd968"]
    BB5["Block 5\n0x6bd96c\n0x6bd974"]
    BB6["Block 6\n0x6bd978\n0x6bd9a4"]
    BB7["Block 7\n0x6bd9a8\n0x6bd9dc"]
    BB8["Block 8\n0x6bd9dc\n0x6bd9dc"]
    BB9["Block 9\n0x6bd9dc\n0x6bda08"]
    BB10["Block 10\n0x6bda0c\n0x6bda18"]
    BB11["Block 11\n0x6bda1c\n0x6bda24"]
    BB12["Block 12\n0x6bda28\n0x6bda30"]
    BB13["Block 13\n0x6bda34\n0x6bda3c"]
    BB14["Block 14\n0x6bda40\n0x6bda44"]
    BB15["Block 15\n0x6bda48\n0x6bda50"]
    BB16["Block 16\n0x6bda54\n0x6bda54"]
    BB17["Block 17\n0x6bda58\n0x6bdae0"]
    BB18["Block 18\n0x6bdae4\n0x6bdafc"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bd914 | 0x6bd93c | 0 | 2 |
| 1 | 0x6bd940 | 0x6bd944 | 1 | 2 |
| 2 | 0x6bd948 | 0x6bd94c | 1 | 2 |
| 3 | 0x6bd950 | 0x6bd954 | 1 | 2 |
| 4 | 0x6bd958 | 0x6bd968 | 3 | 2 |
| 5 | 0x6bd96c | 0x6bd974 | 1 | 2 |
| 6 | 0x6bd978 | 0x6bd9a4 | 1 | 2 |
| 7 | 0x6bd9a8 | 0x6bd9dc | 1 | 2 |
| 8 | 0x6bd9dc | 0x6bd9dc | 1 | 1 |
| 9 | 0x6bd9dc | 0x6bda08 | 2 | 2 |
| 10 | 0x6bda0c | 0x6bda18 | 1 | 1 |
| 11 | 0x6bda1c | 0x6bda24 | 2 | 2 |
| 12 | 0x6bda28 | 0x6bda30 | 1 | 2 |
| 13 | 0x6bda34 | 0x6bda3c | 1 | 2 |
| 14 | 0x6bda40 | 0x6bda44 | 3 | 1 |
| 15 | 0x6bda48 | 0x6bda50 | 2 | 2 |
| 16 | 0x6bda54 | 0x6bda54 | 1 | 2 |
| 17 | 0x6bda58 | 0x6bdae0 | 1 | 1 |
| 18 | 0x6bdae4 | 0x6bdafc | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd914\n0x6bd93f"]
    BB1["Block 1\n0x6bd940\n0x6bd947"]
    BB2["Block 2\n0x6bd948\n0x6bd94f"]
    BB3["Block 3\n0x6bd950\n0x6bd957"]
    BB4["Block 4\n0x6bd958\n0x6bd96b"]
    BB5["Block 5\n0x6bd96c\n0x6bd977"]
    BB6["Block 6\n0x6bd978\n0x6bd9a7"]
    BB7["Block 7\n0x6bd9a8\n0x6bda0b"]
    BB8["Block 8\n0x6bda0c\n0x6bda1b"]
    BB9["Block 9\n0x6bda1c\n0x6bda27"]
    BB10["Block 10\n0x6bda28\n0x6bda33"]
    BB11["Block 11\n0x6bda34\n0x6bda3f"]
    BB12["Block 12\n0x6bda40\n0x6bda47"]
    BB13["Block 13\n0x6bda48\n0x6bda53"]
    BB14["Block 14\n0x6bda54\n0x6bda57"]
    BB15["Block 15\n0x6bda58\n0x6bdae3"]
    BB16["Block 16\n0x6bdae4\n0x6bdaff"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bd914 | 0x6bd93f | 11 |
| 1 | 0x6bd940 | 0x6bd947 | 2 |
| 2 | 0x6bd948 | 0x6bd94f | 2 |
| 3 | 0x6bd950 | 0x6bd957 | 2 |
| 4 | 0x6bd958 | 0x6bd96b | 5 |
| 5 | 0x6bd96c | 0x6bd977 | 3 |
| 6 | 0x6bd978 | 0x6bd9a7 | 12 |
| 7 | 0x6bd9a8 | 0x6bda0b | 25 |
| 8 | 0x6bda0c | 0x6bda1b | 4 |
| 9 | 0x6bda1c | 0x6bda27 | 3 |
| 10 | 0x6bda28 | 0x6bda33 | 3 |
| 11 | 0x6bda34 | 0x6bda3f | 3 |
| 12 | 0x6bda40 | 0x6bda47 | 2 |
| 13 | 0x6bda48 | 0x6bda53 | 3 |
| 14 | 0x6bda54 | 0x6bda57 | 1 |
| 15 | 0x6bda58 | 0x6bdae3 | 35 |
| 16 | 0x6bdae4 | 0x6bdaff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d380, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LookAtInterestingEntities["LookAtInterestingEntities"]
    Process_caller["Process"]
    Process_caller --> LookAtInterestingEntities
    IsLooking_callee["IsLooking"]
    LookAtInterestingEntities -->|"call"| IsLooking_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    LookAtInterestingEntities -->|"call"| GetIsOnScreen_callee
    rand_callee["rand"]
    LookAtInterestingEntities -->|"call"| rand_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    LookAtInterestingEntities -->|"call"| FindObjectsInRange_callee
    rand_callee["rand"]
    LookAtInterestingEntities -->|"call"| rand_callee
    rand_callee["rand"]
    LookAtInterestingEntities -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    LookAtInterestingEntities -->|"call"| LookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedIntelligence` | `0x6bd87c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x6bd960` | No | Yes | IsLooking |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x6bd970` | No | Yes | GetIsOnScreen |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6bd978` | No | Yes | rand |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x6bd9fc` | No | Yes | FindObjectsInRange |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6bda58` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6bda74` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x6bdae0` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dbe8` | — | — | INDIRECTION | No | Yes |
| `0x8e67c0` | — | — | DATA | No | Yes |
| `0x6bd8f8` | CPedIntelligence::Process | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedIntelligence::LookAtInterestingEntities | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

