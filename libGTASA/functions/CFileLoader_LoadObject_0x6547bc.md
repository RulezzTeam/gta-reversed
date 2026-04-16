# Function: `LoadObject`

> **Qualified Name:** `CFileLoader::LoadObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6547bc` |
| **Signature** | `int32 LoadObject(char * pLine)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x6547bc` .. `0x65496f` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1093
DWARF DIE: c04af9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6547bc
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: int32 LoadObject(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddAtomicModel @ 0x330350 | CModelInfo
 * CALLEE: AddDamageAtomicModel @ 0x330e80 | CModelInfo
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetModelCDName @ 0x327620 | CStreaming
 * CALLEE: SetTexDictionary @ 0x322a10 | CBaseModelInfo
 * CALLEE: SetAtomicModelInfoFlags @ 0x656530 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* FileLoader_overlay.cpp:1093
   DWARF DIE: c04af9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CFileLoader::LoadObject(char *pLine)

{
  long lVar1;
  int iVar2;
  uint32 uVar3;
  CDamageAtomicModelInfo *this;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4[2] auStack_70 [2];
  int local_68;
  uint local_64;
  ulonglong local_60;
  char acStack_58 [24];
  char acStack_40 [24];
  long local_28;
  
                    /* Unresolved local var: char[21] name@[DW_OP_fbreg: -48]
                       Unresolved local var: char[21] txdName@[DW_OP_breg31(sp): +40]
                       Unresolved local var: uint32 flags@[???]
                       Unresolved local var: float lodDist@[???]
                       Unresolved local var: int32 modelIndex@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = sscanf(pLine,"%d %s %s %f %d",(int *)((long)&local_60 + 4),acStack_40,acStack_58,
                 (double *)&local_60,&local_64);
  if ((iVar2 != 5) || ((float)local_60 < 4.0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float[2] lodDists@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int32 numberLod@[???] */
    iVar2 = sscanf(pLine,"%d %s %s %d",(int *)((long)&local_60 + 4),acStack_40,acStack_58,&local_68)
    ;
    if (iVar2 != 4) {
      local_60._4_4_ = -1;
      goto LAB_0065494c;
    }
    if (local_68 == 3) {
      pcVar4 = "%d %s %s %d %f %f %f %d";
      puVar5 = auStack_70;
    }
    else if (local_68 == 2) {
      pcVar4 = "%d %s %s %d %f %f %d";
      puVar5 = auStack_70;
    }
    else {
      if (local_68 != 1) goto LAB_006548e8;
      pcVar4 = "%d %s %s %d %f %d";
      puVar5 = &local_64;
    }
    sscanf(pLine,pcVar4,(float *)((long)&local_60 + 4),acStack_40,acStack_58,&local_68,&local_60,
           puVar5);
  }
LAB_006548e8:
  if ((local_64._1_1_ >> 4 & 1) == 0) {
    this = (CDamageAtomicModelInfo *)CModelInfo::AddAtomicModel(local_60._4_4_);
  }
  else {
    this = CModelInfo::AddDamageAtomicModel(local_60._4_4_);
  }
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
  (this->super_CAtomicModelInfo).super_CBaseModelInfo.m_lodDistance = (float)local_60;
  uVar3 = CKeyGen::GetUppercaseKey(acStack_40);
  (this->super_CAtomicModelInfo).super_CBaseModelInfo.m_hashKey = uVar3;
  strcpy((this->super_CAtomicModelInfo).super_CBaseModelInfo.m_modelName,acStack_40);
  pcVar4 = CStreaming::GetModelCDName(local_60._4_4_);
  CBaseModelInfo::SetTexDictionary((CBaseModelInfo *)this,acStack_58,pcVar4);
  SetAtomicModelInfoFlags(&this->super_CAtomicModelInfo,local_64);
LAB_0065494c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_60._4_4_;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6547cc` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6547d0` | **INT_ADD** | `(unique, 0x10000301, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6547d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6547d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000301, 8)` | Type cast without changing bit representation |
| 4 | `0x6547dc` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6547dc` | **INT_ADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x4, 8)` | Integer addition |
| 6 | `0x6547dc` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 7 | `0x6547dc` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 8 | `0x6547e0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6547e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6547e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6547ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6547f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8), (...` | Direct function call |
| 13 | `0x6547f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6547f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6547f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6547f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6547f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6547f8` | **COPY** | `(unique, 0x100000cf, 8)` | `(const, 0x857ac8, 8)` | Direct copy/assignment of a value |
| 19 | `0x6547f8` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x6547fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 21 | `0x654800` | **CBRANCH** | `` | `(ram, 0x654814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x65480c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 23 | `0x654810` | **CBRANCH** | `` | `(ram, 0x6548e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x65481c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65481c` | **INT_ADD** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x65481c` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0x100002e1, 8)` | Type cast without changing bit representation |
| 27 | `0x65481c` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0x10000329, 8)` | Type cast without changing bit representation |
| 28 | `0x654820` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x654824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x654828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x654830` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8), (...` | Direct function call |
| 32 | `0x654830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x654830` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x654830` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x654830` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x654830` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x654830` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x857ad7, 8)` | Direct copy/assignment of a value |
| 38 | `0x654834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 39 | `0x654838` | **CBRANCH** | `` | `(ram, 0x65487c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x654840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 41 | `0x654844` | **CBRANCH** | `` | `(ram, 0x654884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x654848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 43 | `0x65484c` | **CBRANCH** | `` | `(ram, 0x6548b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x654850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 45 | `0x654854` | **CBRANCH** | `` | `(ram, 0x6548e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x65485c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x857ae3, 8)` | Direct copy/assignment of a value |
| 47 | `0x654874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x654878` | **BRANCH** | `` | `(ram, 0x6548e0, 1)` | Unconditional jump to target address |
| 49 | `0x65487c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 50 | `0x654880` | **BRANCH** | `` | `(ram, 0x65494c, 1)` | Unconditional jump to target address |
| 51 | `0x654894` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x857b0a, 8)` | Direct copy/assignment of a value |
| 52 | `0x6548ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6548b4` | **BRANCH** | `` | `(ram, 0x6548e0, 1)` | Unconditional jump to target address |
| 54 | `0x6548c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x857af5, 8)` | Direct copy/assignment of a value |
| 55 | `0x6548d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6548e0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6548e0` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6548e0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6548e0` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6548e0` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6548e0` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6548e0` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6548e0` | **INT_ADD** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x6548e0` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 65 | `0x6548e0` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 66 | `0x6548e4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 67 | `0x6548e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6548e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6548e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6548e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6548e8` | **SUBPIECE** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x6548e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6548e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6548e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6548e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6548f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x6548f0` | **CBRANCH** | `` | `(ram, 0x6548fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6548f0` | **INT_RIGHT** | `(unique, 0x100000ca, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x6548f0` | **INT_AND** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000ca, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x6548f4` | **CALL** | `(unique, 0x10000341, 8)` | `(ram, 0x330350, 8), (stack, 0xffffffffffffffa4, 4)` | Direct function call |
| 81 | `0x6548f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6548f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6548f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6548f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6548f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 86 | `0x6548f8` | **BRANCH** | `` | `(ram, 0x654900, 1)` | Unconditional jump to target address |
| 87 | `0x6548fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330e80, 8), (stack, 0xffffffffffffffa4, 4)` | Direct function call |
| 88 | `0x6548fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6548fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6548fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6548fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x654900` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x654900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x654900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x654900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x654900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x654908` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x65490c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 99 | `0x65490c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x65490c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x65490c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x654910` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x654910` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x654910` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x654910` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x654914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 107 | `0x654914` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x654914` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x654914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x654918` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x654918` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x654918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000200, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x65491c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x654920` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 115 | `0x654920` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x654920` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x654920` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x654928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327620, 8), (stack, 0xffffffffffffffa4, 4)` | Direct function call |
| 119 | `0x654928` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x654928` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x654928` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x654930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x654938` | **CALL** | `` | `(ram, 0x322a10, 8), (unique, 0x10000349, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 124 | `0x654938` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x654938` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x654938` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x654938` | **CAST** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 128 | `0x654944` | **CALL** | `` | `(ram, 0x656530, 8), (unique, 0x10000351, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 129 | `0x654944` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x654944` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x654944` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x65494c` | **INT_ADD** | `(unique, 0x10000359, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 133 | `0x65494c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x65494c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x65494c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x65494c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 137 | `0x654954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 138 | `0x654958` | **CBRANCH** | `` | `(ram, 0x65496c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x654968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 140 | `0x654968` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 141 | `0x65496c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 142 | `0x65496c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 143 | `0x65496c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1093 | 1093 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1093 | 1104 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1094 | 1104 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1095 | 1104 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1092 | 1104 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1097 | 1106 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1096 | 1106 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1098 | 1106 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1098 | 1099 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1099 | 1100 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1100 | 1101 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 289 | 1101 | 812 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1078 | 1078 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1078 | 1079 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 156 | 1079 | 923 |
| local_28 | (register, 0x4040, 8) | ? | — | 22 | 1135 | 1113 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1135 | 1146 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1136 | 1147 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1137 | 1146 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1138 | 1146 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1139 | 1148 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1138 | 1148 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1140 | 1148 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1140 | 1141 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1141 | 1142 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1142 | 1143 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1143 | 1144 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1144 | 1147 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 301 | 1147 | 846 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1145 | 1145 | 0 |
| local_60 | (register, 0x4000, 4) | ? | — | 691 | 1208 | 517 |
| local_60 | (register, 0x4000, 4) | ? | — | 1208 | 1209 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1121 | 1121 | 0 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1121 | 1132 | 11 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1122 | 1132 | 10 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1123 | 1132 | 9 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 245 | 1132 | 887 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1125 | 1134 | 9 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1124 | 1134 | 10 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1126 | 1134 | 8 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1126 | 1127 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 272 | 1128 | 856 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1128 | 1129 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1129 | 1130 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1130 | 1208 | 78 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 819 | 1222 | 403 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 819 | 1224 | 405 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 819 | 1223 | 404 |
| puVar5 | (register, 0x4038, 8) | ? | — | 232 | 819 | 587 |
| uVar3 | (register, 0x4000, 4) | ? | — | 255 | 257 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 65 | 71 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 135 | 141 | 6 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 189 | 729 | 540 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 346 | 729 | 383 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 272 | 283 | 11 |
| pcVar4 | (register, 0x4008, 8) | ? | — | 232 | 729 | 497 |
| pcVar4 | (register, 0x4008, 8) | ? | — | 416 | 729 | 313 |
| this | (register, 0x4000, 8) | ? | — | 715 | 1293 | 578 |
| this | (register, 0x4000, 8) | ? | — | 715 | 1291 | 576 |
| this | (register, 0x4000, 8) | ? | — | 334 | 715 | 381 |
| lVar1 | (unique, 0x10000063, 8) | ? | — | 21 | 488 | 467 |
| pLine | (register, 0x4000, 8) | ? | — | 65 | 232 | 167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_60 | undefined8 | (register, 0x4000, 4) |
| local_60 | undefined8 | (register, 0x4000, 4) |
| uVar3 | typedef uint32 dword | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x6548e8 | SUBPIECE@0x6548e8, INDIRECT@0x6548fc, INDIRECT@0x6548f4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x654900 | INDIRECT@0x654910 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x6548e8 | INDIRECT@0x6548fc, INDIRECT@0x6548f4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x654900 | INDIRECT@0x654910 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x65494c | INT_EQUAL@0x654954, INDIRECT@0x65496c |
| local_60 | (register, 0x4000, 4) | 0x65494c | COPY@0x654968 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x6548e8 | INDIRECT@0x6548fc, CALL@0x6548fc, INDIRECT@0x6548f4, CALL@0x6548f4 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x654900 | INDIRECT@0x654910 |
| puVar5 | (register, 0x4038, 8) | 0x6548e0 | CALL@0x6548e4 |
| pcVar4 | (register, 0x4008, 8) | 0x6548e0 | CALL@0x6548e4 |
| this | (register, 0x4000, 8) | 0x654900 | PTRSUB@0x65490c, PTRSUB@0x654914, PTRSUB@0x654918, CAST@0x654938, PTRSUB@0x654944 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 143

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6547bc | — |
| block_1 | BlockNode | B1 | 0x654804 | — |
| block_2 | BlockNode | B2 | 0x654814 | — |
| block_3 | BlockNode | B3 | 0x65487c | — |
| block_4 | BlockNode | B4 | 0x65483c | — |
| block_5 | BlockNode | B5 | 0x654884 | — |
| block_6 | BlockNode | B6 | 0x654848 | — |
| block_7 | BlockNode | B7 | 0x6548b8 | — |
| block_8 | BlockNode | B8 | 0x654850 | — |
| block_9 | BlockNode | B9 | 0x654858 | — |
| block_10 | BlockNode | B10 | 0x6548e0 | — |
| block_11 | BlockNode | B11 | 0x6548e8 | — |
| block_12 | BlockNode | B12 | 0x6548fc | — |
| block_13 | BlockNode | B13 | 0x6548f4 | — |
| block_14 | BlockNode | B14 | 0x654900 | — |
| block_15 | BlockNode | B15 | 0x65494c | — |
| block_16 | BlockNode | B16 | 0x65496c | — |
| block_17 | BlockNode | B17 | 0x65495c | — |
| stmt_0 | StmtNode | call | 0x6547cc | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6547d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6547d0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6547d0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000301, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6547dc | 4 |
| expr_9 | ExprNode | (unique, 0x100002d1, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6547dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6547dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6547dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000311, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6547e0 | 8 |
| expr_17 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6547e4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6547e8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6547ec | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6547f8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x6547f8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6547f8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6547f8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6547f8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6547f8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6547f8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cf, 8) (const, 0x857ac8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6547f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000319, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6547fc | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x654800 | 21 |
| expr_43 | ExprNode | None (ram, 0x654814, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x65480c | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffa0, 4), (const, 0x40800000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x654810 | 23 |
| expr_47 | ExprNode | None (ram, 0x6548e8, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x65481c | 24 |
| expr_49 | ExprNode | (unique, 0x100002e1, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x65481c | 25 |
| expr_51 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000321, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x65481c | 26 |
| expr_53 | ExprNode | (unique, 0x10000321, 8) (unique, 0x100002e1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x65481c | 27 |
| expr_55 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000329, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x654820 | 28 |
| expr_57 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x654824 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x654828 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_62 | StmtNode | call | 0x654830 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x654830 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x87, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x654830 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x87, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x654830 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x87, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x654830 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x87, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x654830 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x87, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x654830 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d7, 8) (const, 0x857ad7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x654834 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x654838 | 39 |
| expr_79 | ExprNode | None (ram, 0x65487c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x654840 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff98, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x654844 | 41 |
| expr_83 | ExprNode | None (ram, 0x654884, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x654848 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff98, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x65484c | 43 |
| expr_87 | ExprNode | None (ram, 0x6548b8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x654850 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff98, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x654854 | 45 |
| expr_91 | ExprNode | None (ram, 0x6548e8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x65485c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (const, 0x857ae3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x654874 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x654878 | 48 |
| expr_97 | ExprNode | None (ram, 0x6548e0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x65487c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x654880 | 50 |
| expr_101 | ExprNode | None (ram, 0x65494c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x654894 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x857b0a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6548ac | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6548b4 | 53 |
| expr_107 | ExprNode | None (ram, 0x6548e0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6548c0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (const, 0x857af5, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6548d8 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6548e0 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x6548e0 | 57 |
| expr_115 | ExprNode | (register, 0x4038, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x6548e0 | 58 |
| expr_117 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6548e0 | 59 |
| expr_119 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6548e0 | 60 |
| expr_121 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6548e0 | 61 |
| expr_123 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6548e0 | 62 |
| expr_125 | ExprNode | (unique, 0x100002f1, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6548e0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6548e0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000331, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6548e0 | 65 |
| expr_131 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000339, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6548e4 | 66 |
| expr_133 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_134 | StmtNode | assignment | 0x6548e4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6548e4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6548e4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6548e4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xe8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6548e8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9c, 4), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6548e8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x6548e8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x6548e8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x6548e8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x6548f0 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cb, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x6548f0 | 77 |
| expr_155 | ExprNode | None (ram, 0x6548fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6548f0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ca, 1) (stack, 0xffffffffffffff9d, 1), (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6548f0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000ca, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | call | 0x6548f4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000341, 8) (ram, 0x330350, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6548f4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6548f4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6548f4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6548f4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xf5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6548f4 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (unique, 0x10000341, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6548f8 | 86 |
| expr_173 | ExprNode | None (ram, 0x654900, 1) | — | — |
| stmt_174 | StmtNode | call | 0x6548fc | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x330e80, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6548fc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6548fc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6548fc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6548fc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x14e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x654900 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x654900 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x654900 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x654900 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x654900 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x654908 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_196 | StmtNode | store | 0x65490c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x65490c | 99 |
| expr_199 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65490c | 100 |
| expr_201 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x65490c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0x38, 8) | — | — |
| stmt_204 | StmtNode | call | 0x654910 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x654910 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x654910 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x654910 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xff, 4) | — | — |
| stmt_212 | StmtNode | store | 0x654914 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x654914 | 107 |
| expr_215 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x654914 | 108 |
| expr_217 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x654914 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f0, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x654918 | 110 |
| expr_221 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x654918 | 111 |
| expr_223 | ExprNode | (unique, 0x10000200, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x654918 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000200, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x65491c | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x654920 | 114 |
| expr_229 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x654920 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x654920 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x10b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x654920 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x10b, 4) | — | — |
| stmt_236 | StmtNode | call | 0x654928 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x327620, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x654928 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x110, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x654928 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x110, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x654928 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x110, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x654930 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x654938 | 123 |
| expr_247 | ExprNode | None (ram, 0x322a10, 8), (unique, 0x10000349, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_248 | StmtNode | assignment | 0x654938 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x654938 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x654938 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x11b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x654938 | 127 |
| expr_255 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | call | 0x654944 | 128 |
| expr_257 | ExprNode | None (ram, 0x656530, 8), (unique, 0x10000351, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x654944 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x121, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x654944 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x121, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x654944 | 131 |
| expr_263 | ExprNode | (unique, 0x10000351, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65494c | 132 |
| expr_265 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | load | 0x65494c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x65494c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x65494c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x65494c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000359, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x654954 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x654958 | 138 |
| expr_277 | ExprNode | None (ram, 0x65496c, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | return | 0x654968 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x654968 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | call | 0x65496c | 141 |
| expr_283 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_284 | StmtNode | return | 0x65496c | 142 |
| expr_285 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x65496c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6547cc | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6547d0 | (unique, 0x10000301, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000301, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x6547d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6547d0 | (unique, 0xc200, 8) = cast((unique, 0x10000301, 8)) | (unique, 0xc200, 8) | (unique, 0x10000301, 8) | inferred |
| 4 | 0x6547dc | (unique, 0x100002d1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100002d1, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x6547dc | (unique, 0x10000311, 8) = (unique, 0x10000309, 8) + (const, 0x4, 8) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x4, 8) | exact |
| 6 | 0x6547dc | (unique, 0x10000309, 8) = cast((unique, 0x100002d1, 8)) | (unique, 0x10000309, 8) | (unique, 0x100002d1, 8) | inferred |
| 7 | 0x6547dc | (unique, 0x10000289, 8) = cast((unique, 0x10000311, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000311, 8) | inferred |
| 8 | 0x6547e0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 9 | 0x6547e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 10 | 0x6547e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 11 | 0x6547ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 12 | 0x6547f8 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000cf, 8), (unique, 0x10000289, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x10000319, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8),... | inferred |
| 13 | 0x6547f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x41, 4) | inferred |
| 14 | 0x6547f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x41, 4) | inferred |
| 15 | 0x6547f8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x41, 4) | inferred |
| 16 | 0x6547f8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x41, 4) | inferred |
| 17 | 0x6547f8 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x41, 4) | inferred |
| 18 | 0x6547f8 | (unique, 0x100000cf, 8) = copy((const, 0x857ac8, 8)) | (unique, 0x100000cf, 8) | (const, 0x857ac8, 8) | inferred |
| 19 | 0x6547f8 | (unique, 0x10000319, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000319, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x6547fc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 21 | 0x654800 | if ((register, 0x108, 1)) goto (ram, 0x654814, 1) |  | (ram, 0x654814, 1), (register, 0x108, 1) | inferred |
| 22 | 0x65480c | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffa0, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa0, 4), (const, 0x40800000, 4) | inferred |
| 23 | 0x654810 | if ((register, 0x100, 1)) goto (ram, 0x6548e8, 1) |  | (ram, 0x6548e8, 1), (register, 0x100, 1) | inferred |
| 24 | 0x65481c | (unique, 0x100002e1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100002e1, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 25 | 0x65481c | (unique, 0x10000329, 8) = (unique, 0x10000321, 8) + (const, 0x4, 8) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x4, 8) | exact |
| 26 | 0x65481c | (unique, 0x10000321, 8) = cast((unique, 0x100002e1, 8)) | (unique, 0x10000321, 8) | (unique, 0x100002e1, 8) | inferred |
| 27 | 0x65481c | (unique, 0x10000299, 8) = cast((unique, 0x10000329, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000329, 8) | inferred |
| 28 | 0x654820 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 29 | 0x654824 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 30 | 0x654828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 31 | 0x654830 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000d7, 8), (unique, 0x10000299, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8),... | inferred |
| 32 | 0x654830 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x87, 4) | inferred |
| 33 | 0x654830 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x87, 4) | inferred |
| 34 | 0x654830 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x87, 4) | inferred |
| 35 | 0x654830 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x87, 4) | inferred |
| 36 | 0x654830 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x87, 4) | inferred |
| 37 | 0x654830 | (unique, 0x100000d7, 8) = copy((const, 0x857ad7, 8)) | (unique, 0x100000d7, 8) | (const, 0x857ad7, 8) | inferred |
| 38 | 0x654834 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 39 | 0x654838 | if ((register, 0x108, 1)) goto (ram, 0x65487c, 1) |  | (ram, 0x65487c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x654840 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff98, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x3, 4) | inferred |
| 41 | 0x654844 | if ((register, 0x108, 1)) goto (ram, 0x654884, 1) |  | (ram, 0x654884, 1), (register, 0x108, 1) | inferred |
| 42 | 0x654848 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff98, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x2, 4) | inferred |
| 43 | 0x65484c | if ((register, 0x108, 1)) goto (ram, 0x6548b8, 1) |  | (ram, 0x6548b8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x654850 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff98, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x1, 4) | inferred |
| 45 | 0x654854 | if ((register, 0x108, 1)) goto (ram, 0x6548e8, 1) |  | (ram, 0x6548e8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x65485c | (unique, 0x23700, 8) = copy((const, 0x857ae3, 8)) | (unique, 0x23700, 8) | (const, 0x857ae3, 8) | inferred |
| 47 | 0x654874 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 48 | 0x654878 | branch((ram, 0x6548e0, 1)) |  | (ram, 0x6548e0, 1) | inferred |
| 49 | 0x65487c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 50 | 0x654880 | branch((ram, 0x65494c, 1)) |  | (ram, 0x65494c, 1) | inferred |
| 51 | 0x654894 | (register, 0x4008, 8) = copy((const, 0x857b0a, 8)) | (register, 0x4008, 8) | (const, 0x857b0a, 8) | inferred |
| 52 | 0x6548ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 53 | 0x6548b4 | branch((ram, 0x6548e0, 1)) |  | (ram, 0x6548e0, 1) | inferred |
| 54 | 0x6548c0 | (unique, 0x23700, 8) = copy((const, 0x857af5, 8)) | (unique, 0x23700, 8) | (const, 0x857af5, 8) | inferred |
| 55 | 0x6548d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 56 | 0x6548e0 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x6548e0 | (register, 0x4038, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4038, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x6548e0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 59 | 0x6548e0 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 60 | 0x6548e0 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 61 | 0x6548e0 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 62 | 0x6548e0 | (unique, 0x100002f1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100002f1, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 63 | 0x6548e0 | (unique, 0x10000339, 8) = (unique, 0x10000331, 8) + (const, 0x4, 8) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x4, 8) | exact |
| 64 | 0x6548e0 | (unique, 0x10000331, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0x10000331, 8) | (unique, 0x100002f1, 8) | inferred |
| 65 | 0x6548e0 | (unique, 0x100002a9, 8) = cast((unique, 0x10000339, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000339, 8) | inferred |
| 66 | 0x6548e4 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x100002a9, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 67 | 0x6548e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe8, 4) | inferred |
| 68 | 0x6548e4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe8, 4) | inferred |
| 69 | 0x6548e4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | inferred |
| 70 | 0x6548e4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xe8, 4) | inferred |
| 71 | 0x6548e8 | (stack, 0xffffffffffffff9d, 1) = subpiece((stack, 0xffffffffffffff9c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x1, 8) | inferred |
| 72 | 0x6548e8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 73 | 0x6548e8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 74 | 0x6548e8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 75 | 0x6548e8 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 76 | 0x6548f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cb, 1), (const, 0x0, 1) | inferred |
| 77 | 0x6548f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6548fc, 1) |  | (ram, 0x6548fc, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x6548f0 | (unique, 0x100000ca, 1) = int_right((stack, 0xffffffffffffff9d, 1), (const, 0x4, 4)) | (unique, 0x100000ca, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x4, 4) | inferred |
| 79 | 0x6548f0 | (unique, 0x100000cb, 1) = int_and((unique, 0x100000ca, 1), (const, 0x1, 1)) | (unique, 0x100000cb, 1) | (unique, 0x100000ca, 1), (const, 0x1, 1) | inferred |
| 80 | 0x6548f4 | (unique, 0x10000341, 8) = (ram, 0x330350, 8)((stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000341, 8) | (ram, 0x330350, 8), (stack, 0xffffffffffffffa4, 4) | inferred |
| 81 | 0x6548f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4) | inferred |
| 82 | 0x6548f4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4) | inferred |
| 83 | 0x6548f4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4) | inferred |
| 84 | 0x6548f4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xf5, 4) | inferred |
| 85 | 0x6548f4 | (register, 0x4000, 8) = cast((unique, 0x10000341, 8)) | (register, 0x4000, 8) | (unique, 0x10000341, 8) | inferred |
| 86 | 0x6548f8 | branch((ram, 0x654900, 1)) |  | (ram, 0x654900, 1) | inferred |
| 87 | 0x6548fc | (register, 0x4000, 8) = (ram, 0x330e80, 8)((stack, 0xffffffffffffffa4, 4)) | (register, 0x4000, 8) | (ram, 0x330e80, 8), (stack, 0xffffffffffffffa4, 4) | inferred |
| 88 | 0x6548fc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4) | inferred |
| 89 | 0x6548fc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4) | inferred |
| 90 | 0x6548fc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4) | inferred |
| 91 | 0x6548fc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x14e, 4) | inferred |
| 92 | 0x654900 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x654900 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 94 | 0x654900 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 95 | 0x654900 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 96 | 0x654900 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 97 | 0x654908 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 98 | 0x65490c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 99 | 0x65490c | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x65490c | (unique, 0x100001e0, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 101 | 0x65490c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0x38, 8) | inferred |
| 102 | 0x654910 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x654910 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xff, 4) | inferred |
| 104 | 0x654910 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | inferred |
| 105 | 0x654910 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xff, 4) | inferred |
| 106 | 0x654914 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 107 | 0x654914 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x654914 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 109 | 0x654914 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8) | inferred |
| 110 | 0x654918 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x654918 | (unique, 0x10000200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 112 | 0x654918 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000200, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000200, 8), (const, 0xc, 8) | inferred |
| 113 | 0x65491c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 114 | 0x654920 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 115 | 0x654920 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4) | inferred |
| 116 | 0x654920 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x10b, 4) | inferred |
| 117 | 0x654920 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x10b, 4) | inferred |
| 118 | 0x654928 | (register, 0x4000, 8) = (ram, 0x327620, 8)((stack, 0xffffffffffffffa4, 4)) | (register, 0x4000, 8) | (ram, 0x327620, 8), (stack, 0xffffffffffffffa4, 4) | inferred |
| 119 | 0x654928 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x110, 4) | inferred |
| 120 | 0x654928 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x110, 4) | inferred |
| 121 | 0x654928 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x110, 4) | inferred |
| 122 | 0x654930 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 123 | 0x654938 | (ram, 0x322a10, 8)((unique, 0x10000349, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x322a10, 8), (unique, 0x10000349, 8), (unique, 0x23700, 8), ... | inferred |
| 124 | 0x654938 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x11b, 4) | inferred |
| 125 | 0x654938 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4) | inferred |
| 126 | 0x654938 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x11b, 4) | inferred |
| 127 | 0x654938 | (unique, 0x10000349, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x654944 | (ram, 0x656530, 8)((unique, 0x10000351, 8), (stack, 0xffffffffffffff9c, 4)) |  | (ram, 0x656530, 8), (unique, 0x10000351, 8), (stack, 0xffffffffffff... | inferred |
| 129 | 0x654944 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x121, 4) | inferred |
| 130 | 0x654944 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x121, 4) | inferred |
| 131 | 0x654944 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x65494c | (unique, 0x10000359, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000359, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 133 | 0x65494c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x65494c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 135 | 0x65494c | (register, 0x4000, 4) = phi((stack, 0xffffffffffffffa4, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x4000, 4) | inferred |
| 136 | 0x65494c | (unique, 0xc200, 8) = cast((unique, 0x10000359, 8)) | (unique, 0xc200, 8) | (unique, 0x10000359, 8) | inferred |
| 137 | 0x654954 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 138 | 0x654958 | if ((register, 0x108, 1)) goto (ram, 0x65496c, 1) |  | (ram, 0x65496c, 1), (register, 0x108, 1) | inferred |
| 139 | 0x654968 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 140 | 0x654968 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 141 | 0x65496c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 142 | 0x65496c | return  |  | (const, 0x1, 4) | inferred |
| 143 | 0x65496c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6547bc\n0x654800"]
    BB1["Block 1\n0x654804\n0x654810"]
    BB2["Block 2\n0x654814\n0x654838"]
    BB3["Block 3\n0x65487c\n0x654880"]
    BB4["Block 4\n0x65483c\n0x654844"]
    BB5["Block 5\n0x654884\n0x6548b4"]
    BB6["Block 6\n0x654848\n0x65484c"]
    BB7["Block 7\n0x6548b8\n0x6548dc"]
    BB8["Block 8\n0x654850\n0x654854"]
    BB9["Block 9\n0x654858\n0x654878"]
    BB10["Block 10\n0x6548e0\n0x6548e4"]
    BB11["Block 11\n0x6548e8\n0x6548f0"]
    BB12["Block 12\n0x6548fc\n0x6548fc"]
    BB13["Block 13\n0x6548f4\n0x6548f8"]
    BB14["Block 14\n0x654900\n0x654948"]
    BB15["Block 15\n0x65494c\n0x654958"]
    BB16["Block 16\n0x65496c\n0x65496c"]
    BB17["Block 17\n0x65495c\n0x654968"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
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
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6547bc | 0x654800 | 0 | 2 |
| 1 | 0x654804 | 0x654810 | 1 | 2 |
| 2 | 0x654814 | 0x654838 | 2 | 2 |
| 3 | 0x65487c | 0x654880 | 1 | 1 |
| 4 | 0x65483c | 0x654844 | 1 | 2 |
| 5 | 0x654884 | 0x6548b4 | 1 | 1 |
| 6 | 0x654848 | 0x65484c | 1 | 2 |
| 7 | 0x6548b8 | 0x6548dc | 1 | 1 |
| 8 | 0x654850 | 0x654854 | 1 | 2 |
| 9 | 0x654858 | 0x654878 | 1 | 1 |
| 10 | 0x6548e0 | 0x6548e4 | 3 | 1 |
| 11 | 0x6548e8 | 0x6548f0 | 3 | 2 |
| 12 | 0x6548fc | 0x6548fc | 1 | 1 |
| 13 | 0x6548f4 | 0x6548f8 | 1 | 1 |
| 14 | 0x654900 | 0x654948 | 2 | 1 |
| 15 | 0x65494c | 0x654958 | 2 | 2 |
| 16 | 0x65496c | 0x65496c | 1 | 0 |
| 17 | 0x65495c | 0x654968 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6547bc\n0x6547f7"]
    BB1["Block 1\n0x6547f8\n0x654803"]
    BB2["Block 2\n0x654804\n0x654813"]
    BB3["Block 3\n0x654814\n0x65482f"]
    BB4["Block 4\n0x654830\n0x65483b"]
    BB5["Block 5\n0x65483c\n0x654847"]
    BB6["Block 6\n0x654848\n0x65484f"]
    BB7["Block 7\n0x654850\n0x654857"]
    BB8["Block 8\n0x654858\n0x65487b"]
    BB9["Block 9\n0x65487c\n0x654883"]
    BB10["Block 10\n0x654884\n0x6548b7"]
    BB11["Block 11\n0x6548b8\n0x6548df"]
    BB12["Block 12\n0x6548e0\n0x6548e7"]
    BB13["Block 13\n0x6548e8\n0x6548f3"]
    BB14["Block 14\n0x6548f4\n0x6548fb"]
    BB15["Block 15\n0x6548fc\n0x6548ff"]
    BB16["Block 16\n0x654900\n0x65494b"]
    BB17["Block 17\n0x65494c\n0x65495b"]
    BB18["Block 18\n0x65495c\n0x65496b"]
    BB19["Block 19\n0x65496c\n0x65496f"]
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
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6547bc | 0x6547f7 | 15 |
| 1 | 0x6547f8 | 0x654803 | 3 |
| 2 | 0x654804 | 0x654813 | 4 |
| 3 | 0x654814 | 0x65482f | 7 |
| 4 | 0x654830 | 0x65483b | 3 |
| 5 | 0x65483c | 0x654847 | 3 |
| 6 | 0x654848 | 0x65484f | 2 |
| 7 | 0x654850 | 0x654857 | 2 |
| 8 | 0x654858 | 0x65487b | 9 |
| 9 | 0x65487c | 0x654883 | 2 |
| 10 | 0x654884 | 0x6548b7 | 13 |
| 11 | 0x6548b8 | 0x6548df | 10 |
| 12 | 0x6548e0 | 0x6548e7 | 2 |
| 13 | 0x6548e8 | 0x6548f3 | 3 |
| 14 | 0x6548f4 | 0x6548fb | 2 |
| 15 | 0x6548fc | 0x6548ff | 1 |
| 16 | 0x654900 | 0x65494b | 19 |
| 17 | 0x65494c | 0x65495b | 4 |
| 18 | 0x65495c | 0x65496b | 4 |
| 19 | 0x65496c | 0x65496f | 1 |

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
| 11 | 13 |
| 11 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |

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
| call_arg | callee: (ram, 0x330350, 8) |
| call_arg | callee: (ram, 0x330e80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x327620, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| call_arg | callee: (ram, 0x656530, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadObject["LoadObject"]
    None_callee[""]
    LoadObject -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadObject -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    LoadObject -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    LoadObject -->|"call"| sscanf_callee
    AddAtomicModel_callee["AddAtomicModel"]
    LoadObject -->|"call"| AddAtomicModel_callee
    AddDamageAtomicModel_callee["AddDamageAtomicModel"]
    LoadObject -->|"call"| AddDamageAtomicModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadObject -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    LoadObject -->|"call"| strcpy_callee
    GetModelCDName_callee["GetModelCDName"]
    LoadObject -->|"call"| GetModelCDName_callee
    SetTexDictionary_callee["SetTexDictionary"]
    LoadObject -->|"call"| SetTexDictionary_callee
    SetAtomicModelInfoFlags_callee["SetAtomicModelInfoFlags"]
    LoadObject -->|"call"| SetAtomicModelInfoFlags_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadObject -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6547cc` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6547f8` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x654830` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6548e4` | No | Yes | sscanf |
| `AddAtomicModel` | `CModelInfo` | `0x330350` | `0x6548f4` | No | Yes | AddAtomicModel |
| `AddDamageAtomicModel` | `CModelInfo` | `0x330e80` | `0x6548fc` | No | Yes | AddDamageAtomicModel |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x654910` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x654920` | No | Yes | strcpy |
| `GetModelCDName` | `CStreaming` | `0x327620` | `0x654928` | No | Yes | GetModelCDName |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x654938` | No | Yes | SetTexDictionary |
| `SetAtomicModelInfoFlags` | `—` | `0x656530` | `0x654944` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65496c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b400` | — | — | INDIRECTION | No | Yes |
| `0x8dbe00` | — | — | DATA | No | Yes |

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

