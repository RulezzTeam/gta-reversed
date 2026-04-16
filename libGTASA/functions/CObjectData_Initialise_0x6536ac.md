# Function: `Initialise`

> **Qualified Name:** `CObjectData::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6536ac` |
| **Signature** | `void Initialise(char * pFilename, bool bReload)` |
| **Return Type** | `void` |
| **Namespace** | `CObjectData` |
| **Class** | `CObjectData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 347 |
| **Body Range** | `0x6536ac` .. `0x653c17` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:3431
DWARF DIE: c03fac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6536ac
 * Qualified namespace: CObjectData
 * Class / struct (namespace): CObjectData
 * Signature: void Initialise(char * pFilename, bool bReload)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: FindFxSystemBP @ 0x330760 | FxManager_c
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CObjectInfo * | CObjectInfo
 * TYPE: uint | uint
 * TYPE: RwReal * | RwReal
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: FxSystemBP_c * * | FxSystemBP_c
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* FileLoader_overlay.cpp:3431
   DWARF DIE: c03fac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CObjectData::Initialise(char *pFilename,bool bReload)

{
  RwReal *param17;
  float *param9;
  RwReal *param16;
  uint8 uVar1;
  uint8 uVar2;
  char cVar3;
  long lVar4;
  int32 iVar5;
  u_native fid;
  char *param0;
  FxSystemBP_c *pFVar6;
  CBaseModelInfo *pCVar7;
  long lVar8;
  ulong uVar9;
  RwReal *pRVar10;
  uint uVar11;
  CObjectInfo *param3;
  FxSystemBP_c **ppFVar12;
  float fVar13;
  int local_294;
  int local_290;
  int local_28c;
  int local_288;
  float local_284;
  int local_280;
  int local_27c;
  char acStack_278 [256];
  char acStack_178 [264];
  
                    /* Unresolved local var: int32 nObjectIndex@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: Bool8 bFound@[???] */
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  ms_aObjectInfo[0].m_fBuoyancyConstant = 1599.9841;
  ms_aObjectInfo[0].m_fUprootLimit = 0.0;
  ms_aObjectInfo[0].m_fCollisionDamageMultiplier = 1.0;
  ms_aObjectInfo[0].m_fAirResistance = 0.99;
  ms_aObjectInfo[0].m_fElasticity = 0.1;
  ms_aObjectInfo[0].m_fMass = 99999.0;
  ms_aObjectInfo[0].m_fTurnMass = 99999.0;
  ms_aObjectInfo[0].m_nCollisionDamageEffect = '\0';
  ms_aObjectInfo[0].m_nCollisionSpecial = '\0';
  ms_aObjectInfo[0].m_CamAvoidThis = '\x02';
  memcpy(ms_aObjectInfo + 1,ms_aObjectInfo,0x58);
  ms_aObjectInfo[1].m_CamAvoidThis = '\0';
  memcpy(ms_aObjectInfo + 2,ms_aObjectInfo,0x58);
  ms_aObjectInfo[2].m_nCollisionSpecial = '\x04';
  memcpy(ms_aObjectInfo + 3,ms_aObjectInfo,0x58);
  ms_aObjectInfo[3].m_nCollisionSpecial = '\x04';
  ms_aObjectInfo[3].m_CamAvoidThis = '\0';
  memcpy(ms_aObjectInfo + 4,ms_aObjectInfo,0x58);
  ms_aObjectInfo[4].m_nCollisionSpecial = '\x05';
  CFileMgr::SetDir("");
  fid = CFileMgr::OpenFile(pFilename,"rb");
  param0 = CFileLoader::LoadLine(fid);
  if (param0 != (char *)0x0) {
    uVar11 = 5;
    do {
      cVar3 = *param0;
      if ((cVar3 != '\0') && (cVar3 != ';')) {
        if (cVar3 == '*') break;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char[256] name@[DW_OP_breg31(sp): +552]
                       Unresolved local var: char[256] fxName@[DW_OP_breg31(sp): +296]
                       Unresolved local var: UInt32 produceSparks@[???]
                       Unresolved local var: int32 causesExplosion@[???]
                       Unresolved local var: UInt32 Num2@[???]
                       Unresolved local var: UInt32 CamAvoid@[???]
                       Unresolved local var: int32 fxMode@[???]
                       Unresolved local var: UInt32 Num1@[???]
                       Unresolved local var: float fPercentSubmerged@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
        param3 = ms_aObjectInfo + (int)uVar11;
        memset(param3,0,0x58);
        param17 = &ms_aObjectInfo[(int)uVar11].m_fxOffset.z;
        param9 = &ms_aObjectInfo[(int)uVar11].m_fCollisionDamageMultiplier;
        param16 = &ms_aObjectInfo[(int)uVar11].m_fxOffset.y;
        local_294 = 0;
        sscanf(param0,"%s %f %f %f %f %f %f %f %d %d %d %d %d %f %f %f %s %f %f %f %f %f %d %d",
               acStack_178,(double *)param3,(double *)&ms_aObjectInfo[(int)uVar11].m_fTurnMass,
               (double *)&ms_aObjectInfo[(int)uVar11].m_fAirResistance,
               (double *)&ms_aObjectInfo[(int)uVar11].m_fElasticity,(double *)&local_284,
               (double *)&ms_aObjectInfo[(int)uVar11].m_fUprootLimit,(double *)param9,&local_288,
               &local_28c,&local_290,&local_280,&local_27c,
               (double *)&ms_aObjectInfo[(int)uVar11].m_fxOffset,(double *)param16,(double *)param17
               ,acStack_278,(double *)&ms_aObjectInfo[(int)uVar11].m_smashMult,
               (double *)&ms_aObjectInfo[(int)uVar11].m_breakVelX,
               (double *)&ms_aObjectInfo[(int)uVar11].m_breakVelY,
               (double *)&ms_aObjectInfo[(int)uVar11].m_breakVelZ,
               (double *)&ms_aObjectInfo[(int)uVar11].m_breakVelRand,
               &ms_aObjectInfo[(int)uVar11].m_gunBreakMode,&local_294);
        ppFVar12 = &ms_aObjectInfo[(int)uVar11].m_pFxSysBP;
        *ppFVar12 = (FxSystemBP_c *)0x0;
        ms_aObjectInfo[(int)uVar11].m_fxMode = (uint8)local_27c;
        if (0 < local_27c) {
          pFVar6 = FxManager_c::FindFxSystemBP(&g_fxMan,acStack_278);
          *ppFVar12 = pFVar6;
        }
        ms_aObjectInfo[(int)uVar11].m_fBuoyancyConstant =
             param3->m_fMass * 0.008 * (100.0 / local_284);
        ms_aObjectInfo[(int)uVar11].m_nCollisionDamageEffect = (uint8)local_288;
        ms_aObjectInfo[(int)uVar11].m_nCollisionSpecial = (uint8)local_28c;
        ms_aObjectInfo[(int)uVar11].m_CamAvoidThis = (uint8)local_290;
        ms_aObjectInfo[(int)uVar11].m_causesExplosion = (bool8)local_280;
        ms_aObjectInfo[(int)uVar11].m_produceSparks = (bool8)local_294;
        pCVar7 = CModelInfo::GetModelInfo(acStack_178,(int32 *)0x0);
        if (pCVar7 != (CBaseModelInfo *)0x0) {
          if (((param3->m_fMass == ms_aObjectInfo[0].m_fMass) &&
              (*param9 == ms_aObjectInfo[0].m_fCollisionDamageMultiplier)) &&
             (ms_aObjectInfo[(int)uVar11].m_nCollisionDamageEffect ==
              ms_aObjectInfo[0].m_nCollisionDamageEffect)) {
            uVar1 = ms_aObjectInfo[(int)uVar11].m_nCollisionSpecial;
            if ((uVar1 == ms_aObjectInfo[0].m_nCollisionSpecial) ||
               (uVar1 == ms_aObjectInfo[2].m_nCollisionSpecial)) {
              uVar2 = ms_aObjectInfo[(int)uVar11].m_CamAvoidThis;
              if (uVar1 == ms_aObjectInfo[0].m_nCollisionSpecial) {
                if (uVar2 == '\0') {
                    /* Begin: inline void SetDynamicIndex(CBaseModelInfo * this, int32 index) */
                  pCVar7->m_dynamicIndex = 1;
                }
                else {
                    /* Begin: inline void SetDynamicIndex(CBaseModelInfo * this, int32 index) */
                  pCVar7->m_dynamicIndex = 0;
                }
              }
              else if (uVar2 == '\0') {
                    /* Begin: inline void SetDynamicIndex(CBaseModelInfo * this, int32 index) */
                pCVar7->m_dynamicIndex = 3;
              }
              else {
                    /* Begin: inline void SetDynamicIndex(CBaseModelInfo * this, int32 index) */
                pCVar7->m_dynamicIndex = 2;
              }
              goto LAB_00653bc8;
            }
          }
          if (uVar11 != 0) {
            uVar9 = 0;
            pRVar10 = &ms_aObjectInfo[0].m_fxOffset.z;
            fVar13 = ms_aObjectInfo[0].m_fMass;
            while( true ) {
              if ((((((param3->m_fMass == fVar13) &&
                     (ms_aObjectInfo[(int)uVar11].m_fTurnMass == pRVar10[-10])) &&
                    ((ms_aObjectInfo[(int)uVar11].m_fAirResistance == pRVar10[-9] &&
                     ((((ms_aObjectInfo[(int)uVar11].m_fElasticity == pRVar10[-8] &&
                        (ms_aObjectInfo[(int)uVar11].m_fBuoyancyConstant == pRVar10[-7])) &&
                       (ms_aObjectInfo[(int)uVar11].m_fUprootLimit == pRVar10[-6])) &&
                      ((*param9 == pRVar10[-5] &&
                       (ms_aObjectInfo[(int)uVar11].m_nCollisionDamageEffect ==
                        *(uint8 *)(pRVar10 + -4))))))))) &&
                   (ms_aObjectInfo[(int)uVar11].m_nCollisionSpecial ==
                    *(uint8 *)((long)pRVar10 + -0xf))) &&
                  (((ms_aObjectInfo[(int)uVar11].m_CamAvoidThis == *(uint8 *)((long)pRVar10 + -0xe)
                    && (ms_aObjectInfo[(int)uVar11].m_causesExplosion ==
                        *(bool8 *)((long)pRVar10 + -0xd))) &&
                   (((ms_aObjectInfo[(int)uVar11].m_fxMode == *(uint8 *)(pRVar10 + -3) &&
                     (((ms_aObjectInfo[(int)uVar11].m_fxOffset.x == ((RwV3d *)(pRVar10 + -2))->x &&
                       (*param16 == pRVar10[-1])) && (*param17 == *pRVar10)))) &&
                    (((*ppFVar12 == *(FxSystemBP_c **)(pRVar10 + 1) &&
                      (ms_aObjectInfo[(int)uVar11].m_smashMult == pRVar10[3])) &&
                     (ms_aObjectInfo[(int)uVar11].m_breakVelX == pRVar10[4])))))))) &&
                 (((ms_aObjectInfo[(int)uVar11].m_breakVelY == pRVar10[5] &&
                   (ms_aObjectInfo[(int)uVar11].m_breakVelZ == pRVar10[6])) &&
                  ((ms_aObjectInfo[(int)uVar11].m_breakVelRand == pRVar10[7] &&
                   (((RwReal)ms_aObjectInfo[(int)uVar11].m_gunBreakMode == pRVar10[8] &&
                    (ms_aObjectInfo[(int)uVar11].m_produceSparks == *(bool8 *)(pRVar10 + 9)))))))))
              {
                    /* Begin: inline void SetDynamicIndex(CBaseModelInfo * this, int32 index) */
                pCVar7->m_dynamicIndex = (int16)uVar9;
                goto LAB_00653bc8;
              }
              uVar9 = uVar9 + 1;
              if (uVar11 <= uVar9) break;
              fVar13 = pRVar10[0xb];
              pRVar10 = pRVar10 + 0x16;
            }
          }
          pCVar7->m_dynamicIndex = (int16)uVar11;
          uVar11 = uVar11 + 1;
        }
      }
LAB_00653bc8:
      param0 = CFileLoader::LoadLine(fid);
    } while (param0 != (char *)0x0);
  }
  iVar5 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar4 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6536d0` | **CALLOTHER** | `(unique, 0x10000195, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6536d4` | **INT_ADD** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000195, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6536d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6536d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b61, 8)` | Type cast without changing bit representation |
| 4 | `0x6536f8` | **PIECE** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f2c, 4), (ram, 0xd32f28, 4)` | Concatenate two values into a larger one |
| 5 | `0x6536f8` | **COPY** | `(ram, 0xd32f28, 4)` | `(const, 0x44c7ff7e, 4)` | Direct copy/assignment of a value |
| 6 | `0x6536f8` | **COPY** | `(ram, 0xd32f2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x653704` | **COPY** | `(ram, 0xd32f30, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x653718` | **PIECE** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f24, 4), (ram, 0xd32f20, 4)` | Concatenate two values into a larger one |
| 9 | `0x653718` | **COPY** | `(ram, 0xd32f20, 4)` | `(const, 0x3f7d70a4, 4)` | Direct copy/assignment of a value |
| 10 | `0x653718` | **COPY** | `(ram, 0xd32f24, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 11 | `0x653718` | **PIECE** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f1c, 4), (ram, 0xd32f18, 4)` | Concatenate two values into a larger one |
| 12 | `0x653718` | **COPY** | `(ram, 0xd32f18, 4)` | `(const, 0x47c34f80, 4)` | Direct copy/assignment of a value |
| 13 | `0x653718` | **COPY** | `(ram, 0xd32f1c, 4)` | `(const, 0x47c34f80, 4)` | Direct copy/assignment of a value |
| 14 | `0x65371c` | **PIECE** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f35, 1), (ram, 0xd32f34, 1)` | Concatenate two values into a larger one |
| 15 | `0x65371c` | **COPY** | `(ram, 0xd32f34, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x65371c` | **COPY** | `(ram, 0xd32f35, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x653720` | **COPY** | `(ram, 0xd32f36, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 18 | `0x653728` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000064b, 8), (unique, 0x10000453, 8),...` | Direct function call |
| 19 | `0x653728` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x653728` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x653728` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x653728` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x653728` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x653728` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x653728` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x653728` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x653728` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x653728` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x653728` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x653728` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x653728` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x653728` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x653728` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x653728` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x653728` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x653728` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x653728` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x653728` | **PTRADD** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000643, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x653738` | **COPY** | `(ram, 0xd32f8e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x65373c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000065b, 8), (unique, 0x1000045b, 8),...` | Direct function call |
| 41 | `0x65373c` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65373c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65373c` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65373c` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65373c` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65373c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65373c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65373c` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65373c` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65373c` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65373c` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65373c` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65373c` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65373c` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65373c` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65373c` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65373c` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65373c` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x65373c` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x65373c` | **PTRADD** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000653, 8), (const, 0x2, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x653750` | **COPY** | `(ram, 0xd32fe5, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 62 | `0x653754` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000066b, 8), (unique, 0x10000463, 8),...` | Direct function call |
| 63 | `0x653754` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x653754` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x653754` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x653754` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x653754` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x653754` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x653754` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x653754` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x653754` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x653754` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x653754` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x653754` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x653754` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x653754` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x653754` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x653754` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x653754` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x653754` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x653754` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x653754` | **PTRADD** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000663, 8), (const, 0x3, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x653768` | **PIECE** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303e, 1), (ram, 0xd3303d, 1)` | Concatenate two values into a larger one |
| 84 | `0x653768` | **COPY** | `(ram, 0xd3303d, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 85 | `0x653768` | **COPY** | `(ram, 0xd3303e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x65376c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000067b, 8), (unique, 0x1000046b, 8),...` | Direct function call |
| 87 | `0x65376c` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65376c` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65376c` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x65376c` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65376c` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65376c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65376c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65376c` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65376c` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65376c` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65376c` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65376c` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x65376c` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x65376c` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65376c` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x65376c` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x65376c` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65376c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x65376c` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x65376c` | **PTRADD** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (const, 0x4, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x65377c` | **COPY** | `(ram, 0xd33095, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 108 | `0x653780` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000043b, 8)` | Direct function call |
| 109 | `0x653780` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x653780` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x653780` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x653780` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x653780` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x653780` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x653780` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x653780` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x653780` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x653780` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x653780` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x653780` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x653780` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x653780` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x653780` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x653780` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x653780` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x653780` | **COPY** | `(unique, 0x1000043b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 127 | `0x653790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x10000433, 8)` | Direct function call |
| 128 | `0x653790` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x653790` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x653790` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x653790` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x653790` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x653790` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x653790` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x653790` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x653790` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x653790` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x653790` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x653790` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x653790` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x653790` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x653790` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x653790` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x653790` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x653790` | **COPY** | `(unique, 0x10000433, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 146 | `0x653798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 147 | `0x653798` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x653798` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x653798` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x653798` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x653798` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x653798` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x653798` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x653798` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x653798` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x653798` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x653798` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x653798` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x653798` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x653798` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x653798` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x653798` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x653798` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6537a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x6537a0` | **CBRANCH** | `` | `(ram, 0x653bd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6537b4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 167 | `0x6537b8` | **BRANCH** | `` | `(ram, 0x653bb8, 1)` | Unconditional jump to target address |
| 168 | `0x6537bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| 169 | `0x6537c0` | **CBRANCH** | `` | `(ram, 0x653bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x6537c4` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6537c4` | **PTRADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000473, 8), (unique, 0x10000acd, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000b69, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000b6d, 4)` | Sign-extend integer to a larger bit-width |
| 174 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000add, 8)` | `(unique, 0x10000b71, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000b75, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000b79, 4)` | Sign-extend integer to a larger bit-width |
| 177 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000b7d, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000afd, 8)` | `(unique, 0x10000b81, 4)` | Sign-extend integer to a larger bit-width |
| 179 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000b85, 4)` | Sign-extend integer to a larger bit-width |
| 180 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000b89, 4)` | Sign-extend integer to a larger bit-width |
| 181 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000b8d, 4)` | Sign-extend integer to a larger bit-width |
| 182 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b1d, 8)` | `(unique, 0x10000b91, 4)` | Sign-extend integer to a larger bit-width |
| 183 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000b95, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b2d, 8)` | `(unique, 0x10000b99, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000b9d, 4)` | Sign-extend integer to a larger bit-width |
| 186 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b3d, 8)` | `(unique, 0x10000ba1, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000c1d, 4)` | Sign-extend integer to a larger bit-width |
| 188 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b4d, 8)` | `(unique, 0x10000c21, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x6537c4` | **INT_SEXT** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000c49, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x6537c4` | **CAST** | `(unique, 0x10000b69, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 191 | `0x6537c4` | **CAST** | `(unique, 0x10000b6d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 192 | `0x6537c4` | **CAST** | `(unique, 0x10000b71, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 193 | `0x6537c4` | **CAST** | `(unique, 0x10000b75, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 194 | `0x6537c4` | **CAST** | `(unique, 0x10000b79, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 195 | `0x6537c4` | **CAST** | `(unique, 0x10000b7d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 196 | `0x6537c4` | **CAST** | `(unique, 0x10000b81, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 197 | `0x6537c4` | **CAST** | `(unique, 0x10000b85, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 198 | `0x6537c4` | **CAST** | `(unique, 0x10000b89, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 199 | `0x6537c4` | **CAST** | `(unique, 0x10000b8d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 200 | `0x6537c4` | **CAST** | `(unique, 0x10000b91, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 201 | `0x6537c4` | **CAST** | `(unique, 0x10000b95, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 202 | `0x6537c4` | **CAST** | `(unique, 0x10000b99, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 203 | `0x6537c4` | **CAST** | `(unique, 0x10000b9d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 204 | `0x6537c4` | **CAST** | `(unique, 0x10000ba1, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 205 | `0x6537c4` | **CAST** | `(unique, 0x10000c1d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 206 | `0x6537c4` | **CAST** | `(unique, 0x10000c21, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 207 | `0x6537c4` | **CAST** | `(unique, 0x10000c49, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 208 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c25, 4)` | Sign-extend integer to a larger bit-width |
| 209 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c29, 4)` | Sign-extend integer to a larger bit-width |
| 210 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c2d, 4)` | Sign-extend integer to a larger bit-width |
| 211 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c31, 4)` | Sign-extend integer to a larger bit-width |
| 212 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c35, 4)` | Sign-extend integer to a larger bit-width |
| 213 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c39, 4)` | Sign-extend integer to a larger bit-width |
| 214 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c3d, 4)` | Sign-extend integer to a larger bit-width |
| 215 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c41, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c45, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c4d, 4)` | Sign-extend integer to a larger bit-width |
| 218 | `0x6537d4` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000c51, 4)` | Sign-extend integer to a larger bit-width |
| 219 | `0x6537d4` | **CAST** | `(unique, 0x10000c25, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 220 | `0x6537d4` | **CAST** | `(unique, 0x10000c29, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 221 | `0x6537d4` | **CAST** | `(unique, 0x10000c2d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 222 | `0x6537d4` | **CAST** | `(unique, 0x10000c31, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 223 | `0x6537d4` | **CAST** | `(unique, 0x10000c35, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 224 | `0x6537d4` | **CAST** | `(unique, 0x10000c39, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 225 | `0x6537d4` | **CAST** | `(unique, 0x10000c3d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 226 | `0x6537d4` | **CAST** | `(unique, 0x10000c41, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 227 | `0x6537d4` | **CAST** | `(unique, 0x10000c45, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 228 | `0x6537d4` | **CAST** | `(unique, 0x10000c4d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 229 | `0x6537d4` | **CAST** | `(unique, 0x10000c51, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 230 | `0x6537d8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40d0, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 231 | `0x6537d8` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6537d8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6537d8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6537d8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6537d8` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6537d8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6537d8` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6537d8` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6537d8` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6537d8` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6537d8` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6537d8` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6537d8` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6537d8` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6537d8` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6537d8` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6537d8` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6537dc` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6537dc` | **PTRADD** | `(unique, 0x100008c3, 8)` | `(unique, 0x10000603, 8), (unique, 0x10000ad5, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x6537dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008c3, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6537e0` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6537e0` | **PTRADD** | `(unique, 0x100008d3, 8)` | `(unique, 0x10000613, 8), (unique, 0x10000add, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6537e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008d3, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6537ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd6c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6537f0` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6537f0` | **PTRADD** | `(unique, 0x100008e3, 8)` | `(unique, 0x1000059b, 8), (unique, 0x10000ae5, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x6537f0` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x100008e3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6537f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6537f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x653800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd84, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x653808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd70, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x653810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x653814` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x653814` | **PTRADD** | `(unique, 0x100008fb, 8)` | `(unique, 0x1000047b, 8), (unique, 0x10000aed, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x653814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x653818` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x653818` | **PTRADD** | `(unique, 0x1000090b, 8)` | `(unique, 0x1000048b, 8), (unique, 0x10000af5, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x653818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000090b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x65381c` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x65381c` | **PTRADD** | `(unique, 0x1000091b, 8)` | `(unique, 0x100004cb, 8), (unique, 0x10000afd, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x65381c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000091b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x653824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x65382c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x65382c` | **PTRADD** | `(unique, 0x1000092b, 8)` | `(unique, 0x1000049b, 8), (unique, 0x10000b05, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x65382c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000092b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x653830` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x653830` | **PTRADD** | `(unique, 0x1000093b, 8)` | `(unique, 0x100004bb, 8), (unique, 0x10000b0d, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x653830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000093b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x653834` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x653834` | **PTRADD** | `(unique, 0x1000094b, 8)` | `(unique, 0x1000057b, 8), (unique, 0x10000b15, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x653834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000094b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x653838` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x653838` | **PTRADD** | `(unique, 0x1000095b, 8)` | `(unique, 0x1000058b, 8), (unique, 0x10000b1d, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x653838` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0x1000095b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x653838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000963, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x65383c` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x65383c` | **PTRADD** | `(unique, 0x10000973, 8)` | `(unique, 0x100005c3, 8), (unique, 0x10000b25, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x65383c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000973, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x653840` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x653840` | **PTRADD** | `(unique, 0x10000983, 8)` | `(unique, 0x100005d3, 8), (unique, 0x10000b2d, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x653840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000983, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x653844` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x653844` | **PTRADD** | `(unique, 0x10000993, 8)` | `(unique, 0x100005e3, 8), (unique, 0x10000b35, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x653844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000993, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x653848` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x653848` | **PTRADD** | `(unique, 0x100009a3, 8)` | `(unique, 0x100005f3, 8), (unique, 0x10000b3d, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x653848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009a3, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x653850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd74, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x653854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x653858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd7c, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x653870` | **COPY** | `(stack, 0xfffffffffffffd6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 302 | `0x6538a0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40d8, 8), (unique, 0x10000443, 8), (...` | Direct function call |
| 303 | `0x6538a0` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6538a0` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6538a0` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6538a0` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6538a0` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6538a0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6538a0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6538a0` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6538a0` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6538a0` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6538a0` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6538a0` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6538a0` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6538a0` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6538a0` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6538a0` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6538a0` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6538a0` | **COPY** | `(unique, 0x10000443, 8)` | `(const, 0x857f90, 8)` | Direct copy/assignment of a value |
| 321 | `0x6538a0` | **CAST** | `(unique, 0x10000ba5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 322 | `0x6538a0` | **CAST** | `(unique, 0x10000bad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 323 | `0x6538a0` | **CAST** | `(unique, 0x10000bb5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 324 | `0x6538a0` | **CAST** | `(unique, 0x10000bbd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 325 | `0x6538a0` | **CAST** | `(unique, 0x10000bc5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 326 | `0x6538a0` | **CAST** | `(unique, 0x10000bcd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 327 | `0x6538a0` | **CAST** | `(unique, 0x10000bd5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 328 | `0x6538a0` | **CAST** | `(unique, 0x10000bdd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 329 | `0x6538a0` | **CAST** | `(unique, 0x10000be5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 330 | `0x6538a0` | **CAST** | `(unique, 0x10000bed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 331 | `0x6538a0` | **CAST** | `(unique, 0x10000bf5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 332 | `0x6538a0` | **CAST** | `(unique, 0x10000bfd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 333 | `0x6538a0` | **CAST** | `(unique, 0x10000c05, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 334 | `0x6538a0` | **CAST** | `(unique, 0x10000c0d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 335 | `0x6538a0` | **CAST** | `(unique, 0x10000c15, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 336 | `0x6538ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 337 | `0x6538ac` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6538ac` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6538ac` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6538ac` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6538ac` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6538ac` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6538ac` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6538ac` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6538ac` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6538ac` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6538ac` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6538ac` | **PTRADD** | `(unique, 0x100009b3, 8)` | `(unique, 0x100005b3, 8), (unique, 0x10000b45, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x6538ac` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100009b3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6538b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 351 | `0x6538b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 352 | `0x6538b4` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6538b4` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6538b4` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6538b4` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6538b4` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6538b4` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6538b4` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6538b4` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6538b4` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6538b4` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6538b4` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6538b4` | **PTRADD** | `(unique, 0x100009c3, 8)` | `(unique, 0x1000055b, 8), (unique, 0x10000b4d, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x6538b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6538b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffd84, 4)` | Signed integer less-than (<) |
| 366 | `0x6538b8` | **CBRANCH** | `` | `(ram, 0x6538d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 367 | `0x6538c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6538c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330760, 8), (unique, 0x1000044b, 8), (unique, 0x23700, 8)` | Direct function call |
| 369 | `0x6538c8` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6538c8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6538c8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6538c8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6538c8` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6538c8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6538c8` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6538c8` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6538c8` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6538c8` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6538c8` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6538c8` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6538c8` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6538c8` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6538c8` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6538c8` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6538c8` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6538c8` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6538cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 388 | `0x6538cc` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6538cc` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6538cc` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6538cc` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6538cc` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6538cc` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6538cc` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6538cc` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6538cc` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6538cc` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6538d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8)` | Load value from memory address |
| 399 | `0x6538d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6538d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6538d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6538d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x6538d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x6538d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x6538d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (ram, 0xd32f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (ram, 0xd32f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (ram, 0xd32f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (ram, 0xd32f30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (ram, 0xd32f34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (ram, 0xd32f36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (ram, 0xd32f8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (ram, 0xd32fe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (ram, 0xd3303d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x6538d0` | **MULTIEQUAL** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (ram, 0xd33095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6538d0` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6538ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 418 | `0x6538f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4), (stack, 0xfffffffffffffd7c, 4)` | Floating-point division |
| 419 | `0x6538f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 420 | `0x6538f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 421 | `0x6538f8` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6538f8` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6538f8` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6538f8` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6538f8` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6538f8` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6538f8` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6538f8` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6538f8` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6538f8` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6538f8` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6538f8` | **PTRADD** | `(unique, 0x100009d3, 8)` | `(unique, 0x100004ab, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x6538f8` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100009d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x653908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 435 | `0x653908` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x653908` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x653908` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x653908` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x653908` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x653908` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x653908` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x653908` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x653908` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x653908` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x653908` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x653908` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x653908` | **PTRADD** | `(unique, 0x100009e3, 8)` | `(unique, 0x100004db, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x653908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009e3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x653910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x653918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 451 | `0x653918` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x653918` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x653918` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x653918` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x653918` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x653918` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x653918` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x653918` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x653918` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x653918` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x653918` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x653918` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x653918` | **PTRADD** | `(unique, 0x100009f3, 8)` | `(unique, 0x100004fb, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x653918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f3, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x65391c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 466 | `0x65391c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x65391c` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x65391c` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x65391c` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x65391c` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x65391c` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x65391c` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x65391c` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x65391c` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x65391c` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x65391c` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x65391c` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x65391c` | **PTRADD** | `(unique, 0x10000a03, 8)` | `(unique, 0x1000051b, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x65391c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a03, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x653920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 481 | `0x653920` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 482 | `0x653920` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x653920` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x653920` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x653920` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x653920` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x653920` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x653920` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x653920` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x653920` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x653920` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x653920` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x653920` | **PTRADD** | `(unique, 0x10000a13, 8)` | `(unique, 0x1000053b, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x653920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a13, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x653924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 496 | `0x653924` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 497 | `0x653924` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x653924` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x653924` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x653924` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x653924` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x653924` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x653924` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x653924` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x653924` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x653924` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x653924` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x653924` | **PTRADD** | `(unique, 0x10000a23, 8)` | `(unique, 0x10000623, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x653924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a23, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x653928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 511 | `0x653928` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x653928` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x653928` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x653928` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x653928` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x653928` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x653928` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x653928` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x653928` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x653928` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x653928` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x653928` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x653928` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x653928` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x653928` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x653928` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x653928` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x65392c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 529 | `0x65392c` | **CBRANCH** | `` | `(ram, 0x653b64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 530 | `0x653930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aac, 8)` | Load value from memory address |
| 531 | `0x653930` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x653934` | **SUBPIECE** | `(ram, 0xd32f18, 4)` | `(ram, 0xd32f18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 533 | `0x653938` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x653938` | **PTRADD** | `(unique, 0x10000a33, 8)` | `(unique, 0x100004eb, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x653938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a33, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x65393c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x65393c` | **PTRADD** | `(unique, 0x10000a43, 8)` | `(unique, 0x1000050b, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x65393c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a43, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x653940` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x653940` | **PTRADD** | `(unique, 0x10000a53, 8)` | `(unique, 0x1000052b, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x653940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a53, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x653944` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (ram, 0xd32f18, 4)` | Floating-point equality comparison |
| 543 | `0x653948` | **CBRANCH** | `` | `(ram, 0x653988, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 544 | `0x65394c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 545 | `0x653954` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (ram, 0xd32f30, 4)` | Floating-point equality comparison |
| 546 | `0x653958` | **CBRANCH** | `` | `(ram, 0x653988, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 547 | `0x65395c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 548 | `0x653960` | **SUBPIECE** | `(ram, 0xd32f34, 1)` | `(ram, 0xd32f34, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 549 | `0x653964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (ram, 0xd32f34, 1)` | Integer equality comparison (==) |
| 550 | `0x653968` | **CBRANCH** | `` | `(ram, 0x653988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 551 | `0x65396c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 552 | `0x653970` | **SUBPIECE** | `(ram, 0xd32f35, 1)` | `(ram, 0xd32f34, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x653974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (ram, 0xd32f35, 1)` | Integer equality comparison (==) |
| 554 | `0x653978` | **CBRANCH** | `` | `(ram, 0x653b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 555 | `0x653980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (ram, 0xd32fe5, 1)` | Integer equality comparison (==) |
| 556 | `0x653984` | **CBRANCH** | `` | `(ram, 0x653b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 557 | `0x65398c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 558 | `0x65398c` | **CBRANCH** | `` | `(ram, 0x653b5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 559 | `0x653990` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 560 | `0x653994` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x653994` | **PTRADD** | `(unique, 0x10000a63, 8)` | `(unique, 0x1000056b, 8), (unique, 0x10000b55, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x653994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a63, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x653998` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x653998` | **PTRADD** | `(unique, 0x10000a73, 8)` | `(unique, 0x1000054b, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x653998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a73, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x65399c` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x65399c` | **PTRADD** | `(unique, 0x10000a83, 8)` | `(unique, 0x10000633, 8), (register, 0x40e0, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x65399c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a83, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6539a0` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6539a0` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x100005ab, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x6539a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6539a4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 573 | `0x6539a8` | **BRANCH** | `` | `(ram, 0x6539b4, 1)` | Unconditional jump to target address |
| 574 | `0x6539a8` | **COPY** | `(unique, 0x10000b5d, 4)` | `(ram, 0xd32f18, 4)` | Direct copy/assignment of a value |
| 575 | `0x6539ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x6539ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x6539b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x6539b4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x6539b4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x6539b4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b5d, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x6539b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 582 | `0x6539b8` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 583 | `0x6539bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 584 | `0x6539c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 585 | `0x6539c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x6539c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 587 | `0x6539c8` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 588 | `0x6539cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 589 | `0x6539d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 590 | `0x6539d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x6539d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 592 | `0x6539d8` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 593 | `0x6539dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 594 | `0x6539e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 595 | `0x6539e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x6539e4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 597 | `0x6539e8` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 598 | `0x6539ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 599 | `0x6539f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 600 | `0x6539f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x6539f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 602 | `0x6539f8` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 603 | `0x6539fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 604 | `0x653a00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 605 | `0x653a00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x653a04` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 607 | `0x653a08` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 608 | `0x653a0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 609 | `0x653a10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 610 | `0x653a10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x653a14` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 612 | `0x653a18` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 613 | `0x653a1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 614 | `0x653a20` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c55, 8)` | Load value from memory address |
| 615 | `0x653a20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x653a20` | **CAST** | `(unique, 0x10000c55, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 617 | `0x653a24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 618 | `0x653a28` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x653a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 620 | `0x653a30` | **INT_ADD** | `(unique, 0x10000c65, 8)` | `(unique, 0x10000c5d, 8), (const, 0xfffffffffffffff1, 8)` | Integer addition |
| 621 | `0x653a30` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 622 | `0x653a30` | **CAST** | `(unique, 0x10000c5d, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 623 | `0x653a30` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c65, 8)` | Type cast without changing bit representation |
| 624 | `0x653a34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 625 | `0x653a38` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 626 | `0x653a3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 627 | `0x653a40` | **INT_ADD** | `(unique, 0x10000c75, 8)` | `(unique, 0x10000c6d, 8), (const, 0xfffffffffffffff2, 8)` | Integer addition |
| 628 | `0x653a40` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 629 | `0x653a40` | **CAST** | `(unique, 0x10000c6d, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 630 | `0x653a40` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c75, 8)` | Type cast without changing bit representation |
| 631 | `0x653a44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 632 | `0x653a48` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 633 | `0x653a4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 634 | `0x653a50` | **INT_ADD** | `(unique, 0x10000c85, 8)` | `(unique, 0x10000c7d, 8), (const, 0xfffffffffffffff3, 8)` | Integer addition |
| 635 | `0x653a50` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 636 | `0x653a50` | **CAST** | `(unique, 0x10000c7d, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 637 | `0x653a50` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c85, 8)` | Type cast without changing bit representation |
| 638 | `0x653a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 639 | `0x653a58` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 640 | `0x653a5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 641 | `0x653a60` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c8d, 8)` | Load value from memory address |
| 642 | `0x653a60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x653a60` | **CAST** | `(unique, 0x10000c8d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 644 | `0x653a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 645 | `0x653a68` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 646 | `0x653a70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000abc, 8)` | Load value from memory address |
| 647 | `0x653a70` | **PTRADD** | `(unique, 0x10000c95, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x653a70` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x653a70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c95, 8)` | Type cast without changing bit representation |
| 650 | `0x653a74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac4, 8)` | Load value from memory address |
| 651 | `0x653a74` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x653a78` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 653 | `0x653a7c` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 654 | `0x653a84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 655 | `0x653a84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x653a88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 657 | `0x653a8c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 658 | `0x653a90` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 659 | `0x653a98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 660 | `0x653a9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 661 | `0x653aa0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 662 | `0x653aa4` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 663 | `0x653aac` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c9d, 8)` | Load value from memory address |
| 664 | `0x653aac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x653aac` | **CAST** | `(unique, 0x10000c9d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 666 | `0x653ab0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 667 | `0x653ab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4090, 8)` | Integer equality comparison (==) |
| 668 | `0x653ab8` | **CBRANCH** | `` | `(ram, 0x653acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 669 | `0x653abc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 670 | `0x653ac0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 671 | `0x653ac4` | **CBRANCH** | `` | `(ram, 0x6539ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 672 | `0x653ad0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 673 | `0x653ad0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x653ad4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 675 | `0x653ad8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 676 | `0x653adc` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 677 | `0x653ae4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x653ae4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x653ae8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 680 | `0x653aec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 681 | `0x653af0` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 682 | `0x653af8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 683 | `0x653af8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x653afc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 685 | `0x653b00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 686 | `0x653b04` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 687 | `0x653b0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 688 | `0x653b0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x653b10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 690 | `0x653b14` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 691 | `0x653b18` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 692 | `0x653b20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 693 | `0x653b20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x653b24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 695 | `0x653b28` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 696 | `0x653b2c` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 697 | `0x653b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 698 | `0x653b34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x653b38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 700 | `0x653b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000ca5, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 701 | `0x653b3c` | **CAST** | `(unique, 0x10000ca5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 702 | `0x653b40` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 703 | `0x653b44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 704 | `0x653b48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ca9, 8)` | Load value from memory address |
| 705 | `0x653b48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x653b48` | **CAST** | `(unique, 0x10000ca9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 707 | `0x653b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 708 | `0x653b50` | **CBRANCH** | `` | `(ram, 0x653abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 709 | `0x653b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 710 | `0x653b54` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 711 | `0x653b54` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x653b54` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x653b54` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x653b54` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x653b54` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x653b54` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x653b54` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x653b54` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x653b54` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x653b54` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x653b54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x653b58` | **BRANCH** | `` | `(ram, 0x653b64, 1)` | Unconditional jump to target address |
| 723 | `0x653b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 724 | `0x653b5c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x653b5c` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x653b5c` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x653b5c` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x653b5c` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x653b5c` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x653b5c` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x653b5c` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x653b5c` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x653b5c` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x653b5c` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x653b5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x653b60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 737 | `0x653b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 738 | `0x653b74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (ram, 0xd32f35, 1)` | Integer equality comparison (==) |
| 739 | `0x653b8c` | **CBRANCH** | `` | `(ram, 0x653b9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 740 | `0x653b90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 741 | `0x653b90` | **CBRANCH** | `` | `(ram, 0x653ba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 742 | `0x653b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 743 | `0x653b94` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x653b94` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x653b94` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x653b94` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x653b94` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x653b94` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x653b94` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x653b94` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x653b94` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x653b94` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x653b94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x653b98` | **BRANCH** | `` | `(ram, 0x653bc8, 1)` | Unconditional jump to target address |
| 755 | `0x653b9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 756 | `0x653b9c` | **CBRANCH** | `` | `(ram, 0x653bb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 757 | `0x653ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2)` | Store value to memory address |
| 758 | `0x653ba0` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x653ba0` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x653ba0` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x653ba0` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x653ba0` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x653ba0` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x653ba0` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x653ba0` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x653ba0` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x653ba0` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x653ba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x653ba4` | **BRANCH** | `` | `(ram, 0x653bc8, 1)` | Unconditional jump to target address |
| 770 | `0x653ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 771 | `0x653ba8` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x653ba8` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x653ba8` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x653ba8` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x653ba8` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x653ba8` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x653ba8` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x653ba8` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x653ba8` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x653ba8` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x653ba8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x653bac` | **BRANCH** | `` | `(ram, 0x653bc8, 1)` | Unconditional jump to target address |
| 783 | `0x653bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3, 2)` | Store value to memory address |
| 784 | `0x653bb0` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x653bb0` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x653bb0` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x653bb0` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x653bb0` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x653bb0` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x653bb0` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x653bb0` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x653bb0` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x653bb0` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x653bb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x653bb4` | **BRANCH** | `` | `(ram, 0x653bc8, 1)` | Unconditional jump to target address |
| 796 | `0x653bb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 797 | `0x653bb8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x653bb8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x653bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x653bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x653bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x653bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x653bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x653bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x653bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (ram, 0xd32f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (ram, 0xd32f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (ram, 0xd32f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (ram, 0xd32f30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (ram, 0xd32f34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (ram, 0xd32f36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (ram, 0xd32f8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (ram, 0xd32fe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (ram, 0xd3303d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x653bb8` | **MULTIEQUAL** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (ram, 0xd33095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x653bbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 817 | `0x653bbc` | **CBRANCH** | `` | `(ram, 0x653bc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 818 | `0x653bc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| 819 | `0x653bc4` | **CBRANCH** | `` | `(ram, 0x6537bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 820 | `0x653bc8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x653bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x653bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x653bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x653bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x653bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x653bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x653bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (ram, 0xd32f18, 8), (ram, 0xd32f18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (ram, 0xd32f20, 8), (ram, 0xd32f20, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (ram, 0xd32f28, 8), (ram, 0xd32f28, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (ram, 0xd32f30, 4), (ram, 0xd32f30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (ram, 0xd32f34, 2), (ram, 0xd32f34, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (ram, 0xd32f36, 1), (ram, 0xd32f36, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (ram, 0xd32f8e, 1), (ram, 0xd32f8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (ram, 0xd32fe5, 1), (ram, 0xd32fe5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (ram, 0xd3303d, 2), (ram, 0xd3303d, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x653bc8` | **MULTIEQUAL** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (ram, 0xd33095, 1), (ram, 0xd33095, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x653bcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 839 | `0x653bcc` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x653bcc` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x653bcc` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x653bcc` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x653bcc` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x653bcc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x653bcc` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x653bcc` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x653bcc` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x653bcc` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x653bcc` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x653bcc` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x653bcc` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x653bcc` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x653bcc` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x653bcc` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x653bcc` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x653bd4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 857 | `0x653bd4` | **CBRANCH** | `` | `(ram, 0x653bb8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 858 | `0x653bd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (ram, 0xd32f18, 8), (ram, 0xd32f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (ram, 0xd32f20, 8), (ram, 0xd32f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (ram, 0xd32f28, 8), (ram, 0xd32f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (ram, 0xd32f30, 4), (ram, 0xd32f30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (ram, 0xd32f34, 2), (ram, 0xd32f34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (ram, 0xd32f36, 1), (ram, 0xd32f36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (ram, 0xd32f8e, 1), (ram, 0xd32f8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (ram, 0xd32fe5, 1), (ram, 0xd32fe5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (ram, 0xd3303d, 2), (ram, 0xd3303d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x653bd8` | **MULTIEQUAL** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (ram, 0xd33095, 1), (ram, 0xd33095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x653bdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 870 | `0x653bdc` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x653bdc` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x653bdc` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x653bdc` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x653bdc` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x653bdc` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x653bdc` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x653bdc` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x653bdc` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x653bdc` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x653bdc` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x653be0` | **INT_ADD** | `(unique, 0x10000cb1, 8)` | `(unique, 0x10000195, 8), (const, 0x28, 8)` | Integer addition |
| 882 | `0x653be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 883 | `0x653be0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb1, 8)` | Type cast without changing bit representation |
| 884 | `0x653be8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 885 | `0x653bec` | **CBRANCH** | `` | `(ram, 0x653c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 886 | `0x653c10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 887 | `0x653c10` | **COPY** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8)` | Direct copy/assignment of a value |
| 888 | `0x653c10` | **COPY** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8)` | Direct copy/assignment of a value |
| 889 | `0x653c10` | **COPY** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8)` | Direct copy/assignment of a value |
| 890 | `0x653c10` | **COPY** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4)` | Direct copy/assignment of a value |
| 891 | `0x653c10` | **COPY** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2)` | Direct copy/assignment of a value |
| 892 | `0x653c10` | **COPY** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1)` | Direct copy/assignment of a value |
| 893 | `0x653c10` | **COPY** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1)` | Direct copy/assignment of a value |
| 894 | `0x653c10` | **COPY** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1)` | Direct copy/assignment of a value |
| 895 | `0x653c10` | **COPY** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2)` | Direct copy/assignment of a value |
| 896 | `0x653c10` | **COPY** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1)` | Direct copy/assignment of a value |
| 897 | `0x653c14` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 898 | `0x653c14` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 899 | `0x653c14` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x653c14` | **INDIRECT** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x653c14` | **COPY** | `(ram, 0xd32f18, 8)` | `(ram, 0xd32f18, 8)` | Direct copy/assignment of a value |
| 902 | `0x653c14` | **INDIRECT** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x653c14` | **COPY** | `(ram, 0xd32f20, 8)` | `(ram, 0xd32f20, 8)` | Direct copy/assignment of a value |
| 904 | `0x653c14` | **INDIRECT** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x653c14` | **COPY** | `(ram, 0xd32f28, 8)` | `(ram, 0xd32f28, 8)` | Direct copy/assignment of a value |
| 906 | `0x653c14` | **INDIRECT** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x653c14` | **COPY** | `(ram, 0xd32f30, 4)` | `(ram, 0xd32f30, 4)` | Direct copy/assignment of a value |
| 908 | `0x653c14` | **INDIRECT** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x653c14` | **COPY** | `(ram, 0xd32f34, 2)` | `(ram, 0xd32f34, 2)` | Direct copy/assignment of a value |
| 910 | `0x653c14` | **INDIRECT** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x653c14` | **COPY** | `(ram, 0xd32f36, 1)` | `(ram, 0xd32f36, 1)` | Direct copy/assignment of a value |
| 912 | `0x653c14` | **INDIRECT** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x653c14` | **COPY** | `(ram, 0xd32f8e, 1)` | `(ram, 0xd32f8e, 1)` | Direct copy/assignment of a value |
| 914 | `0x653c14` | **INDIRECT** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x653c14` | **COPY** | `(ram, 0xd32fe5, 1)` | `(ram, 0xd32fe5, 1)` | Direct copy/assignment of a value |
| 916 | `0x653c14` | **INDIRECT** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x653c14` | **COPY** | `(ram, 0xd3303d, 2)` | `(ram, 0xd3303d, 2)` | Direct copy/assignment of a value |
| 918 | `0x653c14` | **INDIRECT** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x653c14` | **COPY** | `(ram, 0xd33095, 1)` | `(ram, 0xd33095, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param3 | (register, 0x40d0, 8) | ? | — | 322 | 5007 | 4685 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1233 | 3161 | 1928 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 820 | 5035 | 4215 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 3158 | 3162 | 4 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 3158 | 3161 | 3 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2444 | 4942 | 2498 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2444 | 4854 | 2410 |
| pRVar10 | (register, 0x4078, 8) | ? | — | 1167 | 5041 | 3874 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 1211 | 2348 | 1137 |
| uVar9 | (register, 0x4058, 8) | ? | — | 1211 | 2348 | 1137 |
| uVar9 | (register, 0x4058, 8) | ? | — | 822 | 2348 | 1526 |
| fVar13 | (unique, 0x10000b5d, 4) | ? | — | 2713 | 4990 | 2277 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2713 | 3240 | 527 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1247 | 2713 | 1466 |
| ppFVar12 | (register, 0x40d8, 8) | ? | — | 589 | 4910 | 4321 |
| fid | (register, 0x4000, 8) | ? | — | 177 | 225 | 48 |
| iVar5 | (register, 0x4000, 4) | ? | — | 225 | 298 | 73 |
| lVar4 | (unique, 0x10000195, 8) | ? | — | 49 | 1552 | 1503 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 201 | 306 | 105 |
| lVar8 | (register, 0x4040, 8) | ? | — | 50 | 234 | 184 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 692 | 4878 | 4186 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 616 | 618 | 2 |
| param0 | (register, 0x4000, 8) | ? | — | 180 | 2586 | 2406 |
| param0 | (register, 0x4000, 8) | ? | — | 219 | 2586 | 2367 |
| param0 | (register, 0x40d8, 8) | ? | — | 201 | 2586 | 2385 |
| param17 | (unique, 0x23700, 8) | ? | — | 1173 | 5016 | 3843 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 1440 | 1477 | 37 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 786 | 1446 | 660 |
| param16 | (unique, 0x23700, 8) | ? | — | 1145 | 5015 | 3870 |
| param9 | (unique, 0x23700, 8) | ? | — | 743 | 5013 | 4270 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3888 | 3888 | 0 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3888 | 3889 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3889 | 3890 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3890 | 3891 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3891 | 3892 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3892 | 3893 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3893 | 3894 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3894 | 3905 | 11 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3895 | 3895 | 0 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 530 | 3896 | 3366 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3896 | 3903 | 7 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3897 | 3903 | 6 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 1800 | 3903 | 2103 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3898 | 3902 | 4 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3895 | 3905 | 10 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3899 | 3902 | 3 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3899 | 3905 | 6 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3900 | 3904 | 4 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3900 | 3901 | 1 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | ? | — | 3901 | 3901 | 0 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3942 | 3942 | 0 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3942 | 3943 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3943 | 3944 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3944 | 3945 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3945 | 3946 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3946 | 3947 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3947 | 3948 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3948 | 3959 | 11 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3949 | 3950 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3950 | 3957 | 7 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3951 | 3957 | 6 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 1796 | 3957 | 2161 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3952 | 3956 | 4 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3949 | 3959 | 10 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3953 | 3956 | 3 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | ? | — | 3953 | 3959 | 6 |
| pFilename | (register, 0x4000, 8) | ? | — | 177 | 177 | 0 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3960 | 3960 | 0 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3960 | 3961 | 1 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3961 | 3962 | 1 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3962 | 3963 | 1 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3963 | 3964 | 1 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3964 | 3965 | 1 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3965 | 3966 | 1 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3966 | 3977 | 11 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3967 | 3968 | 1 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3968 | 3975 | 7 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3969 | 3975 | 6 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 644 | 3975 | 3331 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3970 | 3974 | 4 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3967 | 3977 | 10 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3971 | 3974 | 3 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | ? | — | 3971 | 3977 | 6 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3906 | 3906 | 0 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3906 | 3907 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3907 | 3908 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3908 | 3909 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3909 | 3910 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3910 | 3911 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3911 | 3912 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3912 | 3923 | 11 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3913 | 3914 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3914 | 3921 | 7 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3915 | 3921 | 6 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 1798 | 3921 | 2123 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3916 | 3920 | 4 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3913 | 3923 | 10 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3917 | 3920 | 3 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 3917 | 3923 | 6 |
| bReload | (register, 0x4008, 1) | ? | — | — | — | — |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3924 | 3924 | 0 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3924 | 3925 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3925 | 3926 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3926 | 3927 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3927 | 3928 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3928 | 3929 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3929 | 3930 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3930 | 3941 | 11 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3931 | 3932 | 1 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3932 | 3939 | 7 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3933 | 3939 | 6 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 1797 | 3939 | 2142 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3934 | 3938 | 4 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3931 | 3941 | 10 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3935 | 3938 | 3 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | ? | — | 3935 | 3941 | 6 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3978 | 3978 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3978 | 3979 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3979 | 3980 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3980 | 3981 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3981 | 3982 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3982 | 3983 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3983 | 3984 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3984 | 3995 | 11 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3985 | 3986 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3986 | 3993 | 7 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3987 | 3993 | 6 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 1799 | 3993 | 2194 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3988 | 3992 | 4 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3985 | 3995 | 10 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3989 | 3992 | 3 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 3989 | 3995 | 6 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 3996 | 3996 | 0 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 3996 | 3997 | 1 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 3997 | 3998 | 1 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 3998 | 3999 | 1 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 3999 | 4000 | 1 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4000 | 4001 | 1 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4001 | 4002 | 1 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4002 | 4013 | 11 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4003 | 4004 | 1 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 603 | 4011 | 3408 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4005 | 4011 | 6 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4006 | 4011 | 5 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4006 | 4010 | 4 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4003 | 4013 | 10 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4007 | 4010 | 3 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | ? | — | 4007 | 4013 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| bReload | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (register, 0x40a8, 4) | 0x653bb8 | CAST@0x6537c4, CAST@0x6537c4, CAST@0x6537c4, CAST@0x6537c4, CAST@0x6537c4, CAST@0x6537c... |
| uVar11 | (register, 0x40a8, 4) | 0x653bc8 | MULTIEQUAL@0x653bb8 |
| pRVar10 | (register, 0x4078, 8) | 0x6539b4 | PTRADD@0x6539c0, PTRADD@0x6539d0, PTRADD@0x6539e0, PTRADD@0x6539f0, PTRADD@0x653a00, PT... |
| uVar9 | (register, 0x4058, 8) | 0x6539b4 | SUBPIECE@0x653b54, INT_ADD@0x653abc |
| fVar13 | (register, 0x5020, 4) | 0x6539b4 | FLOAT_EQUAL@0x6539b4 |
| param0 | (register, 0x40d8, 8) | 0x653bb8 | LOAD@0x653bb8, CALL@0x6538a0 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | 0x6538d0 | SUBPIECE@0x653924, INDIRECT@0x653928 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | 0x653bb8 | INDIRECT@0x6537d8, MULTIEQUAL@0x653bc8, MULTIEQUAL@0x653bc8, MULTIEQUAL@0x653bd8 |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | 0x653bc8 | INDIRECT@0x653bcc |
| local_294 | (stack, 0xfffffffffffffd6c, 4) | 0x653bd8 | INDIRECT@0x653bdc |
| local_288 | (stack, 0xfffffffffffffd78, 4) | 0x6538d0 | SUBPIECE@0x653908, INDIRECT@0x653928 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | 0x653bb8 | INDIRECT@0x6537d8, MULTIEQUAL@0x653bc8, MULTIEQUAL@0x653bc8 |
| local_288 | (stack, 0xfffffffffffffd78, 4) | 0x653bc8 | INDIRECT@0x653bcc |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | 0x6538d0 | FLOAT_DIV@0x6538f0, INDIRECT@0x653928 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | 0x653bb8 | INDIRECT@0x6537d8, MULTIEQUAL@0x653bc8, MULTIEQUAL@0x653bc8 |
| local_284 | (stack, 0xfffffffffffffd7c, 4) | 0x653bc8 | INDIRECT@0x653bcc |
| local_290 | (stack, 0xfffffffffffffd70, 4) | 0x6538d0 | SUBPIECE@0x65391c, INDIRECT@0x653928 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | 0x653bb8 | INDIRECT@0x6537d8, MULTIEQUAL@0x653bc8, MULTIEQUAL@0x653bc8 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | 0x653bc8 | INDIRECT@0x653bcc |
| local_28c | (stack, 0xfffffffffffffd74, 4) | 0x6538d0 | SUBPIECE@0x653918, INDIRECT@0x653928 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | 0x653bb8 | INDIRECT@0x6537d8, MULTIEQUAL@0x653bc8, MULTIEQUAL@0x653bc8 |
| local_28c | (stack, 0xfffffffffffffd74, 4) | 0x653bc8 | INDIRECT@0x653bcc |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x6538d0 | SUBPIECE@0x653920, INDIRECT@0x653928 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x653bb8 | INDIRECT@0x6537d8, MULTIEQUAL@0x653bc8, MULTIEQUAL@0x653bc8 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x653bc8 | INDIRECT@0x653bcc |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x6538d0 | INDIRECT@0x653928 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x653bb8 | INDIRECT@0x6537d8, MULTIEQUAL@0x653bc8, MULTIEQUAL@0x653bc8 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x653bc8 | INDIRECT@0x653bcc |

### SSA Def-Use Graph

Nodes: 148 | Edges: 449

## Decompiler AST

Nodes: 1894 | Edges: 1893

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6536ac | — |
| block_1 | BlockNode | B1 | 0x6537a4 | — |
| block_2 | BlockNode | B2 | 0x653bb8 | — |
| block_3 | BlockNode | B3 | 0x653bc0 | — |
| block_4 | BlockNode | B4 | 0x6537bc | — |
| block_5 | BlockNode | B5 | 0x6537c4 | — |
| block_6 | BlockNode | B6 | 0x6538bc | — |
| block_7 | BlockNode | B7 | 0x6538d0 | — |
| block_8 | BlockNode | B8 | 0x653930 | — |
| block_9 | BlockNode | B9 | 0x65394c | — |
| block_10 | BlockNode | B10 | 0x65395c | — |
| block_11 | BlockNode | B11 | 0x65396c | — |
| block_12 | BlockNode | B12 | 0x65397c | — |
| block_13 | BlockNode | B13 | 0x653b70 | — |
| block_14 | BlockNode | B14 | 0x653b9c | — |
| block_15 | BlockNode | B15 | 0x653bb0 | — |
| block_16 | BlockNode | B16 | 0x653ba0 | — |
| block_17 | BlockNode | B17 | 0x653b90 | — |
| block_18 | BlockNode | B18 | 0x653ba8 | — |
| block_19 | BlockNode | B19 | 0x653b94 | — |
| block_20 | BlockNode | B20 | 0x653988 | — |
| block_21 | BlockNode | B21 | 0x653990 | — |
| block_22 | BlockNode | B22 | 0x6539b4 | — |
| block_23 | BlockNode | B23 | 0x6539bc | — |
| block_24 | BlockNode | B24 | 0x6539cc | — |
| block_25 | BlockNode | B25 | 0x6539dc | — |
| block_26 | BlockNode | B26 | 0x6539ec | — |
| block_27 | BlockNode | B27 | 0x6539fc | — |
| block_28 | BlockNode | B28 | 0x653a0c | — |
| block_29 | BlockNode | B29 | 0x653a1c | — |
| block_30 | BlockNode | B30 | 0x653a2c | — |
| block_31 | BlockNode | B31 | 0x653a3c | — |
| block_32 | BlockNode | B32 | 0x653a4c | — |
| block_33 | BlockNode | B33 | 0x653a5c | — |
| block_34 | BlockNode | B34 | 0x653a6c | — |
| block_35 | BlockNode | B35 | 0x653a80 | — |
| block_36 | BlockNode | B36 | 0x653a94 | — |
| block_37 | BlockNode | B37 | 0x653aa8 | — |
| block_38 | BlockNode | B38 | 0x653acc | — |
| block_39 | BlockNode | B39 | 0x653ae0 | — |
| block_40 | BlockNode | B40 | 0x653af4 | — |
| block_41 | BlockNode | B41 | 0x653b08 | — |
| block_42 | BlockNode | B42 | 0x653b1c | — |
| block_43 | BlockNode | B43 | 0x653b30 | — |
| block_44 | BlockNode | B44 | 0x653b44 | — |
| block_45 | BlockNode | B45 | 0x653b54 | — |
| block_46 | BlockNode | B46 | 0x653abc | — |
| block_47 | BlockNode | B47 | 0x6539ac | — |
| block_48 | BlockNode | B48 | 0x653b5c | — |
| block_49 | BlockNode | B49 | 0x653bc8 | — |
| block_50 | BlockNode | B50 | 0x653bd8 | — |
| block_51 | BlockNode | B51 | 0x653c14 | — |
| block_52 | BlockNode | B52 | 0x653bf0 | — |
| stmt_0 | StmtNode | call | 0x6536d0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000195, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6536d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000b61, 8) (unique, 0x10000195, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6536d4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6536d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b61, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6536f8 | 4 |
| expr_9 | ExprNode | (ram, 0xd32f28, 8) (ram, 0xd32f2c, 4), (ram, 0xd32f28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6536f8 | 5 |
| expr_11 | ExprNode | (ram, 0xd32f28, 4) (const, 0x44c7ff7e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6536f8 | 6 |
| expr_13 | ExprNode | (ram, 0xd32f2c, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x653704 | 7 |
| expr_15 | ExprNode | (ram, 0xd32f30, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x653718 | 8 |
| expr_17 | ExprNode | (ram, 0xd32f20, 8) (ram, 0xd32f24, 4), (ram, 0xd32f20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x653718 | 9 |
| expr_19 | ExprNode | (ram, 0xd32f20, 4) (const, 0x3f7d70a4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x653718 | 10 |
| expr_21 | ExprNode | (ram, 0xd32f24, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x653718 | 11 |
| expr_23 | ExprNode | (ram, 0xd32f18, 8) (ram, 0xd32f1c, 4), (ram, 0xd32f18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x653718 | 12 |
| expr_25 | ExprNode | (ram, 0xd32f18, 4) (const, 0x47c34f80, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x653718 | 13 |
| expr_27 | ExprNode | (ram, 0xd32f1c, 4) (const, 0x47c34f80, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65371c | 14 |
| expr_29 | ExprNode | (ram, 0xd32f34, 2) (ram, 0xd32f35, 1), (ram, 0xd32f34, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x65371c | 15 |
| expr_31 | ExprNode | (ram, 0xd32f34, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x65371c | 16 |
| expr_33 | ExprNode | (ram, 0xd32f35, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x653720 | 17 |
| expr_35 | ExprNode | (ram, 0xd32f36, 1) (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | call | 0x653728 | 18 |
| expr_37 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000064b, 8), (unique, 0x10000453, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x653728 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffd6c, 4) (stack, 0xfffffffffffffd6c, 4), (const, 0x65, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x653728 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0x65, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x653728 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffd74, 4) (stack, 0xfffffffffffffd74, 4), (const, 0x65, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x653728 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x65, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x653728 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0x65, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x653728 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x65, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x653728 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0x65, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x653728 | 26 |
| expr_53 | ExprNode | (ram, 0xd32f18, 8) (ram, 0xd32f18, 8), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x653728 | 27 |
| expr_55 | ExprNode | (ram, 0xd32f20, 8) (ram, 0xd32f20, 8), (const, 0x65, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x653728 | 28 |
| expr_57 | ExprNode | (ram, 0xd32f28, 8) (ram, 0xd32f28, 8), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x653728 | 29 |
| expr_59 | ExprNode | (ram, 0xd32f30, 4) (ram, 0xd32f30, 4), (const, 0x65, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x653728 | 30 |
| expr_61 | ExprNode | (ram, 0xd32f34, 2) (ram, 0xd32f34, 2), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x653728 | 31 |
| expr_63 | ExprNode | (ram, 0xd32f36, 1) (ram, 0xd32f36, 1), (const, 0x65, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x653728 | 32 |
| expr_65 | ExprNode | (ram, 0xd32f8e, 1) (ram, 0xd32f8e, 1), (const, 0x65, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x653728 | 33 |
| expr_67 | ExprNode | (ram, 0xd32fe5, 1) (ram, 0xd32fe5, 1), (const, 0x65, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x653728 | 34 |
| expr_69 | ExprNode | (ram, 0xd3303d, 2) (ram, 0xd3303d, 2), (const, 0x65, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x653728 | 35 |
| expr_71 | ExprNode | (ram, 0xd33095, 1) (ram, 0xd33095, 1), (const, 0x65, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x653728 | 36 |
| expr_73 | ExprNode | (unique, 0x10000453, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x653728 | 37 |
| expr_75 | ExprNode | (unique, 0x10000643, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x653728 | 38 |
| expr_77 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x10000643, 8), (const, 0x1, 8), (const, 0x5... | — | — |
| stmt_78 | StmtNode | assignment | 0x653738 | 39 |
| expr_79 | ExprNode | (ram, 0xd32f8e, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | call | 0x65373c | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000065b, 8), (unique, 0x1000045b, 8), (c... | — | — |
| stmt_82 | StmtNode | assignment | 0x65373c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffd6c, 4) (stack, 0xfffffffffffffd6c, 4), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65373c | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0x74, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65373c | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffd74, 4) (stack, 0xfffffffffffffd74, 4), (const, 0x74, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65373c | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x74, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65373c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0x74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65373c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65373c | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65373c | 48 |
| expr_97 | ExprNode | (ram, 0xd32f18, 8) (ram, 0xd32f18, 8), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65373c | 49 |
| expr_99 | ExprNode | (ram, 0xd32f20, 8) (ram, 0xd32f20, 8), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65373c | 50 |
| expr_101 | ExprNode | (ram, 0xd32f28, 8) (ram, 0xd32f28, 8), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65373c | 51 |
| expr_103 | ExprNode | (ram, 0xd32f30, 4) (ram, 0xd32f30, 4), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65373c | 52 |
| expr_105 | ExprNode | (ram, 0xd32f34, 2) (ram, 0xd32f34, 2), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65373c | 53 |
| expr_107 | ExprNode | (ram, 0xd32f36, 1) (ram, 0xd32f36, 1), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65373c | 54 |
| expr_109 | ExprNode | (ram, 0xd32f8e, 1) (ram, 0xd32f8e, 1), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65373c | 55 |
| expr_111 | ExprNode | (ram, 0xd32fe5, 1) (ram, 0xd32fe5, 1), (const, 0x74, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65373c | 56 |
| expr_113 | ExprNode | (ram, 0xd3303d, 2) (ram, 0xd3303d, 2), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65373c | 57 |
| expr_115 | ExprNode | (ram, 0xd33095, 1) (ram, 0xd33095, 1), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65373c | 58 |
| expr_117 | ExprNode | (unique, 0x1000045b, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x65373c | 59 |
| expr_119 | ExprNode | (unique, 0x10000653, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x65373c | 60 |
| expr_121 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x10000653, 8), (const, 0x2, 8), (const, 0x5... | — | — |
| stmt_122 | StmtNode | assignment | 0x653750 | 61 |
| expr_123 | ExprNode | (ram, 0xd32fe5, 1) (const, 0x4, 1) | — | — |
| stmt_124 | StmtNode | call | 0x653754 | 62 |
| expr_125 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000066b, 8), (unique, 0x10000463, 8), (c... | — | — |
| stmt_126 | StmtNode | assignment | 0x653754 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffd6c, 4) (stack, 0xfffffffffffffd6c, 4), (const, 0x83, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x653754 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0x83, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x653754 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffd74, 4) (stack, 0xfffffffffffffd74, 4), (const, 0x83, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x653754 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x83, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x653754 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0x83, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x653754 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x83, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x653754 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0x83, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x653754 | 70 |
| expr_141 | ExprNode | (ram, 0xd32f18, 8) (ram, 0xd32f18, 8), (const, 0x83, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x653754 | 71 |
| expr_143 | ExprNode | (ram, 0xd32f20, 8) (ram, 0xd32f20, 8), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x653754 | 72 |
| expr_145 | ExprNode | (ram, 0xd32f28, 8) (ram, 0xd32f28, 8), (const, 0x83, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x653754 | 73 |
| expr_147 | ExprNode | (ram, 0xd32f30, 4) (ram, 0xd32f30, 4), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x653754 | 74 |
| expr_149 | ExprNode | (ram, 0xd32f34, 2) (ram, 0xd32f34, 2), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x653754 | 75 |
| expr_151 | ExprNode | (ram, 0xd32f36, 1) (ram, 0xd32f36, 1), (const, 0x83, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x653754 | 76 |
| expr_153 | ExprNode | (ram, 0xd32f8e, 1) (ram, 0xd32f8e, 1), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x653754 | 77 |
| expr_155 | ExprNode | (ram, 0xd32fe5, 1) (ram, 0xd32fe5, 1), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x653754 | 78 |
| expr_157 | ExprNode | (ram, 0xd3303d, 2) (ram, 0xd3303d, 2), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x653754 | 79 |
| expr_159 | ExprNode | (ram, 0xd33095, 1) (ram, 0xd33095, 1), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x653754 | 80 |
| expr_161 | ExprNode | (unique, 0x10000463, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x653754 | 81 |
| expr_163 | ExprNode | (unique, 0x10000663, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x653754 | 82 |
| expr_165 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x10000663, 8), (const, 0x3, 8), (const, 0x5... | — | — |
| stmt_166 | StmtNode | assignment | 0x653768 | 83 |
| expr_167 | ExprNode | (ram, 0xd3303d, 2) (ram, 0xd3303e, 1), (ram, 0xd3303d, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x653768 | 84 |
| expr_169 | ExprNode | (ram, 0xd3303d, 1) (const, 0x4, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x653768 | 85 |
| expr_171 | ExprNode | (ram, 0xd3303e, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | call | 0x65376c | 86 |
| expr_173 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000067b, 8), (unique, 0x1000046b, 8), (c... | — | — |
| stmt_174 | StmtNode | assignment | 0x65376c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffd6c, 4) (stack, 0xfffffffffffffd6c, 4), (const, 0x98, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65376c | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0x98, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65376c | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffd74, 4) (stack, 0xfffffffffffffd74, 4), (const, 0x98, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x65376c | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x98, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65376c | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0x98, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65376c | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x98, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65376c | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0x98, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65376c | 94 |
| expr_189 | ExprNode | (ram, 0xd32f18, 8) (ram, 0xd32f18, 8), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65376c | 95 |
| expr_191 | ExprNode | (ram, 0xd32f20, 8) (ram, 0xd32f20, 8), (const, 0x98, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65376c | 96 |
| expr_193 | ExprNode | (ram, 0xd32f28, 8) (ram, 0xd32f28, 8), (const, 0x98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65376c | 97 |
| expr_195 | ExprNode | (ram, 0xd32f30, 4) (ram, 0xd32f30, 4), (const, 0x98, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65376c | 98 |
| expr_197 | ExprNode | (ram, 0xd32f34, 2) (ram, 0xd32f34, 2), (const, 0x98, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x65376c | 99 |
| expr_199 | ExprNode | (ram, 0xd32f36, 1) (ram, 0xd32f36, 1), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x65376c | 100 |
| expr_201 | ExprNode | (ram, 0xd32f8e, 1) (ram, 0xd32f8e, 1), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65376c | 101 |
| expr_203 | ExprNode | (ram, 0xd32fe5, 1) (ram, 0xd32fe5, 1), (const, 0x98, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65376c | 102 |
| expr_205 | ExprNode | (ram, 0xd3303d, 2) (ram, 0xd3303d, 2), (const, 0x98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65376c | 103 |
| expr_207 | ExprNode | (ram, 0xd33095, 1) (ram, 0xd33095, 1), (const, 0x98, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65376c | 104 |
| expr_209 | ExprNode | (unique, 0x1000046b, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x65376c | 105 |
| expr_211 | ExprNode | (unique, 0x10000673, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x65376c | 106 |
| expr_213 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000673, 8), (const, 0x4, 8), (const, 0x5... | — | — |
| stmt_214 | StmtNode | assignment | 0x65377c | 107 |
| expr_215 | ExprNode | (ram, 0xd33095, 1) (const, 0x5, 1) | — | — |
| stmt_216 | StmtNode | call | 0x653780 | 108 |
| expr_217 | ExprNode | None (ram, 0x319540, 8), (unique, 0x1000043b, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x653780 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffd6c, 4) (stack, 0xfffffffffffffd6c, 4), (const, 0xa6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x653780 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0xa6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x653780 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffd74, 4) (stack, 0xfffffffffffffd74, 4), (const, 0xa6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x653780 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0xa6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x653780 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0xa6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x653780 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0xa6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x653780 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0xa6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x653780 | 116 |
| expr_233 | ExprNode | (ram, 0xd32f18, 8) (ram, 0xd32f18, 8), (const, 0xa6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x653780 | 117 |
| expr_235 | ExprNode | (ram, 0xd32f20, 8) (ram, 0xd32f20, 8), (const, 0xa6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x653780 | 118 |
| expr_237 | ExprNode | (ram, 0xd32f28, 8) (ram, 0xd32f28, 8), (const, 0xa6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x653780 | 119 |
| expr_239 | ExprNode | (ram, 0xd32f30, 4) (ram, 0xd32f30, 4), (const, 0xa6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x653780 | 120 |
| expr_241 | ExprNode | (ram, 0xd32f34, 2) (ram, 0xd32f34, 2), (const, 0xa6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x653780 | 121 |
| expr_243 | ExprNode | (ram, 0xd32f36, 1) (ram, 0xd32f36, 1), (const, 0xa6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x653780 | 122 |
| expr_245 | ExprNode | (ram, 0xd32f8e, 1) (ram, 0xd32f8e, 1), (const, 0xa6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x653780 | 123 |
| expr_247 | ExprNode | (ram, 0xd32fe5, 1) (ram, 0xd32fe5, 1), (const, 0xa6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x653780 | 124 |
| expr_249 | ExprNode | (ram, 0xd3303d, 2) (ram, 0xd3303d, 2), (const, 0xa6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x653780 | 125 |
| expr_251 | ExprNode | (ram, 0xd33095, 1) (ram, 0xd33095, 1), (const, 0xa6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x653780 | 126 |
| expr_253 | ExprNode | (unique, 0x1000043b, 8) (const, 0x856ffd, 8) | — | — |
| stmt_254 | StmtNode | call | 0x653790 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_256 | StmtNode | assignment | 0x653790 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffd6c, 4) (stack, 0xfffffffffffffd6c, 4), (const, 0xb1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x653790 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0xb1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x653790 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffd74, 4) (stack, 0xfffffffffffffd74, 4), (const, 0xb1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x653790 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0xb1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x653790 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0xb1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x653790 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0xb1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x653790 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0xb1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x653790 | 135 |
| expr_271 | ExprNode | (ram, 0xd32f18, 8) (ram, 0xd32f18, 8), (const, 0xb1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x653790 | 136 |
| expr_273 | ExprNode | (ram, 0xd32f20, 8) (ram, 0xd32f20, 8), (const, 0xb1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x653790 | 137 |
| expr_275 | ExprNode | (ram, 0xd32f28, 8) (ram, 0xd32f28, 8), (const, 0xb1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x653790 | 138 |
| expr_277 | ExprNode | (ram, 0xd32f30, 4) (ram, 0xd32f30, 4), (const, 0xb1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x653790 | 139 |
| expr_279 | ExprNode | (ram, 0xd32f34, 2) (ram, 0xd32f34, 2), (const, 0xb1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x653790 | 140 |
| expr_281 | ExprNode | (ram, 0xd32f36, 1) (ram, 0xd32f36, 1), (const, 0xb1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x653790 | 141 |
| expr_283 | ExprNode | (ram, 0xd32f8e, 1) (ram, 0xd32f8e, 1), (const, 0xb1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x653790 | 142 |
| expr_285 | ExprNode | (ram, 0xd32fe5, 1) (ram, 0xd32fe5, 1), (const, 0xb1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x653790 | 143 |
| expr_287 | ExprNode | (ram, 0xd3303d, 2) (ram, 0xd3303d, 2), (const, 0xb1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x653790 | 144 |
| expr_289 | ExprNode | (ram, 0xd33095, 1) (ram, 0xd33095, 1), (const, 0xb1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x653790 | 145 |
| expr_291 | ExprNode | (unique, 0x10000433, 8) (const, 0x83e378, 8) | — | — |
| stmt_292 | StmtNode | call | 0x653798 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x653798 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffd6c, 4) (stack, 0xfffffffffffffd6c, 4), (const, 0xb4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x653798 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0xb4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x653798 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffd74, 4) (stack, 0xfffffffffffffd74, 4), (const, 0xb4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x653798 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0xb4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x653798 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffd7c, 4) (stack, 0xfffffffffffffd7c, 4), (const, 0xb4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x653798 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0xb4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x653798 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0xb4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x653798 | 154 |
| expr_309 | ExprNode | (ram, 0xd32f18, 8) (ram, 0xd32f18, 8), (const, 0xb4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x653798 | 155 |
| expr_311 | ExprNode | (ram, 0xd32f20, 8) (ram, 0xd32f20, 8), (const, 0xb4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x653798 | 156 |
| expr_313 | ExprNode | (ram, 0xd32f28, 8) (ram, 0xd32f28, 8), (const, 0xb4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x653798 | 157 |
| expr_315 | ExprNode | (ram, 0xd32f30, 4) (ram, 0xd32f30, 4), (const, 0xb4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x653798 | 158 |
| expr_317 | ExprNode | (ram, 0xd32f34, 2) (ram, 0xd32f34, 2), (const, 0xb4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x653798 | 159 |
| expr_319 | ExprNode | (ram, 0xd32f36, 1) (ram, 0xd32f36, 1), (const, 0xb4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x653798 | 160 |
| expr_321 | ExprNode | (ram, 0xd32f8e, 1) (ram, 0xd32f8e, 1), (const, 0xb4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x653798 | 161 |
| expr_323 | ExprNode | (ram, 0xd32fe5, 1) (ram, 0xd32fe5, 1), (const, 0xb4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x653798 | 162 |
| expr_325 | ExprNode | (ram, 0xd3303d, 2) (ram, 0xd3303d, 2), (const, 0xb4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x653798 | 163 |
| expr_327 | ExprNode | (ram, 0xd33095, 1) (ram, 0xd33095, 1), (const, 0xb4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6537a0 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x6537a0 | 165 |
| expr_331 | ExprNode | None (ram, 0x653bd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6537b4 | 166 |
| expr_333 | ExprNode | (register, 0x40a8, 4) (const, 0x5, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x6537b8 | 167 |
| expr_335 | ExprNode | None (ram, 0x653bb8, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6537bc | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2a, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x6537c0 | 169 |
| expr_339 | ExprNode | None (ram, 0x653bd8, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6537c4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000473, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6537c4 | 171 |
| expr_343 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000473, 8), (unique, 0x10000acd, 8), (cons... | — | — |
| stmt_344 | StmtNode | assignment | 0x6537c4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000acd, 8) (unique, 0x10000b69, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6537c4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000ad5, 8) (unique, 0x10000b6d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6537c4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000add, 8) (unique, 0x10000b71, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6537c4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000ae5, 8) (unique, 0x10000b75, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6537c4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000aed, 8) (unique, 0x10000b79, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6537c4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000af5, 8) (unique, 0x10000b7d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6537c4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000afd, 8) (unique, 0x10000b81, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6537c4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000b05, 8) (unique, 0x10000b85, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6537c4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000b0d, 8) (unique, 0x10000b89, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6537c4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000b15, 8) (unique, 0x10000b8d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6537c4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000b1d, 8) (unique, 0x10000b91, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6537c4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000b25, 8) (unique, 0x10000b95, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6537c4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000b2d, 8) (unique, 0x10000b99, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6537c4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000b35, 8) (unique, 0x10000b9d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6537c4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000b3d, 8) (unique, 0x10000ba1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6537c4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000b45, 8) (unique, 0x10000c1d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6537c4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000b4d, 8) (unique, 0x10000c21, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6537c4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000b55, 8) (unique, 0x10000c49, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6537c4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000b69, 4) (register, 0x40a8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6537c4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000b6d, 4) (register, 0x40a8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6537c4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000b71, 4) (register, 0x40a8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6537c4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000b75, 4) (register, 0x40a8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6537c4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000b79, 4) (register, 0x40a8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6537c4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000b7d, 4) (register, 0x40a8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6537c4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000b81, 4) (register, 0x40a8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6537c4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000b85, 4) (register, 0x40a8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6537c4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000b89, 4) (register, 0x40a8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6537c4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000b8d, 4) (register, 0x40a8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6537c4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000b91, 4) (register, 0x40a8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6537c4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000b95, 4) (register, 0x40a8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6537c4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000b99, 4) (register, 0x40a8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6537c4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000b9d, 4) (register, 0x40a8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6537c4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000ba1, 4) (register, 0x40a8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6537c4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000c1d, 4) (register, 0x40a8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6537c4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000c21, 4) (register, 0x40a8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6537c4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000c49, 4) (register, 0x40a8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6537d4 | 208 |
| expr_417 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c25, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6537d4 | 209 |
| expr_419 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c29, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6537d4 | 210 |
| expr_421 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c2d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6537d4 | 211 |
| expr_423 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c31, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6537d4 | 212 |
| expr_425 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c35, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6537d4 | 213 |
| expr_427 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c39, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6537d4 | 214 |
| expr_429 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c3d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6537d4 | 215 |
| expr_431 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c41, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6537d4 | 216 |
| expr_433 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c45, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6537d4 | 217 |
| expr_435 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c4d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6537d4 | 218 |
| expr_437 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000c51, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6537d4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000c25, 4) (register, 0x40a8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6537d4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000c29, 4) (register, 0x40a8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6537d4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000c2d, 4) (register, 0x40a8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6537d4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000c31, 4) (register, 0x40a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6536d0 | (unique, 0x10000195, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000195, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6536d4 | (unique, 0x10000b61, 8) = (unique, 0x10000195, 8) + (const, 0x28, 8) | (unique, 0x10000b61, 8) | (unique, 0x10000195, 8), (const, 0x28, 8) | exact |
| 2 | 0x6536d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6536d4 | (unique, 0xc200, 8) = cast((unique, 0x10000b61, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b61, 8) | inferred |
| 4 | 0x6536f8 | (ram, 0xd32f28, 8) = piece((ram, 0xd32f2c, 4), (ram, 0xd32f28, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f2c, 4), (ram, 0xd32f28, 4) | inferred |
| 5 | 0x6536f8 | (ram, 0xd32f28, 4) = copy((const, 0x44c7ff7e, 4)) | (ram, 0xd32f28, 4) | (const, 0x44c7ff7e, 4) | inferred |
| 6 | 0x6536f8 | (ram, 0xd32f2c, 4) = copy((const, 0x0, 4)) | (ram, 0xd32f2c, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x653704 | (ram, 0xd32f30, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd32f30, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x653718 | (ram, 0xd32f20, 8) = piece((ram, 0xd32f24, 4), (ram, 0xd32f20, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f24, 4), (ram, 0xd32f20, 4) | inferred |
| 9 | 0x653718 | (ram, 0xd32f20, 4) = copy((const, 0x3f7d70a4, 4)) | (ram, 0xd32f20, 4) | (const, 0x3f7d70a4, 4) | inferred |
| 10 | 0x653718 | (ram, 0xd32f24, 4) = copy((const, 0x3dcccccd, 4)) | (ram, 0xd32f24, 4) | (const, 0x3dcccccd, 4) | inferred |
| 11 | 0x653718 | (ram, 0xd32f18, 8) = piece((ram, 0xd32f1c, 4), (ram, 0xd32f18, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f1c, 4), (ram, 0xd32f18, 4) | inferred |
| 12 | 0x653718 | (ram, 0xd32f18, 4) = copy((const, 0x47c34f80, 4)) | (ram, 0xd32f18, 4) | (const, 0x47c34f80, 4) | inferred |
| 13 | 0x653718 | (ram, 0xd32f1c, 4) = copy((const, 0x47c34f80, 4)) | (ram, 0xd32f1c, 4) | (const, 0x47c34f80, 4) | inferred |
| 14 | 0x65371c | (ram, 0xd32f34, 2) = piece((ram, 0xd32f35, 1), (ram, 0xd32f34, 1)) | (ram, 0xd32f34, 2) | (ram, 0xd32f35, 1), (ram, 0xd32f34, 1) | inferred |
| 15 | 0x65371c | (ram, 0xd32f34, 1) = copy((const, 0x0, 1)) | (ram, 0xd32f34, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x65371c | (ram, 0xd32f35, 1) = copy((const, 0x0, 1)) | (ram, 0xd32f35, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x653720 | (ram, 0xd32f36, 1) = copy((const, 0x2, 1)) | (ram, 0xd32f36, 1) | (const, 0x2, 1) | inferred |
| 18 | 0x653728 | (ram, 0x31bd80, 8)((unique, 0x1000064b, 8), (unique, 0x10000453, 8), (const, 0x58, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000064b, 8), (unique, 0x10000453, 8... | inferred |
| 19 | 0x653728 | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0x65, 4) | inferred |
| 20 | 0x653728 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x65, 4) | inferred |
| 21 | 0x653728 | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0x65, 4) | inferred |
| 22 | 0x653728 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x65, 4) | inferred |
| 23 | 0x653728 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x65, 4) | inferred |
| 24 | 0x653728 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x65, 4) | inferred |
| 25 | 0x653728 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x65, 4) | inferred |
| 26 | 0x653728 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x65, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x65, 4) | inferred |
| 27 | 0x653728 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x65, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x65, 4) | inferred |
| 28 | 0x653728 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x65, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x65, 4) | inferred |
| 29 | 0x653728 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x65, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x65, 4) | inferred |
| 30 | 0x653728 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x65, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x65, 4) | inferred |
| 31 | 0x653728 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x65, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x65, 4) | inferred |
| 32 | 0x653728 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x65, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x65, 4) | inferred |
| 33 | 0x653728 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x65, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x65, 4) | inferred |
| 34 | 0x653728 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x65, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x65, 4) | inferred |
| 35 | 0x653728 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x65, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x65, 4) | inferred |
| 36 | 0x653728 | (unique, 0x10000453, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000453, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 37 | 0x653728 | (unique, 0x10000643, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000643, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 38 | 0x653728 | (unique, 0x1000064b, 8) = ptradd((unique, 0x10000643, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000643, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 39 | 0x653738 | (ram, 0xd32f8e, 1) = copy((const, 0x0, 1)) | (ram, 0xd32f8e, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x65373c | (ram, 0x31bd80, 8)((unique, 0x1000065b, 8), (unique, 0x1000045b, 8), (const, 0x58, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000065b, 8), (unique, 0x1000045b, 8... | inferred |
| 41 | 0x65373c | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0x74, 4) | inferred |
| 42 | 0x65373c | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x74, 4) | inferred |
| 43 | 0x65373c | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0x74, 4) | inferred |
| 44 | 0x65373c | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x74, 4) | inferred |
| 45 | 0x65373c | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x74, 4) | inferred |
| 46 | 0x65373c | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x74, 4) | inferred |
| 47 | 0x65373c | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x74, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x74, 4) | inferred |
| 48 | 0x65373c | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x74, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x74, 4) | inferred |
| 49 | 0x65373c | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x74, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x74, 4) | inferred |
| 50 | 0x65373c | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x74, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x74, 4) | inferred |
| 51 | 0x65373c | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x74, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x74, 4) | inferred |
| 52 | 0x65373c | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x74, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x74, 4) | inferred |
| 53 | 0x65373c | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x74, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x74, 4) | inferred |
| 54 | 0x65373c | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x74, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x74, 4) | inferred |
| 55 | 0x65373c | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x74, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x74, 4) | inferred |
| 56 | 0x65373c | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x74, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x74, 4) | inferred |
| 57 | 0x65373c | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x74, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x74, 4) | inferred |
| 58 | 0x65373c | (unique, 0x1000045b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000045b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 59 | 0x65373c | (unique, 0x10000653, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000653, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 60 | 0x65373c | (unique, 0x1000065b, 8) = ptradd((unique, 0x10000653, 8), (const, 0x2, 8), (const, 0x58, 8)) | (unique, 0x1000065b, 8) | (unique, 0x10000653, 8), (const, 0x2, 8), (const, 0x58, 8) | inferred |
| 61 | 0x653750 | (ram, 0xd32fe5, 1) = copy((const, 0x4, 1)) | (ram, 0xd32fe5, 1) | (const, 0x4, 1) | inferred |
| 62 | 0x653754 | (ram, 0x31bd80, 8)((unique, 0x1000066b, 8), (unique, 0x10000463, 8), (const, 0x58, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000066b, 8), (unique, 0x10000463, 8... | inferred |
| 63 | 0x653754 | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0x83, 4) | inferred |
| 64 | 0x653754 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x83, 4) | inferred |
| 65 | 0x653754 | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0x83, 4) | inferred |
| 66 | 0x653754 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x83, 4) | inferred |
| 67 | 0x653754 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x83, 4) | inferred |
| 68 | 0x653754 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x83, 4) | inferred |
| 69 | 0x653754 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x83, 4) | inferred |
| 70 | 0x653754 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x83, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x83, 4) | inferred |
| 71 | 0x653754 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x83, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x83, 4) | inferred |
| 72 | 0x653754 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x83, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x83, 4) | inferred |
| 73 | 0x653754 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x83, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x83, 4) | inferred |
| 74 | 0x653754 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x83, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x83, 4) | inferred |
| 75 | 0x653754 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x83, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x83, 4) | inferred |
| 76 | 0x653754 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x83, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x83, 4) | inferred |
| 77 | 0x653754 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x83, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x83, 4) | inferred |
| 78 | 0x653754 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x83, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x83, 4) | inferred |
| 79 | 0x653754 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x83, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x83, 4) | inferred |
| 80 | 0x653754 | (unique, 0x10000463, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000463, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 81 | 0x653754 | (unique, 0x10000663, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000663, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 82 | 0x653754 | (unique, 0x1000066b, 8) = ptradd((unique, 0x10000663, 8), (const, 0x3, 8), (const, 0x58, 8)) | (unique, 0x1000066b, 8) | (unique, 0x10000663, 8), (const, 0x3, 8), (const, 0x58, 8) | inferred |
| 83 | 0x653768 | (ram, 0xd3303d, 2) = piece((ram, 0xd3303e, 1), (ram, 0xd3303d, 1)) | (ram, 0xd3303d, 2) | (ram, 0xd3303e, 1), (ram, 0xd3303d, 1) | inferred |
| 84 | 0x653768 | (ram, 0xd3303d, 1) = copy((const, 0x4, 1)) | (ram, 0xd3303d, 1) | (const, 0x4, 1) | inferred |
| 85 | 0x653768 | (ram, 0xd3303e, 1) = copy((const, 0x0, 1)) | (ram, 0xd3303e, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x65376c | (ram, 0x31bd80, 8)((unique, 0x1000067b, 8), (unique, 0x1000046b, 8), (const, 0x58, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000067b, 8), (unique, 0x1000046b, 8... | inferred |
| 87 | 0x65376c | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0x98, 4) | inferred |
| 88 | 0x65376c | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x98, 4) | inferred |
| 89 | 0x65376c | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0x98, 4) | inferred |
| 90 | 0x65376c | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x98, 4) | inferred |
| 91 | 0x65376c | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x98, 4) | inferred |
| 92 | 0x65376c | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x98, 4) | inferred |
| 93 | 0x65376c | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x98, 4) | inferred |
| 94 | 0x65376c | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x98, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x98, 4) | inferred |
| 95 | 0x65376c | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x98, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x98, 4) | inferred |
| 96 | 0x65376c | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x98, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x98, 4) | inferred |
| 97 | 0x65376c | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x98, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x98, 4) | inferred |
| 98 | 0x65376c | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x98, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x98, 4) | inferred |
| 99 | 0x65376c | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x98, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x98, 4) | inferred |
| 100 | 0x65376c | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x98, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x98, 4) | inferred |
| 101 | 0x65376c | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x98, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x98, 4) | inferred |
| 102 | 0x65376c | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x98, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x98, 4) | inferred |
| 103 | 0x65376c | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x98, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x98, 4) | inferred |
| 104 | 0x65376c | (unique, 0x1000046b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000046b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 105 | 0x65376c | (unique, 0x10000673, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000673, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 106 | 0x65376c | (unique, 0x1000067b, 8) = ptradd((unique, 0x10000673, 8), (const, 0x4, 8), (const, 0x58, 8)) | (unique, 0x1000067b, 8) | (unique, 0x10000673, 8), (const, 0x4, 8), (const, 0x58, 8) | inferred |
| 107 | 0x65377c | (ram, 0xd33095, 1) = copy((const, 0x5, 1)) | (ram, 0xd33095, 1) | (const, 0x5, 1) | inferred |
| 108 | 0x653780 | (ram, 0x319540, 8)((unique, 0x1000043b, 8)) |  | (ram, 0x319540, 8), (unique, 0x1000043b, 8) | inferred |
| 109 | 0x653780 | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0xa6, 4) | inferred |
| 110 | 0x653780 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0xa6, 4) | inferred |
| 111 | 0x653780 | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0xa6, 4) | inferred |
| 112 | 0x653780 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0xa6, 4) | inferred |
| 113 | 0x653780 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0xa6, 4) | inferred |
| 114 | 0x653780 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0xa6, 4) | inferred |
| 115 | 0x653780 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0xa6, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0xa6, 4) | inferred |
| 116 | 0x653780 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0xa6, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0xa6, 4) | inferred |
| 117 | 0x653780 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0xa6, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0xa6, 4) | inferred |
| 118 | 0x653780 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0xa6, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0xa6, 4) | inferred |
| 119 | 0x653780 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0xa6, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0xa6, 4) | inferred |
| 120 | 0x653780 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0xa6, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0xa6, 4) | inferred |
| 121 | 0x653780 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0xa6, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0xa6, 4) | inferred |
| 122 | 0x653780 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0xa6, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0xa6, 4) | inferred |
| 123 | 0x653780 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0xa6, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0xa6, 4) | inferred |
| 124 | 0x653780 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0xa6, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0xa6, 4) | inferred |
| 125 | 0x653780 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0xa6, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0xa6, 4) | inferred |
| 126 | 0x653780 | (unique, 0x1000043b, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000043b, 8) | (const, 0x856ffd, 8) | inferred |
| 127 | 0x653790 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x10000433, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x10000433, 8) | inferred |
| 128 | 0x653790 | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0xb1, 4) | inferred |
| 129 | 0x653790 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0xb1, 4) | inferred |
| 130 | 0x653790 | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0xb1, 4) | inferred |
| 131 | 0x653790 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0xb1, 4) | inferred |
| 132 | 0x653790 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0xb1, 4) | inferred |
| 133 | 0x653790 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0xb1, 4) | inferred |
| 134 | 0x653790 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0xb1, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0xb1, 4) | inferred |
| 135 | 0x653790 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0xb1, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0xb1, 4) | inferred |
| 136 | 0x653790 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0xb1, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0xb1, 4) | inferred |
| 137 | 0x653790 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0xb1, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0xb1, 4) | inferred |
| 138 | 0x653790 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0xb1, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0xb1, 4) | inferred |
| 139 | 0x653790 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0xb1, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0xb1, 4) | inferred |
| 140 | 0x653790 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0xb1, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0xb1, 4) | inferred |
| 141 | 0x653790 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0xb1, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0xb1, 4) | inferred |
| 142 | 0x653790 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0xb1, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0xb1, 4) | inferred |
| 143 | 0x653790 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0xb1, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0xb1, 4) | inferred |
| 144 | 0x653790 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0xb1, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0xb1, 4) | inferred |
| 145 | 0x653790 | (unique, 0x10000433, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000433, 8) | (const, 0x83e378, 8) | inferred |
| 146 | 0x653798 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x653798 | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0xb4, 4) | inferred |
| 148 | 0x653798 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0xb4, 4) | inferred |
| 149 | 0x653798 | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0xb4, 4) | inferred |
| 150 | 0x653798 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0xb4, 4) | inferred |
| 151 | 0x653798 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0xb4, 4) | inferred |
| 152 | 0x653798 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0xb4, 4) | inferred |
| 153 | 0x653798 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0xb4, 4) | inferred |
| 154 | 0x653798 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0xb4, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0xb4, 4) | inferred |
| 155 | 0x653798 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0xb4, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0xb4, 4) | inferred |
| 156 | 0x653798 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0xb4, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0xb4, 4) | inferred |
| 157 | 0x653798 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0xb4, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0xb4, 4) | inferred |
| 158 | 0x653798 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0xb4, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0xb4, 4) | inferred |
| 159 | 0x653798 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0xb4, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0xb4, 4) | inferred |
| 160 | 0x653798 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0xb4, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0xb4, 4) | inferred |
| 161 | 0x653798 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0xb4, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0xb4, 4) | inferred |
| 162 | 0x653798 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0xb4, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0xb4, 4) | inferred |
| 163 | 0x653798 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0xb4, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0xb4, 4) | inferred |
| 164 | 0x6537a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6537a0 | if ((unique, 0x31600, 1)) goto (ram, 0x653bd8, 1) |  | (ram, 0x653bd8, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x6537b4 | (register, 0x40a8, 4) = copy((const, 0x5, 4)) | (register, 0x40a8, 4) | (const, 0x5, 4) | inferred |
| 167 | 0x6537b8 | branch((ram, 0x653bb8, 1)) |  | (ram, 0x653bb8, 1) | inferred |
| 168 | 0x6537bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2a, 1) | inferred |
| 169 | 0x6537c0 | if ((register, 0x108, 1)) goto (ram, 0x653bd8, 1) |  | (ram, 0x653bd8, 1), (register, 0x108, 1) | inferred |
| 170 | 0x6537c4 | (unique, 0x10000473, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000473, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 171 | 0x6537c4 | (register, 0x40d0, 8) = ptradd((unique, 0x10000473, 8), (unique, 0x10000acd, 8), (const, 0x58, 8)) | (register, 0x40d0, 8) | (unique, 0x10000473, 8), (unique, 0x10000acd, 8), (const, 0x58, 8) | inferred |
| 172 | 0x6537c4 | (unique, 0x10000acd, 8) = int_sext((unique, 0x10000b69, 4)) | (unique, 0x10000acd, 8) | (unique, 0x10000b69, 4) | inferred |
| 173 | 0x6537c4 | (unique, 0x10000ad5, 8) = int_sext((unique, 0x10000b6d, 4)) | (unique, 0x10000ad5, 8) | (unique, 0x10000b6d, 4) | inferred |
| 174 | 0x6537c4 | (unique, 0x10000add, 8) = int_sext((unique, 0x10000b71, 4)) | (unique, 0x10000add, 8) | (unique, 0x10000b71, 4) | inferred |
| 175 | 0x6537c4 | (unique, 0x10000ae5, 8) = int_sext((unique, 0x10000b75, 4)) | (unique, 0x10000ae5, 8) | (unique, 0x10000b75, 4) | inferred |
| 176 | 0x6537c4 | (unique, 0x10000aed, 8) = int_sext((unique, 0x10000b79, 4)) | (unique, 0x10000aed, 8) | (unique, 0x10000b79, 4) | inferred |
| 177 | 0x6537c4 | (unique, 0x10000af5, 8) = int_sext((unique, 0x10000b7d, 4)) | (unique, 0x10000af5, 8) | (unique, 0x10000b7d, 4) | inferred |
| 178 | 0x6537c4 | (unique, 0x10000afd, 8) = int_sext((unique, 0x10000b81, 4)) | (unique, 0x10000afd, 8) | (unique, 0x10000b81, 4) | inferred |
| 179 | 0x6537c4 | (unique, 0x10000b05, 8) = int_sext((unique, 0x10000b85, 4)) | (unique, 0x10000b05, 8) | (unique, 0x10000b85, 4) | inferred |
| 180 | 0x6537c4 | (unique, 0x10000b0d, 8) = int_sext((unique, 0x10000b89, 4)) | (unique, 0x10000b0d, 8) | (unique, 0x10000b89, 4) | inferred |
| 181 | 0x6537c4 | (unique, 0x10000b15, 8) = int_sext((unique, 0x10000b8d, 4)) | (unique, 0x10000b15, 8) | (unique, 0x10000b8d, 4) | inferred |
| 182 | 0x6537c4 | (unique, 0x10000b1d, 8) = int_sext((unique, 0x10000b91, 4)) | (unique, 0x10000b1d, 8) | (unique, 0x10000b91, 4) | inferred |
| 183 | 0x6537c4 | (unique, 0x10000b25, 8) = int_sext((unique, 0x10000b95, 4)) | (unique, 0x10000b25, 8) | (unique, 0x10000b95, 4) | inferred |
| 184 | 0x6537c4 | (unique, 0x10000b2d, 8) = int_sext((unique, 0x10000b99, 4)) | (unique, 0x10000b2d, 8) | (unique, 0x10000b99, 4) | inferred |
| 185 | 0x6537c4 | (unique, 0x10000b35, 8) = int_sext((unique, 0x10000b9d, 4)) | (unique, 0x10000b35, 8) | (unique, 0x10000b9d, 4) | inferred |
| 186 | 0x6537c4 | (unique, 0x10000b3d, 8) = int_sext((unique, 0x10000ba1, 4)) | (unique, 0x10000b3d, 8) | (unique, 0x10000ba1, 4) | inferred |
| 187 | 0x6537c4 | (unique, 0x10000b45, 8) = int_sext((unique, 0x10000c1d, 4)) | (unique, 0x10000b45, 8) | (unique, 0x10000c1d, 4) | inferred |
| 188 | 0x6537c4 | (unique, 0x10000b4d, 8) = int_sext((unique, 0x10000c21, 4)) | (unique, 0x10000b4d, 8) | (unique, 0x10000c21, 4) | inferred |
| 189 | 0x6537c4 | (unique, 0x10000b55, 8) = int_sext((unique, 0x10000c49, 4)) | (unique, 0x10000b55, 8) | (unique, 0x10000c49, 4) | inferred |
| 190 | 0x6537c4 | (unique, 0x10000b69, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b69, 4) | (register, 0x40a8, 4) | inferred |
| 191 | 0x6537c4 | (unique, 0x10000b6d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b6d, 4) | (register, 0x40a8, 4) | inferred |
| 192 | 0x6537c4 | (unique, 0x10000b71, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b71, 4) | (register, 0x40a8, 4) | inferred |
| 193 | 0x6537c4 | (unique, 0x10000b75, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b75, 4) | (register, 0x40a8, 4) | inferred |
| 194 | 0x6537c4 | (unique, 0x10000b79, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b79, 4) | (register, 0x40a8, 4) | inferred |
| 195 | 0x6537c4 | (unique, 0x10000b7d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b7d, 4) | (register, 0x40a8, 4) | inferred |
| 196 | 0x6537c4 | (unique, 0x10000b81, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b81, 4) | (register, 0x40a8, 4) | inferred |
| 197 | 0x6537c4 | (unique, 0x10000b85, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b85, 4) | (register, 0x40a8, 4) | inferred |
| 198 | 0x6537c4 | (unique, 0x10000b89, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b89, 4) | (register, 0x40a8, 4) | inferred |
| 199 | 0x6537c4 | (unique, 0x10000b8d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b8d, 4) | (register, 0x40a8, 4) | inferred |
| 200 | 0x6537c4 | (unique, 0x10000b91, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b91, 4) | (register, 0x40a8, 4) | inferred |
| 201 | 0x6537c4 | (unique, 0x10000b95, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b95, 4) | (register, 0x40a8, 4) | inferred |
| 202 | 0x6537c4 | (unique, 0x10000b99, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b99, 4) | (register, 0x40a8, 4) | inferred |
| 203 | 0x6537c4 | (unique, 0x10000b9d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000b9d, 4) | (register, 0x40a8, 4) | inferred |
| 204 | 0x6537c4 | (unique, 0x10000ba1, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000ba1, 4) | (register, 0x40a8, 4) | inferred |
| 205 | 0x6537c4 | (unique, 0x10000c1d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c1d, 4) | (register, 0x40a8, 4) | inferred |
| 206 | 0x6537c4 | (unique, 0x10000c21, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c21, 4) | (register, 0x40a8, 4) | inferred |
| 207 | 0x6537c4 | (unique, 0x10000c49, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c49, 4) | (register, 0x40a8, 4) | inferred |
| 208 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c25, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c25, 4) | inferred |
| 209 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c29, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c29, 4) | inferred |
| 210 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c2d, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c2d, 4) | inferred |
| 211 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c31, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c31, 4) | inferred |
| 212 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c35, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c35, 4) | inferred |
| 213 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c39, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c39, 4) | inferred |
| 214 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c3d, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c3d, 4) | inferred |
| 215 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c41, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c41, 4) | inferred |
| 216 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c45, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c45, 4) | inferred |
| 217 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c4d, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c4d, 4) | inferred |
| 218 | 0x6537d4 | (register, 0x40e0, 8) = int_sext((unique, 0x10000c51, 4)) | (register, 0x40e0, 8) | (unique, 0x10000c51, 4) | inferred |
| 219 | 0x6537d4 | (unique, 0x10000c25, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c25, 4) | (register, 0x40a8, 4) | inferred |
| 220 | 0x6537d4 | (unique, 0x10000c29, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c29, 4) | (register, 0x40a8, 4) | inferred |
| 221 | 0x6537d4 | (unique, 0x10000c2d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c2d, 4) | (register, 0x40a8, 4) | inferred |
| 222 | 0x6537d4 | (unique, 0x10000c31, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c31, 4) | (register, 0x40a8, 4) | inferred |
| 223 | 0x6537d4 | (unique, 0x10000c35, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c35, 4) | (register, 0x40a8, 4) | inferred |
| 224 | 0x6537d4 | (unique, 0x10000c39, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c39, 4) | (register, 0x40a8, 4) | inferred |
| 225 | 0x6537d4 | (unique, 0x10000c3d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c3d, 4) | (register, 0x40a8, 4) | inferred |
| 226 | 0x6537d4 | (unique, 0x10000c41, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c41, 4) | (register, 0x40a8, 4) | inferred |
| 227 | 0x6537d4 | (unique, 0x10000c45, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c45, 4) | (register, 0x40a8, 4) | inferred |
| 228 | 0x6537d4 | (unique, 0x10000c4d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c4d, 4) | (register, 0x40a8, 4) | inferred |
| 229 | 0x6537d4 | (unique, 0x10000c51, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000c51, 4) | (register, 0x40a8, 4) | inferred |
| 230 | 0x6537d8 | (ram, 0x31fff0, 8)((register, 0x40d0, 8), (const, 0x0, 4), (const, 0x58, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40d0, 8), (const, 0x0, 4), (const,... | inferred |
| 231 | 0x6537d8 | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0x142, 4) | inferred |
| 232 | 0x6537d8 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x142, 4) | inferred |
| 233 | 0x6537d8 | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0x142, 4) | inferred |
| 234 | 0x6537d8 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x142, 4) | inferred |
| 235 | 0x6537d8 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x142, 4) | inferred |
| 236 | 0x6537d8 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x142, 4) | inferred |
| 237 | 0x6537d8 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x142, 4) | inferred |
| 238 | 0x6537d8 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x142, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x142, 4) | inferred |
| 239 | 0x6537d8 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x142, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x142, 4) | inferred |
| 240 | 0x6537d8 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x142, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x142, 4) | inferred |
| 241 | 0x6537d8 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x142, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x142, 4) | inferred |
| 242 | 0x6537d8 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x142, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x142, 4) | inferred |
| 243 | 0x6537d8 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x142, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x142, 4) | inferred |
| 244 | 0x6537d8 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x142, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x142, 4) | inferred |
| 245 | 0x6537d8 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x142, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x142, 4) | inferred |
| 246 | 0x6537d8 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x142, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x142, 4) | inferred |
| 247 | 0x6537d8 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x142, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x142, 4) | inferred |
| 248 | 0x6537dc | (unique, 0x10000603, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000603, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 249 | 0x6537dc | (unique, 0x100008c3, 8) = ptradd((unique, 0x10000603, 8), (unique, 0x10000ad5, 8), (const, 0x58, 8)) | (unique, 0x100008c3, 8) | (unique, 0x10000603, 8), (unique, 0x10000ad5, 8), (const, 0x58, 8) | inferred |
| 250 | 0x6537dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c3, 8), (const, 0x48, 8) | inferred |
| 251 | 0x6537e0 | (unique, 0x10000613, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000613, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 252 | 0x6537e0 | (unique, 0x100008d3, 8) = ptradd((unique, 0x10000613, 8), (unique, 0x10000add, 8), (const, 0x58, 8)) | (unique, 0x100008d3, 8) | (unique, 0x10000613, 8), (unique, 0x10000add, 8), (const, 0x58, 8) | inferred |
| 253 | 0x6537e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008d3, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (unique, 0x100008d3, 8), (const, 0x4c, 8) | inferred |
| 254 | 0x6537ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd6c, 8) | inferred |
| 255 | 0x6537f0 | (unique, 0x1000059b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000059b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 256 | 0x6537f0 | (unique, 0x100008e3, 8) = ptradd((unique, 0x1000059b, 8), (unique, 0x10000ae5, 8), (const, 0x58, 8)) | (unique, 0x100008e3, 8) | (unique, 0x1000059b, 8), (unique, 0x10000ae5, 8), (const, 0x58, 8) | inferred |
| 257 | 0x6537f0 | (unique, 0x100008eb, 8) = ptrsub((unique, 0x100008e3, 8), (const, 0x24, 8)) | (unique, 0x100008eb, 8) | (unique, 0x100008e3, 8), (const, 0x24, 8) | inferred |
| 258 | 0x6537f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008eb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008eb, 8), (const, 0x8, 8) | inferred |
| 259 | 0x6537f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 260 | 0x653800 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd84, 8) | inferred |
| 261 | 0x653808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd70, 8) | inferred |
| 262 | 0x653810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 263 | 0x653814 | (unique, 0x1000047b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000047b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 264 | 0x653814 | (unique, 0x100008fb, 8) = ptradd((unique, 0x1000047b, 8), (unique, 0x10000aed, 8), (const, 0x58, 8)) | (unique, 0x100008fb, 8) | (unique, 0x1000047b, 8), (unique, 0x10000aed, 8), (const, 0x58, 8) | inferred |
| 265 | 0x653814 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100008fb, 8), (const, 0x4, 8) | inferred |
| 266 | 0x653818 | (unique, 0x1000048b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000048b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 267 | 0x653818 | (unique, 0x1000090b, 8) = ptradd((unique, 0x1000048b, 8), (unique, 0x10000af5, 8), (const, 0x58, 8)) | (unique, 0x1000090b, 8) | (unique, 0x1000048b, 8), (unique, 0x10000af5, 8), (const, 0x58, 8) | inferred |
| 268 | 0x653818 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000090b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000090b, 8), (const, 0x8, 8) | inferred |
| 269 | 0x65381c | (unique, 0x100004cb, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100004cb, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 270 | 0x65381c | (unique, 0x1000091b, 8) = ptradd((unique, 0x100004cb, 8), (unique, 0x10000afd, 8), (const, 0x58, 8)) | (unique, 0x1000091b, 8) | (unique, 0x100004cb, 8), (unique, 0x10000afd, 8), (const, 0x58, 8) | inferred |
| 271 | 0x65381c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000091b, 8), (const, 0x18, 8) | inferred |
| 272 | 0x653824 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | inferred |
| 273 | 0x65382c | (unique, 0x1000049b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000049b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 274 | 0x65382c | (unique, 0x1000092b, 8) = ptradd((unique, 0x1000049b, 8), (unique, 0x10000b05, 8), (const, 0x58, 8)) | (unique, 0x1000092b, 8) | (unique, 0x1000049b, 8), (unique, 0x10000b05, 8), (const, 0x58, 8) | inferred |
| 275 | 0x65382c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000092b, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000092b, 8), (const, 0xc, 8) | inferred |
| 276 | 0x653830 | (unique, 0x100004bb, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100004bb, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 277 | 0x653830 | (unique, 0x1000093b, 8) = ptradd((unique, 0x100004bb, 8), (unique, 0x10000b0d, 8), (const, 0x58, 8)) | (unique, 0x1000093b, 8) | (unique, 0x100004bb, 8), (unique, 0x10000b0d, 8), (const, 0x58, 8) | inferred |
| 278 | 0x653830 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000093b, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000093b, 8), (const, 0x14, 8) | inferred |
| 279 | 0x653834 | (unique, 0x1000057b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000057b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 280 | 0x653834 | (unique, 0x1000094b, 8) = ptradd((unique, 0x1000057b, 8), (unique, 0x10000b15, 8), (const, 0x58, 8)) | (unique, 0x1000094b, 8) | (unique, 0x1000057b, 8), (unique, 0x10000b15, 8), (const, 0x58, 8) | inferred |
| 281 | 0x653834 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000094b, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x1000094b, 8), (const, 0x24, 8) | inferred |
| 282 | 0x653838 | (unique, 0x1000058b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000058b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 283 | 0x653838 | (unique, 0x1000095b, 8) = ptradd((unique, 0x1000058b, 8), (unique, 0x10000b1d, 8), (const, 0x58, 8)) | (unique, 0x1000095b, 8) | (unique, 0x1000058b, 8), (unique, 0x10000b1d, 8), (const, 0x58, 8) | inferred |
| 284 | 0x653838 | (unique, 0x10000963, 8) = ptrsub((unique, 0x1000095b, 8), (const, 0x24, 8)) | (unique, 0x10000963, 8) | (unique, 0x1000095b, 8), (const, 0x24, 8) | inferred |
| 285 | 0x653838 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000963, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000963, 8), (const, 0x4, 8) | inferred |
| 286 | 0x65383c | (unique, 0x100005c3, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100005c3, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 287 | 0x65383c | (unique, 0x10000973, 8) = ptradd((unique, 0x100005c3, 8), (unique, 0x10000b25, 8), (const, 0x58, 8)) | (unique, 0x10000973, 8) | (unique, 0x100005c3, 8), (unique, 0x10000b25, 8), (const, 0x58, 8) | inferred |
| 288 | 0x65383c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000973, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x10000973, 8), (const, 0x38, 8) | inferred |
| 289 | 0x653840 | (unique, 0x100005d3, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100005d3, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 290 | 0x653840 | (unique, 0x10000983, 8) = ptradd((unique, 0x100005d3, 8), (unique, 0x10000b2d, 8), (const, 0x58, 8)) | (unique, 0x10000983, 8) | (unique, 0x100005d3, 8), (unique, 0x10000b2d, 8), (const, 0x58, 8) | inferred |
| 291 | 0x653840 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000983, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000983, 8), (const, 0x3c, 8) | inferred |
| 292 | 0x653844 | (unique, 0x100005e3, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100005e3, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 293 | 0x653844 | (unique, 0x10000993, 8) = ptradd((unique, 0x100005e3, 8), (unique, 0x10000b35, 8), (const, 0x58, 8)) | (unique, 0x10000993, 8) | (unique, 0x100005e3, 8), (unique, 0x10000b35, 8), (const, 0x58, 8) | inferred |
| 294 | 0x653844 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000993, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000993, 8), (const, 0x40, 8) | inferred |
| 295 | 0x653848 | (unique, 0x100005f3, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100005f3, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 296 | 0x653848 | (unique, 0x100009a3, 8) = ptradd((unique, 0x100005f3, 8), (unique, 0x10000b3d, 8), (const, 0x58, 8)) | (unique, 0x100009a3, 8) | (unique, 0x100005f3, 8), (unique, 0x10000b3d, 8), (const, 0x58, 8) | inferred |
| 297 | 0x653848 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009a3, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (unique, 0x100009a3, 8), (const, 0x44, 8) | inferred |
| 298 | 0x653850 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd74, 8) | inferred |
| 299 | 0x653854 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 300 | 0x653858 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd7c, 8) | inferred |
| 301 | 0x653870 | (stack, 0xfffffffffffffd6c, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd6c, 4) | (const, 0x0, 4) | inferred |
| 302 | 0x6538a0 | (ram, 0x31cbd0, 8)((register, 0x40d8, 8), (unique, 0x10000443, 8), (unique, 0x23700, 8), (unique, 0x10000ba5, 8), (unique, 0x10000bad, 8), (unique, 0x10000bb5, 8), (unique, 0x10000bbd, 8), (unique, 0x10000bc5, 8), (unique, 0x10000bcd, 8), (unique, 0x10000bd5, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000bdd, 8), (unique, 0x10000be5, 8), (unique, 0x10000bed, 8), (unique, 0x23700, 8), (unique, 0x10000bf5, 8), (unique, 0x10000bfd, 8), (unique, 0x10000c05, 8), (unique, 0x10000c0d, 8), (unique, 0x10000c15, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x40d8, 8), (unique, 0x10000443, 8),... | inferred |
| 303 | 0x6538a0 | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0x245, 4) | inferred |
| 304 | 0x6538a0 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x245, 4) | inferred |
| 305 | 0x6538a0 | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0x245, 4) | inferred |
| 306 | 0x6538a0 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x245, 4) | inferred |
| 307 | 0x6538a0 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x245, 4) | inferred |
| 308 | 0x6538a0 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x245, 4) | inferred |
| 309 | 0x6538a0 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x245, 4) | inferred |
| 310 | 0x6538a0 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x245, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x245, 4) | inferred |
| 311 | 0x6538a0 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x245, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x245, 4) | inferred |
| 312 | 0x6538a0 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x245, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x245, 4) | inferred |
| 313 | 0x6538a0 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x245, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x245, 4) | inferred |
| 314 | 0x6538a0 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x245, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x245, 4) | inferred |
| 315 | 0x6538a0 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x245, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x245, 4) | inferred |
| 316 | 0x6538a0 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x245, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x245, 4) | inferred |
| 317 | 0x6538a0 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x245, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x245, 4) | inferred |
| 318 | 0x6538a0 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x245, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x245, 4) | inferred |
| 319 | 0x6538a0 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x245, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x245, 4) | inferred |
| 320 | 0x6538a0 | (unique, 0x10000443, 8) = copy((const, 0x857f90, 8)) | (unique, 0x10000443, 8) | (const, 0x857f90, 8) | inferred |
| 321 | 0x6538a0 | (unique, 0x10000ba5, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000ba5, 8) | (register, 0x40d0, 8) | inferred |
| 322 | 0x6538a0 | (unique, 0x10000bad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bad, 8) | (unique, 0x23700, 8) | inferred |
| 323 | 0x6538a0 | (unique, 0x10000bb5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bb5, 8) | (unique, 0x23700, 8) | inferred |
| 324 | 0x6538a0 | (unique, 0x10000bbd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bbd, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x6538a0 | (unique, 0x10000bc5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bc5, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x6538a0 | (unique, 0x10000bcd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bcd, 8) | (unique, 0x23700, 8) | inferred |
| 327 | 0x6538a0 | (unique, 0x10000bd5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bd5, 8) | (unique, 0x23700, 8) | inferred |
| 328 | 0x6538a0 | (unique, 0x10000bdd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bdd, 8) | (unique, 0x23700, 8) | inferred |
| 329 | 0x6538a0 | (unique, 0x10000be5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000be5, 8) | (unique, 0x23700, 8) | inferred |
| 330 | 0x6538a0 | (unique, 0x10000bed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bed, 8) | (unique, 0x23700, 8) | inferred |
| 331 | 0x6538a0 | (unique, 0x10000bf5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bf5, 8) | (unique, 0x23700, 8) | inferred |
| 332 | 0x6538a0 | (unique, 0x10000bfd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bfd, 8) | (unique, 0x23700, 8) | inferred |
| 333 | 0x6538a0 | (unique, 0x10000c05, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c05, 8) | (unique, 0x23700, 8) | inferred |
| 334 | 0x6538a0 | (unique, 0x10000c0d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c0d, 8) | (unique, 0x23700, 8) | inferred |
| 335 | 0x6538a0 | (unique, 0x10000c15, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c15, 8) | (unique, 0x23700, 8) | inferred |
| 336 | 0x6538ac | *((register, 0x40d8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 8) | exact |
| 337 | 0x6538ac | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x24d, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x24d, 4) | inferred |
| 338 | 0x6538ac | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x24d, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x24d, 4) | inferred |
| 339 | 0x6538ac | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x24d, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x24d, 4) | inferred |
| 340 | 0x6538ac | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x24d, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x24d, 4) | inferred |
| 341 | 0x6538ac | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x24d, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x24d, 4) | inferred |
| 342 | 0x6538ac | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x24d, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x24d, 4) | inferred |
| 343 | 0x6538ac | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x24d, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x24d, 4) | inferred |
| 344 | 0x6538ac | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x24d, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x24d, 4) | inferred |
| 345 | 0x6538ac | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x24d, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x24d, 4) | inferred |
| 346 | 0x6538ac | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x24d, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x24d, 4) | inferred |
| 347 | 0x6538ac | (unique, 0x100005b3, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100005b3, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 348 | 0x6538ac | (unique, 0x100009b3, 8) = ptradd((unique, 0x100005b3, 8), (unique, 0x10000b45, 8), (const, 0x58, 8)) | (unique, 0x100009b3, 8) | (unique, 0x100005b3, 8), (unique, 0x10000b45, 8), (const, 0x58, 8) | inferred |
| 349 | 0x6538ac | (register, 0x40d8, 8) = ptrsub((unique, 0x100009b3, 8), (const, 0x30, 8)) | (register, 0x40d8, 8) | (unique, 0x100009b3, 8), (const, 0x30, 8) | inferred |
| 350 | 0x6538b4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 351 | 0x6538b4 | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffd84, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffd84, 4), (const, 0x0, 4) | inferred |
| 352 | 0x6538b4 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x25a, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x25a, 4) | inferred |
| 353 | 0x6538b4 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x25a, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x25a, 4) | inferred |
| 354 | 0x6538b4 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x25a, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x25a, 4) | inferred |
| 355 | 0x6538b4 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x25a, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x25a, 4) | inferred |
| 356 | 0x6538b4 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x25a, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x25a, 4) | inferred |
| 357 | 0x6538b4 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x25a, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x25a, 4) | inferred |
| 358 | 0x6538b4 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x25a, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x25a, 4) | inferred |
| 359 | 0x6538b4 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x25a, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x25a, 4) | inferred |
| 360 | 0x6538b4 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x25a, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x25a, 4) | inferred |
| 361 | 0x6538b4 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x25a, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x25a, 4) | inferred |
| 362 | 0x6538b4 | (unique, 0x1000055b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000055b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 363 | 0x6538b4 | (unique, 0x100009c3, 8) = ptradd((unique, 0x1000055b, 8), (unique, 0x10000b4d, 8), (const, 0x58, 8)) | (unique, 0x100009c3, 8) | (unique, 0x1000055b, 8), (unique, 0x10000b4d, 8), (const, 0x58, 8) | inferred |
| 364 | 0x6538b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009c3, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009c3, 8), (const, 0x20, 8) | inferred |
| 365 | 0x6538b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffd84, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffd84, 4) | inferred |
| 366 | 0x6538b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6538d0, 1) |  | (ram, 0x6538d0, 1), (unique, 0x2400, 1) | inferred |
| 367 | 0x6538c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 368 | 0x6538c8 | (register, 0x4000, 8) = (ram, 0x330760, 8)((unique, 0x1000044b, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x330760, 8), (unique, 0x1000044b, 8), (unique, 0x23700, 8) | inferred |
| 369 | 0x6538c8 | (stack, 0xfffffffffffffd6c, 4) = indirect((stack, 0xfffffffffffffd6c, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (const, 0x268, 4) | inferred |
| 370 | 0x6538c8 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x268, 4) | inferred |
| 371 | 0x6538c8 | (stack, 0xfffffffffffffd74, 4) = indirect((stack, 0xfffffffffffffd74, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (const, 0x268, 4) | inferred |
| 372 | 0x6538c8 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x268, 4) | inferred |
| 373 | 0x6538c8 | (stack, 0xfffffffffffffd7c, 4) = indirect((stack, 0xfffffffffffffd7c, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (const, 0x268, 4) | inferred |
| 374 | 0x6538c8 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x268, 4) | inferred |
| 375 | 0x6538c8 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x268, 4) | inferred |
| 376 | 0x6538c8 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x268, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x268, 4) | inferred |
| 377 | 0x6538c8 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x268, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x268, 4) | inferred |
| 378 | 0x6538c8 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x268, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x268, 4) | inferred |
| 379 | 0x6538c8 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x268, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x268, 4) | inferred |
| 380 | 0x6538c8 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x268, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x268, 4) | inferred |
| 381 | 0x6538c8 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x268, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x268, 4) | inferred |
| 382 | 0x6538c8 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x268, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x268, 4) | inferred |
| 383 | 0x6538c8 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x268, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x268, 4) | inferred |
| 384 | 0x6538c8 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x268, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x268, 4) | inferred |
| 385 | 0x6538c8 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x268, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x268, 4) | inferred |
| 386 | 0x6538c8 | (unique, 0x1000044b, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000044b, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 387 | 0x6538cc | *((register, 0x40d8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8) | exact |
| 388 | 0x6538cc | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x26a, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x26a, 4) | inferred |
| 389 | 0x6538cc | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x26a, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x26a, 4) | inferred |
| 390 | 0x6538cc | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x26a, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x26a, 4) | inferred |
| 391 | 0x6538cc | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x26a, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x26a, 4) | inferred |
| 392 | 0x6538cc | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x26a, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x26a, 4) | inferred |
| 393 | 0x6538cc | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x26a, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x26a, 4) | inferred |
| 394 | 0x6538cc | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x26a, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x26a, 4) | inferred |
| 395 | 0x6538cc | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x26a, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x26a, 4) | inferred |
| 396 | 0x6538cc | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x26a, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x26a, 4) | inferred |
| 397 | 0x6538cc | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x26a, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x26a, 4) | inferred |
| 398 | 0x6538d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000aa4, 8) | exact |
| 399 | 0x6538d0 | (stack, 0xfffffffffffffd6c, 4) = phi((stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4)) | (stack, 0xfffffffffffffd6c, 4) | (stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6c, 4) | inferred |
| 400 | 0x6538d0 | (stack, 0xfffffffffffffd70, 4) = phi((stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4) | inferred |
| 401 | 0x6538d0 | (stack, 0xfffffffffffffd74, 4) = phi((stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4)) | (stack, 0xfffffffffffffd74, 4) | (stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd74, 4) | inferred |
| 402 | 0x6538d0 | (stack, 0xfffffffffffffd78, 4) = phi((stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4) | inferred |
| 403 | 0x6538d0 | (stack, 0xfffffffffffffd7c, 4) = phi((stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4)) | (stack, 0xfffffffffffffd7c, 4) | (stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7c, 4) | inferred |
| 404 | 0x6538d0 | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4) | inferred |
| 405 | 0x6538d0 | (stack, 0xfffffffffffffd84, 4) = phi((stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4) | inferred |
| 406 | 0x6538d0 | (ram, 0xd32f18, 8) = phi((ram, 0xd32f18, 8), (ram, 0xd32f18, 8)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (ram, 0xd32f18, 8) | inferred |
| 407 | 0x6538d0 | (ram, 0xd32f20, 8) = phi((ram, 0xd32f20, 8), (ram, 0xd32f20, 8)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (ram, 0xd32f20, 8) | inferred |
| 408 | 0x6538d0 | (ram, 0xd32f28, 8) = phi((ram, 0xd32f28, 8), (ram, 0xd32f28, 8)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (ram, 0xd32f28, 8) | inferred |
| 409 | 0x6538d0 | (ram, 0xd32f30, 4) = phi((ram, 0xd32f30, 4), (ram, 0xd32f30, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (ram, 0xd32f30, 4) | inferred |
| 410 | 0x6538d0 | (ram, 0xd32f34, 2) = phi((ram, 0xd32f34, 2), (ram, 0xd32f34, 2)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (ram, 0xd32f34, 2) | inferred |
| 411 | 0x6538d0 | (ram, 0xd32f36, 1) = phi((ram, 0xd32f36, 1), (ram, 0xd32f36, 1)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (ram, 0xd32f36, 1) | inferred |
| 412 | 0x6538d0 | (ram, 0xd32f8e, 1) = phi((ram, 0xd32f8e, 1), (ram, 0xd32f8e, 1)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (ram, 0xd32f8e, 1) | inferred |
| 413 | 0x6538d0 | (ram, 0xd32fe5, 1) = phi((ram, 0xd32fe5, 1), (ram, 0xd32fe5, 1)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (ram, 0xd32fe5, 1) | inferred |
| 414 | 0x6538d0 | (ram, 0xd3303d, 2) = phi((ram, 0xd3303d, 2), (ram, 0xd3303d, 2)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (ram, 0xd3303d, 2) | inferred |
| 415 | 0x6538d0 | (ram, 0xd33095, 1) = phi((ram, 0xd33095, 1), (ram, 0xd33095, 1)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (ram, 0xd33095, 1) | inferred |
| 416 | 0x6538d0 | (unique, 0x10000aa4, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000aa4, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 417 | 0x6538ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c03126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c03126f, 4) | inferred |
| 418 | 0x6538f0 | (register, 0x5020, 4) = float_div((const, 0x42c80000, 4), (stack, 0xfffffffffffffd7c, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4), (stack, 0xfffffffffffffd7c, 4) | inferred |
| 419 | 0x6538f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 420 | 0x6538f8 | *((register, 0x40d8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5000, 4) | exact |
| 421 | 0x6538f8 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x28f, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x28f, 4) | inferred |
| 422 | 0x6538f8 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x28f, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x28f, 4) | inferred |
| 423 | 0x6538f8 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x28f, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x28f, 4) | inferred |
| 424 | 0x6538f8 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x28f, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x28f, 4) | inferred |
| 425 | 0x6538f8 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x28f, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x28f, 4) | inferred |
| 426 | 0x6538f8 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x28f, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x28f, 4) | inferred |
| 427 | 0x6538f8 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x28f, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x28f, 4) | inferred |
| 428 | 0x6538f8 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x28f, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x28f, 4) | inferred |
| 429 | 0x6538f8 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x28f, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x28f, 4) | inferred |
| 430 | 0x6538f8 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x28f, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x28f, 4) | inferred |
| 431 | 0x6538f8 | (unique, 0x100004ab, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100004ab, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 432 | 0x6538f8 | (unique, 0x100009d3, 8) = ptradd((unique, 0x100004ab, 8), (register, 0x40e0, 8), (const, 0x58, 8)) | (unique, 0x100009d3, 8) | (unique, 0x100004ab, 8), (register, 0x40e0, 8), (const, 0x58, 8) | inferred |
| 433 | 0x6538f8 | (register, 0x40d8, 8) = ptrsub((unique, 0x100009d3, 8), (const, 0x10, 8)) | (register, 0x40d8, 8) | (unique, 0x100009d3, 8), (const, 0x10, 8) | inferred |
| 434 | 0x653908 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 435 | 0x653908 | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffd78, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffd78, 4), (const, 0x0, 4) | inferred |
| 436 | 0x653908 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x29b, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x29b, 4) | inferred |
| 437 | 0x653908 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x29b, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x29b, 4) | inferred |
| 438 | 0x653908 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x29b, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x29b, 4) | inferred |
| 439 | 0x653908 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x29b, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x29b, 4) | inferred |
| 440 | 0x653908 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x29b, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x29b, 4) | inferred |
| 441 | 0x653908 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x29b, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x29b, 4) | inferred |
| 442 | 0x653908 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x29b, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x29b, 4) | inferred |
| 443 | 0x653908 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x29b, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x29b, 4) | inferred |
| 444 | 0x653908 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x29b, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x29b, 4) | inferred |
| 445 | 0x653908 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x29b, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x29b, 4) | inferred |
| 446 | 0x653908 | (unique, 0x100004db, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100004db, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 447 | 0x653908 | (unique, 0x100009e3, 8) = ptradd((unique, 0x100004db, 8), (register, 0x40e0, 8), (const, 0x58, 8)) | (unique, 0x100009e3, 8) | (unique, 0x100004db, 8), (register, 0x40e0, 8), (const, 0x58, 8) | inferred |
| 448 | 0x653908 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009e3, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009e3, 8), (const, 0x1c, 8) | inferred |
| 449 | 0x653910 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 450 | 0x653918 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 451 | 0x653918 | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffd74, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffd74, 4), (const, 0x0, 4) | inferred |
| 452 | 0x653918 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x2a9, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x2a9, 4) | inferred |
| 453 | 0x653918 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x2a9, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x2a9, 4) | inferred |
| 454 | 0x653918 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x2a9, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x2a9, 4) | inferred |
| 455 | 0x653918 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x2a9, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x2a9, 4) | inferred |
| 456 | 0x653918 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x2a9, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x2a9, 4) | inferred |
| 457 | 0x653918 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x2a9, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x2a9, 4) | inferred |
| 458 | 0x653918 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x2a9, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x2a9, 4) | inferred |
| 459 | 0x653918 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x2a9, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x2a9, 4) | inferred |
| 460 | 0x653918 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x2a9, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x2a9, 4) | inferred |
| 461 | 0x653918 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x2a9, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x2a9, 4) | inferred |
| 462 | 0x653918 | (unique, 0x100004fb, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100004fb, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 463 | 0x653918 | (unique, 0x100009f3, 8) = ptradd((unique, 0x100004fb, 8), (register, 0x40e0, 8), (const, 0x58, 8)) | (unique, 0x100009f3, 8) | (unique, 0x100004fb, 8), (register, 0x40e0, 8), (const, 0x58, 8) | inferred |
| 464 | 0x653918 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009f3, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009f3, 8), (const, 0x1d, 8) | inferred |
| 465 | 0x65391c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 466 | 0x65391c | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffd70, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffd70, 4), (const, 0x0, 4) | inferred |
| 467 | 0x65391c | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x2ac, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x2ac, 4) | inferred |
| 468 | 0x65391c | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x2ac, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x2ac, 4) | inferred |
| 469 | 0x65391c | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x2ac, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x2ac, 4) | inferred |
| 470 | 0x65391c | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x2ac, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x2ac, 4) | inferred |
| 471 | 0x65391c | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x2ac, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x2ac, 4) | inferred |
| 472 | 0x65391c | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x2ac, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x2ac, 4) | inferred |
| 473 | 0x65391c | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x2ac, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x2ac, 4) | inferred |
| 474 | 0x65391c | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x2ac, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x2ac, 4) | inferred |
| 475 | 0x65391c | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x2ac, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x2ac, 4) | inferred |
| 476 | 0x65391c | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x2ac, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x2ac, 4) | inferred |
| 477 | 0x65391c | (unique, 0x1000051b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000051b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 478 | 0x65391c | (unique, 0x10000a03, 8) = ptradd((unique, 0x1000051b, 8), (register, 0x40e0, 8), (const, 0x58, 8)) | (unique, 0x10000a03, 8) | (unique, 0x1000051b, 8), (register, 0x40e0, 8), (const, 0x58, 8) | inferred |
| 479 | 0x65391c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a03, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a03, 8), (const, 0x1e, 8) | inferred |
| 480 | 0x653920 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 481 | 0x653920 | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffd80, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffd80, 4), (const, 0x0, 4) | inferred |
| 482 | 0x653920 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x2af, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x2af, 4) | inferred |
| 483 | 0x653920 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x2af, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x2af, 4) | inferred |
| 484 | 0x653920 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x2af, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x2af, 4) | inferred |
| 485 | 0x653920 | (ram, 0xd32f30, 4) = indirect((ram, 0xd32f30, 4), (const, 0x2af, 4)) | (ram, 0xd32f30, 4) | (ram, 0xd32f30, 4), (const, 0x2af, 4) | inferred |
| 486 | 0x653920 | (ram, 0xd32f34, 2) = indirect((ram, 0xd32f34, 2), (const, 0x2af, 4)) | (ram, 0xd32f34, 2) | (ram, 0xd32f34, 2), (const, 0x2af, 4) | inferred |
| 487 | 0x653920 | (ram, 0xd32f36, 1) = indirect((ram, 0xd32f36, 1), (const, 0x2af, 4)) | (ram, 0xd32f36, 1) | (ram, 0xd32f36, 1), (const, 0x2af, 4) | inferred |
| 488 | 0x653920 | (ram, 0xd32f8e, 1) = indirect((ram, 0xd32f8e, 1), (const, 0x2af, 4)) | (ram, 0xd32f8e, 1) | (ram, 0xd32f8e, 1), (const, 0x2af, 4) | inferred |
| 489 | 0x653920 | (ram, 0xd32fe5, 1) = indirect((ram, 0xd32fe5, 1), (const, 0x2af, 4)) | (ram, 0xd32fe5, 1) | (ram, 0xd32fe5, 1), (const, 0x2af, 4) | inferred |
| 490 | 0x653920 | (ram, 0xd3303d, 2) = indirect((ram, 0xd3303d, 2), (const, 0x2af, 4)) | (ram, 0xd3303d, 2) | (ram, 0xd3303d, 2), (const, 0x2af, 4) | inferred |
| 491 | 0x653920 | (ram, 0xd33095, 1) = indirect((ram, 0xd33095, 1), (const, 0x2af, 4)) | (ram, 0xd33095, 1) | (ram, 0xd33095, 1), (const, 0x2af, 4) | inferred |
| 492 | 0x653920 | (unique, 0x1000053b, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x1000053b, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 493 | 0x653920 | (unique, 0x10000a13, 8) = ptradd((unique, 0x1000053b, 8), (register, 0x40e0, 8), (const, 0x58, 8)) | (unique, 0x10000a13, 8) | (unique, 0x1000053b, 8), (register, 0x40e0, 8), (const, 0x58, 8) | inferred |
| 494 | 0x653920 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a13, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a13, 8), (const, 0x1f, 8) | inferred |
| 495 | 0x653924 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 496 | 0x653924 | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffd6c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffd6c, 4), (const, 0x0, 4) | inferred |
| 497 | 0x653924 | (ram, 0xd32f18, 8) = indirect((ram, 0xd32f18, 8), (const, 0x2b2, 4)) | (ram, 0xd32f18, 8) | (ram, 0xd32f18, 8), (const, 0x2b2, 4) | inferred |
| 498 | 0x653924 | (ram, 0xd32f20, 8) = indirect((ram, 0xd32f20, 8), (const, 0x2b2, 4)) | (ram, 0xd32f20, 8) | (ram, 0xd32f20, 8), (const, 0x2b2, 4) | inferred |
| 499 | 0x653924 | (ram, 0xd32f28, 8) = indirect((ram, 0xd32f28, 8), (const, 0x2b2, 4)) | (ram, 0xd32f28, 8) | (ram, 0xd32f28, 8), (const, 0x2b2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -928 | local_3a0 | undefined8 | local | 0 | 0 | 0 |
| -920 | local_398 | undefined8 | local | 0 | 0 | 0 |
| -904 | local_388 | undefined8 | local | 0 | 0 | 0 |
| -896 | local_380 | undefined8 | local | 0 | 0 | 0 |
| -888 | local_378 | undefined8 | local | 0 | 0 | 0 |
| -880 | local_370 | undefined8 | local | 0 | 0 | 0 |
| -872 | local_368 | undefined8 | local | 0 | 0 | 0 |
| -856 | local_358 | undefined8 | local | 0 | 0 | 0 |
| -840 | local_348 | undefined8 | local | 0 | 0 | 0 |
| -824 | local_338 | undefined8 | local | 0 | 0 | 0 |
| -808 | local_328 | undefined8 | local | 0 | 0 | 0 |
| -792 | local_318 | undefined8 | local | 0 | 0 | 0 |
| -768 | local_300 | undefined8 | local | 0 | 0 | 0 |
| -760 | local_2f8 | undefined8 | local | 0 | 0 | 0 |
| -752 | local_2f0 | undefined8 | local | 0 | 0 | 0 |
| -744 | local_2e8 | undefined8 | local | 0 | 0 | 0 |
| -736 | local_2e0 | undefined8 | local | 0 | 0 | 0 |
| -728 | local_2d8 | undefined8 | local | 0 | 0 | 0 |
| -720 | local_2d0 | undefined8 | local | 0 | 0 | 0 |
| -712 | local_2c8 | undefined8 | local | 0 | 0 | 0 |
| -704 | local_2c0 | undefined8 | local | 0 | 0 | 0 |
| -696 | local_2b8 | undefined8 | local | 0 | 0 | 0 |
| -688 | local_2b0 | undefined8 | local | 0 | 0 | 0 |
| -672 | local_2a0 | undefined8 | local | 0 | 0 | 0 |
| -660 | local_294 | undefined4 | local | 0 | 0 | 0 |
| -656 | local_290 | undefined4 | local | 0 | 0 | 0 |
| -652 | local_28c | undefined4 | local | 0 | 0 | 0 |
| -648 | local_288 | undefined4 | local | 0 | 0 | 0 |
| -644 | local_284 | undefined4 | local | 0 | 0 | 0 |
| -640 | local_280 | undefined4 | local | 0 | 0 | 0 |
| -636 | local_27c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x6536ac\n0x6537a0"]
    BB1["Block 1\n0x6537a4\n0x6537b8"]
    BB2["Block 2\n0x653bb8\n0x653bbc"]
    BB3["Block 3\n0x653bc0\n0x653bc4"]
    BB4["Block 4\n0x6537bc\n0x6537c0"]
    BB5["Block 5\n0x6537c4\n0x6538b8"]
    BB6["Block 6\n0x6538bc\n0x6538cc"]
    BB7["Block 7\n0x6538d0\n0x65392c"]
    BB8["Block 8\n0x653930\n0x653948"]
    BB9["Block 9\n0x65394c\n0x653958"]
    BB10["Block 10\n0x65395c\n0x653968"]
    BB11["Block 11\n0x65396c\n0x653978"]
    BB12["Block 12\n0x65397c\n0x653984"]
    BB13["Block 13\n0x653b70\n0x653b8c"]
    BB14["Block 14\n0x653b9c\n0x653b9c"]
    BB15["Block 15\n0x653bb0\n0x653bb4"]
    BB16["Block 16\n0x653ba0\n0x653ba4"]
    BB17["Block 17\n0x653b90\n0x653b90"]
    BB18["Block 18\n0x653ba8\n0x653bac"]
    BB19["Block 19\n0x653b94\n0x653b98"]
    BB20["Block 20\n0x653988\n0x65398c"]
    BB21["Block 21\n0x653990\n0x6539a8"]
    BB22["Block 22\n0x6539b4\n0x6539b8"]
    BB23["Block 23\n0x6539bc\n0x6539c8"]
    BB24["Block 24\n0x6539cc\n0x6539d8"]
    BB25["Block 25\n0x6539dc\n0x6539e8"]
    BB26["Block 26\n0x6539ec\n0x6539f8"]
    BB27["Block 27\n0x6539fc\n0x653a08"]
    BB28["Block 28\n0x653a0c\n0x653a18"]
    BB29["Block 29\n0x653a1c\n0x653a28"]
    BB30["Block 30\n0x653a2c\n0x653a38"]
    BB31["Block 31\n0x653a3c\n0x653a48"]
    BB32["Block 32\n0x653a4c\n0x653a58"]
    BB33["Block 33\n0x653a5c\n0x653a68"]
    BB34["Block 34\n0x653a6c\n0x653a7c"]
    BB35["Block 35\n0x653a80\n0x653a90"]
    BB36["Block 36\n0x653a94\n0x653aa4"]
    BB37["Block 37\n0x653aa8\n0x653ab8"]
    BB38["Block 38\n0x653acc\n0x653adc"]
    BB39["Block 39\n0x653ae0\n0x653af0"]
    BB40["Block 40\n0x653af4\n0x653b04"]
    BB41["Block 41\n0x653b08\n0x653b18"]
    BB42["Block 42\n0x653b1c\n0x653b2c"]
    BB43["Block 43\n0x653b30\n0x653b40"]
    BB44["Block 44\n0x653b44\n0x653b50"]
    BB45["Block 45\n0x653b54\n0x653b58"]
    BB46["Block 46\n0x653abc\n0x653ac4"]
    BB47["Block 47\n0x6539ac\n0x6539b0"]
    BB48["Block 48\n0x653b5c\n0x653b60"]
    BB49["Block 49\n0x653bc8\n0x653bd4"]
    BB50["Block 50\n0x653bd8\n0x653bec"]
    BB51["Block 51\n0x653c14\n0x653c14"]
    BB52["Block 52\n0x653bf0\n0x653c10"]
    BB0 -->|"branch false"| BB50
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB49
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB49
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB50
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB49
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB49
    BB16 -->|"fallthrough"| BB49
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB49
    BB19 -->|"fallthrough"| BB49
    BB20 -->|"branch false"| BB48
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB46
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB46
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB46
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB46
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB46
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB46
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB46
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB46
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB46
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB46
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB46
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB46
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB46
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB22
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB2
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6536ac | 0x6537a0 | 0 | 2 |
| 1 | 0x6537a4 | 0x6537b8 | 1 | 1 |
| 2 | 0x653bb8 | 0x653bbc | 2 | 2 |
| 3 | 0x653bc0 | 0x653bc4 | 1 | 2 |
| 4 | 0x6537bc | 0x6537c0 | 1 | 2 |
| 5 | 0x6537c4 | 0x6538b8 | 1 | 2 |
| 6 | 0x6538bc | 0x6538cc | 1 | 1 |
| 7 | 0x6538d0 | 0x65392c | 2 | 2 |
| 8 | 0x653930 | 0x653948 | 1 | 2 |
| 9 | 0x65394c | 0x653958 | 1 | 2 |
| 10 | 0x65395c | 0x653968 | 1 | 2 |
| 11 | 0x65396c | 0x653978 | 1 | 2 |
| 12 | 0x65397c | 0x653984 | 1 | 2 |
| 13 | 0x653b70 | 0x653b8c | 2 | 2 |
| 14 | 0x653b9c | 0x653b9c | 1 | 2 |
| 15 | 0x653bb0 | 0x653bb4 | 1 | 1 |
| 16 | 0x653ba0 | 0x653ba4 | 1 | 1 |
| 17 | 0x653b90 | 0x653b90 | 1 | 2 |
| 18 | 0x653ba8 | 0x653bac | 1 | 1 |
| 19 | 0x653b94 | 0x653b98 | 1 | 1 |
| 20 | 0x653988 | 0x65398c | 4 | 2 |
| 21 | 0x653990 | 0x6539a8 | 1 | 1 |
| 22 | 0x6539b4 | 0x6539b8 | 2 | 2 |
| 23 | 0x6539bc | 0x6539c8 | 1 | 2 |
| 24 | 0x6539cc | 0x6539d8 | 1 | 2 |
| 25 | 0x6539dc | 0x6539e8 | 1 | 2 |
| 26 | 0x6539ec | 0x6539f8 | 1 | 2 |
| 27 | 0x6539fc | 0x653a08 | 1 | 2 |
| 28 | 0x653a0c | 0x653a18 | 1 | 2 |
| 29 | 0x653a1c | 0x653a28 | 1 | 2 |
| 30 | 0x653a2c | 0x653a38 | 1 | 2 |
| 31 | 0x653a3c | 0x653a48 | 1 | 2 |
| 32 | 0x653a4c | 0x653a58 | 1 | 2 |
| 33 | 0x653a5c | 0x653a68 | 1 | 2 |
| 34 | 0x653a6c | 0x653a7c | 1 | 2 |
| 35 | 0x653a80 | 0x653a90 | 1 | 2 |
| 36 | 0x653a94 | 0x653aa4 | 1 | 2 |
| 37 | 0x653aa8 | 0x653ab8 | 1 | 2 |
| 38 | 0x653acc | 0x653adc | 1 | 2 |
| 39 | 0x653ae0 | 0x653af0 | 1 | 2 |
| 40 | 0x653af4 | 0x653b04 | 1 | 2 |
| 41 | 0x653b08 | 0x653b18 | 1 | 2 |
| 42 | 0x653b1c | 0x653b2c | 1 | 2 |
| 43 | 0x653b30 | 0x653b40 | 1 | 2 |
| 44 | 0x653b44 | 0x653b50 | 1 | 2 |
| 45 | 0x653b54 | 0x653b58 | 1 | 1 |
| 46 | 0x653abc | 0x653ac4 | 23 | 2 |
| 47 | 0x6539ac | 0x6539b0 | 1 | 1 |
| 48 | 0x653b5c | 0x653b60 | 2 | 1 |
| 49 | 0x653bc8 | 0x653bd4 | 9 | 2 |
| 50 | 0x653bd8 | 0x653bec | 3 | 2 |
| 51 | 0x653c14 | 0x653c14 | 1 | 0 |
| 52 | 0x653bf0 | 0x653c10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x6536ac\n0x6537a3"]
    BB1["Block 1\n0x6537a4\n0x6537bb"]
    BB2["Block 2\n0x6537bc\n0x6537c3"]
    BB3["Block 3\n0x6537c4\n0x65389f"]
    BB4["Block 4\n0x6538a0\n0x6538bb"]
    BB5["Block 5\n0x6538bc\n0x6538cf"]
    BB6["Block 6\n0x6538d0\n0x65392f"]
    BB7["Block 7\n0x653930\n0x65394b"]
    BB8["Block 8\n0x65394c\n0x65395b"]
    BB9["Block 9\n0x65395c\n0x65396b"]
    BB10["Block 10\n0x65396c\n0x65397b"]
    BB11["Block 11\n0x65397c\n0x653987"]
    BB12["Block 12\n0x653988\n0x65398f"]
    BB13["Block 13\n0x653990\n0x6539ab"]
    BB14["Block 14\n0x6539ac\n0x6539b3"]
    BB15["Block 15\n0x6539b4\n0x6539bb"]
    BB16["Block 16\n0x6539bc\n0x6539cb"]
    BB17["Block 17\n0x6539cc\n0x6539db"]
    BB18["Block 18\n0x6539dc\n0x6539eb"]
    BB19["Block 19\n0x6539ec\n0x6539fb"]
    BB20["Block 20\n0x6539fc\n0x653a0b"]
    BB21["Block 21\n0x653a0c\n0x653a1b"]
    BB22["Block 22\n0x653a1c\n0x653a2b"]
    BB23["Block 23\n0x653a2c\n0x653a3b"]
    BB24["Block 24\n0x653a3c\n0x653a4b"]
    BB25["Block 25\n0x653a4c\n0x653a5b"]
    BB26["Block 26\n0x653a5c\n0x653a6b"]
    BB27["Block 27\n0x653a6c\n0x653a7f"]
    BB28["Block 28\n0x653a80\n0x653a93"]
    BB29["Block 29\n0x653a94\n0x653aa7"]
    BB30["Block 30\n0x653aa8\n0x653abb"]
    BB31["Block 31\n0x653abc\n0x653ac7"]
    BB32["Block 32\n0x653ac8\n0x653acb"]
    BB33["Block 33\n0x653acc\n0x653adf"]
    BB34["Block 34\n0x653ae0\n0x653af3"]
    BB35["Block 35\n0x653af4\n0x653b07"]
    BB36["Block 36\n0x653b08\n0x653b1b"]
    BB37["Block 37\n0x653b1c\n0x653b2f"]
    BB38["Block 38\n0x653b30\n0x653b43"]
    BB39["Block 39\n0x653b44\n0x653b53"]
    BB40["Block 40\n0x653b54\n0x653b5b"]
    BB41["Block 41\n0x653b5c\n0x653b63"]
    BB42["Block 42\n0x653b64\n0x653b6f"]
    BB43["Block 43\n0x653b70\n0x653b8f"]
    BB44["Block 44\n0x653b90\n0x653b93"]
    BB45["Block 45\n0x653b94\n0x653b9b"]
    BB46["Block 46\n0x653b9c\n0x653b9f"]
    BB47["Block 47\n0x653ba0\n0x653ba7"]
    BB48["Block 48\n0x653ba8\n0x653baf"]
    BB49["Block 49\n0x653bb0\n0x653bb7"]
    BB50["Block 50\n0x653bb8\n0x653bbf"]
    BB51["Block 51\n0x653bc0\n0x653bc7"]
    BB52["Block 52\n0x653bc8\n0x653bd7"]
    BB53["Block 53\n0x653bd8\n0x653bef"]
    BB54["Block 54\n0x653bf0\n0x653c13"]
    BB55["Block 55\n0x653c14\n0x653c17"]
    BB0 -->|"CONDITIONAL JUMP"| BB53
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB50
    BB2 -->|"CONDITIONAL JUMP"| BB53
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB42
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB43
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB43
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB41
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB14
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB41
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB31
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB31
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB31
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB31
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB31
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB31
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB52
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB52
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB52
    BB48 -->|"UNCONDITIONAL JUMP"| BB52
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB2
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB50
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6536ac | 0x6537a3 | 62 |
| 1 | 0x6537a4 | 0x6537bb | 6 |
| 2 | 0x6537bc | 0x6537c3 | 2 |
| 3 | 0x6537c4 | 0x65389f | 55 |
| 4 | 0x6538a0 | 0x6538bb | 7 |
| 5 | 0x6538bc | 0x6538cf | 5 |
| 6 | 0x6538d0 | 0x65392f | 24 |
| 7 | 0x653930 | 0x65394b | 7 |
| 8 | 0x65394c | 0x65395b | 4 |
| 9 | 0x65395c | 0x65396b | 4 |
| 10 | 0x65396c | 0x65397b | 4 |
| 11 | 0x65397c | 0x653987 | 3 |
| 12 | 0x653988 | 0x65398f | 2 |
| 13 | 0x653990 | 0x6539ab | 7 |
| 14 | 0x6539ac | 0x6539b3 | 2 |
| 15 | 0x6539b4 | 0x6539bb | 2 |
| 16 | 0x6539bc | 0x6539cb | 4 |
| 17 | 0x6539cc | 0x6539db | 4 |
| 18 | 0x6539dc | 0x6539eb | 4 |
| 19 | 0x6539ec | 0x6539fb | 4 |
| 20 | 0x6539fc | 0x653a0b | 4 |
| 21 | 0x653a0c | 0x653a1b | 4 |
| 22 | 0x653a1c | 0x653a2b | 4 |
| 23 | 0x653a2c | 0x653a3b | 4 |
| 24 | 0x653a3c | 0x653a4b | 4 |
| 25 | 0x653a4c | 0x653a5b | 4 |
| 26 | 0x653a5c | 0x653a6b | 4 |
| 27 | 0x653a6c | 0x653a7f | 5 |
| 28 | 0x653a80 | 0x653a93 | 5 |
| 29 | 0x653a94 | 0x653aa7 | 5 |
| 30 | 0x653aa8 | 0x653abb | 5 |
| 31 | 0x653abc | 0x653ac7 | 3 |
| 32 | 0x653ac8 | 0x653acb | 1 |
| 33 | 0x653acc | 0x653adf | 5 |
| 34 | 0x653ae0 | 0x653af3 | 5 |
| 35 | 0x653af4 | 0x653b07 | 5 |
| 36 | 0x653b08 | 0x653b1b | 5 |
| 37 | 0x653b1c | 0x653b2f | 5 |
| 38 | 0x653b30 | 0x653b43 | 5 |
| 39 | 0x653b44 | 0x653b53 | 4 |
| 40 | 0x653b54 | 0x653b5b | 2 |
| 41 | 0x653b5c | 0x653b63 | 2 |
| 42 | 0x653b64 | 0x653b6f | 3 |
| 43 | 0x653b70 | 0x653b8f | 8 |
| 44 | 0x653b90 | 0x653b93 | 1 |
| 45 | 0x653b94 | 0x653b9b | 2 |
| 46 | 0x653b9c | 0x653b9f | 1 |
| 47 | 0x653ba0 | 0x653ba7 | 2 |
| 48 | 0x653ba8 | 0x653baf | 2 |
| 49 | 0x653bb0 | 0x653bb7 | 2 |
| 50 | 0x653bb8 | 0x653bbf | 2 |
| 51 | 0x653bc0 | 0x653bc7 | 2 |
| 52 | 0x653bc8 | 0x653bd7 | 4 |
| 53 | 0x653bd8 | 0x653bef | 6 |
| 54 | 0x653bf0 | 0x653c13 | 9 |
| 55 | 0x653c14 | 0x653c17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 8 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 22 | 46 |
| 46 | 47 |
| 20 | 48 |
| 2 | 49 |
| 0 | 50 |
| 50 | 51 |
| 50 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | bReload | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330760, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> Initialise
    None_callee[""]
    Initialise -->|"call"| None_callee
    memcpy_callee["memcpy"]
    Initialise -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Initialise -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Initialise -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Initialise -->|"call"| memcpy_callee
    SetDir_callee["SetDir"]
    Initialise -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    Initialise -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    Initialise -->|"call"| LoadLine_callee
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    sscanf_callee["sscanf"]
    Initialise -->|"call"| sscanf_callee
    FindFxSystemBP_callee["FindFxSystemBP"]
    Initialise -->|"call"| FindFxSystemBP_callee
    GetModelInfo_callee["GetModelInfo"]
    Initialise -->|"call"| GetModelInfo_callee
    LoadLine_callee["LoadLine"]
    Initialise -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    Initialise -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Initialise -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6536d0` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x653728` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x65373c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x653754` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x65376c` | No | Yes | memcpy |
| `SetDir` | `CFileMgr` | `0x319540` | `0x653780` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x653790` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x653798` | No | Yes | LoadLine |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6537d8` | No | Yes | memset |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6538a0` | No | Yes | sscanf |
| `FindFxSystemBP` | `FxManager_c` | `0x330760` | `0x6538c8` | No | Yes | FindFxSystemBP |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x653928` | No | Yes | GetModelInfo |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x653bcc` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x653bdc` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x653c14` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b3c8` | — | — | INDIRECTION | No | Yes |
| `0x8dbcf8` | — | — | DATA | No | Yes |
| `0x651e30` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CObjectData::Initialise | CObjectData | WRITE | Yes | Yes |

## Class Context: `CObjectData`

```mermaid
classDiagram
    class CObjectData {
        undefined ?
        SetObjectData()
        SetObjectData()
        Initialise()
    }
    note "No inheritance relations found"
```

