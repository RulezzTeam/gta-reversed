# Function: `LoadTimeObject`

> **Qualified Name:** `CFileLoader::LoadTimeObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654970` |
| **Signature** | `int32 LoadTimeObject(char * pLine)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x654970` .. `0x654b7f` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1161
DWARF DIE: c04d0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x654970
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: int32 LoadTimeObject(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddTimeModel @ 0x31fb90 | CModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetModelCDName @ 0x327620 | CStreaming
 * CALLEE: SetTexDictionary @ 0x322a10 | CBaseModelInfo
 * CALLEE: SetAtomicModelInfoFlags @ 0x656530 | (global)
 * CALLEE: FindOtherTimeModel @ 0x329940 | CTimeInfo
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: uint8[4] | uint8[4
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint32 * | uint32
 * TYPE: uint | uint
 * TYPE: CTimeModelInfo * | CTimeModelInfo
 * TYPE: CTimeInfo * | CTimeInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* FileLoader_overlay.cpp:1161
   DWARF DIE: c04d0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CFileLoader::LoadTimeObject(char *pLine)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint32 uVar4;
  CTimeModelInfo *this;
  char *pcVar5;
  CTimeInfo *pCVar6;
  uint32 *puVar7;
  uint32 *puVar8;
  uint32 *puVar9;
  uint32 uStack_88;
  uint32 uStack_84;
  int local_80;
  uint8 local_7c [4];
  uint8 auStack_78 [4];
  uint32 local_74;
  ulonglong local_70;
  char acStack_68 [24];
  char acStack_50 [24];
  long local_38;
  
                    /* Unresolved local var: char[21] name@[DW_OP_fbreg: -64]
                       Unresolved local var: char[21] txdName@[DW_OP_breg31(sp): +72]
                       Unresolved local var: int32 timeOn@[???]
                       Unresolved local var: uint32 flags@[???]
                       Unresolved local var: float lodDist@[???]
                       Unresolved local var: int32 modelIndex@[???]
                       Unresolved local var: int32 timeOff@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo@[???]
                       Unresolved local var: CTimeInfo * pTimeInfo@[???]
                       Unresolved local var: CTimeInfo * pOtherTimeInfo@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = sscanf(pLine,"%d %s %s %f %d %d %d",(int *)((long)&local_70 + 4),acStack_50,acStack_68,
                 (double *)&local_70,(int *)&local_74,(int *)auStack_78,(int *)local_7c);
  if ((iVar2 != 7) || ((float)local_70 < 4.0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float[2] lodDists@[DW_OP_breg31(sp): +40]
                       Unresolved local var: int32 numberLod@[???] */
    iVar2 = sscanf(pLine,"%d %s %s %d",(int *)((long)&local_70 + 4),acStack_50,acStack_68,&local_80)
    ;
    if (iVar2 != 4) {
      local_70._4_4_ = -1;
      goto LAB_00654b58;
    }
    if (local_80 == 3) {
      puVar8 = &uStack_84;
      puVar9 = &local_74;
      pcVar5 = "%d %s %s %d %f %f %f %d %d %d";
      puVar7 = &uStack_88;
    }
    else if (local_80 == 2) {
      puVar9 = (uint32 *)auStack_78;
      puVar8 = &local_74;
      pcVar5 = "%d %s %s %d %f %f %d %d %d";
      puVar7 = &uStack_88;
    }
    else {
      if (local_80 != 1) goto LAB_00654ad0;
      puVar9 = (uint32 *)local_7c;
      puVar8 = (uint32 *)auStack_78;
      pcVar5 = "%d %s %s %d %f %d %d %d";
      puVar7 = &local_74;
    }
    sscanf(pLine,pcVar5,(float *)((long)&local_70 + 4),acStack_50,acStack_68,&local_80,&local_70,
           puVar7,puVar8,puVar9);
  }
LAB_00654ad0:
  this = CModelInfo::AddTimeModel(local_70._4_4_);
  uVar3 = (*(this->super_CAtomicModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo[6])();
  pCVar6 = (CTimeInfo *)(ulong)uVar3;
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
  (this->super_CAtomicModelInfo).super_CBaseModelInfo.m_lodDistance = (float)local_70;
  uVar4 = CKeyGen::GetUppercaseKey(acStack_50);
  (this->super_CAtomicModelInfo).super_CBaseModelInfo.m_hashKey = uVar4;
  strcpy((this->super_CAtomicModelInfo).super_CBaseModelInfo.m_modelName,acStack_50);
  pcVar5 = CStreaming::GetModelCDName(local_70._4_4_);
  CBaseModelInfo::SetTexDictionary((CBaseModelInfo *)this,acStack_68,pcVar5);
                    /* Begin: inline void SetTimes(CTimeInfo * this, uint8 timeOn, uint8 timeOff) */
  pCVar6->m_on = auStack_78[0];
  pCVar6->m_off = local_7c[0];
  SetAtomicModelInfoFlags(&this->super_CAtomicModelInfo,local_74);
  pCVar6 = CTimeInfo::FindOtherTimeModel(pCVar6,acStack_50);
  if (pCVar6 != (CTimeInfo *)0x0) {
    pCVar6->m_otherModel = (int16)local_70._4_4_;
  }
LAB_00654b58:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return local_70._4_4_;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654984` | **CALLOTHER** | `(unique, 0x10000073, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x654988` | **INT_ADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000073, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x654988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x654988` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 4 | `0x654994` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x654994` | **INT_ADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x4, 8)` | Integer addition |
| 6 | `0x654994` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 7 | `0x654994` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 8 | `0x65499c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6549a0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6549a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6549a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6549ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6549b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6549bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000f6, 8), (...` | Direct function call |
| 15 | `0x6549bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6549bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6549bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6549bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6549bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6549bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6549bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6549bc` | **COPY** | `(unique, 0x100000f6, 8)` | `(const, 0x857b22, 8)` | Direct copy/assignment of a value |
| 23 | `0x6549bc` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x6549bc` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6549bc` | **CAST** | `(unique, 0x100003c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x6549bc` | **CAST** | `(unique, 0x100003d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x6549c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 28 | `0x6549c4` | **CBRANCH** | `` | `(ram, 0x6549d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6549d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 30 | `0x6549d4` | **CBRANCH** | `` | `(ram, 0x654ad0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6549e0` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6549e0` | **INT_ADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x6549e0` | **CAST** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 34 | `0x6549e0` | **CAST** | `(unique, 0x10000338, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 35 | `0x6549e4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6549e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6549ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6549f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8), (...` | Direct function call |
| 39 | `0x6549f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6549f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6549f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6549f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6549f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6549f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6549f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6549f4` | **COPY** | `(unique, 0x100000ee, 8)` | `(const, 0x857ad7, 8)` | Direct copy/assignment of a value |
| 47 | `0x6549f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 48 | `0x6549fc` | **CBRANCH** | `` | `(ram, 0x654a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x654a04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 50 | `0x654a08` | **CBRANCH** | `` | `(ram, 0x654a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x654a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 52 | `0x654a10` | **CBRANCH** | `` | `(ram, 0x654a94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x654a14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 54 | `0x654a18` | **CBRANCH** | `` | `(ram, 0x654ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x654a1c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x654a1c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f0, 8)` | Type cast without changing bit representation |
| 57 | `0x654a20` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x654a20` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f8, 8)` | Type cast without changing bit representation |
| 59 | `0x654a28` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x857b37, 8)` | Direct copy/assignment of a value |
| 60 | `0x654a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x654a48` | **BRANCH** | `` | `(ram, 0x654ac8, 1)` | Unconditional jump to target address |
| 62 | `0x654a4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x654a50` | **BRANCH** | `` | `(ram, 0x654b58, 1)` | Unconditional jump to target address |
| 64 | `0x654a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x654a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x654a6c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x857b6a, 8)` | Direct copy/assignment of a value |
| 67 | `0x654a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x654a90` | **BRANCH** | `` | `(ram, 0x654ac8, 1)` | Unconditional jump to target address |
| 69 | `0x654a98` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x654a98` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 71 | `0x654a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x654aa4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x857b4f, 8)` | Direct copy/assignment of a value |
| 73 | `0x654abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x654ac8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x654ac8` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x654ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x654ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x654ac8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x654ac8` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x654ac8` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x654ac8` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x654ac8` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x654ac8` | **INT_ADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x4, 8)` | Integer addition |
| 84 | `0x654ac8` | **CAST** | `(unique, 0x10000400, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 85 | `0x654ac8` | **CAST** | `(unique, 0x10000348, 8)` | `(unique, 0x10000408, 8)` | Type cast without changing bit representation |
| 86 | `0x654acc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 87 | `0x654acc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x654acc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x654acc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x654acc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x654acc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x654acc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x654ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x654ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x654ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x654ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x654ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x654ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x654ad4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fb90, 8), (stack, 0xffffffffffffff94, 4)` | Direct function call |
| 100 | `0x654ad4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x654ad4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x654ad4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x654ad4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x654ad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x654ad4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x654adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 107 | `0x654adc` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x654adc` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x654adc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x654ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x654ae0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x654ae4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x654ae4` | **INT_ZEXT** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x654ae4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x654ae4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x654ae4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x654ae4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x654ae4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x654ae4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x654ae4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 121 | `0x654af0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x654af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4)` | Store value to memory address |
| 123 | `0x654af4` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x654af4` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x654af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e6, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x654af8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x654af8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x654af8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x654af8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x654af8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x654af8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x654afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 133 | `0x654afc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x654afc` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x654afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x654b00` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x654b00` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x654b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000236, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x654b04` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x654b08` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 141 | `0x654b08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x654b08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x654b08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x654b08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x654b08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x654b10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327620, 8), (stack, 0xffffffffffffff94, 4)` | Direct function call |
| 147 | `0x654b10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x654b10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x654b10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x654b10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x654b10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x654b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x654b20` | **CALL** | `` | `(ram, 0x322a10, 8), (unique, 0x10000418, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 154 | `0x654b20` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x654b20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x654b20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x654b20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x654b20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x654b20` | **CAST** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 160 | `0x654b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 161 | `0x654b2c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x654b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff84, 1)` | Store value to memory address |
| 163 | `0x654b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x654b38` | **CALL** | `` | `(ram, 0x656530, 8), (unique, 0x10000420, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 165 | `0x654b38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x654b38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x654b38` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x654b3c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x654b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329940, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 170 | `0x654b44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x654b44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x654b48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x654b48` | **CBRANCH** | `` | `(ram, 0x654b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x654b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 175 | `0x654b50` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x654b50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x654b58` | **INT_ADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000073, 8), (const, 0x28, 8)` | Integer addition |
| 178 | `0x654b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x654b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x654b58` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x654b58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000428, 8)` | Type cast without changing bit representation |
| 182 | `0x654b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 183 | `0x654b64` | **CBRANCH** | `` | `(ram, 0x654b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x654b78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 185 | `0x654b78` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 186 | `0x654b7c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 187 | `0x654b7c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 188 | `0x654b7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLine | (register, 0x4000, 8) | ? | — | 83 | 270 | 187 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1482 | 1482 | 0 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1472 | 1482 | 10 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1472 | 1479 | 7 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1472 | 1477 | 5 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1466 | 1472 | 6 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1462 | 1466 | 4 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1458 | 1462 | 4 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1454 | 1458 | 4 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1450 | 1454 | 4 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1446 | 1450 | 4 |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 332 | 1446 | 1114 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1484 | 1484 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1476 | 1484 | 8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1476 | 1480 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1476 | 1478 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1468 | 1476 | 8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1464 | 1468 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1460 | 1464 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1456 | 1460 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1452 | 1456 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1448 | 1452 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 335 | 1448 | 1113 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1270 | 1270 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1270 | 1271 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 174 | 1271 | 1097 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 1354 | 1330 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1354 | 1366 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1355 | 1367 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1356 | 1366 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1357 | 1366 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1357 | 1358 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1358 | 1359 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1359 | 1360 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1360 | 1361 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1361 | 1362 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1362 | 1363 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1363 | 1364 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1364 | 1367 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 364 | 1367 | 1003 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1365 | 1365 | 0 |
| local_70 | (register, 0x4000, 4) | ? | — | 813 | 1442 | 629 |
| local_70 | (register, 0x4000, 4) | ? | — | 1442 | 1443 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1340 | 1340 | 0 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1340 | 1352 | 12 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1341 | 1352 | 11 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1342 | 1352 | 10 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 275 | 1352 | 1077 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1343 | 1344 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1344 | 1345 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1345 | 1346 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 309 | 1347 | 1038 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1347 | 1348 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1348 | 1349 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1349 | 1350 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 661 | 1442 | 781 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1312 | 1312 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1312 | 1324 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1313 | 1324 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1314 | 1324 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1315 | 1324 | 9 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1315 | 1316 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1316 | 1317 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1317 | 1318 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1318 | 1319 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1319 | 1320 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 340 | 1320 | 980 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 1222 | 1584 | 362 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 1222 | 1505 | 283 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 1222 | 1501 | 279 |
| puVar8 | (stack, 0xffffffffffffff50, 8) | ? | — | 270 | 1222 | 952 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 944 | 1500 | 556 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 944 | 1506 | 562 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 944 | 1503 | 559 |
| puVar7 | (register, 0x4038, 8) | ? | — | 270 | 944 | 674 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1237 | 1583 | 346 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1237 | 1582 | 345 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1237 | 1502 | 265 |
| puVar9 | (stack, 0xffffffffffffff58, 8) | ? | — | 270 | 1237 | 967 |
| lVar1 | (unique, 0x10000073, 8) | ? | — | 23 | 594 | 571 |
| uVar3 | (register, 0x4000, 4) | ? | — | 283 | 828 | 545 |
| iVar2 | (register, 0x4000, 4) | ? | — | 83 | 89 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 153 | 159 | 6 |
| this | (register, 0x4000, 8) | ? | — | 275 | 1589 | 1314 |
| uVar4 | (register, 0x4000, 4) | ? | — | 292 | 294 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 344 | 1587 | 1243 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 344 | 1534 | 1190 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 221 | 854 | 633 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 423 | 854 | 431 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 309 | 320 | 11 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 270 | 854 | 584 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 513 | 854 | 341 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_70 | undefined8 | (register, 0x4000, 4) |
| local_70 | undefined8 | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| uVar4 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| auStack_78 | (stack, 0xffffffffffffff88, 1) | 0x654ad0 | INDIRECT@0x654ad4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x654ad0 | INDIRECT@0x654ad4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x654ad0 | INDIRECT@0x654ad4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x654b58 | INT_EQUAL@0x654b60, INDIRECT@0x654b7c |
| local_70 | (register, 0x4000, 4) | 0x654b58 | COPY@0x654b78 |
| local_70 | (stack, 0xffffffffffffff94, 4) | 0x654ad0 | INDIRECT@0x654ad4, CALL@0x654ad4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x654ad0 | INDIRECT@0x654ad4 |
| puVar8 | (stack, 0xffffffffffffff50, 8) | 0x654ac8 | CALL@0x654acc |
| puVar7 | (register, 0x4038, 8) | 0x654ac8 | CALL@0x654acc |
| puVar9 | (stack, 0xffffffffffffff58, 8) | 0x654ac8 | CALL@0x654acc |
| pcVar5 | (register, 0x4008, 8) | 0x654ac8 | CALL@0x654acc |

### SSA Def-Use Graph

Nodes: 92 | Edges: 207

## Decompiler AST

Nodes: 395 | Edges: 394

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x654970 | — |
| block_1 | BlockNode | B1 | 0x6549c8 | — |
| block_2 | BlockNode | B2 | 0x6549d8 | — |
| block_3 | BlockNode | B3 | 0x654a4c | — |
| block_4 | BlockNode | B4 | 0x654a00 | — |
| block_5 | BlockNode | B5 | 0x654a54 | — |
| block_6 | BlockNode | B6 | 0x654a0c | — |
| block_7 | BlockNode | B7 | 0x654a94 | — |
| block_8 | BlockNode | B8 | 0x654a14 | — |
| block_9 | BlockNode | B9 | 0x654a1c | — |
| block_10 | BlockNode | B10 | 0x654ac8 | — |
| block_11 | BlockNode | B11 | 0x654ad0 | — |
| block_12 | BlockNode | B12 | 0x654b4c | — |
| block_13 | BlockNode | B13 | 0x654b58 | — |
| block_14 | BlockNode | B14 | 0x654b7c | — |
| block_15 | BlockNode | B15 | 0x654b68 | — |
| stmt_0 | StmtNode | call | 0x654984 | 0 |
| expr_1 | ExprNode | (unique, 0x10000073, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x654988 | 1 |
| expr_3 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000073, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x654988 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x654988 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x654994 | 4 |
| expr_9 | ExprNode | (unique, 0x10000370, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x654994 | 5 |
| expr_11 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x654994 | 6 |
| expr_13 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000370, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x654994 | 7 |
| expr_15 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x65499c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6549a0 | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6549a4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6549a8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6549ac | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6549b0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6549bc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x6549bc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x53, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6549bc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6549bc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6549bc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6549bc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6549bc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6549bc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6549bc | 22 |
| expr_45 | ExprNode | (unique, 0x100000f6, 8) (const, 0x857b22, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6549bc | 23 |
| expr_47 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6549bc | 24 |
| expr_49 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6549bc | 25 |
| expr_51 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6549bc | 26 |
| expr_53 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6549c0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6549c4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6549d8, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6549d0 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffff90, 4), (const, 0x40800000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6549d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x654ad0, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6549e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000380, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6549e0 | 32 |
| expr_65 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6549e0 | 33 |
| expr_67 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000380, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6549e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6549e4 | 35 |
| expr_71 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6549e8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6549ec | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6549f4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x6549f4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x99, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6549f4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x99, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6549f4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x99, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6549f4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x99, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6549f4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x99, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6549f4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x99, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6549f4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x99, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6549f4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ee, 8) (const, 0x857ad7, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6549f8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6549fc | 48 |
| expr_97 | ExprNode | None (ram, 0x654a4c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x654a04 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 4), (const, 0x3, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x654a08 | 50 |
| expr_101 | ExprNode | None (ram, 0x654a54, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x654a0c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 4), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x654a10 | 52 |
| expr_105 | ExprNode | None (ram, 0x654a94, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x654a14 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x654a18 | 54 |
| expr_109 | ExprNode | None (ram, 0x654ad0, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x654a1c | 55 |
| expr_111 | ExprNode | (unique, 0x100003f0, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x654a1c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x654a20 | 57 |
| expr_115 | ExprNode | (unique, 0x100003f8, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x654a20 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x654a28 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (const, 0x857b37, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x654a40 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x654a48 | 61 |
| expr_123 | ExprNode | None (ram, 0x654ac8, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x654a4c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x654a50 | 63 |
| expr_127 | ExprNode | None (ram, 0x654b58, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x654a5c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x654a68 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x654a6c | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x857b6a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x654a84 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x654a90 | 68 |
| expr_137 | ExprNode | None (ram, 0x654ac8, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x654a98 | 69 |
| expr_139 | ExprNode | (unique, 0x100003e8, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x654a98 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x654a9c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x654aa4 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (const, 0x857b4f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x654abc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x654ac8 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_150 | StmtNode | assignment | 0x654ac8 | 75 |
| expr_151 | ExprNode | (register, 0x4038, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_152 | StmtNode | assignment | 0x654ac8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (u... | — | — |
| stmt_154 | StmtNode | assignment | 0x654ac8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (u... | — | — |
| stmt_156 | StmtNode | assignment | 0x654ac8 | 78 |
| expr_157 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x654ac8 | 79 |
| expr_159 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x654ac8 | 80 |
| expr_161 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x654ac8 | 81 |
| expr_163 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x654ac8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000390, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x654ac8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x654ac8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000390, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x654ac8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000408, 8) | — | — |
| stmt_172 | StmtNode | call | 0x654acc | 86 |
| expr_173 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_174 | StmtNode | assignment | 0x654acc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x10e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x654acc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x654acc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x10e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x654acc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x654acc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x10e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x654acc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x10e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x654ad0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x654ad0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x654ad0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x654ad0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x654ad0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x654ad0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | call | 0x654ad4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x31fb90, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x654ad4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x113, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x654ad4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x113, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x654ad4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x113, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x654ad4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x113, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x654ad4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x113, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x654ad4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x113, 4) | — | — |
| stmt_212 | StmtNode | load | 0x654adc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x654adc | 107 |
| expr_215 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x654adc | 108 |
| expr_217 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x654adc | 109 |
| expr_219 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x654ae0 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x654ae0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x654ae4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x654ae4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x654ae4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x11b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x654ae4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x654ae4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x654ae4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x654ae4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x11b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x654ae4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x11b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x654ae4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (unique, 0x10000410, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x654af0 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x654af4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x654af4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x654af4 | 124 |
| expr_249 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x654af4 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e6, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | call | 0x654af8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x654af8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x124, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x654af8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x124, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x654af8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x124, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x654af8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x124, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x654af8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x124, 4) | — | — |
| stmt_264 | StmtNode | store | 0x654afc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x654afc | 133 |
| expr_267 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x654afc | 134 |
| expr_269 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x654afc | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x654b00 | 136 |
| expr_273 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x654b00 | 137 |
| expr_275 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x654b00 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000236, 8), (const, 0xc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x654b04 | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_280 | StmtNode | call | 0x654b08 | 140 |
| expr_281 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x654b08 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x130, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x654b08 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x130, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x654b08 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x130, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x654b08 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x130, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x654b08 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x130, 4) | — | — |
| stmt_292 | StmtNode | call | 0x654b10 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x327620, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x654b10 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x135, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x654b10 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x135, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x654b10 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x135, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x654b10 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x135, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x654b10 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x135, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x654b18 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_306 | StmtNode | call | 0x654b20 | 153 |
| expr_307 | ExprNode | None (ram, 0x322a10, 8), (unique, 0x10000418, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_308 | StmtNode | assignment | 0x654b20 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x140, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x654b20 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x140, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x654b20 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x140, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x654b20 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x140, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x654b20 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x140, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x654b20 | 159 |
| expr_319 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | store | 0x654b2c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (stack, 0xffffffffffffff88, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x654b2c | 161 |
| expr_323 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x654b30 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff84, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x654b30 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | call | 0x654b38 | 164 |
| expr_329 | ExprNode | None (ram, 0x656530, 8), (unique, 0x10000420, 8), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x654b38 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x154, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x654b38 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x154, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x654b38 | 167 |
| expr_335 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x654b3c | 168 |
| expr_337 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_338 | StmtNode | call | 0x654b44 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x329940, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x654b44 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x158, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x654b44 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x158, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x654b48 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x654b48 | 173 |
| expr_347 | ExprNode | None (ram, 0x654b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | store | 0x654b50 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x654b50 | 175 |
| expr_351 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x654b50 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x654b58 | 177 |
| expr_355 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000073, 8), (const, 0x28, 8) | — | — |
| stmt_356 | StmtNode | load | 0x654b58 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x654b58 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x654b58 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (stack, 0xffffffffffffff94, 4), ... | — | — |
| stmt_362 | StmtNode | assignment | 0x654b58 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000428, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x654b60 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x654b64 | 183 |
| expr_367 | ExprNode | None (ram, 0x654b7c, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | return | 0x654b78 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x654b78 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_372 | StmtNode | call | 0x654b7c | 186 |
| expr_373 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_374 | StmtNode | return | 0x654b7c | 187 |
| expr_375 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x654b7c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x18b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x654984 | (unique, 0x10000073, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000073, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x654988 | (unique, 0x100003a0, 8) = (unique, 0x10000073, 8) + (const, 0x28, 8) | (unique, 0x100003a0, 8) | (unique, 0x10000073, 8), (const, 0x28, 8) | exact |
| 2 | 0x654988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x654988 | (unique, 0xc200, 8) = cast((unique, 0x100003a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a0, 8) | inferred |
| 4 | 0x654994 | (unique, 0x10000370, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000370, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x654994 | (unique, 0x100003b0, 8) = (unique, 0x100003a8, 8) + (const, 0x4, 8) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x4, 8) | exact |
| 6 | 0x654994 | (unique, 0x100003a8, 8) = cast((unique, 0x10000370, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000370, 8) | inferred |
| 7 | 0x654994 | (unique, 0x10000328, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100003b0, 8) | inferred |
| 8 | 0x65499c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 9 | 0x6549a0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 10 | 0x6549a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 11 | 0x6549a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 12 | 0x6549ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 13 | 0x6549b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 14 | 0x6549bc | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000f6, 8), (unique, 0x10000328, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x100003b8, 8), (unique, 0x100003c0, 8), (unique, 0x100003c8, 8), (unique, 0x100003d0, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000f6, 8),... | inferred |
| 15 | 0x6549bc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x53, 4) | inferred |
| 16 | 0x6549bc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x53, 4) | inferred |
| 17 | 0x6549bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x53, 4) | inferred |
| 18 | 0x6549bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x53, 4) | inferred |
| 19 | 0x6549bc | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x53, 4) | inferred |
| 20 | 0x6549bc | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x53, 4) | inferred |
| 21 | 0x6549bc | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x53, 4) | inferred |
| 22 | 0x6549bc | (unique, 0x100000f6, 8) = copy((const, 0x857b22, 8)) | (unique, 0x100000f6, 8) | (const, 0x857b22, 8) | inferred |
| 23 | 0x6549bc | (unique, 0x100003b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b8, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x6549bc | (unique, 0x100003c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c0, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6549bc | (unique, 0x100003c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c8, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x6549bc | (unique, 0x100003d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d0, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6549c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 28 | 0x6549c4 | if ((register, 0x108, 1)) goto (ram, 0x6549d8, 1) |  | (ram, 0x6549d8, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6549d0 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff90, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff90, 4), (const, 0x40800000, 4) | inferred |
| 30 | 0x6549d4 | if ((register, 0x100, 1)) goto (ram, 0x654ad0, 1) |  | (ram, 0x654ad0, 1), (register, 0x100, 1) | inferred |
| 31 | 0x6549e0 | (unique, 0x10000380, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000380, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 32 | 0x6549e0 | (unique, 0x100003e0, 8) = (unique, 0x100003d8, 8) + (const, 0x4, 8) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x4, 8) | exact |
| 33 | 0x6549e0 | (unique, 0x100003d8, 8) = cast((unique, 0x10000380, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000380, 8) | inferred |
| 34 | 0x6549e0 | (unique, 0x10000338, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0x10000338, 8) | (unique, 0x100003e0, 8) | inferred |
| 35 | 0x6549e4 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 36 | 0x6549e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 37 | 0x6549ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 38 | 0x6549f4 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000ee, 8), (unique, 0x10000338, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8),... | inferred |
| 39 | 0x6549f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x99, 4) | inferred |
| 40 | 0x6549f4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x99, 4) | inferred |
| 41 | 0x6549f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x99, 4) | inferred |
| 42 | 0x6549f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x99, 4) | inferred |
| 43 | 0x6549f4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x99, 4) | inferred |
| 44 | 0x6549f4 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x99, 4) | inferred |
| 45 | 0x6549f4 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x99, 4) | inferred |
| 46 | 0x6549f4 | (unique, 0x100000ee, 8) = copy((const, 0x857ad7, 8)) | (unique, 0x100000ee, 8) | (const, 0x857ad7, 8) | inferred |
| 47 | 0x6549f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 48 | 0x6549fc | if ((register, 0x108, 1)) goto (ram, 0x654a4c, 1) |  | (ram, 0x654a4c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x654a04 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff80, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 4), (const, 0x3, 4) | inferred |
| 50 | 0x654a08 | if ((register, 0x108, 1)) goto (ram, 0x654a54, 1) |  | (ram, 0x654a54, 1), (register, 0x108, 1) | inferred |
| 51 | 0x654a0c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff80, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 4), (const, 0x2, 4) | inferred |
| 52 | 0x654a10 | if ((register, 0x108, 1)) goto (ram, 0x654a94, 1) |  | (ram, 0x654a94, 1), (register, 0x108, 1) | inferred |
| 53 | 0x654a14 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff80, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 4), (const, 0x1, 4) | inferred |
| 54 | 0x654a18 | if ((register, 0x108, 1)) goto (ram, 0x654ad0, 1) |  | (ram, 0x654ad0, 1), (register, 0x108, 1) | inferred |
| 55 | 0x654a1c | (unique, 0x100003f0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x100003f0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 56 | 0x654a1c | (unique, 0x23700, 8) = cast((unique, 0x100003f0, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f0, 8) | inferred |
| 57 | 0x654a20 | (unique, 0x100003f8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100003f8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 58 | 0x654a20 | (unique, 0x23700, 8) = cast((unique, 0x100003f8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f8, 8) | inferred |
| 59 | 0x654a28 | (unique, 0x23700, 8) = copy((const, 0x857b37, 8)) | (unique, 0x23700, 8) | (const, 0x857b37, 8) | inferred |
| 60 | 0x654a40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 61 | 0x654a48 | branch((ram, 0x654ac8, 1)) |  | (ram, 0x654ac8, 1) | inferred |
| 62 | 0x654a4c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 63 | 0x654a50 | branch((ram, 0x654b58, 1)) |  | (ram, 0x654b58, 1) | inferred |
| 64 | 0x654a5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 65 | 0x654a68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 66 | 0x654a6c | (register, 0x4008, 8) = copy((const, 0x857b6a, 8)) | (register, 0x4008, 8) | (const, 0x857b6a, 8) | inferred |
| 67 | 0x654a84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 68 | 0x654a90 | branch((ram, 0x654ac8, 1)) |  | (ram, 0x654ac8, 1) | inferred |
| 69 | 0x654a98 | (unique, 0x100003e8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100003e8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 70 | 0x654a98 | (unique, 0x23700, 8) = cast((unique, 0x100003e8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e8, 8) | inferred |
| 71 | 0x654a9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 72 | 0x654aa4 | (unique, 0x23700, 8) = copy((const, 0x857b4f, 8)) | (unique, 0x23700, 8) | (const, 0x857b4f, 8) | inferred |
| 73 | 0x654abc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 74 | 0x654ac8 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x654ac8 | (register, 0x4038, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4038, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x654ac8 | (stack, 0xffffffffffffff50, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x654ac8 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x654ac8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 79 | 0x654ac8 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 80 | 0x654ac8 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 81 | 0x654ac8 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 82 | 0x654ac8 | (unique, 0x10000390, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000390, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 83 | 0x654ac8 | (unique, 0x10000408, 8) = (unique, 0x10000400, 8) + (const, 0x4, 8) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x4, 8) | exact |
| 84 | 0x654ac8 | (unique, 0x10000400, 8) = cast((unique, 0x10000390, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000390, 8) | inferred |
| 85 | 0x654ac8 | (unique, 0x10000348, 8) = cast((unique, 0x10000408, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000408, 8) | inferred |
| 86 | 0x654acc | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000348, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff58, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 87 | 0x654acc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x10e, 4) | inferred |
| 88 | 0x654acc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10e, 4) | inferred |
| 89 | 0x654acc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x10e, 4) | inferred |
| 90 | 0x654acc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10e, 4) | inferred |
| 91 | 0x654acc | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x10e, 4) | inferred |
| 92 | 0x654acc | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x10e, 4) | inferred |
| 93 | 0x654ad0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 94 | 0x654ad0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 95 | 0x654ad0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 96 | 0x654ad0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 97 | 0x654ad0 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (st... | inferred |
| 98 | 0x654ad0 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (st... | inferred |
| 99 | 0x654ad4 | (register, 0x4000, 8) = (ram, 0x31fb90, 8)((stack, 0xffffffffffffff94, 4)) | (register, 0x4000, 8) | (ram, 0x31fb90, 8), (stack, 0xffffffffffffff94, 4) | inferred |
| 100 | 0x654ad4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x113, 4) | inferred |
| 101 | 0x654ad4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x113, 4) | inferred |
| 102 | 0x654ad4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x113, 4) | inferred |
| 103 | 0x654ad4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x113, 4) | inferred |
| 104 | 0x654ad4 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x113, 4) | inferred |
| 105 | 0x654ad4 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x113, 4) | inferred |
| 106 | 0x654adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 107 | 0x654adc | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x654adc | (unique, 0x100002af, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 109 | 0x654adc | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 110 | 0x654ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x654ae0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 112 | 0x654ae4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 113 | 0x654ae4 | (unique, 0x10000410, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000410, 8) | (register, 0x4000, 4) | inferred |
| 114 | 0x654ae4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x11b, 4) | inferred |
| 115 | 0x654ae4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11b, 4) | inferred |
| 116 | 0x654ae4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | inferred |
| 117 | 0x654ae4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4) | inferred |
| 118 | 0x654ae4 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x11b, 4) | inferred |
| 119 | 0x654ae4 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x11b, 4) | inferred |
| 120 | 0x654ae4 | (register, 0x4000, 8) = cast((unique, 0x10000410, 8)) | (register, 0x4000, 8) | (unique, 0x10000410, 8) | inferred |
| 121 | 0x654af0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 122 | 0x654af4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4) | exact |
| 123 | 0x654af4 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x654af4 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 125 | 0x654af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e6, 8), (const, 0x38, 8) | inferred |
| 126 | 0x654af8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x654af8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x124, 4) | inferred |
| 128 | 0x654af8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x124, 4) | inferred |
| 129 | 0x654af8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x124, 4) | inferred |
| 130 | 0x654af8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x124, 4) | inferred |
| 131 | 0x654af8 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x124, 4) | inferred |
| 132 | 0x654afc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 133 | 0x654afc | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x654afc | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 135 | 0x654afc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 136 | 0x654b00 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x654b00 | (unique, 0x10000236, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 138 | 0x654b00 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000236, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000236, 8), (const, 0xc, 8) | inferred |
| 139 | 0x654b04 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 140 | 0x654b08 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 141 | 0x654b08 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x130, 4) | inferred |
| 142 | 0x654b08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x130, 4) | inferred |
| 143 | 0x654b08 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x130, 4) | inferred |
| 144 | 0x654b08 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x130, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x130, 4) | inferred |
| 145 | 0x654b08 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x130, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x130, 4) | inferred |
| 146 | 0x654b10 | (register, 0x4000, 8) = (ram, 0x327620, 8)((stack, 0xffffffffffffff94, 4)) | (register, 0x4000, 8) | (ram, 0x327620, 8), (stack, 0xffffffffffffff94, 4) | inferred |
| 147 | 0x654b10 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x135, 4) | inferred |
| 148 | 0x654b10 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x135, 4) | inferred |
| 149 | 0x654b10 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x135, 4) | inferred |
| 150 | 0x654b10 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x135, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x135, 4) | inferred |
| 151 | 0x654b10 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x135, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x135, 4) | inferred |
| 152 | 0x654b18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 153 | 0x654b20 | (ram, 0x322a10, 8)((unique, 0x10000418, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x322a10, 8), (unique, 0x10000418, 8), (unique, 0x23700, 8), ... | inferred |
| 154 | 0x654b20 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x140, 4) | inferred |
| 155 | 0x654b20 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x140, 4) | inferred |
| 156 | 0x654b20 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x140, 4) | inferred |
| 157 | 0x654b20 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x140, 4) | inferred |
| 158 | 0x654b20 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x140, 4) | inferred |
| 159 | 0x654b20 | (unique, 0x10000418, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8) | inferred |
| 160 | 0x654b2c | *((unique, 0x1000025e, 8)) = (stack, 0xffffffffffffff88, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (stack, 0xfffffffffffff... | exact |
| 161 | 0x654b2c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x654b30 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff84, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff84, 1) | exact |
| 163 | 0x654b30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 164 | 0x654b38 | (ram, 0x656530, 8)((unique, 0x10000420, 8), (stack, 0xffffffffffffff8c, 4)) |  | (ram, 0x656530, 8), (unique, 0x10000420, 8), (stack, 0xffffffffffff... | inferred |
| 165 | 0x654b38 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x154, 4) | inferred |
| 166 | 0x654b38 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x154, 4) | inferred |
| 167 | 0x654b38 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 168 | 0x654b3c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 169 | 0x654b44 | (register, 0x4000, 8) = (ram, 0x329940, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329940, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 170 | 0x654b44 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x158, 4) | inferred |
| 171 | 0x654b44 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x158, 4) | inferred |
| 172 | 0x654b48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x654b48 | if ((unique, 0x31600, 1)) goto (ram, 0x654b54, 1) |  | (ram, 0x654b54, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x654b50 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 175 | 0x654b50 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff94, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | inferred |
| 176 | 0x654b50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 177 | 0x654b58 | (unique, 0x10000428, 8) = (unique, 0x10000073, 8) + (const, 0x28, 8) | (unique, 0x10000428, 8) | (unique, 0x10000073, 8), (const, 0x28, 8) | exact |
| 178 | 0x654b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x654b58 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 180 | 0x654b58 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xff... | inferred |
| 181 | 0x654b58 | (unique, 0xc200, 8) = cast((unique, 0x10000428, 8)) | (unique, 0xc200, 8) | (unique, 0x10000428, 8) | inferred |
| 182 | 0x654b60 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 183 | 0x654b64 | if ((register, 0x108, 1)) goto (ram, 0x654b7c, 1) |  | (ram, 0x654b7c, 1), (register, 0x108, 1) | inferred |
| 184 | 0x654b78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 185 | 0x654b78 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 186 | 0x654b7c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 187 | 0x654b7c | return  |  | (const, 0x1, 4) | inferred |
| 188 | 0x654b7c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x18b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x654970\n0x6549c4"]
    BB1["Block 1\n0x6549c8\n0x6549d4"]
    BB2["Block 2\n0x6549d8\n0x6549fc"]
    BB3["Block 3\n0x654a4c\n0x654a50"]
    BB4["Block 4\n0x654a00\n0x654a08"]
    BB5["Block 5\n0x654a54\n0x654a90"]
    BB6["Block 6\n0x654a0c\n0x654a10"]
    BB7["Block 7\n0x654a94\n0x654ac4"]
    BB8["Block 8\n0x654a14\n0x654a18"]
    BB9["Block 9\n0x654a1c\n0x654a48"]
    BB10["Block 10\n0x654ac8\n0x654acc"]
    BB11["Block 11\n0x654ad0\n0x654b48"]
    BB12["Block 12\n0x654b4c\n0x654b50"]
    BB13["Block 13\n0x654b58\n0x654b64"]
    BB14["Block 14\n0x654b7c\n0x654b7c"]
    BB15["Block 15\n0x654b68\n0x654b78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654970 | 0x6549c4 | 0 | 2 |
| 1 | 0x6549c8 | 0x6549d4 | 1 | 2 |
| 2 | 0x6549d8 | 0x6549fc | 2 | 2 |
| 3 | 0x654a4c | 0x654a50 | 1 | 1 |
| 4 | 0x654a00 | 0x654a08 | 1 | 2 |
| 5 | 0x654a54 | 0x654a90 | 1 | 1 |
| 6 | 0x654a0c | 0x654a10 | 1 | 2 |
| 7 | 0x654a94 | 0x654ac4 | 1 | 1 |
| 8 | 0x654a14 | 0x654a18 | 1 | 2 |
| 9 | 0x654a1c | 0x654a48 | 1 | 1 |
| 10 | 0x654ac8 | 0x654acc | 3 | 1 |
| 11 | 0x654ad0 | 0x654b48 | 3 | 2 |
| 12 | 0x654b4c | 0x654b50 | 1 | 1 |
| 13 | 0x654b58 | 0x654b64 | 3 | 2 |
| 14 | 0x654b7c | 0x654b7c | 1 | 0 |
| 15 | 0x654b68 | 0x654b78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x654970\n0x6549bb"]
    BB1["Block 1\n0x6549bc\n0x6549c7"]
    BB2["Block 2\n0x6549c8\n0x6549d7"]
    BB3["Block 3\n0x6549d8\n0x6549f3"]
    BB4["Block 4\n0x6549f4\n0x6549ff"]
    BB5["Block 5\n0x654a00\n0x654a0b"]
    BB6["Block 6\n0x654a0c\n0x654a13"]
    BB7["Block 7\n0x654a14\n0x654a1b"]
    BB8["Block 8\n0x654a1c\n0x654a4b"]
    BB9["Block 9\n0x654a4c\n0x654a53"]
    BB10["Block 10\n0x654a54\n0x654a93"]
    BB11["Block 11\n0x654a94\n0x654ac7"]
    BB12["Block 12\n0x654ac8\n0x654acf"]
    BB13["Block 13\n0x654ad0\n0x654b4b"]
    BB14["Block 14\n0x654b4c\n0x654b53"]
    BB15["Block 15\n0x654b54\n0x654b57"]
    BB16["Block 16\n0x654b58\n0x654b67"]
    BB17["Block 17\n0x654b68\n0x654b7b"]
    BB18["Block 18\n0x654b7c\n0x654b7f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x654970 | 0x6549bb | 19 |
| 1 | 0x6549bc | 0x6549c7 | 3 |
| 2 | 0x6549c8 | 0x6549d7 | 4 |
| 3 | 0x6549d8 | 0x6549f3 | 7 |
| 4 | 0x6549f4 | 0x6549ff | 3 |
| 5 | 0x654a00 | 0x654a0b | 3 |
| 6 | 0x654a0c | 0x654a13 | 2 |
| 7 | 0x654a14 | 0x654a1b | 2 |
| 8 | 0x654a1c | 0x654a4b | 12 |
| 9 | 0x654a4c | 0x654a53 | 2 |
| 10 | 0x654a54 | 0x654a93 | 16 |
| 11 | 0x654a94 | 0x654ac7 | 13 |
| 12 | 0x654ac8 | 0x654acf | 2 |
| 13 | 0x654ad0 | 0x654b4b | 31 |
| 14 | 0x654b4c | 0x654b53 | 2 |
| 15 | 0x654b54 | 0x654b57 | 1 |
| 16 | 0x654b58 | 0x654b67 | 4 |
| 17 | 0x654b68 | 0x654b7b | 5 |
| 18 | 0x654b7c | 0x654b7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 4 | 10 |
| 0 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |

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
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31fb90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x327620, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x656530, 8) |
| call_arg | callee: (ram, 0x329940, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadTimeObject["LoadTimeObject"]
    None_callee[""]
    LoadTimeObject -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadTimeObject -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    LoadTimeObject -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    LoadTimeObject -->|"call"| sscanf_callee
    AddTimeModel_callee["AddTimeModel"]
    LoadTimeObject -->|"call"| AddTimeModel_callee
    None_callee[""]
    LoadTimeObject --->|"indirect"| None_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadTimeObject -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    LoadTimeObject -->|"call"| strcpy_callee
    GetModelCDName_callee["GetModelCDName"]
    LoadTimeObject -->|"call"| GetModelCDName_callee
    SetTexDictionary_callee["SetTexDictionary"]
    LoadTimeObject -->|"call"| SetTexDictionary_callee
    SetAtomicModelInfoFlags_callee["SetAtomicModelInfoFlags"]
    LoadTimeObject -->|"call"| SetAtomicModelInfoFlags_callee
    FindOtherTimeModel_callee["FindOtherTimeModel"]
    LoadTimeObject -->|"call"| FindOtherTimeModel_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadTimeObject -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x654984` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6549bc` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6549f4` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x654acc` | No | Yes | sscanf |
| `AddTimeModel` | `CModelInfo` | `0x31fb90` | `0x654ad4` | No | Yes | AddTimeModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x654ae4` | Yes | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x654af8` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x654b08` | No | Yes | strcpy |
| `GetModelCDName` | `CStreaming` | `0x327620` | `0x654b10` | No | Yes | GetModelCDName |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x654b20` | No | Yes | SetTexDictionary |
| `SetAtomicModelInfoFlags` | `—` | `0x656530` | `0x654b38` | No | No |  |
| `FindOtherTimeModel` | `CTimeInfo` | `0x329940` | `0x654b44` | No | Yes | FindOtherTimeModel |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x654b7c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b408` | — | — | INDIRECTION | No | Yes |
| `0x8dbe20` | — | — | DATA | No | Yes |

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

