# Function: `StartNewStreamedScriptBrain`

> **Qualified Name:** `CScriptsForBrains::StartNewStreamedScriptBrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9718` |
| **Signature** | `void StartNewStreamedScriptBrain(CScriptsForBrains * this, UInt8 ScriptBrainIndex, CEntity * pEntity, Bool8 bPedCreatedAtAttractor)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x4f9718` .. `0x4f98b7` |

## Function Metadata

**Comment:**

script10.cpp:608
DWARF DIE: 61f528
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartNewStreamedScriptBrain(CScriptsForBrains * this, UInt8 ScriptBrainIndex, CEntity * pEntity, Bool8 bPedCreatedAtAttractor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9718
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void StartNewStreamedScriptBrain(CScriptsForBrains * this, UInt8 ScriptBrainIndex, CEntity * pEntity, Bool8 bPedCreatedAtAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartNewStreamedScript @ 0x326f50 | CStreamedScripts
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: long | long
 * TYPE: Int8 * | Int8
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 */

/* script10.cpp:608
   DWARF DIE: 61f528
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartNewStreamedScriptBrain(CScriptsForBrains * this, UInt8
   ScriptBrainIndex, CEntity * pEntity, Bool8 bPedCreatedAtAttractor) */

void __thiscall
CScriptsForBrains::StartNewStreamedScriptBrain
          (CScriptsForBrains *this,UInt8 ScriptBrainIndex,CEntity *pEntity,
          Bool8 bPedCreatedAtAttractor)

{
  undefined8 *puVar1;
  CEntity **ppAddress;
  short sVar2;
  uint uVar3;
  int iVar4;
  CRunningScript *pCVar5;
  undefined8 uVar6;
  ulong uVar7;
  Int8 *pIVar8;
  long lVar9;
  
                    /* Unresolved local var: CRunningScript * pNewOne@[???] */
  pCVar5 = CStreamedScripts::StartNewStreamedScript
                     (&CTheScripts::StreamedScripts,
                      (int)this->ScriptBrainArray[ScriptBrainIndex].StreamedScriptIndex);
  pIVar8 = &this->ScriptBrainArray[ScriptBrainIndex].TypeOfBrain;
  pCVar5->ScriptBrainType = *pIVar8;
  if ((byte)*pIVar8 < 6) {
    uVar3 = 1 << (ulong)((int)*pIVar8 & 0x1f);
    if ((uVar3 & 0x29) == 0) {
      if ((uVar3 & 0x12) != 0) {
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
        iVar4 = (int)((long)pEntity - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
        pCVar5->Locals[0] =
             (uint)CPools::ms_pObjectPool->m_aFlags[iVar4 * -0xf0f0f0f] | iVar4 * -0xf0f0f00;
        *(uint *)((long)&pEntity[4].m_pRwObject + 4) =
             *(uint *)((long)&pEntity[4].m_pRwObject + 4) | 0x300000;
      }
    }
    else {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
      iVar4 = (int)((long)pEntity - (long)CPools::ms_pPedPool->m_aStorage >> 3);
      pCVar5->Locals[0] =
           (uint)CPools::ms_pPedPool->m_aFlags[iVar4 * 0x39409d09] | iVar4 * 0x409d0900;
      puVar1 = (undefined8 *)((long)&pEntity[0xe].m_pLastRenderedLink + 4);
      uVar6 = *puVar1;
      uVar7 = *(ulong *)&pEntity[0xe].field_0x4c | 0x800000;
      *(ulong *)&pEntity[0xe].field_0x4c = uVar7;
      if (*pIVar8 == '\x05') {
        pCVar5->Locals[1] = (uint)bPedCreatedAtAttractor;
        uVar6 = *puVar1;
        uVar7 = *(ulong *)&pEntity[0xe].field_0x4c;
      }
      *puVar1 = uVar6;
      *(ulong *)&pEntity[0xe].field_0x4c = uVar7 & 0xfffffffffeffffff;
      sVar2 = *(short *)((long)&pEntity[0x19].super_CPlaceable.m_pMat + 4);
      lVar9 = 0;
      do {
                    /* Begin: inline void RemoveFromWaitingForScriptBrainArray(CEntity * pEntity,
                       Int16 ScriptBrainToLoad)
                       Unresolved local var: Int16 loop@[???] */
        ppAddress = (CEntity **)
                    ((long)&CTheScripts::EntitiesWaitingForScriptBrain[0].pEntity + lVar9);
        if ((*ppAddress == pEntity) &&
           ((IsMissionLoad != false ||
            (*(short *)((long)&CTheScripts::EntitiesWaitingForScriptBrain[0].ScriptBrainIndex +
                       lVar9) == sVar2)))) {
          CEntity::CleanUpOldReference(pEntity,ppAddress);
          *ppAddress = (CEntity *)0x0;
          *(undefined2 *)
           ((long)&CTheScripts::EntitiesWaitingForScriptBrain[0].ScriptBrainIndex + lVar9) = 0xffff;
        }
        lVar9 = lVar9 + 0x10;
      } while (lVar9 != 0x960);
      *(undefined2 *)((long)&pEntity[0x19].super_CPlaceable.m_pMat + 4) = 0xffff;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9718` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4f9738` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f9738` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100000bb, 8), (register, 0x4008, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4f9740` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 4 | `0x4f9740` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f9750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326f50, 8), (unique, 0x1000008b, 8), (register, 0x4008, 4)` | Direct function call |
| 6 | `0x4f9750` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4f9750` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4f9750` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f9750` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f9750` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4f9754` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 12 | `0x4f9754` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f9758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 14 | `0x4f9758` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4f9758` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4f9758` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4f9758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f975c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 19 | `0x4f9764` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000253, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 20 | `0x4f9764` | **CBRANCH** | `` | `(ram, 0x4f98a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f9764` | **CAST** | `(unique, 0x10000253, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 22 | `0x4f976c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 23 | `0x4f976c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4f976c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 25 | `0x4f976c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4f9774` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x29, 4)` | Bitwise AND |
| 27 | `0x4f9778` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x4f9778` | **CBRANCH** | `` | `(ram, 0x4f9858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4f9798` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4f9798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000db, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f979c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 32 | `0x4f979c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 33 | `0x4f979c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f979c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f97a0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000284, 8), (unique, 0x1000028c, 8)` | Integer subtraction |
| 36 | `0x4f97a0` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 37 | `0x4f97a0` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 38 | `0x4f97a4` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 39 | `0x4f97a8` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000001e, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 40 | `0x4f97ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x4f97ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4f97ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x4f97ac` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x4f97b0` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x1000002e, 4)` | Bitwise OR |
| 45 | `0x4f97b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x4f97b0` | **INT_MULT** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000001e, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 47 | `0x4f97b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 48 | `0x4f97b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4f97b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f97b4` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f97b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4f97b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000294, 8)` | Load value from memory address |
| 53 | `0x4f97b8` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x4f97bc` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f97bc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f97bc` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x4f97bc` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 58 | `0x4f97bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 59 | `0x4f97c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 60 | `0x4f97c4` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x800000, 8)` | Bitwise OR |
| 61 | `0x4f97c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x4050, 8)` | Store value to memory address |
| 62 | `0x4f97c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4f97c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f97c8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4f97c8` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x4f97cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 67 | `0x4f97d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 68 | `0x4f97d4` | **CBRANCH** | `` | `(ram, 0x4f97e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4f97dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 70 | `0x4f97dc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x4f97dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f97dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f97dc` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f97dc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4f97dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4f97e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 77 | `0x4f97e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8)` | Load value from memory address |
| 78 | `0x4f97e0` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4f97e0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000012b, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4f97e0` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 81 | `0x4f97e4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffeffffff, 8)` | Bitwise AND |
| 82 | `0x4f97e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4f97e4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4f97e4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4f97e4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4f97e4` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4f97e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8)` | Store value to memory address |
| 88 | `0x4f97e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x4050, 8)` | Store value to memory address |
| 89 | `0x4f97e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4f97e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f97e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f97e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4f97e8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4f97e8` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4f97e8` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4f97e8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000013b, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f97e8` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 98 | `0x4f97f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 99 | `0x4f97f4` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4f97f4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4f97f4` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000153, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4f97f4` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x4f97f4` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 104 | `0x4f97f4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 105 | `0x4f9800` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x4f9808` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4f9808` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4f9808` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4f9808` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4f9808` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4f9808` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4f9808` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (register, 0x40a8, 8)` | Integer addition |
| 113 | `0x4f9808` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 114 | `0x4f9808` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 115 | `0x4f980c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 116 | `0x4f9810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 117 | `0x4f9814` | **CBRANCH** | `` | `(ram, 0x4f9840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4f981c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd885f4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 119 | `0x4f981c` | **CBRANCH** | `` | `(ram, 0x4f982c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4f9820` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x4f9820` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4f9820` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4f9820` | **INT_ADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (register, 0x40a8, 8)` | Integer addition |
| 124 | `0x4f9820` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 125 | `0x4f9820` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 126 | `0x4f9824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 127 | `0x4f9828` | **CBRANCH** | `` | `(ram, 0x4f9840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4f9834` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4010, 8), (unique, 0x24100, 8)` | Direct function call |
| 129 | `0x4f9834` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4f9834` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4f9834` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4f9838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 133 | `0x4f9838` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4f9838` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f9838` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4f983c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 137 | `0x4f983c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4f983c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4f983c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4f983c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4f983c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4f983c` | **INT_ADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (register, 0x40a8, 8)` | Integer addition |
| 143 | `0x4f983c` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 144 | `0x4f983c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 145 | `0x4f9840` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer addition |
| 146 | `0x4f9840` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4f9840` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4f9840` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4f9844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x960, 8)` | Integer inequality comparison (!=) |
| 150 | `0x4f9848` | **CBRANCH** | `` | `(ram, 0x4f9808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4f9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 152 | `0x4f9850` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4f9850` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4f9850` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4f9850` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4f9850` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4f9850` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000018b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4f9850` | **INT_ADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x4, 8)` | Integer addition |
| 159 | `0x4f9850` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 160 | `0x4f9850` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 161 | `0x4f9854` | **BRANCH** | `` | `(ram, 0x4f98a0, 1)` | Unconditional jump to target address |
| 162 | `0x4f985c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x12, 4)` | Bitwise AND |
| 163 | `0x4f9860` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x4f9860` | **CBRANCH** | `` | `(ram, 0x4f98a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4f9878` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 166 | `0x4f9878` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 167 | `0x4f9878` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4f9878` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4f987c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000254, 8), (unique, 0x1000025c, 8)` | Integer subtraction |
| 170 | `0x4f987c` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 171 | `0x4f987c` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 172 | `0x4f9880` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 173 | `0x4f9884` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000052, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 174 | `0x4f9888` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x4f9888` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4f9888` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 177 | `0x4f9888` | **SUBPIECE** | `(unique, 0x10000052, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x4f988c` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x10000072, 4)` | Bitwise OR |
| 179 | `0x4f988c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x4f988c` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0x10000052, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 181 | `0x4f9890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 182 | `0x4f9890` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4f9890` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4f9890` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4f9890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4f9894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x4f9894` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4f9894` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4f9894` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x4, 8)` | Integer addition |
| 190 | `0x4f9894` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 191 | `0x4f9894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 192 | `0x4f9898` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x300000, 4)` | Bitwise OR |
| 193 | `0x4f989c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 194 | `0x4f989c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4f989c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4f989c` | **INDIRECT** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4f989c` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4f989c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4f989c` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x4, 8)` | Integer addition |
| 200 | `0x4f989c` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 201 | `0x4f989c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 202 | `0x4f98a0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4f98a0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4f98a0` | **MULTIEQUAL** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4f98b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x4f98b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 207 | `0x4f98b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 208 | `0x4f98b4` | **COPY** | `(ram, 0xd885f4, 1)` | `(ram, 0xd885f4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar9 | (unique, 0x23700, 8) | ? | — | 247 | 594 | 347 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 247 | 804 | 557 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 191 | 594 | 403 |
| pIVar8 | (register, 0x40a8, 8) | ? | — | 52 | 807 | 755 |
| uVar7 | (unique, 0x48700, 8) | ? | — | 172 | 582 | 410 |
| uVar7 | (register, 0x4050, 8) | ? | — | 175 | 582 | 407 |
| uVar7 | (register, 0x4050, 8) | ? | — | 147 | 582 | 435 |
| uVar6 | (unique, 0x48400, 8) | ? | — | 170 | 576 | 406 |
| uVar6 | (register, 0x4048, 8) | ? | — | 179 | 576 | 397 |
| uVar6 | (register, 0x4048, 8) | ? | — | 146 | 576 | 430 |
| pEntity | (register, 0x4010, 8) | ? | — | 208 | 820 | 612 |
| ScriptBrainIndex | (register, 0x4008, 1) | ? | — | 354 | 354 | 0 |
| bPedCreatedAtAttractor | (register, 0x4018, 1) | ? | — | 567 | 567 | 0 |
| this | (register, 0x4000, 8) | ? | — | 762 | 762 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 50 | 792 | 742 |
| iVar4 | (unique, 0x1000001e, 4) | ? | — | 110 | 623 | 513 |
| iVar4 | (unique, 0x10000052, 4) | ? | — | 321 | 641 | 320 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 76 | 300 | 224 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 185 | 227 | 42 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 203 | 831 | 628 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 146 | 824 | 678 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| ScriptBrainIndex | typedef UInt8 uchar | 1 |
| bPedCreatedAtAttractor | typedef Bool8 uchar | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40a8, 8) | 0x4f9808 | INT_ADD@0x4f9808, INT_ADD@0x4f9820, INT_ADD@0x4f983c, INT_ADD@0x4f9840 |
| uVar7 | (register, 0x4050, 8) | 0x4f97e4 | INT_AND@0x4f97e4 |
| uVar6 | (register, 0x4048, 8) | 0x4f97e4 | STORE@0x4f97e8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 66

## Decompiler AST

Nodes: 433 | Edges: 432

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9718 | — |
| block_1 | BlockNode | B1 | 0x4f9768 | — |
| block_2 | BlockNode | B2 | 0x4f9858 | — |
| block_3 | BlockNode | B3 | 0x4f9864 | — |
| block_4 | BlockNode | B4 | 0x4f977c | — |
| block_5 | BlockNode | B5 | 0x4f97d8 | — |
| block_6 | BlockNode | B6 | 0x4f97e4 | — |
| block_7 | BlockNode | B7 | 0x4f9808 | — |
| block_8 | BlockNode | B8 | 0x4f9818 | — |
| block_9 | BlockNode | B9 | 0x4f9820 | — |
| block_10 | BlockNode | B10 | 0x4f982c | — |
| block_11 | BlockNode | B11 | 0x4f9840 | — |
| block_12 | BlockNode | B12 | 0x4f984c | — |
| block_13 | BlockNode | B13 | 0x4f98a0 | — |
| stmt_0 | StmtNode | assignment | 0x4f9718 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f9738 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9738 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000bb, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_6 | StmtNode | load | 0x4f9740 | 3 |
| expr_7 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f9740 | 4 |
| expr_9 | ExprNode | (unique, 0x1000021b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4f9750 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x326f50, 8), (unique, 0x1000008b, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x4f9750 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f9750 | 7 |
| expr_15 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9750 | 8 |
| expr_17 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f9750 | 9 |
| expr_19 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f9750 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xaf6dc0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4f9754 | 11 |
| expr_23 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9754 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4f9758 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9758 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9758 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f9758 | 16 |
| expr_33 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f9758 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4f975c | 18 |
| expr_37 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9764 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000253, 1), (const, 0x6, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4f9764 | 20 |
| expr_41 | ExprNode | None (ram, 0x4f98a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f9764 | 21 |
| expr_43 | ExprNode | (unique, 0x10000253, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f976c | 22 |
| expr_45 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f976c | 23 |
| expr_47 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f976c | 24 |
| expr_49 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f976c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f9774 | 26 |
| expr_53 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x29, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f9778 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4f9778 | 28 |
| expr_57 | ExprNode | None (ram, 0x4f9858, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f9798 | 29 |
| expr_59 | ExprNode | (unique, 0x100000db, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f9798 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000db, 8), (const, 0x4c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4f979c | 31 |
| expr_63 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4f979c | 32 |
| expr_65 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f979c | 33 |
| expr_67 | ExprNode | (unique, 0x100000eb, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f979c | 34 |
| expr_69 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f97a0 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x10000284, 8), (unique, 0x1000028c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f97a0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000284, 8) (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f97a0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x48400, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f97a4 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f97a8 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001e, 4), (const, 0x39409d09, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f97ac | 40 |
| expr_81 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f97ac | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4f97ac | 42 |
| expr_85 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f97ac | 43 |
| expr_87 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f97b0 | 44 |
| expr_89 | ExprNode | (unique, 0x28400, 4) (register, 0x4040, 4), (unique, 0x1000002e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f97b0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x4a300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f97b0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000002e, 4) (unique, 0x1000001e, 4), (const, 0x409d0900, 4) | — | — |
| stmt_94 | StmtNode | store | 0x4f97b4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f97b4 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x87, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f97b4 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x87, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f97b4 | 50 |
| expr_101 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x87, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f97b4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4f97b8 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000294, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f97b8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000294, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f97bc | 54 |
| expr_109 | ExprNode | (unique, 0x10000103, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f97bc | 55 |
| expr_111 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x40, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f97bc | 56 |
| expr_113 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f97bc | 57 |
| expr_115 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f97bc | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4f97c0 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f97c4 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x800000, 8) | — | — |
| stmt_122 | StmtNode | store | 0x4f97c8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x4050, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f97c8 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f97c8 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x95, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f97c8 | 64 |
| expr_129 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x95, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f97c8 | 65 |
| expr_131 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4f97cc | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f97d0 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x4f97d4 | 68 |
| expr_137 | ExprNode | None (ram, 0x4f97e4, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | store | 0x4f97dc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f97dc | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (register, 0x4018, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f97dc | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f97dc | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f97dc | 73 |
| expr_147 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f97dc | 74 |
| expr_149 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f97dc | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4f97e0 | 76 |
| expr_153 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4f97e0 | 77 |
| expr_155 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100002b4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f97e0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f97e0 | 79 |
| expr_159 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000012b, 8), (const, 0x4c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f97e0 | 80 |
| expr_161 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x48500, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f97e4 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffeffffff, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f97e4 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x48400, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f97e4 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x48700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f97e4 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f97e4 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f97e4 | 86 |
| expr_173 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | — | — |
| stmt_174 | StmtNode | store | 0x4f97e8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | store | 0x4f97e8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x4050, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f97e8 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f97e8 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f97e8 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f97e8 | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f97e8 | 93 |
| expr_187 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0xb3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f97e8 | 94 |
| expr_189 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0xb5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f97e8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f97e8 | 96 |
| expr_193 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000013b, 8), (const, 0x4c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f97e8 | 97 |
| expr_195 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x74100, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4f97f4 | 98 |
| expr_197 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f97f4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4010, 8), (const, 0x19, 8), (const, 0x60... | — | — |
| stmt_200 | StmtNode | assignment | 0x4f97f4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f97f4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000153, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f97f4 | 102 |
| expr_205 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f97f4 | 103 |
| expr_207 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000233, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f97f4 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f9800 | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f9808 | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f9808 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f9808 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f9808 | 109 |
| expr_219 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f9808 | 110 |
| expr_221 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f9808 | 111 |
| expr_223 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f9808 | 112 |
| expr_225 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (register, 0x40a8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f9808 | 113 |
| expr_227 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000163, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f9808 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4f980c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f9810 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x4f9814 | 117 |
| expr_235 | ExprNode | None (ram, 0x4f9840, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f981c | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (ram, 0xd885f4, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x4f981c | 119 |
| expr_239 | ExprNode | None (ram, 0x4f982c, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | load | 0x4f9820 | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f9820 | 121 |
| expr_243 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f9820 | 122 |
| expr_245 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f9820 | 123 |
| expr_247 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (register, 0x40a8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f9820 | 124 |
| expr_249 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f9820 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f9824 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x4f9828 | 127 |
| expr_255 | ExprNode | None (ram, 0x4f9840, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | call | 0x4f9834 | 128 |
| expr_257 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4010, 8), (unique, 0x24100, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f9834 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xed, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f9834 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xed, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f9834 | 131 |
| expr_263 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0xed, 4) | — | — |
| stmt_264 | StmtNode | store | 0x4f9838 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f9838 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f9838 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f9838 | 135 |
| expr_271 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0xf0, 4) | — | — |
| stmt_272 | StmtNode | store | 0x4f983c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f983c | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f983c | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f983c | 139 |
| expr_279 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0xf3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f983c | 140 |
| expr_281 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f983c | 141 |
| expr_283 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f983c | 142 |
| expr_285 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (register, 0x40a8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f983c | 143 |
| expr_287 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000203, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f983c | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f9840 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f9840 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f9840 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f9840 | 148 |
| expr_297 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f9844 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x960, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x4f9848 | 150 |
| expr_301 | ExprNode | None (ram, 0x4f9808, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | store | 0x4f9850 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f9850 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f9850 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x10c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f9850 | 154 |
| expr_309 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x10c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f9850 | 155 |
| expr_311 | ExprNode | (unique, 0x10000183, 8) (register, 0x4010, 8), (const, 0x19, 8), (const, 0x60... | — | — |
| stmt_312 | StmtNode | assignment | 0x4f9850 | 156 |
| expr_313 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f9850 | 157 |
| expr_315 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000018b, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f9850 | 158 |
| expr_317 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f9850 | 159 |
| expr_319 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000243, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f9850 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x4f9854 | 161 |
| expr_323 | ExprNode | None (ram, 0x4f98a0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f985c | 162 |
| expr_325 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x12, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4f9860 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x4f9860 | 164 |
| expr_329 | ExprNode | None (ram, 0x4f98a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | load | 0x4f9878 | 165 |
| expr_331 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4f9878 | 166 |
| expr_333 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f9878 | 167 |
| expr_335 | ExprNode | (unique, 0x1000019b, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4f9878 | 168 |
| expr_337 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f987c | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (unique, 0x10000254, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f987c | 170 |
| expr_341 | ExprNode | (unique, 0x10000254, 8) (register, 0x4010, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f987c | 171 |
| expr_343 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x48400, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f9880 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4f9884 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 4) (unique, 0x10000052, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f9888 | 174 |
| expr_349 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f9888 | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | load | 0x4f9888 | 176 |
| expr_353 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4f9888 | 177 |
| expr_355 | ExprNode | (unique, 0x10000052, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4f988c | 178 |
| expr_357 | ExprNode | (unique, 0x28400, 4) (register, 0x4040, 4), (unique, 0x10000072, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f988c | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (unique, 0x4a300, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f988c | 180 |
| expr_361 | ExprNode | (unique, 0x10000072, 4) (unique, 0x10000052, 4), (const, 0xf0f0f100, 4) | — | — |
| stmt_362 | StmtNode | store | 0x4f9890 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4f9890 | 182 |
| expr_365 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x15a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4f9890 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x15a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4f9890 | 184 |
| expr_369 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x15a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4f9890 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_372 | StmtNode | load | 0x4f9894 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f9894 | 187 |
| expr_375 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4f9894 | 188 |
| expr_377 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4f9894 | 189 |
| expr_379 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4f9894 | 190 |
| expr_381 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4f9894 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4f9898 | 192 |
| expr_385 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x300000, 4) | — | — |
| stmt_386 | StmtNode | store | 0x4f989c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4f989c | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x161, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4f989c | 195 |
| expr_391 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x161, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4f989c | 196 |
| expr_393 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (const, 0x161, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4f989c | 197 |
| expr_395 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4f989c | 198 |
| expr_397 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4f989c | 199 |
| expr_399 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4f989c | 200 |
| expr_401 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4f989c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4f98a0 | 202 |
| expr_405 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_406 | StmtNode | assignment | 0x4f98a0 | 203 |
| expr_407 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_408 | StmtNode | assignment | 0x4f98a0 | 204 |
| expr_409 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1)... | — | — |
| stmt_410 | StmtNode | return | 0x4f98b4 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4f98b4 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4f98b4 | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4f98b4 | 208 |
| expr_417 | ExprNode | (ram, 0xd885f4, 1) (ram, 0xd885f4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9718 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x4f9738 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f9738 | (register, 0x40a8, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4008, 8), (const, 0x14, 8)) | (register, 0x40a8, 8) | (unique, 0x100000bb, 8), (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 3 | 0x4f9740 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 4 | 0x4f9740 | (unique, 0x1000021b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f9750 | (register, 0x4000, 8) = (ram, 0x326f50, 8)((unique, 0x1000008b, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x326f50, 8), (unique, 0x1000008b, 8), (register, 0x4008, 4) | inferred |
| 6 | 0x4f9750 | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x4f9750 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x32, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x32, 4) | inferred |
| 8 | 0x4f9750 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x32, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x32, 4) | inferred |
| 9 | 0x4f9750 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x32, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x32, 4) | inferred |
| 10 | 0x4f9750 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 11 | 0x4f9754 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 12 | 0x4f9754 | (register, 0x40a8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 13 | 0x4f9758 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 14 | 0x4f9758 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x38, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x38, 4) | inferred |
| 15 | 0x4f9758 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x38, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x38, 4) | inferred |
| 16 | 0x4f9758 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x38, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x38, 4) | inferred |
| 17 | 0x4f9758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 18 | 0x4f975c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 19 | 0x4f9764 | (unique, 0x1d00, 1) = int_less((unique, 0x10000253, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000253, 1), (const, 0x6, 1) | inferred |
| 20 | 0x4f9764 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f98a0, 1) |  | (ram, 0x4f98a0, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x4f9764 | (unique, 0x10000253, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000253, 1) | (unique, 0x4ab00, 1) | inferred |
| 22 | 0x4f976c | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 23 | 0x4f976c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 24 | 0x4f976c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 25 | 0x4f976c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 26 | 0x4f9774 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x29, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x29, 4) | inferred |
| 27 | 0x4f9778 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4f9778 | if ((unique, 0x31500, 1)) goto (ram, 0x4f9858, 1) |  | (ram, 0x4f9858, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x4f9798 | (unique, 0x100000db, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000db, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 30 | 0x4f9798 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000db, 8), (const, 0x4c, 8) | inferred |
| 31 | 0x4f979c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 32 | 0x4f979c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 33 | 0x4f979c | (unique, 0x100000eb, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4f979c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4f97a0 | (register, 0x4048, 8) = (unique, 0x10000284, 8) - (unique, 0x1000028c, 8) | (register, 0x4048, 8) | (unique, 0x10000284, 8), (unique, 0x1000028c, 8) | exact |
| 36 | 0x4f97a0 | (unique, 0x10000284, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000284, 8) | (register, 0x4010, 8) | inferred |
| 37 | 0x4f97a0 | (unique, 0x1000028c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000028c, 8) | (unique, 0x48400, 8) | inferred |
| 38 | 0x4f97a4 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 39 | 0x4f97a8 | (register, 0x4048, 4) = int_mult((unique, 0x1000001e, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x1000001e, 4), (const, 0x39409d09, 4) | inferred |
| 40 | 0x4f97ac | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 41 | 0x4f97ac | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4f97ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x4f97ac | (unique, 0x1000001e, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 44 | 0x4f97b0 | (unique, 0x28400, 4) = int_or((register, 0x4040, 4), (unique, 0x1000002e, 4)) | (unique, 0x28400, 4) | (register, 0x4040, 4), (unique, 0x1000002e, 4) | inferred |
| 45 | 0x4f97b0 | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 46 | 0x4f97b0 | (unique, 0x1000002e, 4) = int_mult((unique, 0x1000001e, 4), (const, 0x409d0900, 4)) | (unique, 0x1000002e, 4) | (unique, 0x1000001e, 4), (const, 0x409d0900, 4) | inferred |
| 47 | 0x4f97b4 | *((unique, 0xc000, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28400, 4) | exact |
| 48 | 0x4f97b4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x87, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x87, 4) | inferred |
| 49 | 0x4f97b4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x87, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x87, 4) | inferred |
| 50 | 0x4f97b4 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x87, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x87, 4) | inferred |
| 51 | 0x4f97b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 52 | 0x4f97b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000294, 8) | exact |
| 53 | 0x4f97b8 | (unique, 0x10000294, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000294, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x4f97bc | (unique, 0x10000103, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000103, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 55 | 0x4f97bc | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x40, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x40, 8) | inferred |
| 56 | 0x4f97bc | (unique, 0x100002a4, 8) = (unique, 0x1000029c, 8) + (const, 0x4, 8) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x4, 8) | exact |
| 57 | 0x4f97bc | (unique, 0x1000029c, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000010b, 8) | inferred |
| 58 | 0x4f97bc | (unique, 0x23700, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a4, 8) | inferred |
| 59 | 0x4f97c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 60 | 0x4f97c4 | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x800000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x800000, 8) | inferred |
| 61 | 0x4f97c8 | *((unique, 0x100002ac, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x4050, 8) | exact |
| 62 | 0x4f97c8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x95, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x95, 4) | inferred |
| 63 | 0x4f97c8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x95, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x95, 4) | inferred |
| 64 | 0x4f97c8 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x95, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x95, 4) | inferred |
| 65 | 0x4f97c8 | (unique, 0x100002ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ac, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x4f97cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 67 | 0x4f97d0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 68 | 0x4f97d4 | if ((register, 0x108, 1)) goto (ram, 0x4f97e4, 1) |  | (ram, 0x4f97e4, 1), (register, 0x108, 1) | inferred |
| 69 | 0x4f97dc | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 70 | 0x4f97dc | (register, 0x4048, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4048, 4) | (register, 0x4018, 1) | inferred |
| 71 | 0x4f97dc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa8, 4) | inferred |
| 72 | 0x4f97dc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa8, 4) | inferred |
| 73 | 0x4f97dc | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0xa8, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0xa8, 4) | inferred |
| 74 | 0x4f97dc | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 75 | 0x4f97dc | (unique, 0xc000, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 76 | 0x4f97e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 77 | 0x4f97e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100002b4, 8) | exact |
| 78 | 0x4f97e0 | (unique, 0x1000012b, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000012b, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 79 | 0x4f97e0 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x4c, 8)) | (unique, 0x48500, 8) | (unique, 0x1000012b, 8), (const, 0x4c, 8) | inferred |
| 80 | 0x4f97e0 | (unique, 0x100002b4, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100002b4, 8) | (unique, 0x48500, 8) | inferred |
| 81 | 0x4f97e4 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffeffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffeffffff, 8) | inferred |
| 82 | 0x4f97e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x48400, 8) | inferred |
| 83 | 0x4f97e4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x48700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x48700, 8) | inferred |
| 84 | 0x4f97e4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 85 | 0x4f97e4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 86 | 0x4f97e4 | (ram, 0xd885f4, 1) = phi((ram, 0xd885f4, 1), (ram, 0xd885f4, 1)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | inferred |
| 87 | 0x4f97e8 | *((unique, 0x23700, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8) | exact |
| 88 | 0x4f97e8 | *((unique, 0x100002bc, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (register, 0x4050, 8) | exact |
| 89 | 0x4f97e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb3, 4) | inferred |
| 90 | 0x4f97e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb5, 4) | inferred |
| 91 | 0x4f97e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | inferred |
| 92 | 0x4f97e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb5, 4) | inferred |
| 93 | 0x4f97e8 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0xb3, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0xb3, 4) | inferred |
| 94 | 0x4f97e8 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0xb5, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0xb5, 4) | inferred |
| 95 | 0x4f97e8 | (unique, 0x1000013b, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000013b, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 96 | 0x4f97e8 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4c, 8)) | (unique, 0x74100, 8) | (unique, 0x1000013b, 8), (const, 0x4c, 8) | inferred |
| 97 | 0x4f97e8 | (unique, 0x100002bc, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100002bc, 8) | (unique, 0x74100, 8) | inferred |
| 98 | 0x4f97f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 99 | 0x4f97f4 | (unique, 0x1000014b, 8) = ptradd((register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8)) | (unique, 0x1000014b, 8) | (register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8) | inferred |
| 100 | 0x4f97f4 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4f97f4 | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x18, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000153, 8), (const, 0x18, 8) | inferred |
| 102 | 0x4f97f4 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (const, 0x4, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | exact |
| 103 | 0x4f97f4 | (unique, 0x100002c4, 8) = cast((unique, 0x10000233, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000233, 8) | inferred |
| 104 | 0x4f97f4 | (unique, 0xbe00, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002cc, 8) | inferred |
| 105 | 0x4f9800 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x4f9808 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x4f9808 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 108 | 0x4f9808 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 109 | 0x4f9808 | (ram, 0xd885f4, 1) = phi((ram, 0xd885f4, 1), (ram, 0xd885f4, 1)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | inferred |
| 110 | 0x4f9808 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 111 | 0x4f9808 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4f9808 | (unique, 0x100002dc, 8) = (unique, 0x100002d4, 8) + (register, 0x40a8, 8) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (register, 0x40a8, 8) | exact |
| 113 | 0x4f9808 | (unique, 0x100002d4, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000163, 8) | inferred |
| 114 | 0x4f9808 | (unique, 0x24100, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0x24100, 8) | (unique, 0x100002dc, 8) | inferred |
| 115 | 0x4f980c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 116 | 0x4f9810 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 117 | 0x4f9814 | if ((register, 0x108, 1)) goto (ram, 0x4f9840, 1) |  | (ram, 0x4f9840, 1), (register, 0x108, 1) | inferred |
| 118 | 0x4f981c | (unique, 0x31300, 1) = int_notequal((ram, 0xd885f4, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd885f4, 1), (const, 0x0, 1) | inferred |
| 119 | 0x4f981c | if ((unique, 0x31300, 1)) goto (ram, 0x4f982c, 1) |  | (ram, 0x4f982c, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x4f9820 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x4f9820 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 122 | 0x4f9820 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 123 | 0x4f9820 | (unique, 0x100002ec, 8) = (unique, 0x100002e4, 8) + (register, 0x40a8, 8) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (register, 0x40a8, 8) | exact |
| 124 | 0x4f9820 | (unique, 0x100002e4, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100001eb, 8) | inferred |
| 125 | 0x4f9820 | (unique, 0xbe00, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ec, 8) | inferred |
| 126 | 0x4f9824 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 127 | 0x4f9828 | if ((register, 0x108, 1)) goto (ram, 0x4f9840, 1) |  | (ram, 0x4f9840, 1), (register, 0x108, 1) | inferred |
| 128 | 0x4f9834 | (ram, 0x32e120, 8)((register, 0x4010, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4010, 8), (unique, 0x24100, 8) | inferred |
| 129 | 0x4f9834 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xed, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xed, 4) | inferred |
| 130 | 0x4f9834 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xed, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xed, 4) | inferred |
| 131 | 0x4f9834 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0xed, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0xed, 4) | inferred |
| 132 | 0x4f9838 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 133 | 0x4f9838 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf0, 4) | inferred |
| 134 | 0x4f9838 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf0, 4) | inferred |
| 135 | 0x4f9838 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0xf0, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0xf0, 4) | inferred |
| 136 | 0x4f983c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 137 | 0x4f983c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf3, 4) | inferred |
| 138 | 0x4f983c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf3, 4) | inferred |
| 139 | 0x4f983c | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0xf3, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0xf3, 4) | inferred |
| 140 | 0x4f983c | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 141 | 0x4f983c | (unique, 0x10000203, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0x10000203, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 142 | 0x4f983c | (unique, 0x100002fc, 8) = (unique, 0x100002f4, 8) + (register, 0x40a8, 8) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (register, 0x40a8, 8) | exact |
| 143 | 0x4f983c | (unique, 0x100002f4, 8) = cast((unique, 0x10000203, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000203, 8) | inferred |
| 144 | 0x4f983c | (unique, 0xbe00, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002fc, 8) | inferred |
| 145 | 0x4f9840 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | exact |
| 146 | 0x4f9840 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 147 | 0x4f9840 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 148 | 0x4f9840 | (ram, 0xd885f4, 1) = phi((ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1) | inferred |
| 149 | 0x4f9844 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x960, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x960, 8) | inferred |
| 150 | 0x4f9848 | if ((register, 0x108, 1)) goto (ram, 0x4f9808, 1) |  | (ram, 0x4f9808, 1), (register, 0x108, 1) | inferred |
| 151 | 0x4f9850 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 152 | 0x4f9850 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10c, 4) | inferred |
| 153 | 0x4f9850 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x10c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x10c, 4) | inferred |
| 154 | 0x4f9850 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x10c, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x10c, 4) | inferred |
| 155 | 0x4f9850 | (unique, 0x10000183, 8) = ptradd((register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8)) | (unique, 0x10000183, 8) | (register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8) | inferred |
| 156 | 0x4f9850 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4f9850 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x18, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000018b, 8), (const, 0x18, 8) | inferred |
| 158 | 0x4f9850 | (unique, 0x1000030c, 8) = (unique, 0x10000304, 8) + (const, 0x4, 8) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x4, 8) | exact |
| 159 | 0x4f9850 | (unique, 0x10000304, 8) = cast((unique, 0x10000243, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000243, 8) | inferred |
| 160 | 0x4f9850 | (unique, 0xbe00, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000030c, 8) | inferred |
| 161 | 0x4f9854 | branch((ram, 0x4f98a0, 1)) |  | (ram, 0x4f98a0, 1) | inferred |
| 162 | 0x4f985c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x12, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x12, 4) | inferred |
| 163 | 0x4f9860 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 164 | 0x4f9860 | if ((unique, 0x31500, 1)) goto (ram, 0x4f98a0, 1) |  | (ram, 0x4f98a0, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x4f9878 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 166 | 0x4f9878 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 167 | 0x4f9878 | (unique, 0x1000019b, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4f9878 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 169 | 0x4f987c | (register, 0x4048, 8) = (unique, 0x10000254, 8) - (unique, 0x1000025c, 8) | (register, 0x4048, 8) | (unique, 0x10000254, 8), (unique, 0x1000025c, 8) | exact |
| 170 | 0x4f987c | (unique, 0x10000254, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000254, 8) | (register, 0x4010, 8) | inferred |
| 171 | 0x4f987c | (unique, 0x1000025c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000025c, 8) | (unique, 0x48400, 8) | inferred |
| 172 | 0x4f9880 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 173 | 0x4f9884 | (register, 0x4048, 4) = int_mult((unique, 0x10000052, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x10000052, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 174 | 0x4f9888 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 175 | 0x4f9888 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 176 | 0x4f9888 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 177 | 0x4f9888 | (unique, 0x10000052, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000052, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 178 | 0x4f988c | (unique, 0x28400, 4) = int_or((register, 0x4040, 4), (unique, 0x10000072, 4)) | (unique, 0x28400, 4) | (register, 0x4040, 4), (unique, 0x10000072, 4) | inferred |
| 179 | 0x4f988c | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 180 | 0x4f988c | (unique, 0x10000072, 4) = int_mult((unique, 0x10000052, 4), (const, 0xf0f0f100, 4)) | (unique, 0x10000072, 4) | (unique, 0x10000052, 4), (const, 0xf0f0f100, 4) | inferred |
| 181 | 0x4f9890 | *((unique, 0xc000, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28400, 4) | exact |
| 182 | 0x4f9890 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15a, 4) | inferred |
| 183 | 0x4f9890 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x15a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x15a, 4) | inferred |
| 184 | 0x4f9890 | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x15a, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x15a, 4) | inferred |
| 185 | 0x4f9890 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 186 | 0x4f9894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x4f9894 | (unique, 0x100001b3, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100001b3, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 188 | 0x4f9894 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x20, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x20, 8) | inferred |
| 189 | 0x4f9894 | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (const, 0x4, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x4, 8) | exact |
| 190 | 0x4f9894 | (unique, 0x10000264, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0x10000264, 8) | (unique, 0x100001bb, 8) | inferred |
| 191 | 0x4f9894 | (unique, 0xc000, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026c, 8) | inferred |
| 192 | 0x4f9898 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x300000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x300000, 4) | inferred |
| 193 | 0x4f989c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 194 | 0x4f989c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x161, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x161, 4) | inferred |
| 195 | 0x4f989c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x161, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x161, 4) | inferred |
| 196 | 0x4f989c | (ram, 0xd885f4, 1) = indirect((ram, 0xd885f4, 1), (const, 0x161, 4)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (const, 0x161, 4) | inferred |
| 197 | 0x4f989c | (unique, 0x100001cb, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100001cb, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 198 | 0x4f989c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x20, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x20, 8) | inferred |
| 199 | 0x4f989c | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x4, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x4, 8) | exact |
| 200 | 0x4f989c | (unique, 0x10000274, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0x10000274, 8) | (unique, 0x100001d3, 8) | inferred |
| 201 | 0x4f989c | (unique, 0xc000, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027c, 8) | inferred |
| 202 | 0x4f98a0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 203 | 0x4f98a0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 204 | 0x4f98a0 | (ram, 0xd885f4, 1) = phi((ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0xd885f4, 1), (ram, 0... | inferred |
| 205 | 0x4f98b4 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x4f98b4 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 207 | 0x4f98b4 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 208 | 0x4f98b4 | (ram, 0xd885f4, 1) = copy((ram, 0xd885f4, 1)) | (ram, 0xd885f4, 1) | (ram, 0xd885f4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9718\n0x4f9764"]
    BB1["Block 1\n0x4f9768\n0x4f9778"]
    BB2["Block 2\n0x4f9858\n0x4f9860"]
    BB3["Block 3\n0x4f9864\n0x4f989c"]
    BB4["Block 4\n0x4f977c\n0x4f97d4"]
    BB5["Block 5\n0x4f97d8\n0x4f97e0"]
    BB6["Block 6\n0x4f97e4\n0x4f9804"]
    BB7["Block 7\n0x4f9808\n0x4f9814"]
    BB8["Block 8\n0x4f9818\n0x4f981c"]
    BB9["Block 9\n0x4f9820\n0x4f9828"]
    BB10["Block 10\n0x4f982c\n0x4f983c"]
    BB11["Block 11\n0x4f9840\n0x4f9848"]
    BB12["Block 12\n0x4f984c\n0x4f9854"]
    BB13["Block 13\n0x4f98a0\n0x4f98b4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9718 | 0x4f9764 | 0 | 2 |
| 1 | 0x4f9768 | 0x4f9778 | 1 | 2 |
| 2 | 0x4f9858 | 0x4f9860 | 1 | 2 |
| 3 | 0x4f9864 | 0x4f989c | 1 | 1 |
| 4 | 0x4f977c | 0x4f97d4 | 1 | 2 |
| 5 | 0x4f97d8 | 0x4f97e0 | 1 | 1 |
| 6 | 0x4f97e4 | 0x4f9804 | 2 | 1 |
| 7 | 0x4f9808 | 0x4f9814 | 2 | 2 |
| 8 | 0x4f9818 | 0x4f981c | 1 | 2 |
| 9 | 0x4f9820 | 0x4f9828 | 1 | 2 |
| 10 | 0x4f982c | 0x4f983c | 2 | 1 |
| 11 | 0x4f9840 | 0x4f9848 | 3 | 2 |
| 12 | 0x4f984c | 0x4f9854 | 1 | 1 |
| 13 | 0x4f98a0 | 0x4f98b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9718\n0x4f9767"]
    BB1["Block 1\n0x4f9768\n0x4f977b"]
    BB2["Block 2\n0x4f977c\n0x4f97d7"]
    BB3["Block 3\n0x4f97d8\n0x4f97e3"]
    BB4["Block 4\n0x4f97e4\n0x4f9807"]
    BB5["Block 5\n0x4f9808\n0x4f9817"]
    BB6["Block 6\n0x4f9818\n0x4f981f"]
    BB7["Block 7\n0x4f9820\n0x4f982b"]
    BB8["Block 8\n0x4f982c\n0x4f983f"]
    BB9["Block 9\n0x4f9840\n0x4f984b"]
    BB10["Block 10\n0x4f984c\n0x4f9857"]
    BB11["Block 11\n0x4f9858\n0x4f9863"]
    BB12["Block 12\n0x4f9864\n0x4f989f"]
    BB13["Block 13\n0x4f98a0\n0x4f98b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9718 | 0x4f9767 | 20 |
| 1 | 0x4f9768 | 0x4f977b | 5 |
| 2 | 0x4f977c | 0x4f97d7 | 23 |
| 3 | 0x4f97d8 | 0x4f97e3 | 3 |
| 4 | 0x4f97e4 | 0x4f9807 | 9 |
| 5 | 0x4f9808 | 0x4f9817 | 4 |
| 6 | 0x4f9818 | 0x4f981f | 2 |
| 7 | 0x4f9820 | 0x4f982b | 3 |
| 8 | 0x4f982c | 0x4f983f | 5 |
| 9 | 0x4f9840 | 0x4f984b | 3 |
| 10 | 0x4f984c | 0x4f9857 | 3 |
| 11 | 0x4f9858 | 0x4f9863 | 3 |
| 12 | 0x4f9864 | 0x4f989f | 15 |
| 13 | 0x4f98a0 | 0x4f98b7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | ScriptBrainIndex | typedef UInt8 uchar |
| parameter | bPedCreatedAtAttractor | typedef Bool8 uchar |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f50, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartNewStreamedScriptBrain["StartNewStreamedScriptBrain"]
    StartAttractorScriptBrainWithThisName_caller["StartAttractorScriptBrainWithThisName"]
    StartAttractorScriptBrainWithThisName_caller --> StartNewStreamedScriptBrain
    StartOrRequestNewStreamedScriptBrain_caller["StartOrRequestNewStreamedScriptBrain"]
    StartOrRequestNewStreamedScriptBrain_caller --> StartNewStreamedScriptBrain
    ProcessWaitingForScriptBrainArray_caller["ProcessWaitingForScriptBrainArray"]
    ProcessWaitingForScriptBrainArray_caller --> StartNewStreamedScriptBrain
    StartNewStreamedScript_callee["StartNewStreamedScript"]
    StartNewStreamedScriptBrain -->|"call"| StartNewStreamedScript_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartNewStreamedScriptBrain -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f9c08` |
| `StartOrRequestNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f946c` |
| `ProcessWaitingForScriptBrainArray` | `CTheScripts` | `0x4f9d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartNewStreamedScript` | `CStreamedScripts` | `0x326f50` | `0x4f9750` | No | Yes | StartNewStreamedScript |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x4f9834` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872b38` | — | — | INDIRECTION | No | Yes |
| `0x8b8f18` | — | — | DATA | No | Yes |
| `0x4f95e8` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9ca0` | CScriptsForBrains::StartAttractorScriptBrainWithThisName | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9ed4` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | WRITE | Yes | Yes |

## Class Context: `CScriptsForBrains`

```mermaid
classDiagram
    class CScriptsForBrains {
        script_brain_struct[70] ScriptBrainArray
        StartAttractorScriptBrainWithThisName()
        HasAttractorScriptBrainWithThisNameLoaded()
        RequestAttractorScriptBrainWithThisName()
        Init()
        StartOrRequestNewStreamedScriptBrainWithThisName()
    }
    note "No inheritance relations found"
```

