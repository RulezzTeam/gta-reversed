# Function: `ProcessWaitingForScriptBrainArray`

> **Qualified Name:** `CTheScripts::ProcessWaitingForScriptBrainArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9d20` |
| **Signature** | `void ProcessWaitingForScriptBrainArray(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x4f9d20` .. `0x4f9f0b` |

## Function Metadata

**Comment:**

script10.cpp:904
DWARF DIE: 62015c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9d20
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ProcessWaitingForScriptBrainArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: StartNewStreamedScriptBrain @ 0x4f9718 | CScriptsForBrains
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: ulong | ulong
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: char | char
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script10.cpp:904
   DWARF DIE: 62015c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::ProcessWaitingForScriptBrainArray(void)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  uint uVar3;
  CVector *pCVar4;
  long lVar5;
  ulong uVar6;
  CEntity *pEntity;
  uint uVar7;
  CMatrix *pCVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
                    /* Unresolved local var: Int16 loop@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: Int8 BrainType@[???]
                       Unresolved local var: CVector PlayerPos@[???] */
  if (CWorld::Players[CWorld::PlayerInFocus].pPed != (CPlayerPed *)0x0) {
    pCVar4 = FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus);
    fVar14 = (pCVar4->super_RwV3d).x;
    uVar15 = (pCVar4->super_RwV3d).y;
    uVar16 = (pCVar4->super_RwV3d).z;
    lVar9 = 0;
    do {
      pEntity = *(CEntity **)((long)&EntitiesWaitingForScriptBrain[0].pEntity + lVar9);
      if (pEntity != (CEntity *)0x0) {
        cVar2 = ScriptsForBrains.ScriptBrainArray
                [*(short *)((long)&EntitiesWaitingForScriptBrain[0].ScriptBrainIndex + lVar9)].
                TypeOfBrain;
        switch(cVar2) {
        case '\0':
        case '\x03':
          uVar6 = (ulong)*(byte *)((long)&pEntity[0x19].super_CPlaceable.m_pMat + 4);
                    /* Begin: inline void StartOrRequestNewStreamedScriptBrain(CScriptsForBrains *
                       this, UInt8 ScriptBrainIndex, CEntity * pEntity, Int8 BrainType, Bool8
                       bFirstTime) */
          if (cVar2 == '\x01') {
            uVar7 = *(uint *)((long)&pEntity[4].m_pRwObject + 4);
LAB_004f9ea4:
            *(uint *)((long)&pEntity[4].m_pRwObject + 4) = uVar7 & 0xffcfffff | 0x200000;
          }
LAB_004f9eb0:
                    /* Begin: inline bool HasScriptLoaded(int32 index) */
          lVar5 = (long)ScriptsForBrains.ScriptBrainArray[uVar6].StreamedScriptIndex + 0x6676;
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (CStreaming::ms_aInfoForModel[lVar5].m_status == '\x01') goto LAB_004f9ed0;
LAB_004f9edc:
                    /* Begin: inline void RequestScript(int32 index, int32 flags) */
          CStreaming::RequestModel((int32)lVar5,4);
          break;
        case '\x01':
        case '\x04':
          uVar7 = *(uint *)((long)&pEntity[4].m_pRwObject + 4);
          uVar3 = uVar7 >> 0x14 & 3;
          if (uVar3 == 2) {
            uVar6 = (ulong)*(byte *)((long)&pEntity[4].m_pLod + 4);
                    /* Begin: inline void StartOrRequestNewStreamedScriptBrain(CScriptsForBrains *
                       this, UInt8 ScriptBrainIndex, CEntity * pEntity, Int8 BrainType, Bool8
                       bFirstTime) */
            if (cVar2 == '\x01') goto LAB_004f9ea4;
            goto LAB_004f9eb0;
          }
                    /* Begin: inline Bool8 IsObjectWithinBrainActivationRange(CScriptsForBrains *
                       this, CObject * pObject, CVector * vecCentrePoint) */
          if ((uVar3 != 1) ||
             (uVar6 = (ulong)*(short *)((long)&pEntity[4].m_pLod + 4),
             ScriptsForBrains.ScriptBrainArray[uVar6].TypeOfBrain != '\x01')) break;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: float distance_to_player@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (pEntity->super_CPlaceable).m_pMat;
          pCVar1 = &(pEntity->super_CPlaceable).m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar8->tx;
          }
          uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar11 = (float)uVar15 - (float)uVar12;
          fVar13 = (float)uVar16 - (float)((ulong)uVar12 >> 0x20);
          fVar10 = fVar14 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
          if (ScriptsForBrains.ScriptBrainArray[uVar6].ObjectBrainActivationRange <=
              SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar13 * fVar13)) break;
                    /* Begin: inline void StartOrRequestNewStreamedScriptBrain(CScriptsForBrains *
                       this, UInt8 ScriptBrainIndex, CEntity * pEntity, Int8 BrainType, Bool8
                       bFirstTime) */
          if (cVar2 == '\x01') {
            *(uint *)((long)&pEntity[4].m_pRwObject + 4) = uVar7 & 0xffcfffff | 0x200000;
          }
                    /* Begin: inline bool HasScriptLoaded(int32 index) */
          lVar5 = (long)ScriptsForBrains.ScriptBrainArray[uVar6 & 0xff].StreamedScriptIndex + 0x6676
          ;
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (CStreaming::ms_aInfoForModel[lVar5].m_status != '\x01') goto LAB_004f9edc;
LAB_004f9ed0:
          CScriptsForBrains::StartNewStreamedScriptBrain
                    (&ScriptsForBrains,(UInt8)uVar6,pEntity,'\0');
        }
      }
      lVar9 = lVar9 + 0x10;
    } while (lVar9 != 0x960);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9d48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4f9d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 2 | `0x4f9d58` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f9d58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4f9d58` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f9d5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4f9d5c` | **CBRANCH** | `` | `(ram, 0x4f9ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4f9d60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x4f9d60` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4f9d60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f9d70` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 11 | `0x4f9d70` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f9d70` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f9d74` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f9d74` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f9d74` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f9d74` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f9d74` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000375, 8)` | Load value from memory address |
| 18 | `0x4f9d74` | **LOAD** | `(register, 0x5124, 4)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 19 | `0x4f9d88` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x4f9d98` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x4f9d98` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4f9d98` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4f9d98` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4f9d98` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f9d98` | **INT_ADD** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (register, 0x40a0, 8)` | Integer addition |
| 26 | `0x4f9d98` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 27 | `0x4f9d98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 28 | `0x4f9d9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4f9d9c` | **CBRANCH** | `` | `(ram, 0x4f9ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4f9da4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x4f9da4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x4f9da4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f9da4` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f9da4` | **INT_ADD** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (register, 0x40a0, 8)` | Integer addition |
| 35 | `0x4f9da4` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 36 | `0x4f9da4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003bd, 8)` | Type cast without changing bit representation |
| 37 | `0x4f9db0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x4f9db0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4f9db0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f9db0` | **PTRADD** | `(unique, 0x100002d3, 8)` | `(unique, 0x10000269, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4f9db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f9dc8` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 43 | `0x4f9dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x4f9dcc` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4f9dcc` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4f9dcc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4f9dcc` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x10000131, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f9dcc` | **INT_ADD** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (const, 0x4, 8)` | Integer addition |
| 49 | `0x4f9dcc` | **CAST** | `(unique, 0x10000425, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 50 | `0x4f9dcc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042d, 8)` | Type cast without changing bit representation |
| 51 | `0x4f9dd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 52 | `0x4f9dd4` | **CBRANCH** | `` | `(ram, 0x4f9eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4f9dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x4f9dd8` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f9dd8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f9dd8` | **INT_ADD** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x4f9dd8` | **CAST** | `(unique, 0x10000435, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 58 | `0x4f9dd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 59 | `0x4f9ddc` | **BRANCH** | `` | `(ram, 0x4f9ea4, 1)` | Unconditional jump to target address |
| 60 | `0x4f9de0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x4f9de0` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4f9de0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4f9de0` | **INT_ADD** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x4f9de0` | **CAST** | `(unique, 0x100003c5, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 65 | `0x4f9de0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003cd, 8)` | Type cast without changing bit representation |
| 66 | `0x4f9de4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x4f9de4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 68 | `0x4f9de8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 69 | `0x4f9dec` | **CBRANCH** | `` | `(ram, 0x4f9e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4f9df0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 71 | `0x4f9df4` | **CBRANCH** | `` | `(ram, 0x4f9ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4f9df8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x4f9df8` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x4f9df8` | **PTRADD** | `(unique, 0x10000171, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4f9df8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4f9df8` | **INT_ADD** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x4f9df8` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 78 | `0x4f9df8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ed, 8)` | Type cast without changing bit representation |
| 79 | `0x4f9e04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x4f9e04` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4f9e04` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4f9e04` | **PTRADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000279, 8), (register, 0x4008, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4f9e04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4f9e08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 85 | `0x4f9e0c` | **CBRANCH** | `` | `(ram, 0x4f9ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4f9e10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4f9e10` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4f9e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000191, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4f9e14` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f9e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4f9e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4f9e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x4f9e20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4f9e20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000395, 8), (unique, 0x1000039d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4f9e20` | **COPY** | `(unique, 0x10000395, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x4f9e20` | **COPY** | `(unique, 0x1000039d, 8)` | `(unique, 0x100003f5, 8)` | Direct copy/assignment of a value |
| 97 | `0x4f9e20` | **CAST** | `(unique, 0x100003f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x4f9e24` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8)` | Load value from memory address |
| 99 | `0x4f9e24` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4f9e24` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4f9e24` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000313, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4f9e24` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 103 | `0x4f9e28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 104 | `0x4f9e28` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4f9e28` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4f9e28` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4f9e34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x4f9e34` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4f9e34` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4f9e34` | **PTRADD** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000289, 8), (register, 0x4008, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4f9e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4f9e38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000040d, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 113 | `0x4f9e38` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000411, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 114 | `0x4f9e38` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x4f9e38` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000038d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x4f9e38` | **INT_RIGHT** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000405, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x4f9e38` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 118 | `0x4f9e38` | **CAST** | `(unique, 0x1000040d, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 119 | `0x4f9e38` | **CAST** | `(unique, 0x10000411, 4)` | `(register, 0x5124, 4)` | Type cast without changing bit representation |
| 120 | `0x4f9e3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 121 | `0x4f9e40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x4f9e40` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 123 | `0x4f9e44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x4f9e44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x4f9e4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 126 | `0x4f9e50` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 127 | `0x4f9e54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 128 | `0x4f9e58` | **CBRANCH** | `` | `(ram, 0x4f9ee4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4f9e5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 130 | `0x4f9e60` | **CBRANCH** | `` | `(ram, 0x4f9e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4f9e64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffcfffff, 4)` | Bitwise AND |
| 132 | `0x4f9e68` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x200000, 4)` | Bitwise OR |
| 133 | `0x4f9e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 134 | `0x4f9e6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f9e6c` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4f9e6c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4f9e6c` | **INT_ADD** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8)` | Integer addition |
| 138 | `0x4f9e6c` | **CAST** | `(unique, 0x10000415, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 139 | `0x4f9e6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000041d, 8)` | Type cast without changing bit representation |
| 140 | `0x4f9e70` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0xff, 8)` | Bitwise AND |
| 141 | `0x4f9e70` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4f9e78` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 143 | `0x4f9e78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x4f9e78` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4f9e78` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4f9e78` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4f9e78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f1, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x4f9e7c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x6676, 8)` | Integer addition |
| 149 | `0x4f9e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x4f9e84` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4f9e84` | **PTRADD** | `(unique, 0x10000299, 8)` | `(unique, 0x10000061, 8), (unique, 0x24100, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4f9e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000299, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4f9e88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 154 | `0x4f9e8c` | **CBRANCH** | `` | `(ram, 0x4f9edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x4f9e98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x4f9e98` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x4f9e98` | **PTRADD** | `(unique, 0x10000209, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4f9e98` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4f9e98` | **INT_ADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (const, 0x4, 8)` | Integer addition |
| 160 | `0x4f9e98` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 161 | `0x4f9e98` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003dd, 8)` | Type cast without changing bit representation |
| 162 | `0x4f9e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 163 | `0x4f9ea0` | **CBRANCH** | `` | `(ram, 0x4f9eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4f9ea4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffcfffff, 4)` | Bitwise AND |
| 165 | `0x4f9ea4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4f9ea4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4f9ea8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x200000, 4)` | Bitwise OR |
| 168 | `0x4f9eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 169 | `0x4f9eac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4f9eac` | **PTRADD** | `(unique, 0x10000221, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4f9eac` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4f9eac` | **INT_ADD** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x4, 8)` | Integer addition |
| 173 | `0x4f9eac` | **CAST** | `(unique, 0x10000445, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 174 | `0x4f9eac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000044d, 8)` | Type cast without changing bit representation |
| 175 | `0x4f9eb0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4f9eb0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4f9eb4` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8)` | Load value from memory address |
| 178 | `0x4f9eb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x4f9eb4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4f9eb4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4f9eb4` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4f9eb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000239, 8), (register, 0x4008, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x4f9eb8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x6676, 8)` | Integer addition |
| 184 | `0x4f9ec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x4f9ec0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4f9ec0` | **PTRADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000071, 8), (unique, 0x24100, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x4f9ec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4f9ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 189 | `0x4f9ec8` | **CBRANCH** | `` | `(ram, 0x4f9edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4f9ed0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4f9ed0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4f9ed4` | **CALL** | `` | `(ram, 0x4f9718, 8), (unique, 0x10000091, 8), (register, 0x4008, 1), (...` | Direct function call |
| 193 | `0x4f9ed4` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x4f9ed4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4f9ed4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4f9ed8` | **BRANCH** | `` | `(ram, 0x4f9ee4, 1)` | Unconditional jump to target address |
| 197 | `0x4f9edc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4f9edc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4f9ee0` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x4, 4)` | Direct function call |
| 200 | `0x4f9ee0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x4f9ee0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4f9ee4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 203 | `0x4f9ee4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4f9ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x960, 8)` | Integer inequality comparison (!=) |
| 205 | `0x4f9eec` | **CBRANCH** | `` | `(ram, 0x4f9d98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4f9ef0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4f9f08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 208 | `0x4f9f08` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x4008, 8) | ? | — | 837 | 845 | 8 |
| uVar6 | (register, 0x4008, 8) | ? | — | 234 | 1344 | 1110 |
| uVar6 | (register, 0x4008, 8) | ? | — | 845 | 1349 | 504 |
| uVar6 | (register, 0x4008, 8) | ? | — | 846 | 847 | 1 |
| uVar6 | (register, 0x4008, 8) | ? | — | 409 | 847 | 438 |
| uVar6 | (register, 0x4008, 8) | ? | — | 464 | 847 | 383 |
| pEntity | (register, 0x4010, 8) | ? | — | 92 | 1309 | 1217 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 199 | 1137 | 938 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 478 | 1137 | 659 |
| uVar7 | (register, 0x4040, 4) | ? | — | 422 | 1137 | 715 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 253 | 1295 | 1042 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 143 | 943 | 800 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 143 | 1317 | 1174 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 78 | 943 | 865 |
| fVar10 | (register, 0x5000, 4) | ? | — | 306 | 316 | 10 |
| fVar11 | (register, 0x5020, 4) | ? | — | 301 | 311 | 10 |
| uVar12 | (register, 0x5020, 8) | ? | — | 283 | 1376 | 1093 |
| fVar13 | (register, 0x5024, 4) | ? | — | 302 | 312 | 10 |
| fVar14 | (register, 0x5100, 4) | ? | — | 61 | 306 | 245 |
| uVar15 | (register, 0x5120, 4) | ? | — | 1359 | 1377 | 18 |
| uVar16 | (register, 0x5124, 4) | ? | — | 1360 | 1378 | 18 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 626 | 1298 | 672 |
| pCVar1 | (unique, 0x10000395, 8) | ? | — | 626 | 1362 | 736 |
| pCVar1 | (unique, 0x1000039d, 8) | ? | — | 626 | 1363 | 737 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 108 | 470 | 362 |
| uVar3 | (unique, 0x81f00, 4) | ? | — | 207 | 225 | 18 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 56 | 1356 | 1300 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 376 | 1324 | 948 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 440 | 1326 | 886 |
| lVar5 | (register, 0x4000, 8) | ? | — | 829 | 833 | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4008, 8) | 0x4f9ed0 | SUBPIECE@0x4f9ed4 |
| uVar6 | (register, 0x4008, 8) | 0x4f9eb0 | PTRADD@0x4f9eb4, MULTIEQUAL@0x4f9ed0 |
| uVar6 | (register, 0x4008, 8) | 0x4f9ea4 | MULTIEQUAL@0x4f9eb0 |
| uVar7 | (register, 0x4040, 4) | 0x4f9ea4 | INT_AND@0x4f9ea4 |
| lVar9 | (register, 0x40a0, 8) | 0x4f9d98 | INT_ADD@0x4f9d98, INT_ADD@0x4f9da4, INT_ADD@0x4f9ee4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4f9e20 | PTRSUB@0x4f9e24, PTRSUB@0x4f9e28 |
| lVar5 | (register, 0x4000, 8) | 0x4f9edc | SUBPIECE@0x4f9ee0 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 95

## Decompiler AST

Nodes: 441 | Edges: 440

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9d20 | — |
| block_1 | BlockNode | B1 | 0x4f9d60 | — |
| block_2 | BlockNode | B2 | 0x4f9d98 | — |
| block_3 | BlockNode | B3 | 0x4f9da0 | — |
| block_4 | BlockNode | B4 | 0x4f9de0 | — |
| block_5 | BlockNode | B5 | 0x4f9e98 | — |
| block_6 | BlockNode | B6 | 0x4f9df0 | — |
| block_7 | BlockNode | B7 | 0x4f9df8 | — |
| block_8 | BlockNode | B8 | 0x4f9e10 | — |
| block_9 | BlockNode | B9 | 0x4f9e20 | — |
| block_10 | BlockNode | B10 | 0x4f9e20 | — |
| block_11 | BlockNode | B11 | 0x4f9e5c | — |
| block_12 | BlockNode | B12 | 0x4f9e64 | — |
| block_13 | BlockNode | B13 | 0x4f9e70 | — |
| block_14 | BlockNode | B14 | 0x4f9dcc | — |
| block_15 | BlockNode | B15 | 0x4f9dd8 | — |
| block_16 | BlockNode | B16 | 0x4f9ea4 | — |
| block_17 | BlockNode | B17 | 0x4f9eb0 | — |
| block_18 | BlockNode | B18 | 0x4f9edc | — |
| block_19 | BlockNode | B19 | 0x4f9ed0 | — |
| block_20 | BlockNode | B20 | 0x4f9ee4 | — |
| block_21 | BlockNode | B21 | 0x4f9ef0 | — |
| stmt_0 | StmtNode | assignment | 0x4f9d48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x4f9d58 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9d58 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f9d58 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x4f9d58 | 4 |
| expr_9 | ExprNode | (unique, 0x100002bb, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f9d5c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4f9d5c | 6 |
| expr_13 | ExprNode | None (ram, 0x4f9ef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4f9d60 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32dae0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9d60 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f9d60 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4f9d70 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f9d70 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9d70 | 12 |
| expr_25 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9d74 | 13 |
| expr_27 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9d74 | 14 |
| expr_29 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9d74 | 15 |
| expr_31 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f9d74 | 16 |
| expr_33 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4f9d74 | 17 |
| expr_35 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000375, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4f9d74 | 18 |
| expr_37 | ExprNode | (register, 0x5124, 4) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9d88 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4f9d98 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9d98 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f9d98 | 22 |
| expr_45 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f9d98 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f9d98 | 24 |
| expr_49 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f9d98 | 25 |
| expr_51 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f9d98 | 26 |
| expr_53 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000109, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f9d98 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f9d9c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4f9d9c | 29 |
| expr_59 | ExprNode | None (ram, 0x4f9ee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x4f9da4 | 30 |
| expr_61 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f9da4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f9da4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f9da4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f9da4 | 34 |
| expr_69 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003b5, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f9da4 | 35 |
| expr_71 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x10000259, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f9da4 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003bd, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4f9db0 | 37 |
| expr_75 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f9db0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f9db0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f9db0 | 40 |
| expr_81 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x10000269, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x4f9db0 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d3, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4f9dc8 | 42 |
| expr_85 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4f9dcc | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f9dcc | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f9dcc | 45 |
| expr_91 | ExprNode | (unique, 0x10000129, 8) (register, 0x4010, 8), (const, 0x19, 8), (const, 0x60... | — | — |
| stmt_92 | StmtNode | assignment | 0x4f9dcc | 46 |
| expr_93 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f9dcc | 47 |
| expr_95 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x10000131, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f9dcc | 48 |
| expr_97 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000425, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f9dcc | 49 |
| expr_99 | ExprNode | (unique, 0x10000425, 8) (unique, 0x100002e3, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f9dcc | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000042d, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f9dd0 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x4f9dd4 | 52 |
| expr_105 | ExprNode | None (ram, 0x4f9eb0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x4f9dd8 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f9dd8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000141, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f9dd8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f9dd8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f9dd8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000435, 8) (unique, 0x10000149, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f9dd8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043d, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4f9ddc | 59 |
| expr_119 | ExprNode | None (ram, 0x4f9ea4, 1) | — | — |
| stmt_120 | StmtNode | load | 0x4f9de0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f9de0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000159, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f9de0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f9de0 | 63 |
| expr_127 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f9de0 | 64 |
| expr_129 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x10000161, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f9de0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cd, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f9de4 | 66 |
| expr_133 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f9de4 | 67 |
| expr_135 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f9de8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4f9dec | 69 |
| expr_139 | ExprNode | None (ram, 0x4f9e98, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f9df0 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4f9df4 | 71 |
| expr_143 | ExprNode | None (ram, 0x4f9ee4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x4f9df8 | 72 |
| expr_145 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f9df8 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (unique, 0x4c100, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f9df8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000171, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f9df8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x50, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f9df8 | 76 |
| expr_153 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f9df8 | 77 |
| expr_155 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x10000179, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f9df8 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003ed, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4f9e04 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f9e04 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f9e04 | 81 |
| expr_163 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f9e04 | 82 |
| expr_165 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x10000279, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x4f9e04 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f3, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f9e08 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x4f9e0c | 85 |
| expr_171 | ExprNode | None (ram, 0x4f9ee4, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x4f9e10 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f9e10 | 87 |
| expr_175 | ExprNode | (unique, 0x10000191, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f9e10 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000191, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f9e14 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f9e14 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f9e18 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f9e1c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4f9e20 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f9e20 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000395, 8), (unique, 0x1000039d, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f9e20 | 95 |
| expr_191 | ExprNode | (unique, 0x10000395, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f9e20 | 96 |
| expr_193 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100003f5, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f9e20 | 97 |
| expr_195 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4f9e24 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100003fd, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f9e24 | 99 |
| expr_199 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f9e24 | 100 |
| expr_201 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f9e24 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000313, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f9e24 | 102 |
| expr_205 | ExprNode | (unique, 0x100003fd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4f9e28 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f9e28 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f9e28 | 105 |
| expr_211 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f9e28 | 106 |
| expr_213 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4f9e34 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f9e34 | 108 |
| expr_217 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f9e34 | 109 |
| expr_219 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f9e34 | 110 |
| expr_221 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000289, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x4f9e34 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032b, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f9e38 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (unique, 0x1000040d, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f9e38 | 113 |
| expr_227 | ExprNode | (register, 0x5024, 4) (unique, 0x10000411, 4), (register, 0x5024, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f9e38 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f9e38 | 115 |
| expr_231 | ExprNode | (register, 0x5024, 4) (unique, 0x1000038d, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f9e38 | 116 |
| expr_233 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000405, 8), (const, 0x20, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f9e38 | 117 |
| expr_235 | ExprNode | (unique, 0x10000405, 8) (register, 0x5020, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f9e38 | 118 |
| expr_237 | ExprNode | (unique, 0x1000040d, 4) (register, 0x5120, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f9e38 | 119 |
| expr_239 | ExprNode | (unique, 0x10000411, 4) (register, 0x5124, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f9e3c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f9e40 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f9e40 | 122 |
| expr_245 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f9e44 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f9e44 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f9e4c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f9e50 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f9e54 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4f9e58 | 128 |
| expr_257 | ExprNode | None (ram, 0x4f9ee4, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f9e5c | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x4f9e60 | 130 |
| expr_261 | ExprNode | None (ram, 0x4f9e70, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f9e64 | 131 |
| expr_263 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffcfffff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f9e68 | 132 |
| expr_265 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x200000, 4) | — | — |
| stmt_266 | StmtNode | store | 0x4f9e6c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f9e6c | 134 |
| expr_269 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x16c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f9e6c | 135 |
| expr_271 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f9e6c | 136 |
| expr_273 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f9e6c | 137 |
| expr_275 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f9e6c | 138 |
| expr_277 | ExprNode | (unique, 0x10000415, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f9e6c | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041d, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f9e70 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0xff, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f9e70 | 141 |
| expr_283 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_284 | StmtNode | load | 0x4f9e78 | 142 |
| expr_285 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f9e78 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f9e78 | 144 |
| expr_289 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f9e78 | 145 |
| expr_291 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f9e78 | 146 |
| expr_293 | ExprNode | (unique, 0x1000033b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f9e78 | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x4f9e7c | 148 |
| expr_297 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x6676, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4f9e84 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f9e84 | 150 |
| expr_301 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f9e84 | 151 |
| expr_303 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000061, 8), (unique, 0x24100, 8), (const... | — | — |
| stmt_304 | StmtNode | assignment | 0x4f9e84 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000299, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f9e88 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x4f9e8c | 154 |
| expr_309 | ExprNode | None (ram, 0x4f9edc, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | load | 0x4f9e98 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f9e98 | 156 |
| expr_313 | ExprNode | (register, 0x4008, 8) (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f9e98 | 157 |
| expr_315 | ExprNode | (unique, 0x10000209, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f9e98 | 158 |
| expr_317 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x50, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f9e98 | 159 |
| expr_319 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f9e98 | 160 |
| expr_321 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x10000211, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f9e98 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003dd, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f9e9c | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x4f9ea0 | 163 |
| expr_327 | ExprNode | None (ram, 0x4f9eb0, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f9ea4 | 164 |
| expr_329 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffcfffff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f9ea4 | 165 |
| expr_331 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f9ea4 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f9ea8 | 167 |
| expr_335 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x200000, 4) | — | — |
| stmt_336 | StmtNode | store | 0x4f9eac | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f9eac | 169 |
| expr_339 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1ab, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f9eac | 170 |
| expr_341 | ExprNode | (unique, 0x10000221, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f9eac | 171 |
| expr_343 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f9eac | 172 |
| expr_345 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4f9eac | 173 |
| expr_347 | ExprNode | (unique, 0x10000445, 8) (unique, 0x10000229, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f9eac | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044d, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f9eb0 | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_352 | StmtNode | assignment | 0x4f9eb0 | 176 |
| expr_353 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_354 | StmtNode | load | 0x4f9eb4 | 177 |
| expr_355 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0x1000034b, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4f9eb4 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f9eb4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f9eb4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f9eb4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000034b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4f9eb4 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000239, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x4f9eb8 | 183 |
| expr_367 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x6676, 8) | — | — |
| stmt_368 | StmtNode | load | 0x4f9ec0 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4f9ec0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4f9ec0 | 186 |
| expr_373 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000071, 8), (unique, 0x24100, 8), (const... | — | — |
| stmt_374 | StmtNode | assignment | 0x4f9ec0 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a9, 8), (const, 0x10, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4f9ec4 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x4f9ec8 | 189 |
| expr_379 | ExprNode | None (ram, 0x4f9edc, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4f9ed0 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4f9ed0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_384 | StmtNode | call | 0x4f9ed4 | 192 |
| expr_385 | ExprNode | None (ram, 0x4f9718, 8), (unique, 0x10000091, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_386 | StmtNode | assignment | 0x4f9ed4 | 193 |
| expr_387 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4f9ed4 | 194 |
| expr_389 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x192, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4f9ed4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x4f9ed8 | 196 |
| expr_393 | ExprNode | None (ram, 0x4f9ee4, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4f9edc | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4f9edc | 198 |
| expr_397 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_398 | StmtNode | call | 0x4f9ee0 | 199 |
| expr_399 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4f9ee0 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4f9ee0 | 201 |
| expr_403 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x196, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4f9ee4 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4f9ee4 | 203 |
| expr_407 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_408 | StmtNode | assignment | 0x4f9ee8 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x960, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x4f9eec | 205 |
| expr_411 | ExprNode | None (ram, 0x4f9d98, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4f9ef0 | 206 |
| expr_413 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_414 | StmtNode | return | 0x4f9f08 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4f9f08 | 208 |
| expr_417 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9d48 | (register, 0x4000, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x4f9d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 2 | 0x4f9d58 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x4f9d58 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x4f9d58 | (unique, 0x100002bb, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f9d5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4f9d5c | if ((unique, 0x31600, 1)) goto (ram, 0x4f9ef0, 1) |  | (ram, 0x4f9ef0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4f9d60 | (register, 0x4000, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x4f9d60 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 9 | 0x4f9d60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x38, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x38, 4) | inferred |
| 10 | 0x4f9d70 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 11 | 0x4f9d70 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f9d70 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4f9d74 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4f9d74 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x4, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4f9d74 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4f9d74 | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x8, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4f9d74 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000375, 8) | exact |
| 18 | 0x4f9d74 | (register, 0x5124, 4) = *((const, 0x1b1, 4)) | (register, 0x5124, 4) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 19 | 0x4f9d88 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x4f9d98 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x4f9d98 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x4f9d98 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 23 | 0x4f9d98 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 24 | 0x4f9d98 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4f9d98 | (unique, 0x100003ad, 8) = (unique, 0x100003a5, 8) + (register, 0x40a0, 8) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (register, 0x40a0, 8) | exact |
| 26 | 0x4f9d98 | (unique, 0x100003a5, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000109, 8) | inferred |
| 27 | 0x4f9d98 | (unique, 0xe300, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ad, 8) | inferred |
| 28 | 0x4f9d9c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4f9d9c | if ((unique, 0x31600, 1)) goto (ram, 0x4f9ee4, 1) |  | (ram, 0x4f9ee4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x4f9da4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x4f9da4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 32 | 0x4f9da4 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 33 | 0x4f9da4 | (unique, 0x10000259, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0x10000259, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4f9da4 | (unique, 0x100003bd, 8) = (unique, 0x100003b5, 8) + (register, 0x40a0, 8) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (register, 0x40a0, 8) | exact |
| 35 | 0x4f9da4 | (unique, 0x100003b5, 8) = cast((unique, 0x10000259, 8)) | (unique, 0x100003b5, 8) | (unique, 0x10000259, 8) | inferred |
| 36 | 0x4f9da4 | (unique, 0xbe00, 8) = cast((unique, 0x100003bd, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003bd, 8) | inferred |
| 37 | 0x4f9db0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x4f9db0 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 39 | 0x4f9db0 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4f9db0 | (unique, 0x100002d3, 8) = ptradd((unique, 0x10000269, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100002d3, 8) | (unique, 0x10000269, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 41 | 0x4f9db0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d3, 8), (const, 0x2, 8) | inferred |
| 42 | 0x4f9dc8 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 43 | 0x4f9dcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x4f9dcc | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x4f9dcc | (unique, 0x10000129, 8) = ptradd((register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8)) | (unique, 0x10000129, 8) | (register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8) | inferred |
| 46 | 0x4f9dcc | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4f9dcc | (unique, 0x100002e3, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x18, 8)) | (unique, 0x100002e3, 8) | (unique, 0x10000131, 8), (const, 0x18, 8) | inferred |
| 48 | 0x4f9dcc | (unique, 0x1000042d, 8) = (unique, 0x10000425, 8) + (const, 0x4, 8) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (const, 0x4, 8) | exact |
| 49 | 0x4f9dcc | (unique, 0x10000425, 8) = cast((unique, 0x100002e3, 8)) | (unique, 0x10000425, 8) | (unique, 0x100002e3, 8) | inferred |
| 50 | 0x4f9dcc | (unique, 0xbc00, 8) = cast((unique, 0x1000042d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042d, 8) | inferred |
| 51 | 0x4f9dd0 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 52 | 0x4f9dd4 | if ((register, 0x108, 1)) goto (ram, 0x4f9eb0, 1) |  | (ram, 0x4f9eb0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4f9dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x4f9dd8 | (unique, 0x10000141, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000141, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 55 | 0x4f9dd8 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x20, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x20, 8) | inferred |
| 56 | 0x4f9dd8 | (unique, 0x1000043d, 8) = (unique, 0x10000435, 8) + (const, 0x4, 8) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x4, 8) | exact |
| 57 | 0x4f9dd8 | (unique, 0x10000435, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x10000435, 8) | (unique, 0x10000149, 8) | inferred |
| 58 | 0x4f9dd8 | (unique, 0xc000, 8) = cast((unique, 0x1000043d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043d, 8) | inferred |
| 59 | 0x4f9ddc | branch((ram, 0x4f9ea4, 1)) |  | (ram, 0x4f9ea4, 1) | inferred |
| 60 | 0x4f9de0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x4f9de0 | (unique, 0x10000159, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000159, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 62 | 0x4f9de0 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x20, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x20, 8) | inferred |
| 63 | 0x4f9de0 | (unique, 0x100003cd, 8) = (unique, 0x100003c5, 8) + (const, 0x4, 8) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x4, 8) | exact |
| 64 | 0x4f9de0 | (unique, 0x100003c5, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x100003c5, 8) | (unique, 0x10000161, 8) | inferred |
| 65 | 0x4f9de0 | (unique, 0xc000, 8) = cast((unique, 0x100003cd, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cd, 8) | inferred |
| 66 | 0x4f9de4 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 67 | 0x4f9de4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 68 | 0x4f9de8 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 69 | 0x4f9dec | if ((register, 0x108, 1)) goto (ram, 0x4f9e98, 1) |  | (ram, 0x4f9e98, 1), (register, 0x108, 1) | inferred |
| 70 | 0x4f9df0 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x1, 4) | inferred |
| 71 | 0x4f9df4 | if ((register, 0x108, 1)) goto (ram, 0x4f9ee4, 1) |  | (ram, 0x4f9ee4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4f9df8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x4f9df8 | (register, 0x4008, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4008, 8) | (unique, 0x4c100, 2) | inferred |
| 74 | 0x4f9df8 | (unique, 0x10000171, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000171, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 75 | 0x4f9df8 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x50, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x50, 8) | inferred |
| 76 | 0x4f9df8 | (unique, 0x100003ed, 8) = (unique, 0x100003e5, 8) + (const, 0x4, 8) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x4, 8) | exact |
| 77 | 0x4f9df8 | (unique, 0x100003e5, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000179, 8) | inferred |
| 78 | 0x4f9df8 | (unique, 0xbe00, 8) = cast((unique, 0x100003ed, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ed, 8) | inferred |
| 79 | 0x4f9e04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x4f9e04 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 81 | 0x4f9e04 | (unique, 0x10000279, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4f9e04 | (unique, 0x100002f3, 8) = ptradd((unique, 0x10000279, 8), (register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x100002f3, 8) | (unique, 0x10000279, 8), (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 83 | 0x4f9e04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f3, 8), (const, 0x2, 8) | inferred |
| 84 | 0x4f9e08 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 85 | 0x4f9e0c | if ((register, 0x108, 1)) goto (ram, 0x4f9ee4, 1) |  | (ram, 0x4f9ee4, 1), (register, 0x108, 1) | inferred |
| 86 | 0x4f9e10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4f9e10 | (unique, 0x10000191, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4f9e10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000191, 8), (const, 0x18, 8) | inferred |
| 89 | 0x4f9e14 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4f9e14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4f9e18 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 92 | 0x4f9e1c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4f9e20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4f9e20 | (unique, 0x3b500, 8) = phi((unique, 0x10000395, 8), (unique, 0x1000039d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000395, 8), (unique, 0x1000039d, 8) | inferred |
| 95 | 0x4f9e20 | (unique, 0x10000395, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000395, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x4f9e20 | (unique, 0x1000039d, 8) = copy((unique, 0x100003f5, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100003f5, 8) | inferred |
| 97 | 0x4f9e20 | (unique, 0x100003f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f5, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x4f9e24 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100003fd, 8) | exact |
| 99 | 0x4f9e24 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4f9e24 | (unique, 0x10000313, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4f9e24 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000313, 8), (const, 0x4, 8) | inferred |
| 102 | 0x4f9e24 | (unique, 0x100003fd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003fd, 8) | (unique, 0xcb00, 8) | inferred |
| 103 | 0x4f9e28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 104 | 0x4f9e28 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4f9e28 | (unique, 0x10000323, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4f9e28 | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4f9e34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x4f9e34 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 109 | 0x4f9e34 | (unique, 0x10000289, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4f9e34 | (unique, 0x1000032b, 8) = ptradd((unique, 0x10000289, 8), (register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000289, 8), (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 111 | 0x4f9e34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032b, 8), (const, 0x8, 8) | inferred |
| 112 | 0x4f9e38 | (register, 0x5020, 4) = float_sub((unique, 0x1000040d, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000040d, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x4f9e38 | (register, 0x5024, 4) = float_sub((unique, 0x10000411, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (unique, 0x10000411, 4), (register, 0x5024, 4) | inferred |
| 114 | 0x4f9e38 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 115 | 0x4f9e38 | (register, 0x5024, 4) = subpiece((unique, 0x1000038d, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000038d, 8), (const, 0x0, 4) | inferred |
| 116 | 0x4f9e38 | (unique, 0x1000038d, 8) = int_right((unique, 0x10000405, 8), (const, 0x20, 4)) | (unique, 0x1000038d, 8) | (unique, 0x10000405, 8), (const, 0x20, 4) | inferred |
| 117 | 0x4f9e38 | (unique, 0x10000405, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000405, 8) | (register, 0x5020, 8) | inferred |
| 118 | 0x4f9e38 | (unique, 0x1000040d, 4) = cast((register, 0x5120, 4)) | (unique, 0x1000040d, 4) | (register, 0x5120, 4) | inferred |
| 119 | 0x4f9e38 | (unique, 0x10000411, 4) = cast((register, 0x5124, 4)) | (unique, 0x10000411, 4) | (register, 0x5124, 4) | inferred |
| 120 | 0x4f9e3c | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x4f9e40 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x4f9e40 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 123 | 0x4f9e44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x4f9e44 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x4f9e4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 126 | 0x4f9e50 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 127 | 0x4f9e54 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x4f9e58 | if ((register, 0x100, 1)) goto (ram, 0x4f9ee4, 1) |  | (ram, 0x4f9ee4, 1), (register, 0x100, 1) | inferred |
| 129 | 0x4f9e5c | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 130 | 0x4f9e60 | if ((register, 0x108, 1)) goto (ram, 0x4f9e70, 1) |  | (ram, 0x4f9e70, 1), (register, 0x108, 1) | inferred |
| 131 | 0x4f9e64 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffcfffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffcfffff, 4) | inferred |
| 132 | 0x4f9e68 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x200000, 4) | inferred |
| 133 | 0x4f9e6c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 134 | 0x4f9e6c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16c, 4) | inferred |
| 135 | 0x4f9e6c | (unique, 0x100001d9, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100001d9, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 136 | 0x4f9e6c | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x20, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x20, 8) | inferred |
| 137 | 0x4f9e6c | (unique, 0x1000041d, 8) = (unique, 0x10000415, 8) + (const, 0x4, 8) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x4, 8) | exact |
| 138 | 0x4f9e6c | (unique, 0x10000415, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0x10000415, 8) | (unique, 0x100001e1, 8) | inferred |
| 139 | 0x4f9e6c | (unique, 0xc000, 8) = cast((unique, 0x1000041d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041d, 8) | inferred |
| 140 | 0x4f9e70 | (register, 0x4040, 8) = int_and((register, 0x4008, 8), (const, 0xff, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0xff, 8) | inferred |
| 141 | 0x4f9e70 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 142 | 0x4f9e78 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 143 | 0x4f9e78 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 144 | 0x4f9e78 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 145 | 0x4f9e78 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4f9e78 | (unique, 0x1000033b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4f9e78 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f1, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f1, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 148 | 0x4f9e7c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x6676, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x6676, 8) | exact |
| 149 | 0x4f9e84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x4f9e84 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 151 | 0x4f9e84 | (unique, 0x10000299, 8) = ptradd((unique, 0x10000061, 8), (unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000061, 8), (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 152 | 0x4f9e84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000299, 8), (const, 0x10, 8) | inferred |
| 153 | 0x4f9e88 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 154 | 0x4f9e8c | if ((register, 0x108, 1)) goto (ram, 0x4f9edc, 1) |  | (ram, 0x4f9edc, 1), (register, 0x108, 1) | inferred |
| 155 | 0x4f9e98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x4f9e98 | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 157 | 0x4f9e98 | (unique, 0x10000209, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000209, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 158 | 0x4f9e98 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x50, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x50, 8) | inferred |
| 159 | 0x4f9e98 | (unique, 0x100003dd, 8) = (unique, 0x100003d5, 8) + (const, 0x4, 8) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (const, 0x4, 8) | exact |
| 160 | 0x4f9e98 | (unique, 0x100003d5, 8) = cast((unique, 0x10000211, 8)) | (unique, 0x100003d5, 8) | (unique, 0x10000211, 8) | inferred |
| 161 | 0x4f9e98 | (unique, 0xbc00, 8) = cast((unique, 0x100003dd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003dd, 8) | inferred |
| 162 | 0x4f9e9c | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 163 | 0x4f9ea0 | if ((register, 0x108, 1)) goto (ram, 0x4f9eb0, 1) |  | (ram, 0x4f9eb0, 1), (register, 0x108, 1) | inferred |
| 164 | 0x4f9ea4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffcfffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffcfffff, 4) | inferred |
| 165 | 0x4f9ea4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 166 | 0x4f9ea4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 167 | 0x4f9ea8 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x200000, 4) | inferred |
| 168 | 0x4f9eac | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 169 | 0x4f9eac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ab, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ab, 4) | inferred |
| 170 | 0x4f9eac | (unique, 0x10000221, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000221, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 171 | 0x4f9eac | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x20, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x20, 8) | inferred |
| 172 | 0x4f9eac | (unique, 0x1000044d, 8) = (unique, 0x10000445, 8) + (const, 0x4, 8) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x4, 8) | exact |
| 173 | 0x4f9eac | (unique, 0x10000445, 8) = cast((unique, 0x10000229, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000229, 8) | inferred |
| 174 | 0x4f9eac | (unique, 0xc000, 8) = cast((unique, 0x1000044d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044d, 8) | inferred |
| 175 | 0x4f9eb0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 176 | 0x4f9eb0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 177 | 0x4f9eb4 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x1000034b, 8) | exact |
| 178 | 0x4f9eb4 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 179 | 0x4f9eb4 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 180 | 0x4f9eb4 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4f9eb4 | (unique, 0x1000034b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4f9eb4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000239, 8), (register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x10000239, 8), (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 183 | 0x4f9eb8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x6676, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x6676, 8) | exact |
| 184 | 0x4f9ec0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x4f9ec0 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 186 | 0x4f9ec0 | (unique, 0x100002a9, 8) = ptradd((unique, 0x10000071, 8), (unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000071, 8), (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 187 | 0x4f9ec0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a9, 8), (const, 0x10, 8) | inferred |
| 188 | 0x4f9ec4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 189 | 0x4f9ec8 | if ((register, 0x108, 1)) goto (ram, 0x4f9edc, 1) |  | (ram, 0x4f9edc, 1), (register, 0x108, 1) | inferred |
| 190 | 0x4f9ed0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 191 | 0x4f9ed0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 192 | 0x4f9ed4 | (ram, 0x4f9718, 8)((unique, 0x10000091, 8), (register, 0x4008, 1), (register, 0x4010, 8), (const, 0x0, 1)) |  | (ram, 0x4f9718, 8), (unique, 0x10000091, 8), (register, 0x4008, 1),... | inferred |
| 193 | 0x4f9ed4 | (register, 0x4008, 1) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 194 | 0x4f9ed4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x192, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x192, 4) | inferred |
| 195 | 0x4f9ed4 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 196 | 0x4f9ed8 | branch((ram, 0x4f9ee4, 1)) |  | (ram, 0x4f9ee4, 1) | inferred |
| 197 | 0x4f9edc | (register, 0x4000, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 198 | 0x4f9edc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 199 | 0x4f9ee0 | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x4, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 200 | 0x4f9ee0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 201 | 0x4f9ee0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x196, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x196, 4) | inferred |
| 202 | 0x4f9ee4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 203 | 0x4f9ee4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 204 | 0x4f9ee8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x960, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x960, 8) | inferred |
| 205 | 0x4f9eec | if ((register, 0x108, 1)) goto (ram, 0x4f9d98, 1) |  | (ram, 0x4f9d98, 1), (register, 0x108, 1) | inferred |
| 206 | 0x4f9ef0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 207 | 0x4f9f08 | return  |  | (const, 0x0, 8) | inferred |
| 208 | 0x4f9f08 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9d20\n0x4f9d5c"]
    BB1["Block 1\n0x4f9d60\n0x4f9d94"]
    BB2["Block 2\n0x4f9d98\n0x4f9d9c"]
    BB3["Block 3\n0x4f9da0\n0x4f9dc8"]
    BB4["Block 4\n0x4f9de0\n0x4f9dec"]
    BB5["Block 5\n0x4f9e98\n0x4f9ea0"]
    BB6["Block 6\n0x4f9df0\n0x4f9df4"]
    BB7["Block 7\n0x4f9df8\n0x4f9e0c"]
    BB8["Block 8\n0x4f9e10\n0x4f9e20"]
    BB9["Block 9\n0x4f9e20\n0x4f9e20"]
    BB10["Block 10\n0x4f9e20\n0x4f9e58"]
    BB11["Block 11\n0x4f9e5c\n0x4f9e60"]
    BB12["Block 12\n0x4f9e64\n0x4f9e6c"]
    BB13["Block 13\n0x4f9e70\n0x4f9e8c"]
    BB14["Block 14\n0x4f9dcc\n0x4f9dd4"]
    BB15["Block 15\n0x4f9dd8\n0x4f9ddc"]
    BB16["Block 16\n0x4f9ea4\n0x4f9eac"]
    BB17["Block 17\n0x4f9eb0\n0x4f9ec8"]
    BB18["Block 18\n0x4f9edc\n0x4f9ee0"]
    BB19["Block 19\n0x4f9ed0\n0x4f9ed8"]
    BB20["Block 20\n0x4f9ee4\n0x4f9eec"]
    BB21["Block 21\n0x4f9ef0\n0x4f9f08"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB14
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB20
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9d20 | 0x4f9d5c | 0 | 2 |
| 1 | 0x4f9d60 | 0x4f9d94 | 1 | 1 |
| 2 | 0x4f9d98 | 0x4f9d9c | 2 | 2 |
| 3 | 0x4f9da0 | 0x4f9dc8 | 1 | 3 |
| 4 | 0x4f9de0 | 0x4f9dec | 1 | 2 |
| 5 | 0x4f9e98 | 0x4f9ea0 | 1 | 2 |
| 6 | 0x4f9df0 | 0x4f9df4 | 1 | 2 |
| 7 | 0x4f9df8 | 0x4f9e0c | 1 | 2 |
| 8 | 0x4f9e10 | 0x4f9e20 | 1 | 2 |
| 9 | 0x4f9e20 | 0x4f9e20 | 1 | 1 |
| 10 | 0x4f9e20 | 0x4f9e58 | 2 | 2 |
| 11 | 0x4f9e5c | 0x4f9e60 | 1 | 2 |
| 12 | 0x4f9e64 | 0x4f9e6c | 1 | 1 |
| 13 | 0x4f9e70 | 0x4f9e8c | 2 | 2 |
| 14 | 0x4f9dcc | 0x4f9dd4 | 1 | 2 |
| 15 | 0x4f9dd8 | 0x4f9ddc | 1 | 1 |
| 16 | 0x4f9ea4 | 0x4f9eac | 2 | 1 |
| 17 | 0x4f9eb0 | 0x4f9ec8 | 3 | 2 |
| 18 | 0x4f9edc | 0x4f9ee0 | 2 | 1 |
| 19 | 0x4f9ed0 | 0x4f9ed8 | 2 | 1 |
| 20 | 0x4f9ee4 | 0x4f9eec | 7 | 2 |
| 21 | 0x4f9ef0 | 0x4f9f08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9d20\n0x4f9d5f"]
    BB1["Block 1\n0x4f9d60\n0x4f9d97"]
    BB2["Block 2\n0x4f9d98\n0x4f9d9f"]
    BB3["Block 3\n0x4f9da0\n0x4f9dbb"]
    BB4["Block 4\n0x4f9dbc\n0x4f9dc7"]
    BB5["Block 5\n0x4f9dc8\n0x4f9dcb"]
    BB6["Block 6\n0x4f9dcc\n0x4f9dd7"]
    BB7["Block 7\n0x4f9dd8\n0x4f9ddf"]
    BB8["Block 8\n0x4f9de0\n0x4f9def"]
    BB9["Block 9\n0x4f9df0\n0x4f9df7"]
    BB10["Block 10\n0x4f9df8\n0x4f9e0f"]
    BB11["Block 11\n0x4f9e10\n0x4f9e5b"]
    BB12["Block 12\n0x4f9e5c\n0x4f9e63"]
    BB13["Block 13\n0x4f9e64\n0x4f9e6f"]
    BB14["Block 14\n0x4f9e70\n0x4f9e8f"]
    BB15["Block 15\n0x4f9e90\n0x4f9e97"]
    BB16["Block 16\n0x4f9e98\n0x4f9ea3"]
    BB17["Block 17\n0x4f9ea4\n0x4f9eaf"]
    BB18["Block 18\n0x4f9eb0\n0x4f9ecb"]
    BB19["Block 19\n0x4f9ecc\n0x4f9ecf"]
    BB20["Block 20\n0x4f9ed0\n0x4f9edb"]
    BB21["Block 21\n0x4f9edc\n0x4f9ee3"]
    BB22["Block 22\n0x4f9ee4\n0x4f9eef"]
    BB23["Block 23\n0x4f9ef0\n0x4f9f0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB22
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9d20 | 0x4f9d5f | 16 |
| 1 | 0x4f9d60 | 0x4f9d97 | 14 |
| 2 | 0x4f9d98 | 0x4f9d9f | 2 |
| 3 | 0x4f9da0 | 0x4f9dbb | 7 |
| 4 | 0x4f9dbc | 0x4f9dc7 | 3 |
| 5 | 0x4f9dc8 | 0x4f9dcb | 1 |
| 6 | 0x4f9dcc | 0x4f9dd7 | 3 |
| 7 | 0x4f9dd8 | 0x4f9ddf | 2 |
| 8 | 0x4f9de0 | 0x4f9def | 4 |
| 9 | 0x4f9df0 | 0x4f9df7 | 2 |
| 10 | 0x4f9df8 | 0x4f9e0f | 6 |
| 11 | 0x4f9e10 | 0x4f9e5b | 19 |
| 12 | 0x4f9e5c | 0x4f9e63 | 2 |
| 13 | 0x4f9e64 | 0x4f9e6f | 3 |
| 14 | 0x4f9e70 | 0x4f9e8f | 8 |
| 15 | 0x4f9e90 | 0x4f9e97 | 2 |
| 16 | 0x4f9e98 | 0x4f9ea3 | 3 |
| 17 | 0x4f9ea4 | 0x4f9eaf | 3 |
| 18 | 0x4f9eb0 | 0x4f9ecb | 7 |
| 19 | 0x4f9ecc | 0x4f9ecf | 1 |
| 20 | 0x4f9ed0 | 0x4f9edb | 3 |
| 21 | 0x4f9edc | 0x4f9ee3 | 2 |
| 22 | 0x4f9ee4 | 0x4f9eef | 3 |
| 23 | 0x4f9ef0 | 0x4f9f0b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 3 | 14 |
| 14 | 15 |
| 3 | 16 |
| 3 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 3 | 0..2 | 14, 4, 20 | out_edges=3 |
| jump_table_candidate | 3 | 0x4f9dc8 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dae0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4f9718, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessWaitingForScriptBrainArray["ProcessWaitingForScriptBrainArray"]
    ProcessWaitingForScriptBrainArray_caller["ProcessWaitingForScriptBrainArray"]
    ProcessWaitingForScriptBrainArray_caller --> ProcessWaitingForScriptBrainArray
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    ProcessWaitingForScriptBrainArray -->|"call"| FindPlayerCentreOfWorld_callee
    StartNewStreamedScriptBrain_callee["StartNewStreamedScriptBrain"]
    ProcessWaitingForScriptBrainArray -->|"call"| StartNewStreamedScriptBrain_callee
    RequestModel_callee["RequestModel"]
    ProcessWaitingForScriptBrainArray -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWaitingForScriptBrainArray` | `CTheScripts` | `0x32abb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x4f9d60` | No | Yes | FindPlayerCentreOfWorld |
| `StartNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f9718` | `0x4f9ed4` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4f9ee0` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946688` | — | — | DATA | No | Yes |
| `0x32abbc` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872b80` | — | — | INDIRECTION | No | Yes |
| `0x8b9058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

