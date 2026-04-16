# Function: `LoadEntryExit`

> **Qualified Name:** `CFileLoader::LoadEntryExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656b80` |
| **Signature** | `void LoadEntryExit(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x656b80` .. `0x656d63` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2445
DWARF DIE: c08d73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656b80
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadEntryExit(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strrchr @ 0x328b80 | <EXTERNAL>
 * CALLEE: AddOne @ 0x321600 | CEntryExitManager
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: double * | double
 * TYPE: StorageType * | StorageType
 */

/* WARNING: Type propagation algorithm not settling */
/* FileLoader_overlay.cpp:2445
   DWARF DIE: c08d73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadEntryExit(char *pLine)

{
  long lVar1;
  int32 iVar2;
  char *pcVar3;
  uint ArgNumRandomPedsToCreate;
  double *param7;
  StorageType *pauVar4;
  int local_8c;
  int local_88;
  int local_84;
  int32 iStack_80;
  uint local_7c;
  uint uStack_78;
  float local_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  char acStack_48 [32];
  long local_28;
  
                    /* Unresolved local var: char[32] cTemp@[DW_OP_fbreg: -56]
                       Unresolved local var: int32 numRandomPeds@[???]
                       Unresolved local var: int32 openTime@[???]
                       Unresolved local var: float posX@[???]
                       Unresolved local var: float posY@[???]
                       Unresolved local var: float posZ@[???]
                       Unresolved local var: float normX@[???]
                       Unresolved local var: float normY@[???]
                       Unresolved local var: float normZ@[???]
                       Unresolved local var: int32 shutTime@[???]
                       Unresolved local var: int32 extracol@[???]
                       Unresolved local var: char * p_cIndex@[???]
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: int32 areacode@[???]
                       Unresolved local var: float spawnrot@[???]
                       Unresolved local var: float spawnz@[???]
                       Unresolved local var: float spawny@[???]
                       Unresolved local var: float spawnx@[???]
                       Unresolved local var: float wz@[???]
                       Unresolved local var: float wy@[???]
                       Unresolved local var: float wx@[???]
                       Unresolved local var: float prot@[???]
                       Unresolved local var: float pz@[???]
                       Unresolved local var: float py@[???]
                       Unresolved local var: float px@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CEntryExit * pEE@[???]
                       Unresolved local var: int32 iNumVals@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = 0;
  local_84 = 2;
  local_8c = 0x18;
  param7 = (double *)&local_60;
  sscanf(pLine,"%f %f %f %f %f %f %f %f %f %f %f %d %d %s %d %d %d %d",(double *)&fStack_4c,
         (double *)&local_50,(double *)&fStack_54,(double *)&local_58,(double *)&fStack_5c,param7,
         (double *)&fStack_64,(double *)&local_68,(double *)&fStack_6c,(double *)&local_70,
         (double *)&local_74,(int *)&uStack_78,(int *)&local_7c,acStack_48,&iStack_80,&local_84,
         &local_88,&local_8c);
                    /* Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
  pcVar3 = strrchr(acStack_48,0x22);
  if (pcVar3 == (char *)0x0) {
    ArgNumRandomPedsToCreate = 0;
  }
  else {
    ArgNumRandomPedsToCreate = (uint)acStack_48 | 1;
    *pcVar3 = '\0';
  }
  iVar2 = CEntryExitManager::AddOne
                    ((CEntryExitManager *)(ulong)uStack_78,fStack_4c,local_50,fStack_54,local_58,
                     fStack_5c,local_60,fStack_64,local_68,fStack_6c,local_70,local_74,local_7c,
                     iStack_80,local_88,local_8c,local_84,ArgNumRandomPedsToCreate,(char *)param7);
                    /* Begin: inline CEntryExit * GetEntryExit(int32 index) */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
  if ((char)CEntryExitManager::mp_poolEntryExits->m_aFlags[iVar2] < '\0') {
    pauVar4 = (StorageType *)0x0;
  }
  else {
    pauVar4 = CEntryExitManager::mp_poolEntryExits->m_aStorage + iVar2;
  }
  if ((local_7c & 1) != 0) {
                    /* Begin: inline void SetFlag(CEntryExit * this, uint16 flag) */
    *(ushort *)(*pauVar4 + 0x30) = *(ushort *)(*pauVar4 + 0x30) | 1;
  }
  if ((local_7c >> 1 & 1) != 0) {
                    /* Begin: inline void SetFlag(CEntryExit * this, uint16 flag) */
    *(ushort *)(*pauVar4 + 0x30) = *(ushort *)(*pauVar4 + 0x30) | 2;
  }
  if ((local_7c >> 2 & 1) != 0) {
                    /* Begin: inline void SetFlag(CEntryExit * this, uint16 flag) */
    *(ushort *)(*pauVar4 + 0x30) = *(ushort *)(*pauVar4 + 0x30) | 4;
  }
  if ((local_7c >> 3 & 1) != 0) {
                    /* Begin: inline void SetFlag(CEntryExit * this, uint16 flag) */
    *(ushort *)(*pauVar4 + 0x30) = *(ushort *)(*pauVar4 + 0x30) | 8;
  }
  if ((local_7c >> 4 & 1) != 0) {
                    /* Begin: inline void SetFlag(CEntryExit * this, uint16 flag) */
    *(ushort *)(*pauVar4 + 0x30) = *(ushort *)(*pauVar4 + 0x30) | 0x10;
  }
  if ((local_7c >> 5 & 1) != 0) {
                    /* Begin: inline void SetFlag(CEntryExit * this, uint16 flag) */
    *(ushort *)(*pauVar4 + 0x30) = *(ushort *)(*pauVar4 + 0x30) | 0x20;
  }
  if ((local_7c >> 6 & 1) != 0) {
                    /* Begin: inline void SetFlag(CEntryExit * this, uint16 flag) */
    *(ushort *)(*pauVar4 + 0x30) = *(ushort *)(*pauVar4 + 0x30) | 0x40;
  }
  if ((local_7c >> 7 & 1) != 0) {
                    /* Begin: inline void SetFlag(CEntryExit * this, uint16 flag) */
    *(ushort *)(*pauVar4 + 0x30) = *(ushort *)(*pauVar4 + 0x30) | 0x80;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656b90` | **CALLOTHER** | `(unique, 0x100000f6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x656b94` | **INT_ADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100000f6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x656b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x656b94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 4 | `0x656ba8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x656ba8` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 6 | `0x656bac` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 7 | `0x656bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x656bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x656bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x656bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x656bc0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x656bc4` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x656bc8` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x656bcc` | **PTRSUB** | `(register, 0x4070, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x656bd0` | **PTRSUB** | `(register, 0x4078, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x656bd4` | **PTRSUB** | `(register, 0x4080, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x656bd8` | **PTRSUB** | `(register, 0x4088, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x656bdc` | **PTRSUB** | `(register, 0x4090, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x656be4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x656be8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x656bec` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x656bf0` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x656bf4` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x656bf8` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x656bf8` | **CAST** | `(register, 0x4038, 8)` | `(unique, 0x100003ca, 8)` | Type cast without changing bit representation |
| 26 | `0x656c14` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8), (...` | Direct function call |
| 27 | `0x656c14` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x656c14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x656c14` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x656c14` | **COPY** | `(unique, 0x1000019f, 8)` | `(const, 0x857e4e, 8)` | Direct copy/assignment of a value |
| 48 | `0x656c14` | **CAST** | `(unique, 0x100003d2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 49 | `0x656c14` | **CAST** | `(unique, 0x100003da, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 50 | `0x656c14` | **CAST** | `(unique, 0x100003e2, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 51 | `0x656c14` | **CAST** | `(unique, 0x100003ea, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 52 | `0x656c14` | **CAST** | `(unique, 0x100003f2, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 53 | `0x656c14` | **CAST** | `(unique, 0x100003fa, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 54 | `0x656c14` | **CAST** | `(unique, 0x10000402, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 55 | `0x656c14` | **CAST** | `(unique, 0x1000040a, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 56 | `0x656c14` | **CAST** | `(unique, 0x10000412, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 57 | `0x656c14` | **CAST** | `(unique, 0x1000041a, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 58 | `0x656c14` | **CAST** | `(unique, 0x10000422, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 59 | `0x656c14` | **CAST** | `(unique, 0x1000042a, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 60 | `0x656c18` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x656c20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 62 | `0x656c20` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x656c20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x656c20` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x656c24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x656c24` | **CBRANCH** | `` | `(ram, 0x656c34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x656c28` | **INT_OR** | `(register, 0x4030, 4)` | `(unique, 0x1000018a, 4), (const, 0x1, 4)` | Bitwise OR |
| 85 | `0x656c28` | **SUBPIECE** | `(unique, 0x1000018a, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x656c2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x656c2c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x656c30` | **BRANCH** | `` | `(ram, 0x656c38, 1)` | Unconditional jump to target address |
| 89 | `0x656c34` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x656c38` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x656c38` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x656c50` | **INT_ZEXT** | `(unique, 0x10000432, 8)` | `(stack, 0xffffffffffffff88, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x656c50` | **CAST** | `(unique, 0x48200, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 94 | `0x656c68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321600, 8), (unique, 0x48200, 8), (stack, 0xffffffffffffffb4,...` | Direct function call |
| 95 | `0x656c68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x656c68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x656c68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x656c68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x656c68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x656c68` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x656c68` | **CAST** | `(unique, 0x1000043a, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 102 | `0x656c74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x656c74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x656c7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x656c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x656c80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x656c80` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 108 | `0x656c84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000442, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 109 | `0x656c84` | **CBRANCH** | `` | `(ram, 0x656d50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x656c84` | **CAST** | `(unique, 0x10000442, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 111 | `0x656c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 112 | `0x656c88` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x656c8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x656c98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 115 | `0x656c98` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x656c98` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000274, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x656c98` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 118 | `0x656c9c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 119 | `0x656ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 120 | `0x656ca0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x656ca0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x656ca0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000284, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x656ca0` | **CAST** | `(unique, 0x1000044b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 124 | `0x656ca4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x656ca4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 126 | `0x656ca4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x656ca4` | **CBRANCH** | `` | `(ram, 0x656cec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x656ca4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x656cac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x656cac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 131 | `0x656cac` | **INT_NOTEQUAL** | `(unique, 0x100003ac, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x656cac` | **CBRANCH** | `` | `(ram, 0x656d0c, 1), (unique, 0x100003ac, 1)` | Conditional branch based on boolean condition |
| 133 | `0x656cac` | **MULTIEQUAL** | `(unique, 0x100003ad, 8)` | `(ram, 0xa81f80, 8), (unique, 0x100003b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x656cb4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x656cb4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 136 | `0x656cb4` | **INT_NOTEQUAL** | `(unique, 0x10000390, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x656cb4` | **CBRANCH** | `` | `(ram, 0x656d2c, 1), (unique, 0x10000390, 1)` | Conditional branch based on boolean condition |
| 138 | `0x656cb4` | **MULTIEQUAL** | `(unique, 0x10000391, 8)` | `(ram, 0xa81f80, 8), (unique, 0x100003a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x656cc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 140 | `0x656cc0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x656cc0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000294, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x656cc0` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 143 | `0x656cc4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise OR |
| 144 | `0x656cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 145 | `0x656cc8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(unique, 0x10000259, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x656cc8` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x656cc8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a4, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x656cc8` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 149 | `0x656ccc` | **INT_ADD** | `(unique, 0x100004c3, 8)` | `(unique, 0x100000f6, 8), (const, 0x28, 8)` | Integer addition |
| 150 | `0x656ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x656ccc` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(unique, 0x10000259, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x656ccc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 153 | `0x656cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 154 | `0x656cd8` | **CBRANCH** | `` | `(ram, 0x656d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x656ce8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 156 | `0x656ce8` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 157 | `0x656cec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 158 | `0x656cec` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x656cec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b4, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x656cec` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 161 | `0x656cf0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 162 | `0x656cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045b, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 163 | `0x656cf4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x656cf4` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x656cf4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c4, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x656cf4` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 167 | `0x656cf8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x656cf8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 169 | `0x656cf8` | **INT_NOTEQUAL** | `(unique, 0x100003b7, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x656cf8` | **CBRANCH** | `` | `(ram, 0x656cac, 1), (unique, 0x100003b7, 1)` | Conditional branch based on boolean condition |
| 171 | `0x656cf8` | **MULTIEQUAL** | `(unique, 0x100003b8, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x656cfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000463, 8)` | Load value from memory address |
| 173 | `0x656cfc` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x656cfc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d4, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x656cfc` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 176 | `0x656d00` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 177 | `0x656d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 178 | `0x656d04` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(unique, 0x100003b8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x656d04` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x656d04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e4, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x656d04` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 182 | `0x656d0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 183 | `0x656d0c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x656d0c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f4, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x656d0c` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 186 | `0x656d10` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 187 | `0x656d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 188 | `0x656d14` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(unique, 0x100003ad, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x656d14` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x656d14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000304, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x656d14` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 192 | `0x656d18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x656d18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 194 | `0x656d18` | **INT_NOTEQUAL** | `(unique, 0x1000039f, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x656d18` | **CBRANCH** | `` | `(ram, 0x656cb4, 1), (unique, 0x1000039f, 1)` | Conditional branch based on boolean condition |
| 196 | `0x656d18` | **MULTIEQUAL** | `(unique, 0x100003a0, 8)` | `(ram, 0xa81f80, 8), (unique, 0x100003ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x656d1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 198 | `0x656d1c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x656d1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000314, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x656d1c` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 201 | `0x656d20` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 202 | `0x656d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 203 | `0x656d24` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(unique, 0x100003a0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x656d24` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x656d24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000324, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x656d24` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 207 | `0x656d2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 208 | `0x656d2c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x656d2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000334, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x656d2c` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 211 | `0x656d30` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise OR |
| 212 | `0x656d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 213 | `0x656d34` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(unique, 0x10000391, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x656d34` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x656d34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000344, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x656d34` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 217 | `0x656d38` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x656d38` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 219 | `0x656d38` | **INT_NOTEQUAL** | `(unique, 0x1000037f, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x656d38` | **CBRANCH** | `` | `(ram, 0x656cbc, 1), (unique, 0x1000037f, 1)` | Conditional branch based on boolean condition |
| 221 | `0x656d38` | **MULTIEQUAL** | `(unique, 0x10000380, 8)` | `(ram, 0xa81f80, 8), (unique, 0x10000391, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x656d3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8)` | Load value from memory address |
| 223 | `0x656d3c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x656d3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000354, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x656d3c` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 226 | `0x656d40` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x40, 2)` | Bitwise OR |
| 227 | `0x656d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 228 | `0x656d44` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(unique, 0x10000380, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x656d44` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x656d44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000364, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x656d44` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 232 | `0x656d48` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x656d48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 234 | `0x656d48` | **INT_NOTEQUAL** | `(unique, 0x10000258, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x656d48` | **CBRANCH** | `` | `(ram, 0x656cc0, 1), (unique, 0x10000258, 1)` | Conditional branch based on boolean condition |
| 236 | `0x656d48` | **MULTIEQUAL** | `(unique, 0x10000259, 8)` | `(ram, 0xa81f80, 8), (unique, 0x10000380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x656d50` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 238 | `0x656d58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1, 4)` | Bitwise AND |
| 239 | `0x656d58` | **INT_NOTEQUAL** | `(unique, 0x10000257, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 240 | `0x656d58` | **CBRANCH** | `` | `(ram, 0x656c98, 1), (unique, 0x10000257, 1)` | Conditional branch based on boolean condition |
| 241 | `0x656d58` | **MULTIEQUAL** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x656d60` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 243 | `0x656d60` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 244 | `0x656d60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x656d60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x656d60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x656d60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x656d60` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x656d60` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLine | (register, 0x4000, 8) | ? | — | 126 | 126 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 39 | 1183 | 1144 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1183 | 1184 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 236 | 1185 | 949 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1185 | 1186 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1186 | 1186 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 35 | 1187 | 1152 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1187 | 1188 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 236 | 1189 | 953 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1189 | 1190 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1190 | 1190 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1207 | 1207 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1207 | 1208 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 236 | 1208 | 972 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1211 | 1211 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1211 | 1212 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 236 | 1212 | 976 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 37 | 1191 | 1154 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1191 | 1192 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 236 | 1193 | 957 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1193 | 1194 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1194 | 1194 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1199 | 1199 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1199 | 1200 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 236 | 1201 | 965 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 282 | 1201 | 919 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1235 | 1235 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1235 | 1236 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 236 | 1236 | 1000 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1243 | 1243 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1243 | 1244 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 236 | 1244 | 1008 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1219 | 1219 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1219 | 1220 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 236 | 1220 | 984 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1227 | 1227 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1227 | 1228 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 236 | 1228 | 992 |
| local_28 | (register, 0x4040, 8) | ? | — | 22 | 1251 | 1229 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1251 | 1252 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1252 | 1253 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 333 | 1254 | 921 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1254 | 1254 | 0 |
| iStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1195 | 1195 | 0 |
| iStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1195 | 1196 | 1 |
| iStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 236 | 1196 | 960 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1215 | 1215 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1215 | 1216 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 236 | 1216 | 980 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1203 | 1203 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1203 | 1204 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 210 | 1204 | 994 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1231 | 1231 | 0 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1231 | 1232 | 1 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 236 | 1232 | 996 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1223 | 1223 | 0 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1223 | 1224 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 236 | 1224 | 988 |
| fStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1247 | 1247 | 0 |
| fStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1247 | 1248 | 1 |
| fStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 236 | 1248 | 1012 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1239 | 1239 | 0 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1239 | 1240 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 236 | 1240 | 1004 |
| lVar1 | (unique, 0x100000f6, 8) | ? | — | 21 | 491 | 470 |
| iVar2 | (register, 0x4000, 4) | ? | — | 236 | 1440 | 1204 |
| param7 | (register, 0x4038, 8) | ? | — | 711 | 1456 | 745 |
| param7 | (register, 0x4038, 8) | ? | — | 710 | 711 | 1 |
| param7 | (register, 0x4038, 8) | ? | — | 126 | 1442 | 1316 |
| pauVar4 | (unique, 0x24100, 8) | ? | — | 1335 | 1353 | 18 |
| pauVar4 | (unique, 0x1000024f, 8) | ? | — | 1335 | 1384 | 49 |
| pauVar4 | (register, 0x4040, 8) | ? | — | 444 | 1335 | 891 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 130 | 137 | 7 |
| ArgNumRandomPedsToCreate | (register, 0x4030, 4) | ? | — | 236 | 1059 | 823 |
| ArgNumRandomPedsToCreate | (register, 0x4030, 4) | ? | — | 133 | 1059 | 926 |
| ArgNumRandomPedsToCreate | (register, 0x4030, 4) | ? | — | 1058 | 1059 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar4 | (unique, 0x1000024f, 8) | 0x656d58 | PTRSUB@0x656c98, PTRSUB@0x656ca0, PTRSUB@0x656cec, PTRSUB@0x656cf4, PTRSUB@0x656cfc, PT... |
| ArgNumRandomPedsToCreate | (register, 0x4030, 4) | 0x656c38 | CALL@0x656c68 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 164

## Decompiler AST

Nodes: 526 | Edges: 525

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656b80 | — |
| block_1 | BlockNode | B1 | 0x656c34 | — |
| block_2 | BlockNode | B2 | 0x656c28 | — |
| block_3 | BlockNode | B3 | 0x656c38 | — |
| block_4 | BlockNode | B4 | 0x656d50 | — |
| block_5 | BlockNode | B5 | 0x656c88 | — |
| block_6 | BlockNode | B6 | 0x656d58 | — |
| block_7 | BlockNode | B7 | 0x656c98 | — |
| block_8 | BlockNode | B8 | 0x656ca4 | — |
| block_9 | BlockNode | B9 | 0x656cec | — |
| block_10 | BlockNode | B10 | 0x656cf8 | — |
| block_11 | BlockNode | B11 | 0x656cfc | — |
| block_12 | BlockNode | B12 | 0x656cac | — |
| block_13 | BlockNode | B13 | 0x656d0c | — |
| block_14 | BlockNode | B14 | 0x656d18 | — |
| block_15 | BlockNode | B15 | 0x656d1c | — |
| block_16 | BlockNode | B16 | 0x656cb4 | — |
| block_17 | BlockNode | B17 | 0x656d2c | — |
| block_18 | BlockNode | B18 | 0x656d38 | — |
| block_19 | BlockNode | B19 | 0x656d3c | — |
| block_20 | BlockNode | B20 | 0x656d48 | — |
| block_21 | BlockNode | B21 | 0x656cc0 | — |
| block_22 | BlockNode | B22 | 0x656ccc | — |
| block_23 | BlockNode | B23 | 0x656d60 | — |
| block_24 | BlockNode | B24 | 0x656cdc | — |
| stmt_0 | StmtNode | call | 0x656b90 | 0 |
| expr_1 | ExprNode | (unique, 0x100000f6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x656b94 | 1 |
| expr_3 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100000f6, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x656b94 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656b94 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x656ba8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x656ba8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x656bac | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x656bb0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x656bb4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x656bb8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x656bbc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x656bc0 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x656bc4 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x656bc8 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x656bcc | 14 |
| expr_29 | ExprNode | (register, 0x4070, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x656bd0 | 15 |
| expr_31 | ExprNode | (register, 0x4078, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x656bd4 | 16 |
| expr_33 | ExprNode | (register, 0x4080, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x656bd8 | 17 |
| expr_35 | ExprNode | (register, 0x4088, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x656bdc | 18 |
| expr_37 | ExprNode | (register, 0x4090, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x656be4 | 19 |
| expr_39 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x656be8 | 20 |
| expr_41 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x656bec | 21 |
| expr_43 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x656bf0 | 22 |
| expr_45 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x656bf4 | 23 |
| expr_47 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x656bf8 | 24 |
| expr_49 | ExprNode | (unique, 0x100003ca, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x656bf8 | 25 |
| expr_51 | ExprNode | (register, 0x4038, 8) (unique, 0x100003ca, 8) | — | — |
| stmt_52 | StmtNode | call | 0x656c14 | 26 |
| expr_53 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8), (uni... | — | — |
| stmt_54 | StmtNode | assignment | 0x656c14 | 27 |
| expr_55 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x7e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x656c14 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x656c14 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x656c14 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x7e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x656c14 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x656c14 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x656c14 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x656c14 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x656c14 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x656c14 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x656c14 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x656c14 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x656c14 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x7e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x656c14 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x7e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x656c14 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x656c14 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x656c14 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x656c14 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x656c14 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x656c14 | 46 |
| expr_93 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x7e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x656c14 | 47 |
| expr_95 | ExprNode | (unique, 0x1000019f, 8) (const, 0x857e4e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x656c14 | 48 |
| expr_97 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x656c14 | 49 |
| expr_99 | ExprNode | (unique, 0x100003da, 8) (register, 0x4018, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x656c14 | 50 |
| expr_101 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4020, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x656c14 | 51 |
| expr_103 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4028, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x656c14 | 52 |
| expr_105 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4030, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x656c14 | 53 |
| expr_107 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4090, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x656c14 | 54 |
| expr_109 | ExprNode | (unique, 0x10000402, 8) (register, 0x4088, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x656c14 | 55 |
| expr_111 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4080, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x656c14 | 56 |
| expr_113 | ExprNode | (unique, 0x10000412, 8) (register, 0x4078, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x656c14 | 57 |
| expr_115 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4070, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x656c14 | 58 |
| expr_117 | ExprNode | (unique, 0x10000422, 8) (register, 0x4068, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x656c14 | 59 |
| expr_119 | ExprNode | (unique, 0x1000042a, 8) (register, 0x4060, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x656c18 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x656c20 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x22... | — | — |
| stmt_124 | StmtNode | assignment | 0x656c20 | 62 |
| expr_125 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x656c20 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x82, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x656c20 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x82, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x656c20 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x656c20 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x656c20 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x656c20 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x656c20 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x82, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x656c20 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x82, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x656c20 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x82, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x656c20 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x656c20 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x82, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x656c20 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x656c20 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x82, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x656c20 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x656c20 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x656c20 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x656c20 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x656c20 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x656c20 | 81 |
| expr_163 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x82, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x656c24 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x656c24 | 83 |
| expr_167 | ExprNode | None (ram, 0x656c34, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x656c28 | 84 |
| expr_169 | ExprNode | (register, 0x4030, 4) (unique, 0x1000018a, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x656c28 | 85 |
| expr_171 | ExprNode | (unique, 0x1000018a, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x656c2c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x656c2c | 87 |
| expr_175 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x89, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x656c30 | 88 |
| expr_177 | ExprNode | None (ram, 0x656c38, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x656c34 | 89 |
| expr_179 | ExprNode | (register, 0x4030, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x656c38 | 90 |
| expr_181 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (register, 0x4030, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x656c38 | 91 |
| expr_183 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x656c50 | 92 |
| expr_185 | ExprNode | (unique, 0x10000432, 8) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x656c50 | 93 |
| expr_187 | ExprNode | (unique, 0x48200, 8) (unique, 0x10000432, 8) | — | — |
| stmt_188 | StmtNode | call | 0x656c68 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (ram, 0x321600, 8), (unique, 0x48200, 8), (stack, 0xfff... | — | — |
| stmt_190 | StmtNode | assignment | 0x656c68 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xec, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x656c68 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x656c68 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xec, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x656c68 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xec, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x656c68 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xec, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x656c68 | 100 |
| expr_201 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xec, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x656c68 | 101 |
| expr_203 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4038, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x656c74 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x656c74 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | load | 0x656c7c | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x656c7c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x656c80 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | load | 0x656c80 | 107 |
| expr_215 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x656c84 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000442, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x656c84 | 109 |
| expr_219 | ExprNode | None (ram, 0x656d50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x656c84 | 110 |
| expr_221 | ExprNode | (unique, 0x10000442, 1) (unique, 0x4b700, 1) | — | — |
| stmt_222 | StmtNode | load | 0x656c88 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000247, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x656c88 | 112 |
| expr_225 | ExprNode | (unique, 0x10000247, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x656c8c | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_228 | StmtNode | load | 0x656c98 | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000443, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x656c98 | 115 |
| expr_231 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x656c98 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000274, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x656c98 | 117 |
| expr_235 | ExprNode | (unique, 0x10000443, 8) (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x656c9c | 118 |
| expr_237 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_238 | StmtNode | store | 0x656ca0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x59b00, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x656ca0 | 120 |
| expr_241 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x119, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x656ca0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x656ca0 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000284, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x656ca0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000044b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x656ca4 | 124 |
| expr_249 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x656ca4 | 125 |
| expr_251 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x656ca4 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x656ca4 | 127 |
| expr_255 | ExprNode | None (ram, 0x656cec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x656ca4 | 128 |
| expr_257 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x656cac | 129 |
| expr_259 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x656cac | 130 |
| expr_261 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x656cac | 131 |
| expr_263 | ExprNode | (unique, 0x100003ac, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x656cac | 132 |
| expr_265 | ExprNode | None (ram, 0x656d0c, 1), (unique, 0x100003ac, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x656cac | 133 |
| expr_267 | ExprNode | (unique, 0x100003ad, 8) (ram, 0xa81f80, 8), (unique, 0x100003b8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x656cb4 | 134 |
| expr_269 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x656cb4 | 135 |
| expr_271 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x656cb4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000390, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x656cb4 | 137 |
| expr_275 | ExprNode | None (ram, 0x656d2c, 1), (unique, 0x10000390, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x656cb4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000391, 8) (ram, 0xa81f80, 8), (unique, 0x100003a0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x656cc0 | 139 |
| expr_279 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100004b3, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x656cc0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x656cc0 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000294, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x656cc0 | 142 |
| expr_285 | ExprNode | (unique, 0x100004b3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x656cc4 | 143 |
| expr_287 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x80, 2) | — | — |
| stmt_288 | StmtNode | store | 0x656cc8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x59b00, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x656cc8 | 145 |
| expr_291 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x10000259, 8), (const, 0x144, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x656cc8 | 146 |
| expr_293 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x656cc8 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a4, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x656cc8 | 148 |
| expr_297 | ExprNode | (unique, 0x100004bb, 8) (unique, 0xbe00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x656ccc | 149 |
| expr_299 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100000f6, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | load | 0x656ccc | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x656ccc | 151 |
| expr_303 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x10000259, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x656ccc | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c3, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x656cd4 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x656cd8 | 154 |
| expr_309 | ExprNode | None (ram, 0x656d60, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | return | 0x656ce8 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x656ce8 | 156 |
| expr_313 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_314 | StmtNode | load | 0x656cec | 157 |
| expr_315 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000453, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x656cec | 158 |
| expr_317 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x656cec | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b4, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x656cec | 160 |
| expr_321 | ExprNode | (unique, 0x10000453, 8) (unique, 0xbe00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x656cf0 | 161 |
| expr_323 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_324 | StmtNode | store | 0x656cf4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045b, 8), (unique, 0x59b00, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x656cf4 | 163 |
| expr_327 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x1b6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x656cf4 | 164 |
| expr_329 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x656cf4 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c4, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x656cf4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000045b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x656cf8 | 167 |
| expr_335 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x656cf8 | 168 |
| expr_337 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x656cf8 | 169 |
| expr_339 | ExprNode | (unique, 0x100003b7, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x656cf8 | 170 |
| expr_341 | ExprNode | None (ram, 0x656cac, 1), (unique, 0x100003b7, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x656cf8 | 171 |
| expr_343 | ExprNode | (unique, 0x100003b8, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_344 | StmtNode | load | 0x656cfc | 172 |
| expr_345 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000463, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x656cfc | 173 |
| expr_347 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x656cfc | 174 |
| expr_349 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d4, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x656cfc | 175 |
| expr_351 | ExprNode | (unique, 0x10000463, 8) (unique, 0xbe00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x656d00 | 176 |
| expr_353 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_354 | StmtNode | store | 0x656d04 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x59b00, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x656d04 | 178 |
| expr_357 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x100003b8, 8), (const, 0x1a9, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x656d04 | 179 |
| expr_359 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x656d04 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002e4, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x656d04 | 181 |
| expr_363 | ExprNode | (unique, 0x1000046b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_364 | StmtNode | load | 0x656d0c | 182 |
| expr_365 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x656d0c | 183 |
| expr_367 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x656d0c | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f4, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x656d0c | 185 |
| expr_371 | ExprNode | (unique, 0x10000473, 8) (unique, 0xbe00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x656d10 | 186 |
| expr_373 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_374 | StmtNode | store | 0x656d14 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x59b00, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x656d14 | 188 |
| expr_377 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x100003ad, 8), (const, 0x19c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x656d14 | 189 |
| expr_379 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x656d14 | 190 |
| expr_381 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000304, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x656d14 | 191 |
| expr_383 | ExprNode | (unique, 0x1000047b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x656d18 | 192 |
| expr_385 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffff84, 4), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x656d18 | 193 |
| expr_387 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x656d18 | 194 |
| expr_389 | ExprNode | (unique, 0x1000039f, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x656d18 | 195 |
| expr_391 | ExprNode | None (ram, 0x656cb4, 1), (unique, 0x1000039f, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x656d18 | 196 |
| expr_393 | ExprNode | (unique, 0x100003a0, 8) (ram, 0xa81f80, 8), (unique, 0x100003ad, 8) | — | — |
| stmt_394 | StmtNode | load | 0x656d1c | 197 |
| expr_395 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000483, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x656d1c | 198 |
| expr_397 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x656d1c | 199 |
| expr_399 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000314, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x656d1c | 200 |
| expr_401 | ExprNode | (unique, 0x10000483, 8) (unique, 0xbe00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x656d20 | 201 |
| expr_403 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_404 | StmtNode | store | 0x656d24 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x59b00, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x656d24 | 203 |
| expr_407 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x100003a0, 8), (const, 0x18f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x656d24 | 204 |
| expr_409 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x656d24 | 205 |
| expr_411 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000324, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x656d24 | 206 |
| expr_413 | ExprNode | (unique, 0x1000048b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_414 | StmtNode | load | 0x656d2c | 207 |
| expr_415 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x656d2c | 208 |
| expr_417 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x656d2c | 209 |
| expr_419 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000334, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x656d2c | 210 |
| expr_421 | ExprNode | (unique, 0x10000493, 8) (unique, 0xbe00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x656d30 | 211 |
| expr_423 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_424 | StmtNode | store | 0x656d34 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049b, 8), (unique, 0x59b00, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x656d34 | 213 |
| expr_427 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x10000391, 8), (const, 0x182, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x656d34 | 214 |
| expr_429 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x656d34 | 215 |
| expr_431 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000344, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x656d34 | 216 |
| expr_433 | ExprNode | (unique, 0x1000049b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x656d38 | 217 |
| expr_435 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffff84, 4), (const, 0x6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x656d38 | 218 |
| expr_437 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x656d38 | 219 |
| expr_439 | ExprNode | (unique, 0x1000037f, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x656d38 | 220 |
| expr_441 | ExprNode | None (ram, 0x656cbc, 1), (unique, 0x1000037f, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x656d38 | 221 |
| expr_443 | ExprNode | (unique, 0x10000380, 8) (ram, 0xa81f80, 8), (unique, 0x10000391, 8) | — | — |
| stmt_444 | StmtNode | load | 0x656d3c | 222 |
| expr_445 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100004a3, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x656d3c | 223 |
| expr_447 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x656d3c | 224 |
| expr_449 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000354, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x656d3c | 225 |
| expr_451 | ExprNode | (unique, 0x100004a3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x656d40 | 226 |
| expr_453 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x40, 2) | — | — |
| stmt_454 | StmtNode | store | 0x656d44 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x59b00, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x656d44 | 228 |
| expr_457 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x10000380, 8), (const, 0x174, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x656d44 | 229 |
| expr_459 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x656d44 | 230 |
| expr_461 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000364, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x656d44 | 231 |
| expr_463 | ExprNode | (unique, 0x100004ab, 8) (unique, 0xbe00, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x656d48 | 232 |
| expr_465 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x656d48 | 233 |
| expr_467 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x656d48 | 234 |
| expr_469 | ExprNode | (unique, 0x10000258, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | branch | 0x656d48 | 235 |
| expr_471 | ExprNode | None (ram, 0x656cc0, 1), (unique, 0x10000258, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x656d48 | 236 |
| expr_473 | ExprNode | (unique, 0x10000259, 8) (ram, 0xa81f80, 8), (unique, 0x10000380, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656b90 | (unique, 0x100000f6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000f6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x656b94 | (unique, 0x100003c2, 8) = (unique, 0x100000f6, 8) + (const, 0x28, 8) | (unique, 0x100003c2, 8) | (unique, 0x100000f6, 8), (const, 0x28, 8) | exact |
| 2 | 0x656b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x656b94 | (unique, 0xc200, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c2, 8) | inferred |
| 4 | 0x656ba8 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x656ba8 | (stack, 0xffffffffffffff7c, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0x2, 4) | inferred |
| 6 | 0x656bac | (stack, 0xffffffffffffff74, 4) = copy((const, 0x18, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x18, 4) | inferred |
| 7 | 0x656bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 8 | 0x656bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 9 | 0x656bb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 10 | 0x656bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 11 | 0x656bc0 | (register, 0x40a0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x40a0, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 12 | 0x656bc4 | (register, 0x4060, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (register, 0x4060, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 13 | 0x656bc8 | (register, 0x4068, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4068, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 14 | 0x656bcc | (register, 0x4070, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4070, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 15 | 0x656bd0 | (register, 0x4078, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4078, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 16 | 0x656bd4 | (register, 0x4080, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (register, 0x4080, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 17 | 0x656bd8 | (register, 0x4088, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4088, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 18 | 0x656bdc | (register, 0x4090, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4090, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 19 | 0x656be4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 20 | 0x656be8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 21 | 0x656bec | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 22 | 0x656bf0 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 23 | 0x656bf4 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 24 | 0x656bf8 | (unique, 0x100003ca, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100003ca, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 25 | 0x656bf8 | (register, 0x4038, 8) = cast((unique, 0x100003ca, 8)) | (register, 0x4038, 8) | (unique, 0x100003ca, 8) | inferred |
| 26 | 0x656c14 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000019f, 8), (unique, 0x100003d2, 8), (unique, 0x100003da, 8), (unique, 0x100003e2, 8), (unique, 0x100003ea, 8), (unique, 0x100003f2, 8), (register, 0x4038, 8), (unique, 0x100003fa, 8), (unique, 0x10000402, 8), (unique, 0x1000040a, 8), (unique, 0x10000412, 8), (unique, 0x1000041a, 8), (unique, 0x10000422, 8), (unique, 0x1000042a, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8),... | inferred |
| 27 | 0x656c14 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x7e, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x7e, 4) | inferred |
| 28 | 0x656c14 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7e, 4) | inferred |
| 29 | 0x656c14 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | inferred |
| 30 | 0x656c14 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7e, 4) | inferred |
| 31 | 0x656c14 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7e, 4) | inferred |
| 32 | 0x656c14 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7e, 4) | inferred |
| 33 | 0x656c14 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7e, 4) | inferred |
| 34 | 0x656c14 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7e, 4) | inferred |
| 35 | 0x656c14 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7e, 4) | inferred |
| 36 | 0x656c14 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7e, 4) | inferred |
| 37 | 0x656c14 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7e, 4) | inferred |
| 38 | 0x656c14 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4) | inferred |
| 39 | 0x656c14 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x7e, 4) | inferred |
| 40 | 0x656c14 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x7e, 4) | inferred |
| 41 | 0x656c14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4) | inferred |
| 42 | 0x656c14 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7e, 4) | inferred |
| 43 | 0x656c14 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7e, 4) | inferred |
| 44 | 0x656c14 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7e, 4) | inferred |
| 45 | 0x656c14 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x7e, 4) | inferred |
| 46 | 0x656c14 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x7e, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x7e, 4) | inferred |
| 47 | 0x656c14 | (unique, 0x1000019f, 8) = copy((const, 0x857e4e, 8)) | (unique, 0x1000019f, 8) | (const, 0x857e4e, 8) | inferred |
| 48 | 0x656c14 | (unique, 0x100003d2, 8) = cast((register, 0x4010, 8)) | (unique, 0x100003d2, 8) | (register, 0x4010, 8) | inferred |
| 49 | 0x656c14 | (unique, 0x100003da, 8) = cast((register, 0x4018, 8)) | (unique, 0x100003da, 8) | (register, 0x4018, 8) | inferred |
| 50 | 0x656c14 | (unique, 0x100003e2, 8) = cast((register, 0x4020, 8)) | (unique, 0x100003e2, 8) | (register, 0x4020, 8) | inferred |
| 51 | 0x656c14 | (unique, 0x100003ea, 8) = cast((register, 0x4028, 8)) | (unique, 0x100003ea, 8) | (register, 0x4028, 8) | inferred |
| 52 | 0x656c14 | (unique, 0x100003f2, 8) = cast((register, 0x4030, 8)) | (unique, 0x100003f2, 8) | (register, 0x4030, 8) | inferred |
| 53 | 0x656c14 | (unique, 0x100003fa, 8) = cast((register, 0x4090, 8)) | (unique, 0x100003fa, 8) | (register, 0x4090, 8) | inferred |
| 54 | 0x656c14 | (unique, 0x10000402, 8) = cast((register, 0x4088, 8)) | (unique, 0x10000402, 8) | (register, 0x4088, 8) | inferred |
| 55 | 0x656c14 | (unique, 0x1000040a, 8) = cast((register, 0x4080, 8)) | (unique, 0x1000040a, 8) | (register, 0x4080, 8) | inferred |
| 56 | 0x656c14 | (unique, 0x10000412, 8) = cast((register, 0x4078, 8)) | (unique, 0x10000412, 8) | (register, 0x4078, 8) | inferred |
| 57 | 0x656c14 | (unique, 0x1000041a, 8) = cast((register, 0x4070, 8)) | (unique, 0x1000041a, 8) | (register, 0x4070, 8) | inferred |
| 58 | 0x656c14 | (unique, 0x10000422, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000422, 8) | (register, 0x4068, 8) | inferred |
| 59 | 0x656c14 | (unique, 0x1000042a, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000042a, 8) | (register, 0x4060, 8) | inferred |
| 60 | 0x656c18 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 61 | 0x656c20 | (register, 0x4000, 8) = (ram, 0x328b80, 8)((register, 0x4000, 8), (const, 0x22, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x22, 4) | inferred |
| 62 | 0x656c20 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x82, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x82, 4) | inferred |
| 63 | 0x656c20 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x82, 4) | inferred |
| 64 | 0x656c20 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x82, 4) | inferred |
| 65 | 0x656c20 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x82, 4) | inferred |
| 66 | 0x656c20 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x82, 4) | inferred |
| 67 | 0x656c20 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x82, 4) | inferred |
| 68 | 0x656c20 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | inferred |
| 69 | 0x656c20 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x82, 4) | inferred |
| 70 | 0x656c20 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x82, 4) | inferred |
| 71 | 0x656c20 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x82, 4) | inferred |
| 72 | 0x656c20 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x82, 4) | inferred |
| 73 | 0x656c20 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x82, 4) | inferred |
| 74 | 0x656c20 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x82, 4) | inferred |
| 75 | 0x656c20 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x82, 4) | inferred |
| 76 | 0x656c20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | inferred |
| 77 | 0x656c20 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x82, 4) | inferred |
| 78 | 0x656c20 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x82, 4) | inferred |
| 79 | 0x656c20 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x82, 4) | inferred |
| 80 | 0x656c20 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | inferred |
| 81 | 0x656c20 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x82, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x82, 4) | inferred |
| 82 | 0x656c24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x656c24 | if ((unique, 0x31600, 1)) goto (ram, 0x656c34, 1) |  | (ram, 0x656c34, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x656c28 | (register, 0x4030, 4) = int_or((unique, 0x1000018a, 4), (const, 0x1, 4)) | (register, 0x4030, 4) | (unique, 0x1000018a, 4), (const, 0x1, 4) | inferred |
| 85 | 0x656c28 | (unique, 0x1000018a, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000018a, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 86 | 0x656c2c | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 87 | 0x656c2c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x89, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x89, 4) | inferred |
| 88 | 0x656c30 | branch((ram, 0x656c38, 1)) |  | (ram, 0x656c38, 1) | inferred |
| 89 | 0x656c34 | (register, 0x4030, 4) = copy((const, 0x0, 4)) | (register, 0x4030, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x656c38 | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4) | inferred |
| 91 | 0x656c38 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 92 | 0x656c50 | (unique, 0x10000432, 8) = int_zext((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000432, 8) | (stack, 0xffffffffffffff88, 4) | inferred |
| 93 | 0x656c50 | (unique, 0x48200, 8) = cast((unique, 0x10000432, 8)) | (unique, 0x48200, 8) | (unique, 0x10000432, 8) | inferred |
| 94 | 0x656c68 | (register, 0x4000, 4) = (ram, 0x321600, 8)((unique, 0x48200, 8), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7c, 4), (register, 0x4030, 4), (unique, 0x1000043a, 8)) | (register, 0x4000, 4) | (ram, 0x321600, 8), (unique, 0x48200, 8), (stack, 0xffffffffffffffb... | inferred |
| 95 | 0x656c68 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xec, 4) | inferred |
| 96 | 0x656c68 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | inferred |
| 97 | 0x656c68 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xec, 4) | inferred |
| 98 | 0x656c68 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xec, 4) | inferred |
| 99 | 0x656c68 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xec, 4) | inferred |
| 100 | 0x656c68 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xec, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xec, 4) | inferred |
| 101 | 0x656c68 | (unique, 0x1000043a, 8) = cast((register, 0x4038, 8)) | (unique, 0x1000043a, 8) | (register, 0x4038, 8) | inferred |
| 102 | 0x656c74 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 103 | 0x656c74 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 104 | 0x656c7c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x656c7c | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 106 | 0x656c80 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 107 | 0x656c80 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 108 | 0x656c84 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000442, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000442, 1), (const, 0x0, 1) | inferred |
| 109 | 0x656c84 | if ((unique, 0x30c00, 1)) goto (ram, 0x656d50, 1) |  | (ram, 0x656d50, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x656c84 | (unique, 0x10000442, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000442, 1) | (unique, 0x4b700, 1) | inferred |
| 111 | 0x656c88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 112 | 0x656c88 | (unique, 0x10000247, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 113 | 0x656c8c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 114 | 0x656c98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 115 | 0x656c98 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 116 | 0x656c98 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000274, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000274, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 117 | 0x656c98 | (unique, 0x10000443, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000443, 8) | (unique, 0xbe00, 8) | inferred |
| 118 | 0x656c9c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 119 | 0x656ca0 | *((unique, 0x1000044b, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x59b00, 2) | exact |
| 120 | 0x656ca0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x119, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x119, 4) | inferred |
| 121 | 0x656ca0 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 122 | 0x656ca0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000284, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000284, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 123 | 0x656ca0 | (unique, 0x1000044b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000044b, 8) | (unique, 0xbe00, 8) | inferred |
| 124 | 0x656ca4 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1, 4) | inferred |
| 125 | 0x656ca4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 126 | 0x656ca4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 127 | 0x656ca4 | if ((unique, 0x30c00, 1)) goto (ram, 0x656cec, 1) |  | (ram, 0x656cec, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x656ca4 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 129 | 0x656cac | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3, 4) | inferred |
| 130 | 0x656cac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 131 | 0x656cac | (unique, 0x100003ac, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100003ac, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 132 | 0x656cac | if ((unique, 0x100003ac, 1)) goto (ram, 0x656d0c, 1) |  | (ram, 0x656d0c, 1), (unique, 0x100003ac, 1) | inferred |
| 133 | 0x656cac | (unique, 0x100003ad, 8) = phi((ram, 0xa81f80, 8), (unique, 0x100003b8, 8)) | (unique, 0x100003ad, 8) | (ram, 0xa81f80, 8), (unique, 0x100003b8, 8) | inferred |
| 134 | 0x656cb4 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5, 4) | inferred |
| 135 | 0x656cb4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 136 | 0x656cb4 | (unique, 0x10000390, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000390, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x656cb4 | if ((unique, 0x10000390, 1)) goto (ram, 0x656d2c, 1) |  | (ram, 0x656d2c, 1), (unique, 0x10000390, 1) | inferred |
| 138 | 0x656cb4 | (unique, 0x10000391, 8) = phi((ram, 0xa81f80, 8), (unique, 0x100003a0, 8)) | (unique, 0x10000391, 8) | (ram, 0xa81f80, 8), (unique, 0x100003a0, 8) | inferred |
| 139 | 0x656cc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 140 | 0x656cc0 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 141 | 0x656cc0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000294, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000294, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 142 | 0x656cc0 | (unique, 0x100004b3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004b3, 8) | (unique, 0xbe00, 8) | inferred |
| 143 | 0x656cc4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x80, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 144 | 0x656cc8 | *((unique, 0x100004bb, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x59b00, 2) | exact |
| 145 | 0x656cc8 | (ram, 0xa81f80, 8) = indirect((unique, 0x10000259, 8), (const, 0x144, 4)) | (ram, 0xa81f80, 8) | (unique, 0x10000259, 8), (const, 0x144, 4) | inferred |
| 146 | 0x656cc8 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 147 | 0x656cc8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002a4, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a4, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 148 | 0x656cc8 | (unique, 0x100004bb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004bb, 8) | (unique, 0xbe00, 8) | inferred |
| 149 | 0x656ccc | (unique, 0x100004c3, 8) = (unique, 0x100000f6, 8) + (const, 0x28, 8) | (unique, 0x100004c3, 8) | (unique, 0x100000f6, 8), (const, 0x28, 8) | exact |
| 150 | 0x656ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x656ccc | (ram, 0xa81f80, 8) = phi((unique, 0x10000259, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (unique, 0x10000259, 8), (ram, 0xa81f80, 8) | inferred |
| 152 | 0x656ccc | (unique, 0xc200, 8) = cast((unique, 0x100004c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c3, 8) | inferred |
| 153 | 0x656cd4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 154 | 0x656cd8 | if ((register, 0x108, 1)) goto (ram, 0x656d60, 1) |  | (ram, 0x656d60, 1), (register, 0x108, 1) | inferred |
| 155 | 0x656ce8 | return  |  | (const, 0x0, 8) | inferred |
| 156 | 0x656ce8 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 157 | 0x656cec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 158 | 0x656cec | (unique, 0x100002b4, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 159 | 0x656cec | (unique, 0xbe00, 8) = ptradd((unique, 0x100002b4, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b4, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 160 | 0x656cec | (unique, 0x10000453, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000453, 8) | (unique, 0xbe00, 8) | inferred |
| 161 | 0x656cf0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 162 | 0x656cf4 | *((unique, 0x1000045b, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000045b, 8), (unique, 0x59b00, 2) | exact |
| 163 | 0x656cf4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1b6, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1b6, 4) | inferred |
| 164 | 0x656cf4 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 165 | 0x656cf4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002c4, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c4, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 166 | 0x656cf4 | (unique, 0x1000045b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000045b, 8) | (unique, 0xbe00, 8) | inferred |
| 167 | 0x656cf8 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2, 4) | inferred |
| 168 | 0x656cf8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 169 | 0x656cf8 | (unique, 0x100003b7, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100003b7, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 170 | 0x656cf8 | if ((unique, 0x100003b7, 1)) goto (ram, 0x656cac, 1) |  | (ram, 0x656cac, 1), (unique, 0x100003b7, 1) | inferred |
| 171 | 0x656cf8 | (unique, 0x100003b8, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (unique, 0x100003b8, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 172 | 0x656cfc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000463, 8) | exact |
| 173 | 0x656cfc | (unique, 0x100002d4, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 174 | 0x656cfc | (unique, 0xbe00, 8) = ptradd((unique, 0x100002d4, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d4, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 175 | 0x656cfc | (unique, 0x10000463, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000463, 8) | (unique, 0xbe00, 8) | inferred |
| 176 | 0x656d00 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 177 | 0x656d04 | *((unique, 0x1000046b, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x59b00, 2) | exact |
| 178 | 0x656d04 | (ram, 0xa81f80, 8) = indirect((unique, 0x100003b8, 8), (const, 0x1a9, 4)) | (ram, 0xa81f80, 8) | (unique, 0x100003b8, 8), (const, 0x1a9, 4) | inferred |
| 179 | 0x656d04 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 180 | 0x656d04 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002e4, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e4, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 181 | 0x656d04 | (unique, 0x1000046b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000046b, 8) | (unique, 0xbe00, 8) | inferred |
| 182 | 0x656d0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 183 | 0x656d0c | (unique, 0x100002f4, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 184 | 0x656d0c | (unique, 0xbe00, 8) = ptradd((unique, 0x100002f4, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f4, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 185 | 0x656d0c | (unique, 0x10000473, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000473, 8) | (unique, 0xbe00, 8) | inferred |
| 186 | 0x656d10 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 187 | 0x656d14 | *((unique, 0x1000047b, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x59b00, 2) | exact |
| 188 | 0x656d14 | (ram, 0xa81f80, 8) = indirect((unique, 0x100003ad, 8), (const, 0x19c, 4)) | (ram, 0xa81f80, 8) | (unique, 0x100003ad, 8), (const, 0x19c, 4) | inferred |
| 189 | 0x656d14 | (unique, 0x10000304, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 190 | 0x656d14 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000304, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000304, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 191 | 0x656d14 | (unique, 0x1000047b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000047b, 8) | (unique, 0xbe00, 8) | inferred |
| 192 | 0x656d18 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x4, 4) | inferred |
| 193 | 0x656d18 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 194 | 0x656d18 | (unique, 0x1000039f, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000039f, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 195 | 0x656d18 | if ((unique, 0x1000039f, 1)) goto (ram, 0x656cb4, 1) |  | (ram, 0x656cb4, 1), (unique, 0x1000039f, 1) | inferred |
| 196 | 0x656d18 | (unique, 0x100003a0, 8) = phi((ram, 0xa81f80, 8), (unique, 0x100003ad, 8)) | (unique, 0x100003a0, 8) | (ram, 0xa81f80, 8), (unique, 0x100003ad, 8) | inferred |
| 197 | 0x656d1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 198 | 0x656d1c | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 199 | 0x656d1c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000314, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000314, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 200 | 0x656d1c | (unique, 0x10000483, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000483, 8) | (unique, 0xbe00, 8) | inferred |
| 201 | 0x656d20 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 202 | 0x656d24 | *((unique, 0x1000048b, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x59b00, 2) | exact |
| 203 | 0x656d24 | (ram, 0xa81f80, 8) = indirect((unique, 0x100003a0, 8), (const, 0x18f, 4)) | (ram, 0xa81f80, 8) | (unique, 0x100003a0, 8), (const, 0x18f, 4) | inferred |
| 204 | 0x656d24 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 205 | 0x656d24 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000324, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000324, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 206 | 0x656d24 | (unique, 0x1000048b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000048b, 8) | (unique, 0xbe00, 8) | inferred |
| 207 | 0x656d2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 208 | 0x656d2c | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 209 | 0x656d2c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000334, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000334, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 210 | 0x656d2c | (unique, 0x10000493, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000493, 8) | (unique, 0xbe00, 8) | inferred |
| 211 | 0x656d30 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 212 | 0x656d34 | *((unique, 0x1000049b, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000049b, 8), (unique, 0x59b00, 2) | exact |
| 213 | 0x656d34 | (ram, 0xa81f80, 8) = indirect((unique, 0x10000391, 8), (const, 0x182, 4)) | (ram, 0xa81f80, 8) | (unique, 0x10000391, 8), (const, 0x182, 4) | inferred |
| 214 | 0x656d34 | (unique, 0x10000344, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 215 | 0x656d34 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000344, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000344, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 216 | 0x656d34 | (unique, 0x1000049b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000049b, 8) | (unique, 0xbe00, 8) | inferred |
| 217 | 0x656d38 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x6, 4) | inferred |
| 218 | 0x656d38 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 219 | 0x656d38 | (unique, 0x1000037f, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000037f, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 220 | 0x656d38 | if ((unique, 0x1000037f, 1)) goto (ram, 0x656cbc, 1) |  | (ram, 0x656cbc, 1), (unique, 0x1000037f, 1) | inferred |
| 221 | 0x656d38 | (unique, 0x10000380, 8) = phi((ram, 0xa81f80, 8), (unique, 0x10000391, 8)) | (unique, 0x10000380, 8) | (ram, 0xa81f80, 8), (unique, 0x10000391, 8) | inferred |
| 222 | 0x656d3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004a3, 8) | exact |
| 223 | 0x656d3c | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 224 | 0x656d3c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000354, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000354, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 225 | 0x656d3c | (unique, 0x100004a3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004a3, 8) | (unique, 0xbe00, 8) | inferred |
| 226 | 0x656d40 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x40, 2) | inferred |
| 227 | 0x656d44 | *((unique, 0x100004ab, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x59b00, 2) | exact |
| 228 | 0x656d44 | (ram, 0xa81f80, 8) = indirect((unique, 0x10000380, 8), (const, 0x174, 4)) | (ram, 0xa81f80, 8) | (unique, 0x10000380, 8), (const, 0x174, 4) | inferred |
| 229 | 0x656d44 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 230 | 0x656d44 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000364, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000364, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 231 | 0x656d44 | (unique, 0x100004ab, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004ab, 8) | (unique, 0xbe00, 8) | inferred |
| 232 | 0x656d48 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7, 4) | inferred |
| 233 | 0x656d48 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 234 | 0x656d48 | (unique, 0x10000258, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000258, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 235 | 0x656d48 | if ((unique, 0x10000258, 1)) goto (ram, 0x656cc0, 1) |  | (ram, 0x656cc0, 1), (unique, 0x10000258, 1) | inferred |
| 236 | 0x656d48 | (unique, 0x10000259, 8) = phi((ram, 0xa81f80, 8), (unique, 0x10000380, 8)) | (unique, 0x10000259, 8) | (ram, 0xa81f80, 8), (unique, 0x10000380, 8) | inferred |
| 237 | 0x656d50 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 238 | 0x656d58 | (unique, 0x30a00, 4) = int_and((stack, 0xffffffffffffff84, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1, 4) | inferred |
| 239 | 0x656d58 | (unique, 0x10000257, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000257, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 240 | 0x656d58 | if ((unique, 0x10000257, 1)) goto (ram, 0x656c98, 1) |  | (ram, 0x656c98, 1), (unique, 0x10000257, 1) | inferred |
| 241 | 0x656d58 | (unique, 0x1000024f, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (unique, 0x1000024f, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 242 | 0x656d60 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 243 | 0x656d60 | return  |  | (const, 0x1, 4) | inferred |
| 244 | 0x656d60 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16a, 4) | inferred |
| 245 | 0x656d60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16a, 4) | inferred |
| 246 | 0x656d60 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x16a, 4) | inferred |
| 247 | 0x656d60 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x16a, 4) | inferred |
| 248 | 0x656d60 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x16a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x16a, 4) | inferred |
| 249 | 0x656d60 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x656b80\n0x656c24"]
    BB1["Block 1\n0x656c34\n0x656c34"]
    BB2["Block 2\n0x656c28\n0x656c30"]
    BB3["Block 3\n0x656c38\n0x656c84"]
    BB4["Block 4\n0x656d50\n0x656d58"]
    BB5["Block 5\n0x656c88\n0x656c94"]
    BB6["Block 6\n0x656d58\n0x656d58"]
    BB7["Block 7\n0x656c98\n0x656ca0"]
    BB8["Block 8\n0x656ca4\n0x656ca4"]
    BB9["Block 9\n0x656cec\n0x656cf8"]
    BB10["Block 10\n0x656cf8\n0x656cf8"]
    BB11["Block 11\n0x656cfc\n0x656d08"]
    BB12["Block 12\n0x656cac\n0x656cac"]
    BB13["Block 13\n0x656d0c\n0x656d18"]
    BB14["Block 14\n0x656d18\n0x656d18"]
    BB15["Block 15\n0x656d1c\n0x656d28"]
    BB16["Block 16\n0x656cb4\n0x656cb4"]
    BB17["Block 17\n0x656d2c\n0x656d38"]
    BB18["Block 18\n0x656d38\n0x656d38"]
    BB19["Block 19\n0x656d3c\n0x656d48"]
    BB20["Block 20\n0x656d48\n0x656d48"]
    BB21["Block 21\n0x656cc0\n0x656cc8"]
    BB22["Block 22\n0x656ccc\n0x656cd8"]
    BB23["Block 23\n0x656d60\n0x656d60"]
    BB24["Block 24\n0x656cdc\n0x656ce8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656b80 | 0x656c24 | 0 | 2 |
| 1 | 0x656c34 | 0x656c34 | 1 | 1 |
| 2 | 0x656c28 | 0x656c30 | 1 | 1 |
| 3 | 0x656c38 | 0x656c84 | 2 | 2 |
| 4 | 0x656d50 | 0x656d58 | 1 | 1 |
| 5 | 0x656c88 | 0x656c94 | 1 | 1 |
| 6 | 0x656d58 | 0x656d58 | 2 | 2 |
| 7 | 0x656c98 | 0x656ca0 | 1 | 1 |
| 8 | 0x656ca4 | 0x656ca4 | 2 | 2 |
| 9 | 0x656cec | 0x656cf8 | 1 | 1 |
| 10 | 0x656cf8 | 0x656cf8 | 2 | 2 |
| 11 | 0x656cfc | 0x656d08 | 1 | 1 |
| 12 | 0x656cac | 0x656cac | 2 | 2 |
| 13 | 0x656d0c | 0x656d18 | 1 | 1 |
| 14 | 0x656d18 | 0x656d18 | 2 | 2 |
| 15 | 0x656d1c | 0x656d28 | 1 | 1 |
| 16 | 0x656cb4 | 0x656cb4 | 2 | 2 |
| 17 | 0x656d2c | 0x656d38 | 1 | 1 |
| 18 | 0x656d38 | 0x656d38 | 2 | 2 |
| 19 | 0x656d3c | 0x656d48 | 1 | 1 |
| 20 | 0x656d48 | 0x656d48 | 2 | 2 |
| 21 | 0x656cc0 | 0x656cc8 | 1 | 1 |
| 22 | 0x656ccc | 0x656cd8 | 2 | 2 |
| 23 | 0x656d60 | 0x656d60 | 1 | 0 |
| 24 | 0x656cdc | 0x656ce8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x656b80\n0x656c13"]
    BB1["Block 1\n0x656c14\n0x656c27"]
    BB2["Block 2\n0x656c28\n0x656c33"]
    BB3["Block 3\n0x656c34\n0x656c37"]
    BB4["Block 4\n0x656c38\n0x656c87"]
    BB5["Block 5\n0x656c88\n0x656c97"]
    BB6["Block 6\n0x656c98\n0x656ca3"]
    BB7["Block 7\n0x656ca4\n0x656ca7"]
    BB8["Block 8\n0x656ca8\n0x656cab"]
    BB9["Block 9\n0x656cac\n0x656caf"]
    BB10["Block 10\n0x656cb0\n0x656cb3"]
    BB11["Block 11\n0x656cb4\n0x656cb7"]
    BB12["Block 12\n0x656cb8\n0x656cbb"]
    BB13["Block 13\n0x656cbc\n0x656cbf"]
    BB14["Block 14\n0x656cc0\n0x656ccb"]
    BB15["Block 15\n0x656ccc\n0x656cdb"]
    BB16["Block 16\n0x656cdc\n0x656ceb"]
    BB17["Block 17\n0x656cec\n0x656cfb"]
    BB18["Block 18\n0x656cfc\n0x656d0b"]
    BB19["Block 19\n0x656d0c\n0x656d1b"]
    BB20["Block 20\n0x656d1c\n0x656d2b"]
    BB21["Block 21\n0x656d2c\n0x656d3b"]
    BB22["Block 22\n0x656d3c\n0x656d4b"]
    BB23["Block 23\n0x656d4c\n0x656d4f"]
    BB24["Block 24\n0x656d50\n0x656d5b"]
    BB25["Block 25\n0x656d5c\n0x656d5f"]
    BB26["Block 26\n0x656d60\n0x656d63"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB10
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB11
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB14
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB15
    BB24 -->|"CONDITIONAL JUMP"| BB6
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656b80 | 0x656c13 | 37 |
| 1 | 0x656c14 | 0x656c27 | 5 |
| 2 | 0x656c28 | 0x656c33 | 3 |
| 3 | 0x656c34 | 0x656c37 | 1 |
| 4 | 0x656c38 | 0x656c87 | 20 |
| 5 | 0x656c88 | 0x656c97 | 4 |
| 6 | 0x656c98 | 0x656ca3 | 3 |
| 7 | 0x656ca4 | 0x656ca7 | 1 |
| 8 | 0x656ca8 | 0x656cab | 1 |
| 9 | 0x656cac | 0x656caf | 1 |
| 10 | 0x656cb0 | 0x656cb3 | 1 |
| 11 | 0x656cb4 | 0x656cb7 | 1 |
| 12 | 0x656cb8 | 0x656cbb | 1 |
| 13 | 0x656cbc | 0x656cbf | 1 |
| 14 | 0x656cc0 | 0x656ccb | 3 |
| 15 | 0x656ccc | 0x656cdb | 4 |
| 16 | 0x656cdc | 0x656ceb | 4 |
| 17 | 0x656cec | 0x656cfb | 4 |
| 18 | 0x656cfc | 0x656d0b | 4 |
| 19 | 0x656d0c | 0x656d1b | 4 |
| 20 | 0x656d1c | 0x656d2b | 4 |
| 21 | 0x656d2c | 0x656d3b | 4 |
| 22 | 0x656d3c | 0x656d4b | 4 |
| 23 | 0x656d4c | 0x656d4f | 1 |
| 24 | 0x656d50 | 0x656d5b | 3 |
| 25 | 0x656d5c | 0x656d5f | 1 |
| 26 | 0x656d60 | 0x656d63 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |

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
| call_arg | callee: (ram, 0x328b80, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x321600, 8) |
| global_write | addr: (unique, 0x1000044b, 8) |
| global_write | addr: (unique, 0x100004bb, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000045b, 8) |
| global_write | addr: (unique, 0x1000046b, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0x1000048b, 8) |
| global_write | addr: (unique, 0x1000049b, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadEntryExit["LoadEntryExit"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadEntryExit
    None_callee[""]
    LoadEntryExit -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadEntryExit -->|"call"| sscanf_callee
    strrchr_callee["strrchr"]
    LoadEntryExit -->|"call"| strrchr_callee
    AddOne_callee["AddOne"]
    LoadEntryExit -->|"call"| AddOne_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadEntryExit -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x656b90` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656c14` | No | Yes | sscanf |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x656c20` | No | Yes | strrchr |
| `AddOne` | `CEntryExitManager` | `0x321600` | `0x656c68` | No | Yes | AddOne |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x656d60` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b4b0` | — | — | INDIRECTION | No | Yes |
| `0x8dc0d0` | — | — | DATA | No | Yes |
| `0x654268` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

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

