# Function: `LoadPedObject`

> **Qualified Name:** `CFileLoader::LoadPedObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6553e4` |
| **Signature** | `int32 LoadPedObject(char * pLine)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x6553e4` .. `0x65565b` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1585
DWARF DIE: c07510
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6553e4
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: int32 LoadPedObject(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddPedModel @ 0x3316b0 | CModelInfo
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetModelCDName @ 0x327620 | CStreaming
 * CALLEE: SetTexDictionary @ 0x322a10 | CBaseModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: FindPedType @ 0x3216b0 | CPedType
 * CALLEE: GetPedStatType @ 0x32b090 | CPedStats
 * CALLEE: GetAnimGroupName @ 0x327880 | CAnimManager
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetAudioPedType @ 0x31a4b0 | CAEPedSpeechAudioEntity
 * CALLEE: GetVoice @ 0x325c60 | CAEPedSpeechAudioEntity
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ePedStats | ePedStats
 * TYPE: char[4] | char[4
 * TYPE: int | int
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: char * | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: byte | byte
 * TYPE: uint16[2] | uint16[2
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ePedType | ePedType
 * TYPE: long | long
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: uint | uint
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* FileLoader_overlay.cpp:1585
   DWARF DIE: c07510
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CFileLoader::LoadPedObject(char *pLine)

{
  long lVar1;
  int32 iVar2;
  UInt8 UVar3;
  Int16 IVar4;
  Int16 IVar5;
  uint32 uVar6;
  ePedType eVar7;
  ePedStats eVar8;
  int iVar9;
  CPedModelInfo *this;
  char *pcVar10;
  UInt8 UVar11;
  uint uVar12;
  AssocGroupId groupId;
  AssocGroupId AVar13;
  char local_170 [4];
  char acStack_16c [4];
  uint16 local_168 [2];
  uint16 local_164 [2];
  int local_160;
  char acStack_15c [60];
  char acStack_120 [60];
  char acStack_e4 [20];
  char acStack_d0 [24];
  char acStack_b8 [24];
  char acStack_a0 [16];
  char acStack_90 [24];
  char acStack_78 [24];
  byte local_60;
  byte local_5f;
  long local_48;
  
                    /* Unresolved local var: char[24] name@[DW_OP_fbreg: -80]
                       Unresolved local var: char[24] txdname@[DW_OP_fbreg: -104]
                       Unresolved local var: char[24] animtype@[DW_OP_fbreg: -128]
                       Unresolved local var: char[16] animFileName@[DW_OP_fbreg: -144]
                       Unresolved local var: char[24] pedtype@[DW_OP_fbreg: -168]
                       Unresolved local var: char[24] pedstats@[DW_OP_fbreg: -192]
                       Unresolved local var: char[20] audioPedType@[DW_OP_breg31(sp): +204]
                       Unresolved local var: char[60] firstVoice@[DW_OP_breg31(sp): +144]
                       Unresolved local var: char[60] lastVoice@[DW_OP_breg31(sp): +84]
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: AssocGroupId animGrp@[???]
                       Unresolved local var: int32 radio2@[???]
                       Unresolved local var: int32 radio1@[???]
                       Unresolved local var: uint32 Flags@[???]
                       Unresolved local var: uint32 bDrivesCars@[???]
                       Unresolved local var: CPedModelInfo * pModel@[???]
                       Unresolved local var: Int16 audioPedTypeNum@[???] */
  iVar2 = CAnimManager::ms_numAnimAssocDefinitions;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline int32 GetNumAnimAssocDefinitions(void) */
  local_160 = -1;
  sscanf(pLine,"%d %s %s %s %s %s %x %x %s %d %d %s %s %s",&local_160,(char *)&local_60,acStack_78,
         acStack_b8,acStack_d0,acStack_90,(uint *)local_164,(uint *)local_168,acStack_a0,
         (int *)acStack_16c,(int *)local_170,acStack_e4,acStack_120,acStack_15c);
  this = CModelInfo::AddPedModel(local_160);
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
  uVar6 = CKeyGen::GetUppercaseKey((char *)&local_60);
  (this->super_CClumpModelInfo).super_CBaseModelInfo.m_hashKey = uVar6;
  strcpy((this->super_CClumpModelInfo).super_CBaseModelInfo.m_modelName,(char *)&local_60);
  pcVar10 = CStreaming::GetModelCDName(local_160);
  CBaseModelInfo::SetTexDictionary((CBaseModelInfo *)this,acStack_78,pcVar10);
  (*(this->super_CClumpModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo[0xd])(this,acStack_a0);
  CBaseModelInfo::SetColModel((CBaseModelInfo *)this,&CTempColModels::ms_colModelPed1,false);
  eVar7 = CPedType::FindPedType(acStack_b8);
  this->m_defaultPedType = eVar7;
  eVar8 = CPedStats::GetPedStatType(acStack_d0);
  this->m_defaultPedStats = eVar8;
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???]
                       Begin: inline int32 GetNumAnimAssocDefinitions(void) */
  AVar13 = iVar2;
  if (0 < CAnimManager::ms_numAnimAssocDefinitions) {
    groupId = ANIM_STD_PED;
    do {
      pcVar10 = CAnimManager::GetAnimGroupName(groupId);
      iVar9 = strcmp(acStack_90,pcVar10);
      AVar13 = groupId;
      if (iVar9 == 0) break;
      groupId = groupId + ANIM_STD_DOOR;
      AVar13 = iVar2;
    } while ((int)groupId < CAnimManager::ms_numAnimAssocDefinitions);
  }
  this->m_motionAnimGroup = AVar13;
  this->m_drivesWhichCars = local_164[0];
  this->m_flags = local_168[0];
                    /* Begin: inline void SetRadioStations(CPedModelInfo * this, int32 radio1, int32
                       radio2) */
  this->m_radio1 = acStack_16c[0] + '\x01';
  this->m_radio2 = local_170[0] + '\x01';
                    /* Begin: inline Int32 FindPedRaceFromName(char * NameString) */
  uVar12 = local_60 + 0xe0;
  if (0x19 < local_60 - 0x61) {
    uVar12 = (uint)local_60;
  }
  UVar11 = '\x03';
  UVar3 = '\x01';
  switch(uVar12 & 0xff) {
  default:
    uVar12 = local_5f + 0xe0;
    if (0x19 < local_5f - 0x61) {
      uVar12 = (uint)local_5f;
    }
    UVar11 = '\x03';
    UVar3 = '\x01';
    switch(uVar12 & 0xff) {
    case 0x42:
      break;
    default:
      UVar3 = '\0';
      break;
    case 0x48:
      goto switchD_00655590_caseD_48;
    case 0x49:
    case 0x4f:
      goto switchD_00655590_caseD_49;
    case 0x57:
      goto switchD_00655590_caseD_57;
    }
  case 0x42:
    UVar11 = UVar3;
    break;
  case 0x48:
switchD_00655590_caseD_48:
    UVar11 = '\x04';
    break;
  case 0x49:
  case 0x4f:
    break;
  case 0x57:
switchD_00655590_caseD_57:
    UVar11 = '\x02';
  }
switchD_00655590_caseD_49:
  this->m_Race = UVar11;
  IVar4 = CAEPedSpeechAudioEntity::GetAudioPedType(acStack_e4);
  this->m_AudioPedType = IVar4;
  IVar5 = CAEPedSpeechAudioEntity::GetVoice(acStack_120,IVar4);
  this->m_FirstVoice = IVar5;
  IVar4 = CAEPedSpeechAudioEntity::GetVoice(acStack_15c,IVar4);
  this->m_LastVoice = IVar4;
  this->m_NextVoice = this->m_FirstVoice;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return local_160;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6553e4` | **COPY** | `(unique, 0x1000035b, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 1 | `0x6553fc` | **CALLOTHER** | `(unique, 0x10000107, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x655400` | **INT_ADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000107, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x655400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x655400` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8)` | Type cast without changing bit representation |
| 5 | `0x65540c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x65541c` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x655420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x655428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x65542c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x655430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x655434` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x655438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x65543c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x655444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x655448` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65544c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x655450` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x655454` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x655458` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x65546c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8), (...` | Direct function call |
| 21 | `0x65546c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65546c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65546c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65546c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65546c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65546c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65546c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65546c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65546c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65546c` | **COPY** | `(unique, 0x100001b1, 8)` | `(const, 0x857c4a, 8)` | Direct copy/assignment of a value |
| 31 | `0x65546c` | **CAST** | `(unique, 0x10000377, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 32 | `0x65546c` | **CAST** | `(unique, 0x1000037f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x65546c` | **CAST** | `(unique, 0x10000387, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x65546c` | **CAST** | `(unique, 0x1000038f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x65546c` | **CAST** | `(unique, 0x10000397, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x655474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3316b0, 8), (stack, 0xfffffffffffffea0, 4)` | Direct function call |
| 37 | `0x655474` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x655474` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x655474` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x655474` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x655474` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x655474` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x655474` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x655474` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x655474` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65547c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x655480` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000039f, 8)` | Direct function call |
| 48 | `0x655480` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x655480` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x655480` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x655480` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x655480` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x655480` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x655480` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x655480` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x655480` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x655480` | **CAST** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x655484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 59 | `0x655484` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x655484` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x655484` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x655484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x655488` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x655488` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x655488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000322, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x65548c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x655490` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x100003a7, 8)` | Direct function call |
| 68 | `0x655490` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x655490` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x655490` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x655490` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x655490` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x655490` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x655490` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x655490` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x655490` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x655490` | **CAST** | `(unique, 0x100003a7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x655498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327620, 8), (stack, 0xfffffffffffffea0, 4)` | Direct function call |
| 79 | `0x655498` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x655498` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x655498` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x655498` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x655498` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x655498` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x655498` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x655498` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x655498` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6554a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6554a8` | **CALL** | `` | `(ram, 0x322a10, 8), (unique, 0x100003af, 8), (register, 0x4008, 8), (...` | Direct function call |
| 90 | `0x6554a8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6554a8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6554a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6554a8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6554a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6554a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6554a8` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6554a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6554a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6554a8` | **CAST** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x6554ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8)` | Load value from memory address |
| 101 | `0x6554ac` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6554ac` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6554ac` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6554b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6554b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6554b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6554bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x6554bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6554bc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6554bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6554bc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6554bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6554bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6554bc` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6554bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6554bc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6554d0` | **CALL** | `` | `(ram, 0x319370, 8), (unique, 0x100003b7, 8), (unique, 0x100001b9, 8),...` | Direct function call |
| 118 | `0x6554d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6554d0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6554d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6554d0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6554d0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6554d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6554d0` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6554d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6554d0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6554d0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xa76560, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6554d0` | **CAST** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x6554d4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6554d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3216b0, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x6554d8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6554d8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6554d8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6554d8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6554d8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6554d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6554d8` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6554d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6554d8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6554dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 141 | `0x6554dc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6554dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6554e0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6554e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b090, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x6554e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6554e4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6554e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6554e4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6554e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6554e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6554e4` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6554e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6554e4` | **SUBPIECE** | `(stack, 0xfffffffffffffe9c, 2)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x6554e4` | **SUBPIECE** | `(stack, 0xfffffffffffffe98, 2)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x6554e4` | **SUBPIECE** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x6554e4` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 1)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x6554e4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6554e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 159 | `0x6554e8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6554e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6554f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 162 | `0x6554f4` | **CBRANCH** | `` | `(ram, 0x65552c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6554f4` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x1000035b, 4)` | Direct copy/assignment of a value |
| 164 | `0x6554f8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x6554fc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6554fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6554fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6554fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6554fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6554fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6554fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6554fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6554fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6554fc` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x655500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327880, 8), (register, 0x40a0, 4)` | Direct function call |
| 176 | `0x655500` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x655500` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x655500` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x655500` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x655500` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x655500` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x655500` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x655500` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x655500` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x655508` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x65550c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 187 | `0x65550c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65550c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x65550c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x65550c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65550c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65550c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65550c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65550c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65550c` | **SUBPIECE** | `(stack, 0xfffffffffffffe9c, 2)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x65550c` | **SUBPIECE** | `(stack, 0xfffffffffffffe98, 2)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x65550c` | **SUBPIECE** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x65550c` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 1)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x65550c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x655510` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 201 | `0x655510` | **CBRANCH** | `` | `(ram, 0x655528, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x655510` | **COPY** | `(unique, 0x10000363, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 203 | `0x655518` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x655520` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003bf, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 205 | `0x655520` | **CBRANCH** | `` | `(ram, 0x6554fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 206 | `0x655520` | **COPY** | `(unique, 0x10000367, 4)` | `(unique, 0x1000035b, 4)` | Direct copy/assignment of a value |
| 207 | `0x655520` | **CAST** | `(unique, 0x100003bf, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 208 | `0x65552c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 209 | `0x65552c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000035f, 4), (unique, 0x10000363, 4), (unique, 0x10000367...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x65552c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x65552c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x65552c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x65552c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x65552c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 2)` | `(stack, 0xfffffffffffffe9c, 2), (stack, 0xfffffffffffffe9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x65552c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 2)` | `(stack, 0xfffffffffffffe98, 2), (stack, 0xfffffffffffffe98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x65552c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x65552c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 1)` | `(stack, 0xfffffffffffffe90, 1), (stack, 0xfffffffffffffe90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x65552c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x65552c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x65552c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x655534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xfffffffffffffe9c, 2)` | Store value to memory address |
| 222 | `0x655534` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x655534` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x65553c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xfffffffffffffe98, 2)` | Store value to memory address |
| 225 | `0x65553c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x65553c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x655544` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x1, 1)` | Integer addition |
| 228 | `0x655548` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe90, 1), (const, 0x1, 1)` | Integer addition |
| 229 | `0x65554c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 230 | `0x65554c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x65554c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x655550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 233 | `0x655550` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x655550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x655558` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x61, 4)` | Integer subtraction |
| 236 | `0x655558` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa0, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x65555c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xe0, 4)` | Integer addition |
| 238 | `0x655560` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 239 | `0x655564` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 240 | `0x655564` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x655564` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa0, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x655568` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 243 | `0x655584` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 244 | `0x65558c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 245 | `0x655590` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 246 | `0x655590` | **COPY** | `(unique, 0x1000036b, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 247 | `0x655594` | **MULTIEQUAL** | `(unique, 0x1000036e, 1)` | `(unique, 0x1000036b, 1), (unique, 0x1000036c, 1), (unique, 0x1000036d...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x655594` | **COPY** | `(register, 0x4048, 1)` | `(unique, 0x1000036e, 1)` | Direct copy/assignment of a value |
| 249 | `0x655598` | **BRANCH** | `` | `(ram, 0x6555e8, 1)` | Unconditional jump to target address |
| 250 | `0x6555a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x61, 4)` | Integer subtraction |
| 251 | `0x6555a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa1, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x6555a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xe0, 4)` | Integer addition |
| 253 | `0x6555a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 254 | `0x6555ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6555ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6555ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa1, 1)` | Zero-extend integer to a larger bit-width |
| 257 | `0x6555b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 258 | `0x6555cc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 259 | `0x6555d4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 260 | `0x6555d8` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 261 | `0x6555d8` | **COPY** | `(unique, 0x1000036c, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 262 | `0x6555dc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 263 | `0x6555e0` | **BRANCH** | `` | `(ram, 0x6555e8, 1)` | Unconditional jump to target address |
| 264 | `0x6555e4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 265 | `0x6555e8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6555e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6555ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 268 | `0x6555ec` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6555ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6555f0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a4b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 271 | `0x6555f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6555f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6555f0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6555f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x655600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 276 | `0x655600` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x655600` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x655604` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325c60, 8), (unique, 0x23700, 8), (register, 0x4000, 2)` | Direct function call |
| 279 | `0x655604` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x655604` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x655604` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x655608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 283 | `0x655608` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x655608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x65560c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x655614` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325c60, 8), (unique, 0x23700, 8), (register, 0x4000, 2)` | Direct function call |
| 287 | `0x655614` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x655614` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x655614` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x655618` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 291 | `0x655618` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x65561c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 293 | `0x65561c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x65561c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x655620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 296 | `0x655620` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x655620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x655628` | **INT_ADD** | `(unique, 0x100003c3, 8)` | `(unique, 0x10000107, 8), (const, 0x28, 8)` | Integer addition |
| 299 | `0x655628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x655628` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c3, 8)` | Type cast without changing bit representation |
| 301 | `0x655630` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 302 | `0x655634` | **CBRANCH** | `` | `(ram, 0x655658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x65564c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 304 | `0x65564c` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 305 | `0x65564c` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 306 | `0x655650` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 307 | `0x655654` | **BRANCH** | `` | `(ram, 0x655594, 1)` | Unconditional jump to target address |
| 308 | `0x655654` | **COPY** | `(unique, 0x1000036d, 1)` | `(unique, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x655658` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 310 | `0x655658` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 311 | `0x655658` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x655658` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x655658` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x655658` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar8 | (register, 0x4000, 4) | ? | — | 198 | 200 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1596 | 1596 | 0 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1596 | 1597 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1597 | 1598 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1598 | 1599 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1599 | 1600 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1600 | 1601 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1601 | 1602 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1602 | 1603 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1603 | 1604 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1604 | 1605 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1605 | 1905 | 300 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1606 | 1613 | 7 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1606 | 1607 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 1607 | 1906 | 299 |
| iVar9 | (register, 0x4000, 4) | ? | — | 224 | 225 | 1 |
| this | (register, 0x4000, 8) | ? | — | 147 | 2022 | 1875 |
| pcVar10 | (register, 0x4000, 8) | ? | — | 168 | 173 | 5 |
| pcVar10 | (register, 0x4000, 8) | ? | — | 220 | 224 | 4 |
| IVar4 | (register, 0x4000, 2) | ? | — | 449 | 476 | 27 |
| IVar4 | (register, 0x4000, 2) | ? | — | 476 | 482 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1686 | 1686 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1686 | 1687 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1687 | 1688 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1688 | 1689 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1689 | 1690 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1690 | 1691 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1691 | 1692 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1692 | 1693 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1693 | 1694 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1694 | 1695 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1695 | 1703 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1696 | 1703 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1696 | 1697 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1697 | 1703 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1139 | 1702 | 563 |
| IVar5 | (register, 0x4000, 2) | ? | — | 463 | 466 | 3 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 51 | 1668 | 1617 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 147 | 1669 | 1522 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1669 | 1670 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1670 | 1671 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 168 | 1672 | 1504 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1672 | 1673 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1673 | 1674 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1674 | 1675 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1675 | 1676 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1676 | 1677 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1677 | 1685 | 8 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1678 | 1685 | 7 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1678 | 1679 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1679 | 1685 | 6 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1680 | 1684 | 4 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1680 | 1681 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1681 | 1682 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 955 | 1683 | 728 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1683 | 1683 | 0 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1650 | 1650 | 0 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1650 | 1651 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1651 | 1652 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1652 | 1653 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1653 | 1654 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1654 | 1655 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1655 | 1656 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1656 | 1657 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1657 | 1658 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1658 | 1659 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1659 | 1896 | 237 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1660 | 1667 | 7 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1660 | 1661 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 1661 | 1897 | 236 |
| uVar6 | (register, 0x4000, 4) | ? | — | 151 | 153 | 2 |
| eVar7 | (register, 0x4000, 4) | ? | — | 193 | 195 | 2 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1632 | 1632 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1632 | 1633 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1633 | 1634 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1634 | 1635 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1635 | 1636 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1636 | 1637 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1637 | 1638 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1638 | 1639 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1639 | 1640 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1640 | 1641 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1641 | 1899 | 258 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1642 | 1649 | 7 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1642 | 1643 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 1643 | 1900 | 257 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 1722 | 1688 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1722 | 1723 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1723 | 1724 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1724 | 1725 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1725 | 1726 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1726 | 1727 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1727 | 1728 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1728 | 1729 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1729 | 1730 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1730 | 1731 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1731 | 1739 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1732 | 1739 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1732 | 1733 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1733 | 1739 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1734 | 1738 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1734 | 1735 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1735 | 1736 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 497 | 1737 | 1240 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1737 | 1737 | 0 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1704 | 1704 | 0 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1704 | 1705 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1705 | 1706 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1706 | 1707 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1707 | 1708 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1708 | 1709 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1709 | 1710 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1710 | 1711 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1711 | 1712 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1712 | 1713 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1713 | 1721 | 8 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1714 | 1721 | 7 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1714 | 1715 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1715 | 1721 | 6 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1149 | 1720 | 571 |
| UVar11 | (register, 0x4040, 1) | ? | — | 447 | 1894 | 1447 |
| UVar11 | (register, 0x4040, 1) | ? | — | 1889 | 1894 | 5 |
| UVar11 | (register, 0x4040, 1) | ? | — | 1890 | 1894 | 4 |
| UVar11 | (register, 0x4040, 1) | ? | — | 1892 | 1894 | 2 |
| UVar11 | (register, 0x4040, 1) | ? | — | 1893 | 1894 | 1 |
| UVar11 | (register, 0x4048, 1) | ? | — | 1894 | 2012 | 118 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 299 | 705 | 406 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 370 | 700 | 330 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 318 | 705 | 387 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 389 | 700 | 311 |
| uVar12 | (register, 0x4040, 4) | ? | — | 705 | 1143 | 438 |
| uVar12 | (register, 0x4040, 4) | ? | — | 700 | 1153 | 453 |
| groupId | (unique, 0x22f00, 4) | ? | — | 233 | 2023 | 1790 |
| groupId | (register, 0x40a0, 4) | ? | — | 220 | 2007 | 1787 |
| groupId | (register, 0x40a0, 4) | ? | — | 1380 | 1381 | 1 |
| pLine | (register, 0x4000, 8) | ? | — | 142 | 142 | 0 |
| AVar13 | (unique, 0x1000035f, 4) | ? | — | 1355 | 2006 | 651 |
| AVar13 | (unique, 0x10000363, 4) | ? | — | 1355 | 2007 | 652 |
| AVar13 | (unique, 0x10000367, 4) | ? | — | 1355 | 2008 | 653 |
| AVar13 | (register, 0x40b0, 4) | ? | — | 250 | 1355 | 1105 |
| lVar1 | (unique, 0x10000107, 8) | ? | — | 33 | 600 | 567 |
| iVar2 | (unique, 0x1000035b, 4) | ? | — | 2005 | 2008 | 3 |
| UVar3 | (unique, 0x1000036b, 1) | ? | — | 1908 | 2009 | 101 |
| UVar3 | (unique, 0x1000036c, 1) | ? | — | 1908 | 2010 | 102 |
| UVar3 | (unique, 0x1000036d, 1) | ? | — | 1908 | 2011 | 103 |
| UVar3 | (unique, 0x1000036e, 1) | ? | — | 1908 | 2012 | 104 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1614 | 1614 | 0 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1614 | 1615 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1615 | 1616 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1616 | 1617 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1617 | 1618 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1618 | 1619 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1619 | 1620 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1620 | 1621 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1621 | 1622 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1622 | 1623 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1623 | 1902 | 279 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1624 | 1631 | 7 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1624 | 1625 | 1 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1625 | 1903 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar8 | ePedStats | (register, 0x4000, 4) |
| iVar9 | int | (register, 0x4000, 4) |
| uVar6 | typedef uint32 dword | (register, 0x4000, 4) |
| eVar7 | ePedType | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x6554fc | INDIRECT@0x655500 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x6554fc | INDIRECT@0x655500 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x65552c | INT_ZEXT@0x655558, INT_ZEXT@0x655564 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6554fc | INDIRECT@0x655500 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x65552c | INDIRECT@0x6555f0 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x6554fc | INDIRECT@0x655500 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x6554fc | INDIRECT@0x655500 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x6554fc | INDIRECT@0x655500 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x65552c | INDIRECT@0x6555f0 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x6554fc | INDIRECT@0x655500 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x65552c | INT_ZEXT@0x6555a0, INT_ZEXT@0x6555ac |
| UVar11 | (register, 0x4040, 1) | 0x6555e8 | STORE@0x6555ec |
| uVar12 | (unique, 0x3b200, 4) | 0x655564 | INT_AND@0x655568 |
| uVar12 | (unique, 0x3b200, 4) | 0x6555ac | INT_AND@0x6555b0 |
| groupId | (register, 0x40a0, 4) | 0x6554fc | CALL@0x655500, COPY@0x655510, INT_ADD@0x655518 |
| AVar13 | (register, 0x40b0, 4) | 0x65552c | STORE@0x65552c |
| UVar3 | (unique, 0x1000036e, 1) | 0x655594 | COPY@0x655594 |
| acStack_16c | (stack, 0xfffffffffffffe94, 4) | 0x6554fc | INDIRECT@0x655500 |

### SSA Def-Use Graph

Nodes: 160 | Edges: 362

## Decompiler AST

Nodes: 648 | Edges: 647

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6553e4 | — |
| block_1 | BlockNode | B1 | 0x6554f8 | — |
| block_2 | BlockNode | B2 | 0x6554fc | — |
| block_3 | BlockNode | B3 | 0x655514 | — |
| block_4 | BlockNode | B4 | 0x65552c | — |
| block_5 | BlockNode | B5 | 0x655564 | — |
| block_6 | BlockNode | B6 | 0x655564 | — |
| block_7 | BlockNode | B7 | 0x65559c | — |
| block_8 | BlockNode | B8 | 0x6555ac | — |
| block_9 | BlockNode | B9 | 0x6555ac | — |
| block_10 | BlockNode | B10 | 0x6555e4 | — |
| block_11 | BlockNode | B11 | 0x6555dc | — |
| block_12 | BlockNode | B12 | 0x655650 | — |
| block_13 | BlockNode | B13 | 0x655594 | — |
| block_14 | BlockNode | B14 | 0x6555e8 | — |
| block_15 | BlockNode | B15 | 0x655658 | — |
| block_16 | BlockNode | B16 | 0x655638 | — |
| stmt_0 | StmtNode | assignment | 0x6553e4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000035b, 4) (ram, 0xca8918, 4) | — | — |
| stmt_2 | StmtNode | call | 0x6553fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000107, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x655400 | 2 |
| expr_5 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x10000107, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x655400 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x655400 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x65540c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x65541c | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffea0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x655420 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x655428 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65542c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x655430 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x655434 | 11 |
| expr_23 | ExprNode | (register, 0x4068, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x655438 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65543c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe9c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x655444 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x655448 | 15 |
| expr_31 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65544c | 16 |
| expr_33 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x655450 | 17 |
| expr_35 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x655454 | 18 |
| expr_37 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x655458 | 19 |
| expr_39 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_40 | StmtNode | call | 0x65546c | 20 |
| expr_41 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8), (uni... | — | — |
| stmt_42 | StmtNode | assignment | 0x65546c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x8e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65546c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x8e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65546c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x8e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65546c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x8e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65546c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x8e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65546c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x8e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65546c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x8e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65546c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x8e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65546c | 29 |
| expr_59 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x8e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65546c | 30 |
| expr_61 | ExprNode | (unique, 0x100001b1, 8) (const, 0x857c4a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65546c | 31 |
| expr_63 | ExprNode | (unique, 0x10000377, 8) (register, 0x4018, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x65546c | 32 |
| expr_65 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x65546c | 33 |
| expr_67 | ExprNode | (unique, 0x10000387, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x65546c | 34 |
| expr_69 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x65546c | 35 |
| expr_71 | ExprNode | (unique, 0x10000397, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x655474 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x3316b0, 8), (stack, 0xfffffffffffffea0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x655474 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x93, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x655474 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x93, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x655474 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x93, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x655474 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x93, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x655474 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x93, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x655474 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x93, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x655474 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x93, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x655474 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x93, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x655474 | 45 |
| expr_91 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x93, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65547c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x655480 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000039f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x655480 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x97, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x655480 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x97, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x655480 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x97, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x655480 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x97, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x655480 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x97, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x655480 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x97, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x655480 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x97, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x655480 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x97, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x655480 | 56 |
| expr_113 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x97, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x655480 | 57 |
| expr_115 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | store | 0x655484 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x655484 | 59 |
| expr_119 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x99, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x655484 | 60 |
| expr_121 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x655484 | 61 |
| expr_123 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x655484 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000312, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x655488 | 63 |
| expr_127 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x655488 | 64 |
| expr_129 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x655488 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000322, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x65548c | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x655490 | 67 |
| expr_135 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x100003a7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x655490 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xa3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x655490 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xa3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x655490 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xa3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x655490 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xa3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x655490 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xa3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x655490 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xa3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x655490 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xa3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x655490 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x655490 | 76 |
| expr_153 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x655490 | 77 |
| expr_155 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | call | 0x655498 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x327620, 8), (stack, 0xfffffffffffffea0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x655498 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x655498 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x655498 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xa8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x655498 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xa8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x655498 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xa8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x655498 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xa8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x655498 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xa8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x655498 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x655498 | 87 |
| expr_175 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6554a0 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6554a8 | 89 |
| expr_179 | ExprNode | None (ram, 0x322a10, 8), (unique, 0x100003af, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_180 | StmtNode | assignment | 0x6554a8 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xad, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6554a8 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xad, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6554a8 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xad, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6554a8 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xad, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6554a8 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6554a8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xad, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6554a8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6554a8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xad, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6554a8 | 98 |
| expr_197 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xad, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6554a8 | 99 |
| expr_199 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6554ac | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000034b, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6554ac | 101 |
| expr_203 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6554ac | 102 |
| expr_205 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6554ac | 103 |
| expr_207 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6554b0 | 104 |
| expr_209 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6554b8 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6554b8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6554bc | 107 |
| expr_215 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6554bc | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xb6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6554bc | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xb6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6554bc | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xb6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6554bc | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xb6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6554bc | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xb6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6554bc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xb6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6554bc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xb6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6554bc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6554bc | 116 |
| expr_233 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xb6, 4) | — | — |
| stmt_234 | StmtNode | call | 0x6554d0 | 117 |
| expr_235 | ExprNode | None (ram, 0x319370, 8), (unique, 0x100003b7, 8), (unique, 0x100001b9, 8), (c... | — | — |
| stmt_236 | StmtNode | assignment | 0x6554d0 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xbe, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6554d0 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xbe, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6554d0 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xbe, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6554d0 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xbe, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6554d0 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xbe, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6554d0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xbe, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6554d0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xbe, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6554d0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6554d0 | 126 |
| expr_253 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xbe, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6554d0 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0xa76560, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6554d0 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b7, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6554d4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_260 | StmtNode | call | 0x6554d8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (ram, 0x3216b0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6554d8 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xc1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6554d8 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xc1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6554d8 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xc1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6554d8 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xc1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6554d8 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xc1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6554d8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xc1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6554d8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xc1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6554d8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6554d8 | 139 |
| expr_279 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xc1, 4) | — | — |
| stmt_280 | StmtNode | store | 0x6554dc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6554dc | 141 |
| expr_283 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xc3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6554dc | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6554e0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_288 | StmtNode | call | 0x6554e4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x32b090, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6554e4 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xc6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6554e4 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xc6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6554e4 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xc6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6554e4 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xc6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6554e4 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xc6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6554e4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xc6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6554e4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xc6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6554e4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6554e4 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe9c, 2) (stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6554e4 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffe98, 2) (stack, 0xfffffffffffffe98, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6554e4 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6554e4 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe90, 1) (stack, 0xfffffffffffffe90, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6554e4 | 157 |
| expr_315 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xc6, 4) | — | — |
| stmt_316 | StmtNode | store | 0x6554e8 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6554e8 | 159 |
| expr_319 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xc8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6554e8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6554f4 | 161 |
| expr_323 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca8918, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6554f4 | 162 |
| expr_325 | ExprNode | None (ram, 0x65552c, 1), (unique, 0x2400, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6554f4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000035f, 4) (unique, 0x1000035b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6554f8 | 164 |
| expr_329 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6554fc | 165 |
| expr_331 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6554fc | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x6554fc | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x6554fc | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x6554fc | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x6554fc | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x6554fc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6554fc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x6554fc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6554fc | 174 |
| expr_349 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_350 | StmtNode | call | 0x655500 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (ram, 0x327880, 8), (register, 0x40a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x655500 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xdc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x655500 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xdc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x655500 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xdc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x655500 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xdc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x655500 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xdc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x655500 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xdc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x655500 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xdc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x655500 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x655500 | 184 |
| expr_369 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xdc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x655508 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_372 | StmtNode | call | 0x65550c | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x65550c | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xe0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65550c | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xe0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x65550c | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0xe0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x65550c | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0xe0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x65550c | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xe0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65550c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xe0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65550c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xe0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65550c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65550c | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe9c, 2) (stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65550c | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe98, 2) (stack, 0xfffffffffffffe98, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65550c | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65550c | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffe90, 1) (stack, 0xfffffffffffffe90, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65550c | 199 |
| expr_399 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xe0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x655510 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x655510 | 201 |
| expr_403 | ExprNode | None (ram, 0x655528, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x655510 | 202 |
| expr_405 | ExprNode | (unique, 0x10000363, 4) (register, 0x40a0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x655518 | 203 |
| expr_407 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x655520 | 204 |
| expr_409 | ExprNode | (unique, 0x2400, 1) (unique, 0x100003bf, 4), (ram, 0xca8918, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x655520 | 205 |
| expr_411 | ExprNode | None (ram, 0x6554fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x655520 | 206 |
| expr_413 | ExprNode | (unique, 0x10000367, 4) (unique, 0x1000035b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x655520 | 207 |
| expr_415 | ExprNode | (unique, 0x100003bf, 4) (unique, 0x22f00, 4) | — | — |
| stmt_416 | StmtNode | store | 0x65552c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x65552c | 209 |
| expr_419 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000035f, 4), (unique, 0x10000363, 4), (uniq... | — | — |
| stmt_420 | StmtNode | assignment | 0x65552c | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x65552c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x65552c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x65552c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x65552c | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe9c, 2) (stack, 0xfffffffffffffe9c, 2), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x65552c | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe98, 2) (stack, 0xfffffffffffffe98, 2), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x65552c | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x65552c | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffe90, 1) (stack, 0xfffffffffffffe90, 1), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x65552c | 218 |
| expr_437 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xfa, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65552c | 219 |
| expr_439 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65552c | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_442 | StmtNode | store | 0x655534 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xfffffffffffffe9c, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x655534 | 222 |
| expr_445 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x100, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x655534 | 223 |
| expr_447 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_448 | StmtNode | store | 0x65553c | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xfffffffffffffe98, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x65553c | 225 |
| expr_451 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x106, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x65553c | 226 |
| expr_453 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x5e, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x655544 | 227 |
| expr_455 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x1, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x655548 | 228 |
| expr_457 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffe90, 1), (const, 0x1, 1) | — | — |
| stmt_458 | StmtNode | store | 0x65554c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x65554c | 230 |
| expr_461 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x11f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x65554c | 231 |
| expr_463 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_464 | StmtNode | store | 0x655550 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x655550 | 233 |
| expr_467 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x122, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x655550 | 234 |
| expr_469 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x69, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x655558 | 235 |
| expr_471 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x61, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x655558 | 236 |
| expr_473 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa0, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x65555c | 237 |
| expr_475 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xe0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x655560 | 238 |
| expr_477 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_478 | StmtNode | branch | 0x655564 | 239 |
| expr_479 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x655564 | 240 |
| expr_481 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6553e4 | (unique, 0x1000035b, 4) = copy((ram, 0xca8918, 4)) | (unique, 0x1000035b, 4) | (ram, 0xca8918, 4) | inferred |
| 1 | 0x6553fc | (unique, 0x10000107, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000107, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x655400 | (unique, 0x1000036f, 8) = (unique, 0x10000107, 8) + (const, 0x28, 8) | (unique, 0x1000036f, 8) | (unique, 0x10000107, 8), (const, 0x28, 8) | exact |
| 3 | 0x655400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x655400 | (unique, 0xc200, 8) = cast((unique, 0x1000036f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8) | inferred |
| 5 | 0x65540c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 6 | 0x65541c | (stack, 0xfffffffffffffea0, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xfffffffffffffea0, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x655420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 8 | 0x655428 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 9 | 0x65542c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 10 | 0x655430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 11 | 0x655434 | (register, 0x4068, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4068, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 12 | 0x655438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 13 | 0x65543c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe9c, 8) | inferred |
| 14 | 0x655444 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 15 | 0x655448 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 16 | 0x65544c | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 17 | 0x655450 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 18 | 0x655454 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 19 | 0x655458 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 20 | 0x65546c | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100001b1, 8), (unique, 0x23700, 8), (unique, 0x10000377, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (unique, 0x1000037f, 8), (unique, 0x10000387, 8), (register, 0x4068, 8), (unique, 0x1000038f, 8), (unique, 0x10000397, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8),... | inferred |
| 21 | 0x65546c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x8e, 4) | inferred |
| 22 | 0x65546c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x8e, 4) | inferred |
| 23 | 0x65546c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x8e, 4) | inferred |
| 24 | 0x65546c | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x8e, 4) | inferred |
| 25 | 0x65546c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x8e, 4) | inferred |
| 26 | 0x65546c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x8e, 4) | inferred |
| 27 | 0x65546c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x8e, 4) | inferred |
| 28 | 0x65546c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x8e, 4) | inferred |
| 29 | 0x65546c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8e, 4) | inferred |
| 30 | 0x65546c | (unique, 0x100001b1, 8) = copy((const, 0x857c4a, 8)) | (unique, 0x100001b1, 8) | (const, 0x857c4a, 8) | inferred |
| 31 | 0x65546c | (unique, 0x10000377, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000377, 8) | (register, 0x4018, 8) | inferred |
| 32 | 0x65546c | (unique, 0x1000037f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000037f, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x65546c | (unique, 0x10000387, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000387, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x65546c | (unique, 0x1000038f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038f, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x65546c | (unique, 0x10000397, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000397, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x655474 | (register, 0x4000, 8) = (ram, 0x3316b0, 8)((stack, 0xfffffffffffffea0, 4)) | (register, 0x4000, 8) | (ram, 0x3316b0, 8), (stack, 0xfffffffffffffea0, 4) | inferred |
| 37 | 0x655474 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x93, 4) | inferred |
| 38 | 0x655474 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x93, 4) | inferred |
| 39 | 0x655474 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x93, 4) | inferred |
| 40 | 0x655474 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x93, 4) | inferred |
| 41 | 0x655474 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x93, 4) | inferred |
| 42 | 0x655474 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x93, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x93, 4) | inferred |
| 43 | 0x655474 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x93, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x93, 4) | inferred |
| 44 | 0x655474 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x93, 4) | inferred |
| 45 | 0x655474 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x93, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x93, 4) | inferred |
| 46 | 0x65547c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 47 | 0x655480 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000039f, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000039f, 8) | inferred |
| 48 | 0x655480 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x97, 4) | inferred |
| 49 | 0x655480 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x97, 4) | inferred |
| 50 | 0x655480 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x97, 4) | inferred |
| 51 | 0x655480 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x97, 4) | inferred |
| 52 | 0x655480 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x97, 4) | inferred |
| 53 | 0x655480 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x97, 4) | inferred |
| 54 | 0x655480 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x97, 4) | inferred |
| 55 | 0x655480 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x97, 4) | inferred |
| 56 | 0x655480 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x97, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x97, 4) | inferred |
| 57 | 0x655480 | (unique, 0x1000039f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x655484 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 59 | 0x655484 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x99, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x99, 4) | inferred |
| 60 | 0x655484 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x655484 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 62 | 0x655484 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0x8, 8) | inferred |
| 63 | 0x655488 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x655488 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 65 | 0x655488 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000322, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000322, 8), (const, 0xc, 8) | inferred |
| 66 | 0x65548c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 67 | 0x655490 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x100003a7, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x100003a7, 8) | inferred |
| 68 | 0x655490 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xa3, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xa3, 4) | inferred |
| 69 | 0x655490 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xa3, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xa3, 4) | inferred |
| 70 | 0x655490 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xa3, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xa3, 4) | inferred |
| 71 | 0x655490 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xa3, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xa3, 4) | inferred |
| 72 | 0x655490 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xa3, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xa3, 4) | inferred |
| 73 | 0x655490 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xa3, 4) | inferred |
| 74 | 0x655490 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xa3, 4) | inferred |
| 75 | 0x655490 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4) | inferred |
| 76 | 0x655490 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa3, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa3, 4) | inferred |
| 77 | 0x655490 | (unique, 0x100003a7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a7, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x655498 | (register, 0x4000, 8) = (ram, 0x327620, 8)((stack, 0xfffffffffffffea0, 4)) | (register, 0x4000, 8) | (ram, 0x327620, 8), (stack, 0xfffffffffffffea0, 4) | inferred |
| 79 | 0x655498 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xa8, 4) | inferred |
| 80 | 0x655498 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xa8, 4) | inferred |
| 81 | 0x655498 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xa8, 4) | inferred |
| 82 | 0x655498 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xa8, 4) | inferred |
| 83 | 0x655498 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xa8, 4) | inferred |
| 84 | 0x655498 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xa8, 4) | inferred |
| 85 | 0x655498 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xa8, 4) | inferred |
| 86 | 0x655498 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | inferred |
| 87 | 0x655498 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa8, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa8, 4) | inferred |
| 88 | 0x6554a0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 89 | 0x6554a8 | (ram, 0x322a10, 8)((unique, 0x100003af, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x322a10, 8), (unique, 0x100003af, 8), (register, 0x4008, 8),... | inferred |
| 90 | 0x6554a8 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xad, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xad, 4) | inferred |
| 91 | 0x6554a8 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xad, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xad, 4) | inferred |
| 92 | 0x6554a8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xad, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xad, 4) | inferred |
| 93 | 0x6554a8 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xad, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xad, 4) | inferred |
| 94 | 0x6554a8 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xad, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xad, 4) | inferred |
| 95 | 0x6554a8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xad, 4) | inferred |
| 96 | 0x6554a8 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xad, 4) | inferred |
| 97 | 0x6554a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xad, 4) | inferred |
| 98 | 0x6554a8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xad, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xad, 4) | inferred |
| 99 | 0x6554a8 | (unique, 0x100003af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x6554ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000034b, 8) | exact |
| 101 | 0x6554ac | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6554ac | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6554ac | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6554b0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 105 | 0x6554b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6554b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6554bc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x6554bc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xb6, 4) | inferred |
| 109 | 0x6554bc | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xb6, 4) | inferred |
| 110 | 0x6554bc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xb6, 4) | inferred |
| 111 | 0x6554bc | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xb6, 4) | inferred |
| 112 | 0x6554bc | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xb6, 4) | inferred |
| 113 | 0x6554bc | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xb6, 4) | inferred |
| 114 | 0x6554bc | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xb6, 4) | inferred |
| 115 | 0x6554bc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4) | inferred |
| 116 | 0x6554bc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xb6, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xb6, 4) | inferred |
| 117 | 0x6554d0 | (ram, 0x319370, 8)((unique, 0x100003b7, 8), (unique, 0x100001b9, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (unique, 0x100003b7, 8), (unique, 0x100001b9, 8... | inferred |
| 118 | 0x6554d0 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xbe, 4) | inferred |
| 119 | 0x6554d0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xbe, 4) | inferred |
| 120 | 0x6554d0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xbe, 4) | inferred |
| 121 | 0x6554d0 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xbe, 4) | inferred |
| 122 | 0x6554d0 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xbe, 4) | inferred |
| 123 | 0x6554d0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xbe, 4) | inferred |
| 124 | 0x6554d0 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xbe, 4) | inferred |
| 125 | 0x6554d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4) | inferred |
| 126 | 0x6554d0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xbe, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xbe, 4) | inferred |
| 127 | 0x6554d0 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xa76560, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xa76560, 8) | inferred |
| 128 | 0x6554d0 | (unique, 0x100003b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x6554d4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 130 | 0x6554d8 | (register, 0x4000, 4) = (ram, 0x3216b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3216b0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x6554d8 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xc1, 4) | inferred |
| 132 | 0x6554d8 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xc1, 4) | inferred |
| 133 | 0x6554d8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xc1, 4) | inferred |
| 134 | 0x6554d8 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xc1, 4) | inferred |
| 135 | 0x6554d8 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xc1, 4) | inferred |
| 136 | 0x6554d8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xc1, 4) | inferred |
| 137 | 0x6554d8 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xc1, 4) | inferred |
| 138 | 0x6554d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc1, 4) | inferred |
| 139 | 0x6554d8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xc1, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xc1, 4) | inferred |
| 140 | 0x6554dc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 141 | 0x6554dc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xc3, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xc3, 4) | inferred |
| 142 | 0x6554dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 143 | 0x6554e0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 144 | 0x6554e4 | (register, 0x4000, 4) = (ram, 0x32b090, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32b090, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x6554e4 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xc6, 4) | inferred |
| 146 | 0x6554e4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xc6, 4) | inferred |
| 147 | 0x6554e4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xc6, 4) | inferred |
| 148 | 0x6554e4 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xc6, 4) | inferred |
| 149 | 0x6554e4 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xc6, 4) | inferred |
| 150 | 0x6554e4 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xc6, 4) | inferred |
| 151 | 0x6554e4 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xc6, 4) | inferred |
| 152 | 0x6554e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4) | inferred |
| 153 | 0x6554e4 | (stack, 0xfffffffffffffe9c, 2) = subpiece((stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4)) | (stack, 0xfffffffffffffe9c, 2) | (stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4) | inferred |
| 154 | 0x6554e4 | (stack, 0xfffffffffffffe98, 2) = subpiece((stack, 0xfffffffffffffe98, 4), (const, 0x0, 4)) | (stack, 0xfffffffffffffe98, 2) | (stack, 0xfffffffffffffe98, 4), (const, 0x0, 4) | inferred |
| 155 | 0x6554e4 | (stack, 0xfffffffffffffe94, 1) = subpiece((stack, 0xfffffffffffffe94, 4), (const, 0x0, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 4), (const, 0x0, 4) | inferred |
| 156 | 0x6554e4 | (stack, 0xfffffffffffffe90, 1) = subpiece((stack, 0xfffffffffffffe90, 4), (const, 0x0, 4)) | (stack, 0xfffffffffffffe90, 1) | (stack, 0xfffffffffffffe90, 4), (const, 0x0, 4) | inferred |
| 157 | 0x6554e4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xc6, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xc6, 4) | inferred |
| 158 | 0x6554e8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 159 | 0x6554e8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xc8, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xc8, 4) | inferred |
| 160 | 0x6554e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 161 | 0x6554f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca8918, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca8918, 4) | inferred |
| 162 | 0x6554f4 | if ((unique, 0x2400, 1)) goto (ram, 0x65552c, 1) |  | (ram, 0x65552c, 1), (unique, 0x2400, 1) | inferred |
| 163 | 0x6554f4 | (unique, 0x1000035f, 4) = copy((unique, 0x1000035b, 4)) | (unique, 0x1000035f, 4) | (unique, 0x1000035b, 4) | inferred |
| 164 | 0x6554f8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x6554fc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 166 | 0x6554fc | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 167 | 0x6554fc | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 168 | 0x6554fc | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 169 | 0x6554fc | (stack, 0xfffffffffffffe9c, 4) = phi((stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4) | inferred |
| 170 | 0x6554fc | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 171 | 0x6554fc | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 172 | 0x6554fc | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 173 | 0x6554fc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 174 | 0x6554fc | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 175 | 0x655500 | (register, 0x4000, 8) = (ram, 0x327880, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x327880, 8), (register, 0x40a0, 4) | inferred |
| 176 | 0x655500 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xdc, 4) | inferred |
| 177 | 0x655500 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xdc, 4) | inferred |
| 178 | 0x655500 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xdc, 4) | inferred |
| 179 | 0x655500 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xdc, 4) | inferred |
| 180 | 0x655500 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xdc, 4) | inferred |
| 181 | 0x655500 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xdc, 4) | inferred |
| 182 | 0x655500 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xdc, 4) | inferred |
| 183 | 0x655500 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4) | inferred |
| 184 | 0x655500 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xdc, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xdc, 4) | inferred |
| 185 | 0x655508 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 186 | 0x65550c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 187 | 0x65550c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xe0, 4) | inferred |
| 188 | 0x65550c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xe0, 4) | inferred |
| 189 | 0x65550c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xe0, 4) | inferred |
| 190 | 0x65550c | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0xe0, 4) | inferred |
| 191 | 0x65550c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xe0, 4) | inferred |
| 192 | 0x65550c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xe0, 4) | inferred |
| 193 | 0x65550c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xe0, 4) | inferred |
| 194 | 0x65550c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4) | inferred |
| 195 | 0x65550c | (stack, 0xfffffffffffffe9c, 2) = subpiece((stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4)) | (stack, 0xfffffffffffffe9c, 2) | (stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4) | inferred |
| 196 | 0x65550c | (stack, 0xfffffffffffffe98, 2) = subpiece((stack, 0xfffffffffffffe98, 4), (const, 0x0, 4)) | (stack, 0xfffffffffffffe98, 2) | (stack, 0xfffffffffffffe98, 4), (const, 0x0, 4) | inferred |
| 197 | 0x65550c | (stack, 0xfffffffffffffe94, 1) = subpiece((stack, 0xfffffffffffffe94, 4), (const, 0x0, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 4), (const, 0x0, 4) | inferred |
| 198 | 0x65550c | (stack, 0xfffffffffffffe90, 1) = subpiece((stack, 0xfffffffffffffe90, 4), (const, 0x0, 4)) | (stack, 0xfffffffffffffe90, 1) | (stack, 0xfffffffffffffe90, 4), (const, 0x0, 4) | inferred |
| 199 | 0x65550c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xe0, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xe0, 4) | inferred |
| 200 | 0x655510 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 201 | 0x655510 | if ((unique, 0x31500, 1)) goto (ram, 0x655528, 1) |  | (ram, 0x655528, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x655510 | (unique, 0x10000363, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000363, 4) | (register, 0x40a0, 4) | inferred |
| 203 | 0x655518 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 204 | 0x655520 | (unique, 0x2400, 1) = int_sless((unique, 0x100003bf, 4), (ram, 0xca8918, 4)) | (unique, 0x2400, 1) | (unique, 0x100003bf, 4), (ram, 0xca8918, 4) | inferred |
| 205 | 0x655520 | if ((unique, 0x2400, 1)) goto (ram, 0x6554fc, 1) |  | (ram, 0x6554fc, 1), (unique, 0x2400, 1) | inferred |
| 206 | 0x655520 | (unique, 0x10000367, 4) = copy((unique, 0x1000035b, 4)) | (unique, 0x10000367, 4) | (unique, 0x1000035b, 4) | inferred |
| 207 | 0x655520 | (unique, 0x100003bf, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100003bf, 4) | (unique, 0x22f00, 4) | inferred |
| 208 | 0x65552c | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 209 | 0x65552c | (register, 0x40b0, 4) = phi((unique, 0x1000035f, 4), (unique, 0x10000363, 4), (unique, 0x10000367, 4)) | (register, 0x40b0, 4) | (unique, 0x1000035f, 4), (unique, 0x10000363, 4), (unique, 0x100003... | inferred |
| 210 | 0x65552c | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (st... | inferred |
| 211 | 0x65552c | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (st... | inferred |
| 212 | 0x65552c | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1), (st... | inferred |
| 213 | 0x65552c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 214 | 0x65552c | (stack, 0xfffffffffffffe9c, 2) = phi((stack, 0xfffffffffffffe9c, 2), (stack, 0xfffffffffffffe9c, 2), (stack, 0xfffffffffffffe9c, 2)) | (stack, 0xfffffffffffffe9c, 2) | (stack, 0xfffffffffffffe9c, 2), (stack, 0xfffffffffffffe9c, 2), (st... | inferred |
| 215 | 0x65552c | (stack, 0xfffffffffffffe98, 2) = phi((stack, 0xfffffffffffffe98, 2), (stack, 0xfffffffffffffe98, 2), (stack, 0xfffffffffffffe98, 2)) | (stack, 0xfffffffffffffe98, 2) | (stack, 0xfffffffffffffe98, 2), (stack, 0xfffffffffffffe98, 2), (st... | inferred |
| 216 | 0x65552c | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (st... | inferred |
| 217 | 0x65552c | (stack, 0xfffffffffffffe90, 1) = phi((stack, 0xfffffffffffffe90, 1), (stack, 0xfffffffffffffe90, 1), (stack, 0xfffffffffffffe90, 1)) | (stack, 0xfffffffffffffe90, 1) | (stack, 0xfffffffffffffe90, 1), (stack, 0xfffffffffffffe90, 1), (st... | inferred |
| 218 | 0x65552c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xfa, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xfa, 4) | inferred |
| 219 | 0x65552c | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 220 | 0x65552c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 221 | 0x655534 | *((unique, 0xbe00, 8)) = (stack, 0xfffffffffffffe9c, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xfffffffffffffe9c, 2) | exact |
| 222 | 0x655534 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x100, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x100, 4) | inferred |
| 223 | 0x655534 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 224 | 0x65553c | *((unique, 0xbe00, 8)) = (stack, 0xfffffffffffffe98, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xfffffffffffffe98, 2) | exact |
| 225 | 0x65553c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x106, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x106, 4) | inferred |
| 226 | 0x65553c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5e, 8) | inferred |
| 227 | 0x655544 | (unique, 0x74700, 1) = (stack, 0xfffffffffffffe94, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x1, 1) | exact |
| 228 | 0x655548 | (unique, 0x74700, 1) = (stack, 0xfffffffffffffe90, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffe90, 1), (const, 0x1, 1) | exact |
| 229 | 0x65554c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 230 | 0x65554c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x11f, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x11f, 4) | inferred |
| 231 | 0x65554c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 232 | 0x655550 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 233 | 0x655550 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x122, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x122, 4) | inferred |
| 234 | 0x655550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 235 | 0x655558 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x61, 4) | exact |
| 236 | 0x655558 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffa0, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa0, 1) | inferred |
| 237 | 0x65555c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xe0, 4) | exact |
| 238 | 0x655560 | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 239 | 0x655564 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 240 | 0x655564 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 241 | 0x655564 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffa0, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa0, 1) | inferred |
| 242 | 0x655568 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 243 | 0x655584 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 244 | 0x65558c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 245 | 0x655590 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 246 | 0x655590 | (unique, 0x1000036b, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000036b, 1) | (register, 0x4048, 1) | inferred |
| 247 | 0x655594 | (unique, 0x1000036e, 1) = phi((unique, 0x1000036b, 1), (unique, 0x1000036c, 1), (unique, 0x1000036d, 1)) | (unique, 0x1000036e, 1) | (unique, 0x1000036b, 1), (unique, 0x1000036c, 1), (unique, 0x100003... | inferred |
| 248 | 0x655594 | (register, 0x4048, 1) = copy((unique, 0x1000036e, 1)) | (register, 0x4048, 1) | (unique, 0x1000036e, 1) | inferred |
| 249 | 0x655598 | branch((ram, 0x6555e8, 1)) |  | (ram, 0x6555e8, 1) | inferred |
| 250 | 0x6555a0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x61, 4) | exact |
| 251 | 0x6555a0 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffa1, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa1, 1) | inferred |
| 252 | 0x6555a4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xe0, 4) | exact |
| 253 | 0x6555a8 | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 254 | 0x6555ac | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 255 | 0x6555ac | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 256 | 0x6555ac | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffa1, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa1, 1) | inferred |
| 257 | 0x6555b0 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 258 | 0x6555cc | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 259 | 0x6555d4 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 260 | 0x6555d8 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 261 | 0x6555d8 | (unique, 0x1000036c, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000036c, 1) | (register, 0x4048, 1) | inferred |
| 262 | 0x6555dc | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 263 | 0x6555e0 | branch((ram, 0x6555e8, 1)) |  | (ram, 0x6555e8, 1) | inferred |
| 264 | 0x6555e4 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 265 | 0x6555e8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4048, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4048, 1)... | inferred |
| 266 | 0x6555e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 267 | 0x6555ec | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 268 | 0x6555ec | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1bf, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1bf, 4) | inferred |
| 269 | 0x6555ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 270 | 0x6555f0 | (register, 0x4000, 2) = (ram, 0x31a4b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x31a4b0, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x6555f0 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x1c1, 4) | inferred |
| 272 | 0x6555f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1c1, 4) | inferred |
| 273 | 0x6555f0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1c1, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1c1, 4) | inferred |
| 274 | 0x6555f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 275 | 0x655600 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 276 | 0x655600 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1cd, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1cd, 4) | inferred |
| 277 | 0x655600 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 278 | 0x655604 | (register, 0x4000, 2) = (ram, 0x325c60, 8)((unique, 0x23700, 8), (register, 0x4000, 2)) | (register, 0x4000, 2) | (ram, 0x325c60, 8), (unique, 0x23700, 8), (register, 0x4000, 2) | inferred |
| 279 | 0x655604 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x1cf, 4) | inferred |
| 280 | 0x655604 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1cf, 4) | inferred |
| 281 | 0x655604 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1cf, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1cf, 4) | inferred |
| 282 | 0x655608 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 283 | 0x655608 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1d2, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1d2, 4) | inferred |
| 284 | 0x655608 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 285 | 0x65560c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 286 | 0x655614 | (register, 0x4000, 2) = (ram, 0x325c60, 8)((unique, 0x23700, 8), (register, 0x4000, 2)) | (register, 0x4000, 2) | (ram, 0x325c60, 8), (unique, 0x23700, 8), (register, 0x4000, 2) | inferred |
| 287 | 0x655614 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x1dc, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x1dc, 4) | inferred |
| 288 | 0x655614 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1dc, 4) | inferred |
| 289 | 0x655614 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1dc, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1dc, 4) | inferred |
| 290 | 0x655618 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 291 | 0x655618 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 292 | 0x65561c | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 293 | 0x65561c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1e2, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1e2, 4) | inferred |
| 294 | 0x65561c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 295 | 0x655620 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 296 | 0x655620 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1e5, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1e5, 4) | inferred |
| 297 | 0x655620 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 298 | 0x655628 | (unique, 0x100003c3, 8) = (unique, 0x10000107, 8) + (const, 0x28, 8) | (unique, 0x100003c3, 8) | (unique, 0x10000107, 8), (const, 0x28, 8) | exact |
| 299 | 0x655628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x655628 | (unique, 0xc200, 8) = cast((unique, 0x100003c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c3, 8) | inferred |
| 301 | 0x655630 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 302 | 0x655634 | if ((register, 0x108, 1)) goto (ram, 0x655658, 1) |  | (ram, 0x655658, 1), (register, 0x108, 1) | inferred |
| 303 | 0x65564c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 304 | 0x65564c | (register, 0x4000, 4) = copy((stack, 0xfffffffffffffea0, 4)) | (register, 0x4000, 4) | (stack, 0xfffffffffffffea0, 4) | inferred |
| 305 | 0x65564c | (ram, 0xca8918, 4) = copy((ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4) | inferred |
| 306 | 0x655650 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 307 | 0x655654 | branch((ram, 0x655594, 1)) |  | (ram, 0x655594, 1) | inferred |
| 308 | 0x655654 | (unique, 0x1000036d, 1) = copy((unique, 0x0, 1)) | (unique, 0x1000036d, 1) | (unique, 0x0, 1) | inferred |
| 309 | 0x655658 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 310 | 0x655658 | return  |  | (const, 0x1, 4) | inferred |
| 311 | 0x655658 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x21a, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x21a, 4) | inferred |
| 312 | 0x655658 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x21a, 4) | inferred |
| 313 | 0x655658 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x21a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x21a, 4) | inferred |
| 314 | 0x655658 | (ram, 0xca8918, 4) = copy((ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -95 | local_5f | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6553e4\n0x6554f4"]
    BB1["Block 1\n0x6554f8\n0x6554f8"]
    BB2["Block 2\n0x6554fc\n0x655510"]
    BB3["Block 3\n0x655514\n0x655520"]
    BB4["Block 4\n0x65552c\n0x655564"]
    BB5["Block 5\n0x655564\n0x655564"]
    BB6["Block 6\n0x655564\n0x655590"]
    BB7["Block 7\n0x65559c\n0x6555ac"]
    BB8["Block 8\n0x6555ac\n0x6555ac"]
    BB9["Block 9\n0x6555ac\n0x6555d8"]
    BB10["Block 10\n0x6555e4\n0x6555e4"]
    BB11["Block 11\n0x6555dc\n0x6555e0"]
    BB12["Block 12\n0x655650\n0x655654"]
    BB13["Block 13\n0x655594\n0x655598"]
    BB14["Block 14\n0x6555e8\n0x655634"]
    BB15["Block 15\n0x655658\n0x655658"]
    BB16["Block 16\n0x655638\n0x65564c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB14
    BB6 -->|"switch case"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6553e4 | 0x6554f4 | 0 | 2 |
| 1 | 0x6554f8 | 0x6554f8 | 1 | 1 |
| 2 | 0x6554fc | 0x655510 | 2 | 2 |
| 3 | 0x655514 | 0x655520 | 1 | 2 |
| 4 | 0x65552c | 0x655564 | 3 | 2 |
| 5 | 0x655564 | 0x655564 | 1 | 1 |
| 6 | 0x655564 | 0x655590 | 2 | 5 |
| 7 | 0x65559c | 0x6555ac | 1 | 2 |
| 8 | 0x6555ac | 0x6555ac | 1 | 1 |
| 9 | 0x6555ac | 0x6555d8 | 2 | 5 |
| 10 | 0x6555e4 | 0x6555e4 | 2 | 1 |
| 11 | 0x6555dc | 0x6555e0 | 2 | 1 |
| 12 | 0x655650 | 0x655654 | 1 | 1 |
| 13 | 0x655594 | 0x655598 | 3 | 1 |
| 14 | 0x6555e8 | 0x655634 | 5 | 2 |
| 15 | 0x655658 | 0x655658 | 1 | 0 |
| 16 | 0x655638 | 0x65564c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6553e4\n0x65546b"]
    BB1["Block 1\n0x65546c\n0x6554f7"]
    BB2["Block 2\n0x6554f8\n0x6554fb"]
    BB3["Block 3\n0x6554fc\n0x655513"]
    BB4["Block 4\n0x655514\n0x655523"]
    BB5["Block 5\n0x655524\n0x655527"]
    BB6["Block 6\n0x655528\n0x65552b"]
    BB7["Block 7\n0x65552c\n0x655577"]
    BB8["Block 8\n0x655578\n0x65558f"]
    BB9["Block 9\n0x655590\n0x655593"]
    BB10["Block 10\n0x655594\n0x65559b"]
    BB11["Block 11\n0x65559c\n0x6555bf"]
    BB12["Block 12\n0x6555c0\n0x6555d7"]
    BB13["Block 13\n0x6555d8\n0x6555db"]
    BB14["Block 14\n0x6555dc\n0x6555e3"]
    BB15["Block 15\n0x6555e4\n0x6555e7"]
    BB16["Block 16\n0x6555e8\n0x655637"]
    BB17["Block 17\n0x655638\n0x65564f"]
    BB18["Block 18\n0x655650\n0x655657"]
    BB19["Block 19\n0x655658\n0x65565b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB11
    BB9 -->|"COMPUTED JUMP"| BB14
    BB9 -->|"COMPUTED JUMP"| BB16
    BB9 -->|"COMPUTED JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB10
    BB13 -->|"COMPUTED JUMP"| BB18
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB16
    BB13 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6553e4 | 0x65546b | 34 |
| 1 | 0x65546c | 0x6554f7 | 35 |
| 2 | 0x6554f8 | 0x6554fb | 1 |
| 3 | 0x6554fc | 0x655513 | 6 |
| 4 | 0x655514 | 0x655523 | 4 |
| 5 | 0x655524 | 0x655527 | 1 |
| 6 | 0x655528 | 0x65552b | 1 |
| 7 | 0x65552c | 0x655577 | 19 |
| 8 | 0x655578 | 0x65558f | 6 |
| 9 | 0x655590 | 0x655593 | 1 |
| 10 | 0x655594 | 0x65559b | 2 |
| 11 | 0x65559c | 0x6555bf | 9 |
| 12 | 0x6555c0 | 0x6555d7 | 6 |
| 13 | 0x6555d8 | 0x6555db | 1 |
| 14 | 0x6555dc | 0x6555e3 | 2 |
| 15 | 0x6555e4 | 0x6555e7 | 1 |
| 16 | 0x6555e8 | 0x655637 | 20 |
| 17 | 0x655638 | 0x65564f | 6 |
| 18 | 0x655650 | 0x655657 | 2 |
| 19 | 0x655658 | 0x65565b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 6 | 7 |
| 9 | 12 |
| 14 | 15 |
| 14 | 16 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 5 | 0..4 | 13, 7, 11, 14, 10 | out_edges=5 |
| cfg_multiway | 9 | — | 5 | 0..4 | 13, 12, 11, 14, 10 | out_edges=5 |
| indirect_branch | 6 | 0x655590 | None | unknown |  | branchind_only |
| indirect_branch | 9 | 0x6555d8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x3316b0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x327620, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x3216b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327880, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a4b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325c60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325c60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadPedObject["LoadPedObject"]
    None_callee[""]
    LoadPedObject -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadPedObject -->|"call"| sscanf_callee
    AddPedModel_callee["AddPedModel"]
    LoadPedObject -->|"call"| AddPedModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadPedObject -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    LoadPedObject -->|"call"| strcpy_callee
    GetModelCDName_callee["GetModelCDName"]
    LoadPedObject -->|"call"| GetModelCDName_callee
    SetTexDictionary_callee["SetTexDictionary"]
    LoadPedObject -->|"call"| SetTexDictionary_callee
    None_callee[""]
    LoadPedObject --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    LoadPedObject -->|"call"| SetColModel_callee
    FindPedType_callee["FindPedType"]
    LoadPedObject -->|"call"| FindPedType_callee
    GetPedStatType_callee["GetPedStatType"]
    LoadPedObject -->|"call"| GetPedStatType_callee
    GetAnimGroupName_callee["GetAnimGroupName"]
    LoadPedObject -->|"call"| GetAnimGroupName_callee
    strcmp_callee["strcmp"]
    LoadPedObject -->|"call"| strcmp_callee
    GetAudioPedType_callee["GetAudioPedType"]
    LoadPedObject -->|"call"| GetAudioPedType_callee
    GetVoice_callee["GetVoice"]
    LoadPedObject -->|"call"| GetVoice_callee
    GetVoice_callee["GetVoice"]
    LoadPedObject -->|"call"| GetVoice_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadPedObject -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6553fc` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65546c` | No | Yes | sscanf |
| `AddPedModel` | `CModelInfo` | `0x3316b0` | `0x655474` | No | Yes | AddPedModel |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x655480` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x655490` | No | Yes | strcpy |
| `GetModelCDName` | `CStreaming` | `0x327620` | `0x655498` | No | Yes | GetModelCDName |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x6554a8` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6554bc` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x6554d0` | No | Yes | SetColModel |
| `FindPedType` | `CPedType` | `0x3216b0` | `0x6554d8` | No | Yes | FindPedType |
| `GetPedStatType` | `CPedStats` | `0x32b090` | `0x6554e4` | No | Yes | GetPedStatType |
| `GetAnimGroupName` | `CAnimManager` | `0x327880` | `0x655500` | No | Yes | GetAnimGroupName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65550c` | No | Yes | strcmp |
| `GetAudioPedType` | `CAEPedSpeechAudioEntity` | `0x31a4b0` | `0x6555f0` | No | Yes | GetAudioPedType |
| `GetVoice` | `CAEPedSpeechAudioEntity` | `0x325c60` | `0x655604` | No | Yes | GetVoice |
| `GetVoice` | `CAEPedSpeechAudioEntity` | `0x325c60` | `0x655614` | No | Yes | GetVoice |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x655658` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b430` | — | — | INDIRECTION | No | Yes |
| `0x8dbec8` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

