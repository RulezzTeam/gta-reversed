# Function: `StartOrRequestNewStreamedScriptBrain`

> **Qualified Name:** `CScriptsForBrains::StartOrRequestNewStreamedScriptBrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f946c` |
| **Signature** | `void StartOrRequestNewStreamedScriptBrain(CScriptsForBrains * this, UInt8 ScriptBrainIndex, CEntity * pEntity, Int8 BrainType, Bool8 bFirstTime)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x4f946c` .. `0x4f96a3` |

## Function Metadata

**Comment:**

script10.cpp:507
DWARF DIE: 61f361
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartOrRequestNewStreamedScriptBrain(CScriptsForBrains * this, UInt8 ScriptBrainIndex, CEntity * pEntity, Int8 BrainType, Bool8 bFirstTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f946c
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void StartOrRequestNewStreamedScriptBrain(CScriptsForBrains * this, UInt8 ScriptBrainIndex, CEntity * pEntity, Int8 BrainType, Bool8 bFirstTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: StartNewStreamedScriptBrain @ 0x4f9718 | CScriptsForBrains
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: entity_waiting_for_script_brain * | entity_waiting_for_script_brain
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 */

/* script10.cpp:507
   DWARF DIE: 61f361
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartOrRequestNewStreamedScriptBrain(CScriptsForBrains * this,
   UInt8 ScriptBrainIndex, CEntity * pEntity, Int8 BrainType, Bool8 bFirstTime) */

void __thiscall
CScriptsForBrains::StartOrRequestNewStreamedScriptBrain
          (CScriptsForBrains *this,UInt8 ScriptBrainIndex,CEntity *pEntity,Int8 BrainType,
          Bool8 bFirstTime)

{
  short sVar1;
  int iVar2;
  entity_waiting_for_script_brain *peVar3;
  long lVar4;
  
  if (bFirstTime != '\0') {
    if (this->ScriptBrainArray[ScriptBrainIndex].bBrainActive == '\0') {
      return;
    }
    switch(BrainType) {
    case '\0':
    case '\x03':
      if ((*(ushort *)&pEntity[0xe].field_0x4e & 0x180) != 0) {
        return;
      }
      break;
    case '\x01':
    case '\x04':
      if (((ulong)pEntity[4].m_pRwObject & 0x30000000000000) != 0) {
        return;
      }
    }
  }
  if (BrainType == '\x01') {
    if (bFirstTime == '\0') {
      *(uint *)((long)&pEntity[4].m_pRwObject + 4) =
           *(uint *)((long)&pEntity[4].m_pRwObject + 4) & 0xffcfffff | 0x200000;
    }
    else {
      peVar3 = CTheScripts::EntitiesWaitingForScriptBrain;
      iVar2 = 0xffff;
      *(uint *)((long)&pEntity[4].m_pRwObject + 4) =
           *(uint *)((long)&pEntity[4].m_pRwObject + 4) & 0xffcfffff | 0x100000;
      lVar4 = -1;
      *(ushort *)((long)&pEntity[4].m_pLod + 4) = (ushort)ScriptBrainIndex;
      do {
                    /* Begin: inline void AddToWaitingForScriptBrainArray(CEntity * pEntity, Int16
                       ScriptBrainToLoad)
                       Unresolved local var: Int16 loop@[???]
                       Unresolved local var: Int16 free_index@[???] */
        if (peVar3->pEntity == (CEntity *)0x0) {
          iVar2 = (int)lVar4 + 1;
        }
        else if (peVar3->pEntity == pEntity) goto LAB_004f9590;
        lVar4 = lVar4 + 1;
        peVar3 = peVar3 + 1;
      } while (lVar4 < 0x95);
      sVar1 = (short)iVar2;
      if (-1 < sVar1) {
        CTheScripts::EntitiesWaitingForScriptBrain[sVar1].pEntity = pEntity;
        CEntity::RegisterReference
                  (pEntity,&CTheScripts::EntitiesWaitingForScriptBrain[sVar1].pEntity);
        CTheScripts::EntitiesWaitingForScriptBrain[sVar1].ScriptBrainIndex =
             (ushort)ScriptBrainIndex;
      }
    }
  }
LAB_004f9590:
                    /* Begin: inline bool HasScriptLoaded(int32 index) */
  lVar4 = (long)this->ScriptBrainArray[ScriptBrainIndex].StreamedScriptIndex + 0x6676;
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (CStreaming::ms_aInfoForModel[lVar4].m_status == '\x01') {
    StartNewStreamedScriptBrain(this,ScriptBrainIndex,pEntity,'\0');
    return;
  }
                    /* Begin: inline void RequestScript(int32 index, int32 flags) */
  CStreaming::RequestModel((int32)lVar4,4);
  if ((((uint)(int)BrainType < 5) && ((1 << (ulong)((int)BrainType & 0x1f) & 0x19U) != 0)) &&
     (bFirstTime != '\0')) {
    *(ushort *)((long)&pEntity[0x19].super_CPlaceable.m_pMat + 4) = (ushort)ScriptBrainIndex;
    peVar3 = CTheScripts::EntitiesWaitingForScriptBrain;
    iVar2 = 0xffff;
    *(ulong *)&pEntity[0xe].field_0x4c = *(ulong *)&pEntity[0xe].field_0x4c | 0x1000000;
    lVar4 = -1;
    do {
                    /* Begin: inline void AddToWaitingForScriptBrainArray(CEntity * pEntity, Int16
                       ScriptBrainToLoad)
                       Unresolved local var: Int16 loop@[???]
                       Unresolved local var: Int16 free_index@[???] */
      if (peVar3->pEntity == (CEntity *)0x0) {
        iVar2 = (int)lVar4 + 1;
      }
      else if (peVar3->pEntity == pEntity) {
        return;
      }
      lVar4 = lVar4 + 1;
      peVar3 = peVar3 + 1;
    } while (lVar4 < 0x95);
    sVar1 = (short)iVar2;
    if (-1 < sVar1) {
      CTheScripts::EntitiesWaitingForScriptBrain[sVar1].pEntity = pEntity;
      CEntity::RegisterReference(pEntity,&CTheScripts::EntitiesWaitingForScriptBrain[sVar1].pEntity)
      ;
      CTheScripts::EntitiesWaitingForScriptBrain[sVar1].ScriptBrainIndex = (ushort)ScriptBrainIndex;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9498` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x4f9498` | **CBRANCH** | `` | `(ram, 0x4f94e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f949c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4f94a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x4f94a8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f94a8` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4f94a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000202, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f94ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x4f94ac` | **CBRANCH** | `` | `(ram, 0x4f968c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4f94cc` | **BRANCHIND** | `` | `(register, 0x4018, 1)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x4f94d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000292, 8)` | Load value from memory address |
| 11 | `0x4f94d0` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4f94d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c1, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f94d0` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 14 | `0x4f94d4` | **INT_AND** | `(unique, 0x1000005c, 2)` | `(unique, 0x4a500, 2), (const, 0x180, 2)` | Bitwise AND |
| 15 | `0x4f94d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000005c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 16 | `0x4f94d8` | **CBRANCH** | `` | `(ram, 0x4f968c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f94e4` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(register, 0x4018, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4f94e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 19 | `0x4f94ec` | **CBRANCH** | `` | `(ram, 0x4f9590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4f94f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x4f94f4` | **CBRANCH** | `` | `(ram, 0x4f9580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4f94f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x4f94f8` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4f94f8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f94f8` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x4f94f8` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 27 | `0x4f94f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 28 | `0x4f9500` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f9504` | **INT_ZEXT** | `(register, 0x40c8, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4f9508` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffcfffff, 4)` | Bitwise AND |
| 31 | `0x4f950c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 32 | `0x4f9510` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 33 | `0x4f9514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 34 | `0x4f9514` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4f9514` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f9514` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x4f9514` | **CAST** | `(unique, 0x100002ca, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 38 | `0x4f9514` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 39 | `0x4f9518` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 40 | `0x4f9520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40c8, 2)` | Store value to memory address |
| 41 | `0x4f9520` | **PTRADD** | `(unique, 0x10000101, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4f9520` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4f9520` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x4f9520` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 45 | `0x4f9520` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 46 | `0x4f9524` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 47 | `0x4f9524` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4f9524` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4f9524` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4f9524` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4f9528` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x4f9528` | **CBRANCH** | `` | `(ram, 0x4f9538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4f952c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 54 | `0x4f9530` | **CBRANCH** | `` | `(ram, 0x4f953c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4f9538` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x4f9538` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x4f953c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 58 | `0x4f953c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4f9544` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4f9548` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x95, 8)` | Signed integer less-than (<) |
| 61 | `0x4f9548` | **CBRANCH** | `` | `(ram, 0x4f9524, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4f954c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x4f9550` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 64 | `0x4f9550` | **CBRANCH** | `` | `(ram, 0x4f9590, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4f9554` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f9554` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000079, 8), (unique, 0x10000262, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4f9554` | **INT_SEXT** | `(unique, 0x10000262, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x4f9554` | **INT_SEXT** | `(unique, 0x1000026a, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4f9560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x4010, 8)` | Store value to memory address |
| 70 | `0x4f9560` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4f9564` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (unique, 0x100002ea, 8)` | Direct function call |
| 72 | `0x4f9564` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x4f9568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40c8, 2)` | Store value to memory address |
| 74 | `0x4f9568` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4f9568` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000089, 8), (unique, 0x1000026a, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4f9568` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4f956c` | **BRANCH** | `` | `(ram, 0x4f9590, 1)` | Unconditional jump to target address |
| 78 | `0x4f9570` | **LOAD** | `(unique, 0x10000272, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 79 | `0x4f9570` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4f9570` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4f9574` | **INT_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000028a, 8), (const, 0x30000000000000, 8)` | Bitwise AND |
| 82 | `0x4f9574` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 83 | `0x4f9578` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x4f9578` | **CBRANCH** | `` | `(ram, 0x4f968c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4f9580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x4f9580` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4f9580` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4f9580` | **INT_ADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x4, 8)` | Integer addition |
| 89 | `0x4f9580` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 90 | `0x4f9580` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 91 | `0x4f9584` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffcfffff, 4)` | Bitwise AND |
| 92 | `0x4f9588` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x200000, 4)` | Bitwise OR |
| 93 | `0x4f958c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 94 | `0x4f958c` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4f958c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4f958c` | **INT_ADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x4, 8)` | Integer addition |
| 97 | `0x4f958c` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 98 | `0x4f958c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 99 | `0x4f9590` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x4f959c` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 101 | `0x4f959c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x4f959c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4f959c` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4f959c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4f95a4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x6676, 8)` | Integer addition |
| 106 | `0x4f95b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x4f95b8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4f95b8` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000069, 8), (unique, 0x24100, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4f95b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4f95bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 111 | `0x4f95c0` | **CBRANCH** | `` | `(ram, 0x4f95ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4f95e8` | **CALL** | `` | `(ram, 0x4f9718, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 113 | `0x4f95e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x4f95f0` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x4, 4)` | Direct function call |
| 115 | `0x4f95f0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x4f95f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002f2, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 117 | `0x4f95f8` | **CBRANCH** | `` | `(ram, 0x4f968c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4f95f8` | **CAST** | `(unique, 0x100002f2, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 119 | `0x4f9600` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40c0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 120 | `0x4f9600` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x4f9600` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 122 | `0x4f9608` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x19, 4)` | Bitwise AND |
| 123 | `0x4f960c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x4f960c` | **CBRANCH** | `` | `(ram, 0x4f968c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4f9614` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x4f9614` | **CBRANCH** | `` | `(ram, 0x4f968c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4f9618` | **INT_ZEXT** | `(register, 0x40a8, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x4f961c` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4f961c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000191, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4f9620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2)` | Store value to memory address |
| 131 | `0x4f9620` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4f9620` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4f9620` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x100001a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4f9620` | **INT_ADD** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x4, 8)` | Integer addition |
| 135 | `0x4f9620` | **CAST** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 136 | `0x4f9620` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 137 | `0x4f9624` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 138 | `0x4f9624` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x4f962c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4f9630` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 141 | `0x4f9634` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 142 | `0x4f9638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (register, 0x4058, 8)` | Store value to memory address |
| 143 | `0x4f9638` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x4f963c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 145 | `0x4f9644` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 146 | `0x4f9644` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4f9644` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4f9644` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4f9644` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4f9648` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 151 | `0x4f9648` | **CBRANCH** | `` | `(ram, 0x4f9658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4f964c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 153 | `0x4f9650` | **CBRANCH** | `` | `(ram, 0x4f965c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4f9658` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 155 | `0x4f9658` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x4f965c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 157 | `0x4f965c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4f9664` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4f9668` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x95, 8)` | Signed integer less-than (<) |
| 160 | `0x4f9668` | **CBRANCH** | `` | `(ram, 0x4f9644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4f966c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x4f9670` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 163 | `0x4f9670` | **CBRANCH** | `` | `(ram, 0x4f968c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4f9674` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4f9674` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000081, 8), (unique, 0x1000027a, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4f9674` | **INT_SEXT** | `(unique, 0x1000027a, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 167 | `0x4f9674` | **INT_SEXT** | `(unique, 0x10000282, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 168 | `0x4f9680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (register, 0x4010, 8)` | Store value to memory address |
| 169 | `0x4f9680` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4f9684` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (unique, 0x10000316, 8)` | Direct function call |
| 171 | `0x4f9684` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x4f9688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2)` | Store value to memory address |
| 173 | `0x4f9688` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4f9688` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000099, 8), (unique, 0x10000282, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4f9688` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4f96a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 177 | `0x4f96a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x4f96a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x4f96a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x4f96a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4010, 8) | ? | — | 141 | 1056 | 915 |
| ScriptBrainIndex | (register, 0x4008, 1) | ? | — | 43 | 254 | 211 |
| bFirstTime | (register, 0x4020, 1) | ? | — | 40 | 251 | 211 |
| peVar3 | (unique, 0x23700, 8) | ? | — | 848 | 1072 | 224 |
| peVar3 | (unique, 0x23700, 8) | ? | — | 846 | 1079 | 233 |
| peVar3 | (register, 0x4048, 8) | ? | — | 116 | 848 | 732 |
| peVar3 | (register, 0x4048, 8) | ? | — | 269 | 846 | 577 |
| peVar3 | (register, 0x4058, 8) | ? | — | 848 | 1072 | 224 |
| peVar3 | (register, 0x4058, 8) | ? | — | 846 | 1079 | 233 |
| BrainType | (register, 0x4018, 1) | ? | — | 92 | 929 | 837 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 387 | 840 | 453 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 326 | 838 | 512 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 165 | 1064 | 899 |
| lVar4 | (register, 0x4050, 8) | ? | — | 387 | 840 | 453 |
| lVar4 | (register, 0x4050, 8) | ? | — | 128 | 840 | 712 |
| lVar4 | (register, 0x4050, 8) | ? | — | 326 | 838 | 512 |
| lVar4 | (register, 0x4050, 8) | ? | — | 276 | 838 | 562 |
| sVar1 | (unique, 0x7c800, 2) | ? | — | 415 | 1086 | 671 |
| sVar1 | (unique, 0x7c800, 2) | ? | — | 354 | 1088 | 734 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 442 | 910 | 468 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 380 | 939 | 559 |
| iVar2 | (register, 0x4040, 4) | ? | — | 909 | 910 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 908 | 909 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 623 | 910 | 287 |
| iVar2 | (register, 0x4040, 4) | ? | — | 938 | 939 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 937 | 938 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 622 | 939 | 317 |
| this | (register, 0x4000, 8) | ? | — | 221 | 1051 | 830 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| ScriptBrainIndex | typedef UInt8 uchar | 1 |
| bFirstTime | typedef Bool8 uchar | 1 |
| BrainType | typedef Int8 char | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| peVar3 | (register, 0x4058, 8) | 0x4f9524 | PTRSUB@0x4f9524, PTRADD@0x4f9544 |
| peVar3 | (register, 0x4058, 8) | 0x4f9644 | PTRSUB@0x4f9644, PTRADD@0x4f9664 |
| lVar4 | (register, 0x4050, 8) | 0x4f9524 | SUBPIECE@0x4f9538, INT_ADD@0x4f953c |
| lVar4 | (register, 0x4050, 8) | 0x4f9644 | SUBPIECE@0x4f9658, INT_ADD@0x4f965c |
| iVar2 | (register, 0x4040, 4) | 0x4f9524 | MULTIEQUAL@0x4f953c |
| iVar2 | (register, 0x4040, 4) | 0x4f953c | MULTIEQUAL@0x4f9524, SUBPIECE@0x4f954c |
| iVar2 | (register, 0x4040, 4) | 0x4f9644 | MULTIEQUAL@0x4f965c |
| iVar2 | (register, 0x4040, 4) | 0x4f965c | MULTIEQUAL@0x4f9644, SUBPIECE@0x4f966c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 89

## Decompiler AST

Nodes: 395 | Edges: 394

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f946c | — |
| block_1 | BlockNode | B1 | 0x4f949c | — |
| block_2 | BlockNode | B2 | 0x4f968c | — |
| block_3 | BlockNode | B3 | 0x4f94b0 | — |
| block_4 | BlockNode | B4 | 0x4f9570 | — |
| block_5 | BlockNode | B5 | 0x4f968c | — |
| block_6 | BlockNode | B6 | 0x4f94d0 | — |
| block_7 | BlockNode | B7 | 0x4f968c | — |
| block_8 | BlockNode | B8 | 0x4f94e4 | — |
| block_9 | BlockNode | B9 | 0x4f94f0 | — |
| block_10 | BlockNode | B10 | 0x4f9580 | — |
| block_11 | BlockNode | B11 | 0x4f94f8 | — |
| block_12 | BlockNode | B12 | 0x4f9524 | — |
| block_13 | BlockNode | B13 | 0x4f9538 | — |
| block_14 | BlockNode | B14 | 0x4f952c | — |
| block_15 | BlockNode | B15 | 0x4f953c | — |
| block_16 | BlockNode | B16 | 0x4f954c | — |
| block_17 | BlockNode | B17 | 0x4f9554 | — |
| block_18 | BlockNode | B18 | 0x4f9590 | — |
| block_19 | BlockNode | B19 | 0x4f95c4 | — |
| block_20 | BlockNode | B20 | 0x4f95ec | — |
| block_21 | BlockNode | B21 | 0x4f95fc | — |
| block_22 | BlockNode | B22 | 0x4f9610 | — |
| block_23 | BlockNode | B23 | 0x4f9618 | — |
| block_24 | BlockNode | B24 | 0x4f9644 | — |
| block_25 | BlockNode | B25 | 0x4f9658 | — |
| block_26 | BlockNode | B26 | 0x4f964c | — |
| block_27 | BlockNode | B27 | 0x4f968c | — |
| block_28 | BlockNode | B28 | 0x4f965c | — |
| block_29 | BlockNode | B29 | 0x4f966c | — |
| block_30 | BlockNode | B30 | 0x4f9674 | — |
| block_31 | BlockNode | B31 | 0x4f968c | — |
| stmt_0 | StmtNode | assignment | 0x4f9498 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4f9498 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f94e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f949c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | load | 0x4f94a8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f94a8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f94a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100000b1, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x4f94a8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000202, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f94ac | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4f94ac | 8 |
| expr_17 | ExprNode | None (ram, 0x4f968c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4f94cc | 9 |
| expr_19 | ExprNode | None (register, 0x4018, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4f94d0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000292, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f94d0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f94d0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c1, 8), (const, 0x4e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f94d0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000292, 8) (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f94d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 2) (unique, 0x4a500, 2), (const, 0x180, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f94d8 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000005c, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x4f94d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f968c, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f94e4 | 17 |
| expr_35 | ExprNode | (register, 0x40c0, 4) (register, 0x4018, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f94e8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4f94ec | 19 |
| expr_39 | ExprNode | None (ram, 0x4f9590, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f94f4 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4f94f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4f9580, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4f94f8 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f94f8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f94f8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f94f8 | 25 |
| expr_51 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f94f8 | 26 |
| expr_53 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f94f8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f9500 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f9504 | 29 |
| expr_59 | ExprNode | (register, 0x40c8, 2) (register, 0x4008, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f9508 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffcfffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f950c | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x100000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f9510 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0xffff, 4) | — | — |
| stmt_66 | StmtNode | store | 0x4f9514 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f9514 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f9514 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f9514 | 36 |
| expr_73 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f9514 | 37 |
| expr_75 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f9514 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f9518 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4f9520 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40c8, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f9520 | 41 |
| expr_83 | ExprNode | (unique, 0x10000101, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f9520 | 42 |
| expr_85 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f9520 | 43 |
| expr_87 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f9520 | 44 |
| expr_89 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000109, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f9520 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4f9524 | 46 |
| expr_93 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f9524 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f9524 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f9524 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f9524 | 50 |
| expr_101 | ExprNode | (unique, 0x10000212, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f9528 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4f9528 | 52 |
| expr_105 | ExprNode | None (ram, 0x4f9538, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f952c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4f9530 | 54 |
| expr_109 | ExprNode | None (ram, 0x4f953c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f9538 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f9538 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f953c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f953c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f9544 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f9548 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x95, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4f9548 | 61 |
| expr_123 | ExprNode | None (ram, 0x4f9524, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f954c | 62 |
| expr_125 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f9550 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x4f9550 | 64 |
| expr_129 | ExprNode | None (ram, 0x4f9590, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f9554 | 65 |
| expr_131 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f9554 | 66 |
| expr_133 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000079, 8), (unique, 0x10000262, 8), (const... | — | — |
| stmt_134 | StmtNode | assignment | 0x4f9554 | 67 |
| expr_135 | ExprNode | (unique, 0x10000262, 8) (unique, 0x7c800, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f9554 | 68 |
| expr_137 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x7c800, 2) | — | — |
| stmt_138 | StmtNode | store | 0x4f9560 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x4010, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f9560 | 70 |
| expr_141 | ExprNode | (unique, 0x10000222, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4f9564 | 71 |
| expr_143 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (unique, 0x100002ea, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f9564 | 72 |
| expr_145 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | store | 0x4f9568 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40c8, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f9568 | 74 |
| expr_149 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f9568 | 75 |
| expr_151 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000089, 8), (unique, 0x1000026a, 8), (co... | — | — |
| stmt_152 | StmtNode | assignment | 0x4f9568 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4f956c | 77 |
| expr_155 | ExprNode | None (ram, 0x4f9590, 1) | — | — |
| stmt_156 | StmtNode | load | 0x4f9570 | 78 |
| expr_157 | ExprNode | (unique, 0x10000272, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f9570 | 79 |
| expr_159 | ExprNode | (unique, 0x10000131, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f9570 | 80 |
| expr_161 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f9574 | 81 |
| expr_163 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000028a, 8), (const, 0x30000000000000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f9574 | 82 |
| expr_165 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000272, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f9578 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000005e, 1), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4f9578 | 84 |
| expr_169 | ExprNode | None (ram, 0x4f968c, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4f9580 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f9580 | 86 |
| expr_173 | ExprNode | (unique, 0x10000149, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f9580 | 87 |
| expr_175 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f9580 | 88 |
| expr_177 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f9580 | 89 |
| expr_179 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000151, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f9580 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f9584 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffcfffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f9588 | 92 |
| expr_185 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x200000, 4) | — | — |
| stmt_186 | StmtNode | store | 0x4f958c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f958c | 94 |
| expr_189 | ExprNode | (unique, 0x10000161, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f958c | 95 |
| expr_191 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f958c | 96 |
| expr_193 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f958c | 97 |
| expr_195 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000169, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f958c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f9590 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4f959c | 100 |
| expr_201 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f959c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f959c | 102 |
| expr_205 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f959c | 103 |
| expr_207 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f959c | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x4f95a4 | 105 |
| expr_211 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x6676, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4f95b8 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f95b8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f95b8 | 108 |
| expr_217 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000069, 8), (unique, 0x24100, 8), (const... | — | — |
| stmt_218 | StmtNode | assignment | 0x4f95b8 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e1, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f95bc | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x4f95c0 | 111 |
| expr_223 | ExprNode | None (ram, 0x4f95ec, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | call | 0x4f95e8 | 112 |
| expr_225 | ExprNode | None (ram, 0x4f9718, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_226 | StmtNode | return | 0x4f95e8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x4f95f0 | 114 |
| expr_229 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f95f0 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f95f8 | 116 |
| expr_233 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100002f2, 4), (const, 0x5, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4f95f8 | 117 |
| expr_235 | ExprNode | None (ram, 0x4f968c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f95f8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002f2, 4) (register, 0x40c0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f9600 | 119 |
| expr_239 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40c0, 4), (const, 0x1f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f9600 | 120 |
| expr_241 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f9600 | 121 |
| expr_243 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f9608 | 122 |
| expr_245 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x19, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f960c | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4f960c | 124 |
| expr_249 | ExprNode | None (ram, 0x4f968c, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f9614 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x4f9614 | 126 |
| expr_253 | ExprNode | None (ram, 0x4f968c, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f9618 | 127 |
| expr_255 | ExprNode | (register, 0x40a8, 2) (register, 0x4008, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f961c | 128 |
| expr_257 | ExprNode | (unique, 0x10000191, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f961c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000191, 8), (const, 0x4c, 8) | — | — |
| stmt_260 | StmtNode | store | 0x4f9620 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f9620 | 131 |
| expr_263 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4010, 8), (const, 0x19, 8), (const, 0x60... | — | — |
| stmt_264 | StmtNode | assignment | 0x4f9620 | 132 |
| expr_265 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f9620 | 133 |
| expr_267 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100001a9, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f9620 | 134 |
| expr_269 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f9620 | 135 |
| expr_271 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f9620 | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4f9624 | 137 |
| expr_275 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f9624 | 138 |
| expr_277 | ExprNode | (unique, 0x10000306, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f962c | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f9630 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (const, 0xffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f9634 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1000000, 8) | — | — |
| stmt_284 | StmtNode | store | 0x4f9638 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (register, 0x4058, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f9638 | 143 |
| expr_287 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f963c | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_290 | StmtNode | load | 0x4f9644 | 145 |
| expr_291 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f9644 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f9644 | 147 |
| expr_295 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f9644 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f9644 | 149 |
| expr_299 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f9648 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x4f9648 | 151 |
| expr_303 | ExprNode | None (ram, 0x4f9658, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f964c | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x4f9650 | 153 |
| expr_307 | ExprNode | None (ram, 0x4f965c, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f9658 | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f9658 | 155 |
| expr_311 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f965c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f965c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f9664 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f9668 | 159 |
| expr_319 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x95, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x4f9668 | 160 |
| expr_321 | ExprNode | None (ram, 0x4f9644, 1), (unique, 0x2400, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f966c | 161 |
| expr_323 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f9670 | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_326 | StmtNode | branch | 0x4f9670 | 163 |
| expr_327 | ExprNode | None (ram, 0x4f968c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f9674 | 164 |
| expr_329 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f9674 | 165 |
| expr_331 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000081, 8), (unique, 0x1000027a, 8), (const... | — | — |
| stmt_332 | StmtNode | assignment | 0x4f9674 | 166 |
| expr_333 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x7c800, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f9674 | 167 |
| expr_335 | ExprNode | (unique, 0x10000282, 8) (unique, 0x7c800, 2) | — | — |
| stmt_336 | StmtNode | store | 0x4f9680 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (register, 0x4010, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f9680 | 169 |
| expr_339 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | call | 0x4f9684 | 170 |
| expr_341 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (unique, 0x10000316, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f9684 | 171 |
| expr_343 | ExprNode | (unique, 0x10000316, 8) (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | store | 0x4f9688 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x4f9688 | 173 |
| expr_347 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f9688 | 174 |
| expr_349 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000099, 8), (unique, 0x10000282, 8), (co... | — | — |
| stmt_350 | StmtNode | assignment | 0x4f9688 | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | return | 0x4f96a0 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | return | 0x4f96a0 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | return | 0x4f96a0 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | return | 0x4f96a0 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | return | 0x4f96a0 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9498 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4f9498 | if ((unique, 0x31500, 1)) goto (ram, 0x4f94e0, 1) |  | (ram, 0x4f94e0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4f949c | (register, 0x4040, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x4f94a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x4f94a8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f94a8 | (unique, 0x10000202, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000202, 8) | (unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 6 | 0x4f94a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000202, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4f94ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4f94ac | if ((unique, 0x31500, 1)) goto (ram, 0x4f968c, 1) |  | (ram, 0x4f968c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4f94cc | goto *((register, 0x4018, 1)) |  | (register, 0x4018, 1) | inferred |
| 10 | 0x4f94d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000292, 8) | exact |
| 11 | 0x4f94d0 | (unique, 0x100000c1, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000c1, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 12 | 0x4f94d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x4e, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c1, 8), (const, 0x4e, 8) | inferred |
| 13 | 0x4f94d0 | (unique, 0x10000292, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000292, 8) | (unique, 0xbe00, 8) | inferred |
| 14 | 0x4f94d4 | (unique, 0x1000005c, 2) = int_and((unique, 0x4a500, 2), (const, 0x180, 2)) | (unique, 0x1000005c, 2) | (unique, 0x4a500, 2), (const, 0x180, 2) | inferred |
| 15 | 0x4f94d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x1000005c, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x1000005c, 2), (const, 0x0, 2) | inferred |
| 16 | 0x4f94d8 | if ((unique, 0x31300, 1)) goto (ram, 0x4f968c, 1) |  | (ram, 0x4f968c, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x4f94e4 | (register, 0x40c0, 4) = int_sext((register, 0x4018, 1)) | (register, 0x40c0, 4) | (register, 0x4018, 1) | inferred |
| 18 | 0x4f94e8 | (register, 0x108, 1) = int_equal((register, 0x4018, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x1, 1) | inferred |
| 19 | 0x4f94ec | if ((register, 0x108, 1)) goto (ram, 0x4f9590, 1) |  | (ram, 0x4f9590, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4f94f4 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 21 | 0x4f94f4 | if ((unique, 0x31500, 1)) goto (ram, 0x4f9580, 1) |  | (ram, 0x4f9580, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x4f94f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x4f94f8 | (unique, 0x100000d1, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000d1, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 24 | 0x4f94f8 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x20, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x20, 8) | inferred |
| 25 | 0x4f94f8 | (unique, 0x100002c2, 8) = (unique, 0x100002ba, 8) + (const, 0x4, 8) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x4, 8) | exact |
| 26 | 0x4f94f8 | (unique, 0x100002ba, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100000d9, 8) | inferred |
| 27 | 0x4f94f8 | (unique, 0xc000, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8) | inferred |
| 28 | 0x4f9500 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 29 | 0x4f9504 | (register, 0x40c8, 2) = int_zext((register, 0x4008, 1)) | (register, 0x40c8, 2) | (register, 0x4008, 1) | inferred |
| 30 | 0x4f9508 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffcfffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffcfffff, 4) | inferred |
| 31 | 0x4f950c | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x100000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x100000, 4) | inferred |
| 32 | 0x4f9510 | (register, 0x4040, 4) = copy((const, 0xffff, 4)) | (register, 0x4040, 4) | (const, 0xffff, 4) | inferred |
| 33 | 0x4f9514 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 34 | 0x4f9514 | (unique, 0x100000e9, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000e9, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 35 | 0x4f9514 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x20, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x20, 8) | inferred |
| 36 | 0x4f9514 | (unique, 0x100002d2, 8) = (unique, 0x100002ca, 8) + (const, 0x4, 8) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x4, 8) | exact |
| 37 | 0x4f9514 | (unique, 0x100002ca, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100000f1, 8) | inferred |
| 38 | 0x4f9514 | (unique, 0xc000, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d2, 8) | inferred |
| 39 | 0x4f9518 | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 40 | 0x4f9520 | *((unique, 0xbe00, 8)) = (register, 0x40c8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40c8, 2) | exact |
| 41 | 0x4f9520 | (unique, 0x10000101, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000101, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 42 | 0x4f9520 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x50, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x50, 8) | inferred |
| 43 | 0x4f9520 | (unique, 0x100002e2, 8) = (unique, 0x100002da, 8) + (const, 0x4, 8) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x4, 8) | exact |
| 44 | 0x4f9520 | (unique, 0x100002da, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000109, 8) | inferred |
| 45 | 0x4f9520 | (unique, 0xbe00, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e2, 8) | inferred |
| 46 | 0x4f9524 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 47 | 0x4f9524 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x4f9524 | (register, 0x4058, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x4f9524 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 50 | 0x4f9524 | (unique, 0x10000212, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4f9528 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4f9528 | if ((unique, 0x31600, 1)) goto (ram, 0x4f9538, 1) |  | (ram, 0x4f9538, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x4f952c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 54 | 0x4f9530 | if ((register, 0x108, 1)) goto (ram, 0x4f953c, 1) |  | (ram, 0x4f953c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4f9538 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 56 | 0x4f9538 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 57 | 0x4f953c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 58 | 0x4f953c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 59 | 0x4f9544 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 60 | 0x4f9548 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x95, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x95, 8) | inferred |
| 61 | 0x4f9548 | if ((unique, 0x2400, 1)) goto (ram, 0x4f9524, 1) |  | (ram, 0x4f9524, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x4f954c | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 63 | 0x4f9550 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 64 | 0x4f9550 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f9590, 1) |  | (ram, 0x4f9590, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x4f9554 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 66 | 0x4f9554 | (unique, 0x22800, 8) = ptradd((unique, 0x10000079, 8), (unique, 0x10000262, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000079, 8), (unique, 0x10000262, 8), (const, 0x10, 8) | inferred |
| 67 | 0x4f9554 | (unique, 0x10000262, 8) = int_sext((unique, 0x7c800, 2)) | (unique, 0x10000262, 8) | (unique, 0x7c800, 2) | inferred |
| 68 | 0x4f9554 | (unique, 0x1000026a, 8) = int_sext((unique, 0x7c800, 2)) | (unique, 0x1000026a, 8) | (unique, 0x7c800, 2) | inferred |
| 69 | 0x4f9560 | *((unique, 0x10000222, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x4010, 8) | exact |
| 70 | 0x4f9560 | (unique, 0x10000222, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4f9564 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (unique, 0x100002ea, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (unique, 0x100002ea, 8) | inferred |
| 72 | 0x4f9564 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 4)) | (unique, 0x100002ea, 8) | (unique, 0x22800, 8), (const, 0x0, 4) | inferred |
| 73 | 0x4f9568 | *((unique, 0xbe00, 8)) = (register, 0x40c8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40c8, 2) | exact |
| 74 | 0x4f9568 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 75 | 0x4f9568 | (unique, 0x100001d1, 8) = ptradd((unique, 0x10000089, 8), (unique, 0x1000026a, 8), (const, 0x10, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000089, 8), (unique, 0x1000026a, 8), (const, 0x10, 8) | inferred |
| 76 | 0x4f9568 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x4f956c | branch((ram, 0x4f9590, 1)) |  | (ram, 0x4f9590, 1) | inferred |
| 78 | 0x4f9570 | (unique, 0x10000272, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000272, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 79 | 0x4f9570 | (unique, 0x10000131, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000131, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 80 | 0x4f9570 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x20, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x20, 8) | inferred |
| 81 | 0x4f9574 | (unique, 0x1000005e, 1) = int_and((unique, 0x1000028a, 8), (const, 0x30000000000000, 8)) | (unique, 0x1000005e, 1) | (unique, 0x1000028a, 8), (const, 0x30000000000000, 8) | inferred |
| 82 | 0x4f9574 | (unique, 0x1000028a, 8) = cast((unique, 0x10000272, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000272, 8) | inferred |
| 83 | 0x4f9578 | (unique, 0x31300, 1) = int_notequal((unique, 0x1000005e, 1), (const, 0x0, 8)) | (unique, 0x31300, 1) | (unique, 0x1000005e, 1), (const, 0x0, 8) | inferred |
| 84 | 0x4f9578 | if ((unique, 0x31300, 1)) goto (ram, 0x4f968c, 1) |  | (ram, 0x4f968c, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x4f9580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x4f9580 | (unique, 0x10000149, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000149, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 87 | 0x4f9580 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x20, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x20, 8) | inferred |
| 88 | 0x4f9580 | (unique, 0x100002a2, 8) = (unique, 0x1000029a, 8) + (const, 0x4, 8) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x4, 8) | exact |
| 89 | 0x4f9580 | (unique, 0x1000029a, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000151, 8) | inferred |
| 90 | 0x4f9580 | (unique, 0xc000, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8) | inferred |
| 91 | 0x4f9584 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffcfffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffcfffff, 4) | inferred |
| 92 | 0x4f9588 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x200000, 4) | inferred |
| 93 | 0x4f958c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 94 | 0x4f958c | (unique, 0x10000161, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000161, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 95 | 0x4f958c | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x20, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x20, 8) | inferred |
| 96 | 0x4f958c | (unique, 0x100002b2, 8) = (unique, 0x100002aa, 8) + (const, 0x4, 8) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x4, 8) | exact |
| 97 | 0x4f958c | (unique, 0x100002aa, 8) = cast((unique, 0x10000169, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000169, 8) | inferred |
| 98 | 0x4f958c | (unique, 0xc000, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b2, 8) | inferred |
| 99 | 0x4f9590 | (register, 0x4040, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 100 | 0x4f959c | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 101 | 0x4f959c | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 102 | 0x4f959c | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4f959c | (unique, 0x1000022a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4f959c | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 105 | 0x4f95a4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x6676, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x6676, 8) | exact |
| 106 | 0x4f95b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x4f95b8 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 108 | 0x4f95b8 | (unique, 0x100001e1, 8) = ptradd((unique, 0x10000069, 8), (unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000069, 8), (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 109 | 0x4f95b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e1, 8), (const, 0x10, 8) | inferred |
| 110 | 0x4f95bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 111 | 0x4f95c0 | if ((register, 0x108, 1)) goto (ram, 0x4f95ec, 1) |  | (ram, 0x4f95ec, 1), (register, 0x108, 1) | inferred |
| 112 | 0x4f95e8 | (ram, 0x4f9718, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (const, 0x0, 1)) |  | (ram, 0x4f9718, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 113 | 0x4f95e8 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x4f95f0 | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x4, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 115 | 0x4f95f0 | (register, 0x4000, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 116 | 0x4f95f8 | (unique, 0x1d00, 1) = int_less((unique, 0x100002f2, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x100002f2, 4), (const, 0x5, 4) | inferred |
| 117 | 0x4f95f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f968c, 1) |  | (ram, 0x4f968c, 1), (unique, 0x1d00, 1) | inferred |
| 118 | 0x4f95f8 | (unique, 0x100002f2, 4) = cast((register, 0x40c0, 4)) | (unique, 0x100002f2, 4) | (register, 0x40c0, 4) | inferred |
| 119 | 0x4f9600 | (unique, 0x4ee00, 4) = int_and((register, 0x40c0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40c0, 4), (const, 0x1f, 4) | inferred |
| 120 | 0x4f9600 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 121 | 0x4f9600 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 122 | 0x4f9608 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x19, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x19, 4) | inferred |
| 123 | 0x4f960c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 124 | 0x4f960c | if ((unique, 0x31500, 1)) goto (ram, 0x4f968c, 1) |  | (ram, 0x4f968c, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x4f9614 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 126 | 0x4f9614 | if ((unique, 0x31500, 1)) goto (ram, 0x4f968c, 1) |  | (ram, 0x4f968c, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x4f9618 | (register, 0x40a8, 2) = int_zext((register, 0x4008, 1)) | (register, 0x40a8, 2) | (register, 0x4008, 1) | inferred |
| 128 | 0x4f961c | (unique, 0x10000191, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000191, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 129 | 0x4f961c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000191, 8), (const, 0x4c, 8) | inferred |
| 130 | 0x4f9620 | *((unique, 0xbe00, 8)) = (register, 0x40a8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2) | exact |
| 131 | 0x4f9620 | (unique, 0x100001a1, 8) = ptradd((register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8)) | (unique, 0x100001a1, 8) | (register, 0x4010, 8), (const, 0x19, 8), (const, 0x60, 8) | inferred |
| 132 | 0x4f9620 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4f9620 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x18, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100001a9, 8), (const, 0x18, 8) | inferred |
| 134 | 0x4f9620 | (unique, 0x100002fe, 8) = (unique, 0x100002f6, 8) + (const, 0x4, 8) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x4, 8) | exact |
| 135 | 0x4f9620 | (unique, 0x100002f6, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000023a, 8) | inferred |
| 136 | 0x4f9620 | (unique, 0xbe00, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002fe, 8) | inferred |
| 137 | 0x4f9624 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 138 | 0x4f9624 | (unique, 0x10000306, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000306, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x4f962c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 140 | 0x4f9630 | (register, 0x4040, 4) = copy((const, 0xffff, 4)) | (register, 0x4040, 4) | (const, 0xffff, 4) | inferred |
| 141 | 0x4f9634 | (register, 0x4058, 8) = int_or((register, 0x4058, 8), (const, 0x1000000, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1000000, 8) | inferred |
| 142 | 0x4f9638 | *((unique, 0x1000030e, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (register, 0x4058, 8) | exact |
| 143 | 0x4f9638 | (unique, 0x1000030e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030e, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x4f963c | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 145 | 0x4f9644 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 146 | 0x4f9644 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x4f9644 | (register, 0x4058, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 148 | 0x4f9644 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 149 | 0x4f9644 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4f9648 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4f9648 | if ((unique, 0x31600, 1)) goto (ram, 0x4f9658, 1) |  | (ram, 0x4f9658, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x4f964c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 153 | 0x4f9650 | if ((register, 0x108, 1)) goto (ram, 0x4f965c, 1) |  | (ram, 0x4f965c, 1), (register, 0x108, 1) | inferred |
| 154 | 0x4f9658 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 155 | 0x4f9658 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 156 | 0x4f965c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 157 | 0x4f965c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 158 | 0x4f9664 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 159 | 0x4f9668 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x95, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x95, 8) | inferred |
| 160 | 0x4f9668 | if ((unique, 0x2400, 1)) goto (ram, 0x4f9644, 1) |  | (ram, 0x4f9644, 1), (unique, 0x2400, 1) | inferred |
| 161 | 0x4f966c | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 162 | 0x4f9670 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 163 | 0x4f9670 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f968c, 1) |  | (ram, 0x4f968c, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x4f9674 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 165 | 0x4f9674 | (unique, 0x22800, 8) = ptradd((unique, 0x10000081, 8), (unique, 0x1000027a, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000081, 8), (unique, 0x1000027a, 8), (const, 0x10, 8) | inferred |
| 166 | 0x4f9674 | (unique, 0x1000027a, 8) = int_sext((unique, 0x7c800, 2)) | (unique, 0x1000027a, 8) | (unique, 0x7c800, 2) | inferred |
| 167 | 0x4f9674 | (unique, 0x10000282, 8) = int_sext((unique, 0x7c800, 2)) | (unique, 0x10000282, 8) | (unique, 0x7c800, 2) | inferred |
| 168 | 0x4f9680 | *((unique, 0x1000025a, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (register, 0x4010, 8) | exact |
| 169 | 0x4f9680 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4f9684 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (unique, 0x10000316, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (unique, 0x10000316, 8) | inferred |
| 171 | 0x4f9684 | (unique, 0x10000316, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 4)) | (unique, 0x10000316, 8) | (unique, 0x22800, 8), (const, 0x0, 4) | inferred |
| 172 | 0x4f9688 | *((unique, 0xbe00, 8)) = (register, 0x40a8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2) | exact |
| 173 | 0x4f9688 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 174 | 0x4f9688 | (unique, 0x100001f1, 8) = ptradd((unique, 0x10000099, 8), (unique, 0x10000282, 8), (const, 0x10, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000099, 8), (unique, 0x10000282, 8), (const, 0x10, 8) | inferred |
| 175 | 0x4f9688 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 176 | 0x4f96a0 | return  |  | (const, 0x0, 8) | inferred |
| 177 | 0x4f96a0 | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x4f96a0 | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x4f96a0 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x4f96a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x4f946c\n0x4f9498"]
    BB1["Block 1\n0x4f949c\n0x4f94ac"]
    BB2["Block 2\n0x4f968c\n0x4f96a0"]
    BB3["Block 3\n0x4f94b0\n0x4f94cc"]
    BB4["Block 4\n0x4f9570\n0x4f9578"]
    BB5["Block 5\n0x4f968c\n0x4f96a0"]
    BB6["Block 6\n0x4f94d0\n0x4f94d8"]
    BB7["Block 7\n0x4f968c\n0x4f96a0"]
    BB8["Block 8\n0x4f94e4\n0x4f94ec"]
    BB9["Block 9\n0x4f94f0\n0x4f94f4"]
    BB10["Block 10\n0x4f9580\n0x4f958c"]
    BB11["Block 11\n0x4f94f8\n0x4f9520"]
    BB12["Block 12\n0x4f9524\n0x4f9528"]
    BB13["Block 13\n0x4f9538\n0x4f9538"]
    BB14["Block 14\n0x4f952c\n0x4f9530"]
    BB15["Block 15\n0x4f953c\n0x4f9548"]
    BB16["Block 16\n0x4f954c\n0x4f9550"]
    BB17["Block 17\n0x4f9554\n0x4f956c"]
    BB18["Block 18\n0x4f9590\n0x4f95c0"]
    BB19["Block 19\n0x4f95c4\n0x4f95e8"]
    BB20["Block 20\n0x4f95ec\n0x4f95f8"]
    BB21["Block 21\n0x4f95fc\n0x4f960c"]
    BB22["Block 22\n0x4f9610\n0x4f9614"]
    BB23["Block 23\n0x4f9618\n0x4f9640"]
    BB24["Block 24\n0x4f9644\n0x4f9648"]
    BB25["Block 25\n0x4f9658\n0x4f9658"]
    BB26["Block 26\n0x4f964c\n0x4f9650"]
    BB27["Block 27\n0x4f968c\n0x4f96a0"]
    BB28["Block 28\n0x4f965c\n0x4f9668"]
    BB29["Block 29\n0x4f966c\n0x4f9670"]
    BB30["Block 30\n0x4f9674\n0x4f9688"]
    BB31["Block 31\n0x4f968c\n0x4f96a0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB31
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB8
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB31
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB31
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f946c | 0x4f9498 | 0 | 2 |
| 1 | 0x4f949c | 0x4f94ac | 1 | 2 |
| 2 | 0x4f968c | 0x4f96a0 | 1 | 0 |
| 3 | 0x4f94b0 | 0x4f94cc | 1 | 3 |
| 4 | 0x4f9570 | 0x4f9578 | 1 | 2 |
| 5 | 0x4f968c | 0x4f96a0 | 1 | 0 |
| 6 | 0x4f94d0 | 0x4f94d8 | 1 | 2 |
| 7 | 0x4f968c | 0x4f96a0 | 1 | 0 |
| 8 | 0x4f94e4 | 0x4f94ec | 4 | 2 |
| 9 | 0x4f94f0 | 0x4f94f4 | 1 | 2 |
| 10 | 0x4f9580 | 0x4f958c | 1 | 1 |
| 11 | 0x4f94f8 | 0x4f9520 | 1 | 1 |
| 12 | 0x4f9524 | 0x4f9528 | 2 | 2 |
| 13 | 0x4f9538 | 0x4f9538 | 1 | 1 |
| 14 | 0x4f952c | 0x4f9530 | 1 | 2 |
| 15 | 0x4f953c | 0x4f9548 | 2 | 2 |
| 16 | 0x4f954c | 0x4f9550 | 1 | 2 |
| 17 | 0x4f9554 | 0x4f956c | 1 | 1 |
| 18 | 0x4f9590 | 0x4f95c0 | 5 | 2 |
| 19 | 0x4f95c4 | 0x4f95e8 | 1 | 0 |
| 20 | 0x4f95ec | 0x4f95f8 | 1 | 2 |
| 21 | 0x4f95fc | 0x4f960c | 1 | 2 |
| 22 | 0x4f9610 | 0x4f9614 | 1 | 2 |
| 23 | 0x4f9618 | 0x4f9640 | 1 | 1 |
| 24 | 0x4f9644 | 0x4f9648 | 2 | 2 |
| 25 | 0x4f9658 | 0x4f9658 | 1 | 1 |
| 26 | 0x4f964c | 0x4f9650 | 1 | 2 |
| 27 | 0x4f968c | 0x4f96a0 | 1 | 0 |
| 28 | 0x4f965c | 0x4f9668 | 2 | 2 |
| 29 | 0x4f966c | 0x4f9670 | 1 | 2 |
| 30 | 0x4f9674 | 0x4f9688 | 1 | 1 |
| 31 | 0x4f968c | 0x4f96a0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x4f946c\n0x4f949b"]
    BB1["Block 1\n0x4f949c\n0x4f94af"]
    BB2["Block 2\n0x4f94b0\n0x4f94bb"]
    BB3["Block 3\n0x4f94bc\n0x4f94cb"]
    BB4["Block 4\n0x4f94cc\n0x4f94cf"]
    BB5["Block 5\n0x4f94d0\n0x4f94db"]
    BB6["Block 6\n0x4f94dc\n0x4f94df"]
    BB7["Block 7\n0x4f94e0\n0x4f94e3"]
    BB8["Block 8\n0x4f94e4\n0x4f94ef"]
    BB9["Block 9\n0x4f94f0\n0x4f94f7"]
    BB10["Block 10\n0x4f94f8\n0x4f9523"]
    BB11["Block 11\n0x4f9524\n0x4f952b"]
    BB12["Block 12\n0x4f952c\n0x4f9533"]
    BB13["Block 13\n0x4f9534\n0x4f9537"]
    BB14["Block 14\n0x4f9538\n0x4f953b"]
    BB15["Block 15\n0x4f953c\n0x4f954b"]
    BB16["Block 16\n0x4f954c\n0x4f9553"]
    BB17["Block 17\n0x4f9554\n0x4f956f"]
    BB18["Block 18\n0x4f9570\n0x4f957b"]
    BB19["Block 19\n0x4f957c\n0x4f957f"]
    BB20["Block 20\n0x4f9580\n0x4f958f"]
    BB21["Block 21\n0x4f9590\n0x4f95c3"]
    BB22["Block 22\n0x4f95c4\n0x4f95eb"]
    BB23["Block 23\n0x4f95ec\n0x4f95fb"]
    BB24["Block 24\n0x4f95fc\n0x4f960f"]
    BB25["Block 25\n0x4f9610\n0x4f9617"]
    BB26["Block 26\n0x4f9618\n0x4f9643"]
    BB27["Block 27\n0x4f9644\n0x4f964b"]
    BB28["Block 28\n0x4f964c\n0x4f9653"]
    BB29["Block 29\n0x4f9654\n0x4f9657"]
    BB30["Block 30\n0x4f9658\n0x4f965b"]
    BB31["Block 31\n0x4f965c\n0x4f966b"]
    BB32["Block 32\n0x4f966c\n0x4f9673"]
    BB33["Block 33\n0x4f9674\n0x4f968b"]
    BB34["Block 34\n0x4f968c\n0x4f96a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB18
    BB4 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB8
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB27
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f946c | 0x4f949b | 12 |
| 1 | 0x4f949c | 0x4f94af | 5 |
| 2 | 0x4f94b0 | 0x4f94bb | 3 |
| 3 | 0x4f94bc | 0x4f94cb | 4 |
| 4 | 0x4f94cc | 0x4f94cf | 1 |
| 5 | 0x4f94d0 | 0x4f94db | 3 |
| 6 | 0x4f94dc | 0x4f94df | 1 |
| 7 | 0x4f94e0 | 0x4f94e3 | 1 |
| 8 | 0x4f94e4 | 0x4f94ef | 3 |
| 9 | 0x4f94f0 | 0x4f94f7 | 2 |
| 10 | 0x4f94f8 | 0x4f9523 | 11 |
| 11 | 0x4f9524 | 0x4f952b | 2 |
| 12 | 0x4f952c | 0x4f9533 | 2 |
| 13 | 0x4f9534 | 0x4f9537 | 1 |
| 14 | 0x4f9538 | 0x4f953b | 1 |
| 15 | 0x4f953c | 0x4f954b | 4 |
| 16 | 0x4f954c | 0x4f9553 | 2 |
| 17 | 0x4f9554 | 0x4f956f | 7 |
| 18 | 0x4f9570 | 0x4f957b | 3 |
| 19 | 0x4f957c | 0x4f957f | 1 |
| 20 | 0x4f9580 | 0x4f958f | 4 |
| 21 | 0x4f9590 | 0x4f95c3 | 13 |
| 22 | 0x4f95c4 | 0x4f95eb | 10 |
| 23 | 0x4f95ec | 0x4f95fb | 4 |
| 24 | 0x4f95fc | 0x4f960f | 5 |
| 25 | 0x4f9610 | 0x4f9617 | 2 |
| 26 | 0x4f9618 | 0x4f9643 | 11 |
| 27 | 0x4f9644 | 0x4f964b | 2 |
| 28 | 0x4f964c | 0x4f9653 | 2 |
| 29 | 0x4f9654 | 0x4f9657 | 1 |
| 30 | 0x4f9658 | 0x4f965b | 1 |
| 31 | 0x4f965c | 0x4f966b | 4 |
| 32 | 0x4f966c | 0x4f9673 | 2 |
| 33 | 0x4f9674 | 0x4f968b | 6 |
| 34 | 0x4f968c | 0x4f96a3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 3 | 6 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 8 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 0 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 3 | 0..2 | 6, 4, 8 | out_edges=3 |
| jump_table_candidate | 3 | 0x4f94cc | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | ScriptBrainIndex | typedef UInt8 uchar |
| parameter | bFirstTime | typedef Bool8 uchar |
| parameter | BrainType | typedef Int8 char |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000222, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4f9718, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartOrRequestNewStreamedScriptBrain["StartOrRequestNewStreamedScriptBrain"]
    CheckIfNewEntityNeedsScript_caller["CheckIfNewEntityNeedsScript"]
    CheckIfNewEntityNeedsScript_caller --> StartOrRequestNewStreamedScriptBrain
    StartOrRequestNewStreamedScriptBrainWithThisName_caller["StartOrRequestNewStreamedScriptBrainWithThisName"]
    StartOrRequestNewStreamedScriptBrainWithThisName_caller --> StartOrRequestNewStreamedScriptBrain
    RegisterReference_callee["RegisterReference"]
    StartOrRequestNewStreamedScriptBrain -->|"call"| RegisterReference_callee
    StartNewStreamedScriptBrain_callee["StartNewStreamedScriptBrain"]
    StartOrRequestNewStreamedScriptBrain -->|"call"| StartNewStreamedScriptBrain_callee
    RequestModel_callee["RequestModel"]
    StartOrRequestNewStreamedScriptBrain -->|"call"| RequestModel_callee
    RegisterReference_callee["RegisterReference"]
    StartOrRequestNewStreamedScriptBrain -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckIfNewEntityNeedsScript` | `CScriptsForBrains` | `0x4f9378` |
| `StartOrRequestNewStreamedScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f99b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4f9564` | No | Yes | RegisterReference |
| `StartNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f9718` | `0x4f95e8` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4f95f0` | No | Yes | RequestModel |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4f9684` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872b28` | — | — | INDIRECTION | No | Yes |
| `0x8b8ed0` | — | — | DATA | No | Yes |
| `0x4f9468` | CScriptsForBrains::CheckIfNewEntityNeedsScript | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9a40` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | WRITE | Yes | Yes |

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

