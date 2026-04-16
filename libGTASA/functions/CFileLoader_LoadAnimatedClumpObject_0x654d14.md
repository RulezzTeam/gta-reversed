# Function: `LoadAnimatedClumpObject`

> **Qualified Name:** `CFileLoader::LoadAnimatedClumpObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654d14` |
| **Signature** | `int32 LoadAnimatedClumpObject(char * pLine)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x654d14` .. `0x654ea3` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1385
DWARF DIE: c05146
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x654d14
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: int32 LoadAnimatedClumpObject(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddClumpModel @ 0x328cf0 | CModelInfo
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetModelCDName @ 0x327620 | CStreaming
 * CALLEE: SetTexDictionary @ 0x322a10 | CBaseModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: char[24] | char[24
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

/* FileLoader_overlay.cpp:1385
   DWARF DIE: c05146
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CFileLoader::LoadAnimatedClumpObject(char *pLine)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  uint32 uVar5;
  CClumpModelInfo *this;
  char *dbName;
  int32 iVar6;
  uint local_8c;
  float local_88;
  int local_84;
  char local_80 [24];
  char acStack_68 [24];
  char acStack_50 [24];
  long local_38;
  
                    /* Unresolved local var: char[24] name@[DW_OP_breg31(sp): +64]
                       Unresolved local var: char[24] txdname@[DW_OP_breg31(sp): +40]
                       Unresolved local var: char[16] animFileName@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: float lodDistance@[???]
                       Unresolved local var: int flags@[???]
                       Unresolved local var: CClumpModelInfo * pModel@[???] */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_88 = 2000.0;
  local_84 = -1;
  local_80[8] = '\0';
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_80[0xc] = '\0';
  local_80[0xd] = '\0';
  local_80[0xe] = '\0';
  local_80[0xf] = '\0';
  builtin_strncpy(local_80,"null",5);
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  iVar4 = sscanf(pLine,"%d %s %s %s %f %d",&local_84,acStack_50,acStack_68,local_80,
                 (double *)&local_88,(int *)&local_8c);
  iVar6 = -1;
  if (iVar4 == 6) {
    this = CModelInfo::AddClumpModel(local_84);
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
    uVar5 = CKeyGen::GetUppercaseKey(acStack_50);
    (this->super_CBaseModelInfo).m_hashKey = uVar5;
    strcpy((this->super_CBaseModelInfo).m_modelName,acStack_50);
    dbName = CStreaming::GetModelCDName(local_84);
    CBaseModelInfo::SetTexDictionary(&this->super_CBaseModelInfo,acStack_68,dbName);
    (this->super_CBaseModelInfo).m_lodDistance = local_88;
    (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xd])(this,local_80);
    uVar2 = (this->super_CBaseModelInfo).m_flags;
                    /* Begin: inline void SetClumpModelInfoFlags(CClumpModelInfo * pModelInfo,
                       uint32 flags)
                       Begin: inline void SetBaseModelInfoFlags(CBaseModelInfo * pModelInfo, uint32
                       flags)
                       Begin: inline void SetDrawLast(CBaseModelInfo * this, uint32 drawLast) */
    uVar1 = uVar2 | 2;
    if ((local_8c & 0xc) == 0) {
      uVar1 = uVar2 & 0xfffd;
    }
                    /* Begin: inline void SetDrawAdditive(CBaseModelInfo * this, uint32 additive) */
    uVar2 = uVar1 | 4;
    if ((local_8c & 8) == 0) {
      uVar2 = uVar1 & 0xfffb;
    }
                    /* Begin: inline void SetDontWriteZBuffer(CBaseModelInfo * this, uint32
                       dontWrite) */
    uVar1 = uVar2 | 8;
    if ((local_8c & 0x40) == 0) {
      uVar1 = uVar2 & 0xfff7;
    }
                    /* Begin: inline void SetDontCastShadowsOn(CBaseModelInfo * this, uint32
                       dontWrite) */
    uVar2 = uVar1 | 0x10;
    if ((local_8c & 0x80) == 0) {
      uVar2 = uVar1 & 0xffef;
    }
                    /* Begin: inline void SetIsBackFaceCulled(CBaseModelInfo * this, uint32 coll) */
    uVar1 = uVar2 | 0x40;
    if ((local_8c & 0x200000) != 0) {
      uVar1 = uVar2 & 0xffbf;
    }
                    /* Begin: inline void SetIsDoor(CClumpModelInfo * this, uint32 isDoor) */
    uVar2 = uVar1 | 0x400;
    if ((local_8c & 0x20) == 0) {
      uVar2 = uVar1 & 0xfbff;
    }
    (this->super_CBaseModelInfo).m_flags = uVar2;
    iVar4 = strcmp(local_80,"null");
    iVar6 = local_84;
    if (iVar4 != 0) {
                    /* Begin: inline void SetIsAnimated(CClumpModelInfo * this, uint32 bIsAnimated)
                        */
      (this->super_CBaseModelInfo).m_flags = uVar2 | 0x100;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654d2c` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x654d34` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x654d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x654d34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 4 | `0x654d40` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x654d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x654d50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x654d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x654d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x654d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x654d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x654d68` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x44fa0000, 4)` | Direct copy/assignment of a value |
| 12 | `0x654d68` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1)` | Concatenate two values into a larger one |
| 14 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff8d, 3)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1)` | Concatenate two values into a larger one |
| 15 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)` | Concatenate two values into a larger one |
| 16 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff8b, 5)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1)` | Concatenate two values into a larger one |
| 17 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff8a, 6)` | `(stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1)` | Concatenate two values into a larger one |
| 18 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff89, 7)` | `(stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1)` | Concatenate two values into a larger one |
| 19 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 20 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff8d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff8e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff8f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff86, 1)` | Concatenate two values into a larger one |
| 29 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff85, 1)` | Concatenate two values into a larger one |
| 30 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff84, 1)` | Concatenate two values into a larger one |
| 31 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff83, 5)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff83, 1)` | Concatenate two values into a larger one |
| 32 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff82, 6)` | `(stack, 0xffffffffffffff83, 5), (stack, 0xffffffffffffff82, 1)` | Concatenate two values into a larger one |
| 33 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff81, 7)` | `(stack, 0xffffffffffffff82, 6), (stack, 0xffffffffffffff81, 1)` | Concatenate two values into a larger one |
| 34 | `0x654d6c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff81, 7), (stack, 0xffffffffffffff80, 1)` | Concatenate two values into a larger one |
| 35 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff85, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff86, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x654d6c` | **COPY** | `(stack, 0xffffffffffffff87, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x654d6c` | **CALLOTHER** | `(unique, 0x10000197, 8)` | `(const, 0x10000000, 4), (const, 0x3ceb5c00654d6c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x654d6c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000019f, 8), (unique, 0x10000197,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x654d6c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x654d6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(const, 0x0, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x654d6c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(const, 0x0, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x654d6c` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(const, 0x0, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x654d6c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(const, 0x0, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x654d6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x654d70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000008e, 8), (...` | Direct function call |
| 47 | `0x654d70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x654d70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x654d70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x654d70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x654d70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x654d70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x654d70` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x857ba3, 8)` | Direct copy/assignment of a value |
| 54 | `0x654d70` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x654d70` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x654d74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 57 | `0x654d78` | **CBRANCH** | `` | `(ram, 0x654e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x654d78` | **COPY** | `(unique, 0x100001bf, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 59 | `0x654d80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328cf0, 8), (stack, 0xffffffffffffff7c, 4)` | Direct function call |
| 60 | `0x654d80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x654d80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x654d80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x654d80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x654d80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x654d80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x654d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x654d8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x654d8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x654d8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x654d8c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x654d8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x654d8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x654d8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x654d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 75 | `0x654d90` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x654d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x654d94` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x654d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000de, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x654d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x654d9c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x654d9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x654d9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x654d9c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x654d9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x654d9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x654d9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x654da4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327620, 8), (stack, 0xffffffffffffff7c, 4)` | Direct function call |
| 88 | `0x654da4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x654da4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x654da4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x654da4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x654da4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x654da4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x654dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x654db4` | **CALL** | `` | `(ram, 0x322a10, 8), (unique, 0x100001e3, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 96 | `0x654db4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x654db4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x654db4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x654db4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x654db4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x654db4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x654db4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x654dbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 104 | `0x654dbc` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x654dbc` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x654dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x654dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 108 | `0x654dc8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x654dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x654dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x654dcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x654dd0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x654dd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x654dd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x654dd0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x654dd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x654dd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x654dd0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x654dd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 120 | `0x654dd4` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x654dd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x654de4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 123 | `0x654de8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 124 | `0x654dec` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc, 4)` | Bitwise AND |
| 125 | `0x654dec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x654df0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x654df0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001a7, 2), (unique, 0x100001a9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x654df0` | **COPY** | `(unique, 0x100001a7, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 129 | `0x654df0` | **COPY** | `(unique, 0x100001a9, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 130 | `0x654df8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8, 4)` | Bitwise AND |
| 131 | `0x654df8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x654dfc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 133 | `0x654e00` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x4, 2)` | Bitwise OR |
| 134 | `0x654e04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x654e04` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001ab, 2), (unique, 0x100001ad, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x654e04` | **COPY** | `(unique, 0x100001ab, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 137 | `0x654e04` | **COPY** | `(unique, 0x100001ad, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 138 | `0x654e0c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40, 4)` | Bitwise AND |
| 139 | `0x654e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x654e10` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 141 | `0x654e14` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x8, 2)` | Bitwise OR |
| 142 | `0x654e18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x654e18` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001af, 2), (unique, 0x100001b1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x654e18` | **COPY** | `(unique, 0x100001af, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 145 | `0x654e18` | **COPY** | `(unique, 0x100001b1, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 146 | `0x654e20` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x80, 4)` | Bitwise AND |
| 147 | `0x654e20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x654e24` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xffef, 2)` | Bitwise AND |
| 149 | `0x654e28` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x10, 2)` | Bitwise OR |
| 150 | `0x654e2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x654e2c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001b3, 2), (unique, 0x100001b5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x654e2c` | **COPY** | `(unique, 0x100001b3, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 153 | `0x654e2c` | **COPY** | `(unique, 0x100001b5, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 154 | `0x654e34` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x200000, 4)` | Bitwise AND |
| 155 | `0x654e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x654e38` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 157 | `0x654e3c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x40, 2)` | Bitwise OR |
| 158 | `0x654e40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x654e40` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001b7, 2), (unique, 0x100001b9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x654e40` | **COPY** | `(unique, 0x100001b7, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 161 | `0x654e40` | **COPY** | `(unique, 0x100001b9, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 162 | `0x654e48` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfbff, 2)` | Bitwise AND |
| 163 | `0x654e4c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x400, 2)` | Bitwise OR |
| 164 | `0x654e50` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20, 4)` | Bitwise AND |
| 165 | `0x654e50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x654e54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x654e54` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001bb, 2), (unique, 0x100001bd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x654e54` | **COPY** | `(unique, 0x100001bb, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 169 | `0x654e54` | **COPY** | `(unique, 0x100001bd, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 170 | `0x654e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x654e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 172 | `0x654e60` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x654e60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000136, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x654e64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000086, 8)` | Direct function call |
| 175 | `0x654e64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x654e64` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x654e64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x654e64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x654e64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x654e64` | **COPY** | `(unique, 0x10000086, 8)` | `(const, 0x8343cf, 8)` | Direct copy/assignment of a value |
| 181 | `0x654e68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x654e68` | **CBRANCH** | `` | `(ram, 0x654e74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x654e68` | **COPY** | `(unique, 0x100001c3, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 184 | `0x654e6c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x100, 2)` | Bitwise OR |
| 185 | `0x654e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 186 | `0x654e70` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x654e70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000146, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x654e78` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 189 | `0x654e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x654e78` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique, 0x100001c3...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x654e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x654e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x654e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x654e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x654e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x654e78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 197 | `0x654e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 198 | `0x654e84` | **CBRANCH** | `` | `(ram, 0x654ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x654e9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 200 | `0x654e9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 201 | `0x654ea0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 202 | `0x654ea0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 203 | `0x654ea0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x654ea0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x654ea0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x654ea0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x654ea0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x10000051, 8) | ? | — | 31 | 385 | 354 |
| iVar4 | (register, 0x4000, 4) | ? | — | 101 | 107 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 309 | 310 | 1 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 736 | 812 | 76 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 752 | 800 | 48 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 768 | 788 | 20 |
| uVar1 | (unique, 0x100001a7, 2) | ? | — | 736 | 1038 | 302 |
| uVar1 | (unique, 0x100001a9, 2) | ? | — | 736 | 1039 | 303 |
| uVar1 | (unique, 0x100001af, 2) | ? | — | 752 | 1042 | 290 |
| uVar1 | (unique, 0x100001b1, 2) | ? | — | 752 | 1043 | 291 |
| uVar1 | (unique, 0x100001b7, 2) | ? | — | 768 | 1046 | 278 |
| uVar1 | (unique, 0x100001b9, 2) | ? | — | 768 | 1047 | 279 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 744 | 806 | 62 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 760 | 794 | 34 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 307 | 780 | 473 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 184 | 818 | 634 |
| uVar2 | (unique, 0x100001ab, 2) | ? | — | 744 | 1040 | 296 |
| uVar2 | (unique, 0x100001ad, 2) | ? | — | 744 | 1041 | 297 |
| uVar2 | (unique, 0x100001b3, 2) | ? | — | 760 | 1044 | 284 |
| uVar2 | (unique, 0x100001b5, 2) | ? | — | 760 | 1045 | 285 |
| uVar2 | (unique, 0x100001bb, 2) | ? | — | 776 | 1048 | 272 |
| uVar2 | (unique, 0x100001bd, 2) | ? | — | 776 | 1049 | 273 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 846 | 846 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 846 | 847 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 847 | 848 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 848 | 849 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 849 | 850 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 850 | 851 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 851 | 852 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 195 | 852 | 657 |
| local_38 | (register, 0x4040, 8) | ? | — | 32 | 896 | 864 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 896 | 905 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 897 | 898 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 898 | 899 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 899 | 900 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 900 | 901 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 901 | 902 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 902 | 903 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 903 | 905 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 328 | 905 | 577 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 904 | 904 | 0 |
| pLine | (register, 0x4000, 8) | ? | — | 101 | 101 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 876 | 1021 | 145 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 876 | 885 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 877 | 878 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 878 | 879 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 879 | 880 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 880 | 881 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 881 | 882 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 882 | 883 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 883 | 885 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 884 | 885 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 884 | 884 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 97 | 866 | 769 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 118 | 875 | 757 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 867 | 868 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 868 | 869 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 151 | 870 | 719 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 870 | 871 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 871 | 872 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 872 | 873 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 873 | 1051 | 178 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 874 | 875 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 874 | 874 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 95 | 856 | 761 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 856 | 865 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 857 | 858 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 858 | 859 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 859 | 860 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 860 | 861 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 177 | 862 | 685 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 862 | 863 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 863 | 865 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 864 | 865 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 864 | 864 | 0 |
| dbName | (register, 0x4000, 8) | ? | — | 151 | 162 | 11 |
| iVar6 | (unique, 0x100001bf, 4) | ? | — | 842 | 1050 | 208 |
| iVar6 | (unique, 0x100001c3, 4) | ? | — | 842 | 1051 | 209 |
| iVar6 | (register, 0x4098, 4) | ? | — | 513 | 842 | 329 |
| uVar5 | (register, 0x4000, 4) | ? | — | 128 | 130 | 2 |
| this | (register, 0x4000, 8) | ? | — | 118 | 1056 | 938 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| uVar5 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x654df0 | INT_AND@0x654dfc, INT_OR@0x654e00 |
| uVar1 | (unique, 0x3b200, 2) | 0x654e18 | INT_AND@0x654e24, INT_OR@0x654e28 |
| uVar1 | (unique, 0x3b200, 2) | 0x654e40 | INT_AND@0x654e48, INT_OR@0x654e4c |
| uVar2 | (unique, 0x3b200, 2) | 0x654e04 | INT_AND@0x654e10, INT_OR@0x654e14 |
| uVar2 | (unique, 0x3b200, 2) | 0x654e2c | INT_AND@0x654e38, INT_OR@0x654e3c |
| uVar2 | (unique, 0x3b200, 2) | 0x654e54 | STORE@0x654e60, INT_OR@0x654e6c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x654e78 | INT_NOTEQUAL@0x654e80, INDIRECT@0x654ea0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x654e78 | INDIRECT@0x654ea0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x654e78 | INDIRECT@0x654ea0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x654e78 | INDIRECT@0x654ea0 |
| iVar6 | (register, 0x4098, 4) | 0x654e78 | COPY@0x654e9c |

### SSA Def-Use Graph

Nodes: 81 | Edges: 191

## Decompiler AST

Nodes: 435 | Edges: 434

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x654d14 | — |
| block_1 | BlockNode | B1 | 0x654d7c | — |
| block_2 | BlockNode | B2 | 0x654df0 | — |
| block_3 | BlockNode | B3 | 0x654df0 | — |
| block_4 | BlockNode | B4 | 0x654e04 | — |
| block_5 | BlockNode | B5 | 0x654e04 | — |
| block_6 | BlockNode | B6 | 0x654e18 | — |
| block_7 | BlockNode | B7 | 0x654e18 | — |
| block_8 | BlockNode | B8 | 0x654e2c | — |
| block_9 | BlockNode | B9 | 0x654e2c | — |
| block_10 | BlockNode | B10 | 0x654e40 | — |
| block_11 | BlockNode | B11 | 0x654e40 | — |
| block_12 | BlockNode | B12 | 0x654e54 | — |
| block_13 | BlockNode | B13 | 0x654e54 | — |
| block_14 | BlockNode | B14 | 0x654e6c | — |
| block_15 | BlockNode | B15 | 0x654e78 | — |
| block_16 | BlockNode | B16 | 0x654e88 | — |
| block_17 | BlockNode | B17 | 0x654ea0 | — |
| stmt_0 | StmtNode | call | 0x654d2c | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x654d34 | 1 |
| expr_3 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x654d34 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x654d34 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x654d40 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x654d4c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x654d50 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x654d54 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x654d58 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x654d5c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x654d60 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x654d68 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x44fa0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x654d68 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x654d6c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x654d6c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8d, 3) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x654d6c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8d, 3), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x654d6c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8b, 5) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x654d6c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff8a, 6) (stack, 0xffffffffffffff8b, 5), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x654d6c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff89, 7) (stack, 0xffffffffffffff8a, 6), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x654d6c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff89, 7), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x654d6c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x654d6c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff89, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x654d6c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff8a, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x654d6c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff8b, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x654d6c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff8c, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x654d6c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff8d, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x654d6c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff8e, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x654d6c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff8f, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x654d6c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff86, 2) (stack, 0xffffffffffffff87, 1), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x654d6c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff86, 2), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x654d6c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x654d6c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff83, 5) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x654d6c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff82, 6) (stack, 0xffffffffffffff83, 5), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x654d6c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff81, 7) (stack, 0xffffffffffffff82, 6), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x654d6c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff81, 7), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x654d6c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff85, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x654d6c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff86, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x654d6c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff87, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | call | 0x654d6c | 38 |
| expr_77 | ExprNode | (unique, 0x10000197, 8) (const, 0x10000000, 4), (const, 0x3ceb5c00654d6c, 8) | — | — |
| stmt_78 | StmtNode | call | 0x654d6c | 39 |
| expr_79 | ExprNode | None (const, 0x10000004, 4), (unique, 0x1000019f, 8), (unique, 0x10000197, 8)... | — | — |
| stmt_80 | StmtNode | assignment | 0x654d6c | 40 |
| expr_81 | ExprNode | (unique, 0x1000019f, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x654d6c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 1) (const, 0x0, 1), (const, 0x407, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x654d6c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff81, 1) (const, 0x0, 1), (const, 0x407, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x654d6c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff82, 1) (const, 0x0, 1), (const, 0x407, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x654d6c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff83, 1) (const, 0x0, 1), (const, 0x407, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x654d6c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff84, 1) (const, 0x0, 1), (const, 0x407, 4) | — | — |
| stmt_92 | StmtNode | call | 0x654d70 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_94 | StmtNode | assignment | 0x654d70 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x654d70 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x654d70 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x65, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x654d70 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x65, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x654d70 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x654d70 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x654d70 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008e, 8) (const, 0x857ba3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x654d70 | 54 |
| expr_109 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x654d70 | 55 |
| expr_111 | ExprNode | (unique, 0x100001db, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x654d74 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x654d78 | 57 |
| expr_115 | ExprNode | None (ram, 0x654e78, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x654d78 | 58 |
| expr_117 | ExprNode | (unique, 0x100001bf, 4) (register, 0x4098, 4) | — | — |
| stmt_118 | StmtNode | call | 0x654d80 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x328cf0, 8), (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x654d80 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x654d80 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x654d80 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x76, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x654d80 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x76, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x654d80 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x76, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x654d80 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x654d88 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x654d8c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x654d8c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x654d8c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x80, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x654d8c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x80, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x654d8c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x80, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x654d8c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x80, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x654d8c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | — | — |
| stmt_148 | StmtNode | store | 0x654d90 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x654d90 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x654d90 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x654d94 | 77 |
| expr_155 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x654d94 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000de, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x654d98 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x654d9c | 80 |
| expr_161 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x654d9c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x92, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x654d9c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x654d9c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x654d9c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x92, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x654d9c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x92, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x654d9c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x92, 4) | — | — |
| stmt_174 | StmtNode | call | 0x654da4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x327620, 8), (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x654da4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x97, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x654da4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x97, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x654da4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x97, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x654da4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x97, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x654da4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x97, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x654da4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x97, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x654dac | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_190 | StmtNode | call | 0x654db4 | 95 |
| expr_191 | ExprNode | None (ram, 0x322a10, 8), (unique, 0x100001e3, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_192 | StmtNode | assignment | 0x654db4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x654db4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x654db4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x654db4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x654db4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x654db4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x654db4 | 102 |
| expr_205 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | load | 0x654dbc | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x654dbc | 104 |
| expr_209 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x654dbc | 105 |
| expr_211 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x654dc0 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_214 | StmtNode | store | 0x654dc8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x654dc8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x654dc8 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | load | 0x654dcc | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x654dcc | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x654dd0 | 112 |
| expr_225 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x654dd0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x654dd0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x654dd0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x654dd0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x654dd0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x654dd0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | — | — |
| stmt_238 | StmtNode | load | 0x654dd4 | 119 |
| expr_239 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x654dd4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x654dd4 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011e, 8), (const, 0x2c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x654de4 | 122 |
| expr_245 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x654de8 | 123 |
| expr_247 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x654dec | 124 |
| expr_249 | ExprNode | (unique, 0x7e200, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x654dec | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x654df0 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x654df0 | 127 |
| expr_255 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100001a7, 2), (unique, 0x100001a9, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x654df0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001a7, 2) (unique, 0x59b00, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x654df0 | 129 |
| expr_259 | ExprNode | (unique, 0x100001a9, 2) (unique, 0x24900, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x654df8 | 130 |
| expr_261 | ExprNode | (unique, 0x7e200, 4) (stack, 0xffffffffffffff74, 4), (const, 0x8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x654df8 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x654dfc | 132 |
| expr_265 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfffb, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x654e00 | 133 |
| expr_267 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x4, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x654e04 | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x654e04 | 135 |
| expr_271 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100001ab, 2), (unique, 0x100001ad, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x654e04 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ab, 2) (unique, 0x59b00, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x654e04 | 137 |
| expr_275 | ExprNode | (unique, 0x100001ad, 2) (unique, 0x24900, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x654e0c | 138 |
| expr_277 | ExprNode | (unique, 0x7e200, 4) (stack, 0xffffffffffffff74, 4), (const, 0x40, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x654e0c | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x654e10 | 140 |
| expr_281 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfff7, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x654e14 | 141 |
| expr_283 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x8, 2) | — | — |
| stmt_284 | StmtNode | branch | 0x654e18 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x654e18 | 143 |
| expr_287 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100001af, 2), (unique, 0x100001b1, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x654e18 | 144 |
| expr_289 | ExprNode | (unique, 0x100001af, 2) (unique, 0x59b00, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x654e18 | 145 |
| expr_291 | ExprNode | (unique, 0x100001b1, 2) (unique, 0x24900, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x654e20 | 146 |
| expr_293 | ExprNode | (unique, 0x7e200, 4) (stack, 0xffffffffffffff74, 4), (const, 0x80, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x654e20 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x654e24 | 148 |
| expr_297 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xffef, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x654e28 | 149 |
| expr_299 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x10, 2) | — | — |
| stmt_300 | StmtNode | branch | 0x654e2c | 150 |
| expr_301 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x654e2c | 151 |
| expr_303 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100001b3, 2), (unique, 0x100001b5, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x654e2c | 152 |
| expr_305 | ExprNode | (unique, 0x100001b3, 2) (unique, 0x59b00, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x654e2c | 153 |
| expr_307 | ExprNode | (unique, 0x100001b5, 2) (unique, 0x24900, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x654e34 | 154 |
| expr_309 | ExprNode | (unique, 0x7e200, 4) (stack, 0xffffffffffffff74, 4), (const, 0x200000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x654e34 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x654e38 | 156 |
| expr_313 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xffbf, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x654e3c | 157 |
| expr_315 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x40, 2) | — | — |
| stmt_316 | StmtNode | branch | 0x654e40 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x654e40 | 159 |
| expr_319 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100001b7, 2), (unique, 0x100001b9, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x654e40 | 160 |
| expr_321 | ExprNode | (unique, 0x100001b7, 2) (unique, 0x59b00, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x654e40 | 161 |
| expr_323 | ExprNode | (unique, 0x100001b9, 2) (unique, 0x24900, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x654e48 | 162 |
| expr_325 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfbff, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x654e4c | 163 |
| expr_327 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x400, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x654e50 | 164 |
| expr_329 | ExprNode | (unique, 0x7e200, 4) (stack, 0xffffffffffffff74, 4), (const, 0x20, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x654e50 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x654e54 | 166 |
| expr_333 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x654e54 | 167 |
| expr_335 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100001bb, 2), (unique, 0x100001bd, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x654e54 | 168 |
| expr_337 | ExprNode | (unique, 0x100001bb, 2) (unique, 0x59b00, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x654e54 | 169 |
| expr_339 | ExprNode | (unique, 0x100001bd, 2) (unique, 0x24900, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x654e5c | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_342 | StmtNode | store | 0x654e60 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x654e60 | 172 |
| expr_345 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x654e60 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000136, 8), (const, 0x2c, 8) | — | — |
| stmt_348 | StmtNode | call | 0x654e64 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_350 | StmtNode | assignment | 0x654e64 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x135, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x654e64 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x135, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x654e64 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x135, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x654e64 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x135, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x654e64 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x135, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x654e64 | 180 |
| expr_361 | ExprNode | (unique, 0x10000086, 8) (const, 0x8343cf, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x654e68 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x654e68 | 182 |
| expr_365 | ExprNode | None (ram, 0x654e74, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x654e68 | 183 |
| expr_367 | ExprNode | (unique, 0x100001c3, 4) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x654e6c | 184 |
| expr_369 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x100, 2) | — | — |
| stmt_370 | StmtNode | store | 0x654e70 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x654e70 | 186 |
| expr_373 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x654e70 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000146, 8), (const, 0x2c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x654e78 | 188 |
| expr_377 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | load | 0x654e78 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x654e78 | 190 |
| expr_381 | ExprNode | (register, 0x4098, 4) (unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (uniq... | — | — |
| stmt_382 | StmtNode | assignment | 0x654e78 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x654e78 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x654e78 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x654e78 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x654e78 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x654e78 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x654e80 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x654e84 | 198 |
| expr_397 | ExprNode | None (ram, 0x654ea0, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | return | 0x654e9c | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x654e9c | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_402 | StmtNode | call | 0x654ea0 | 201 |
| expr_403 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_404 | StmtNode | return | 0x654ea0 | 202 |
| expr_405 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x654ea0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x168, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x654ea0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x168, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x654ea0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x168, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x654ea0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x168, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x654ea0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x168, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x654d2c | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x654d34 | (unique, 0x100001cb, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100001cb, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x654d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x654d34 | (unique, 0xc200, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cb, 8) | inferred |
| 4 | 0x654d40 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 5 | 0x654d4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 6 | 0x654d50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 7 | 0x654d54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 8 | 0x654d58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 9 | 0x654d5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 10 | 0x654d60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 11 | 0x654d68 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x44fa0000, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x44fa0000, 4) | inferred |
| 12 | 0x654d68 | (stack, 0xffffffffffffff7c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x654d6c | (stack, 0xffffffffffffff8e, 2) = piece((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 14 | 0x654d6c | (stack, 0xffffffffffffff8d, 3) = piece((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 3) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1) | inferred |
| 15 | 0x654d6c | (stack, 0xffffffffffffff8c, 4) = piece((stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1) | inferred |
| 16 | 0x654d6c | (stack, 0xffffffffffffff8b, 5) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 5) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1) | inferred |
| 17 | 0x654d6c | (stack, 0xffffffffffffff8a, 6) = piece((stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 6) | (stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1) | inferred |
| 18 | 0x654d6c | (stack, 0xffffffffffffff89, 7) = piece((stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 7) | (stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1) | inferred |
| 19 | 0x654d6c | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1) | inferred |
| 20 | 0x654d6c | (stack, 0xffffffffffffff88, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff88, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x654d6c | (stack, 0xffffffffffffff89, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff89, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x654d6c | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x654d6c | (stack, 0xffffffffffffff8b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8b, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x654d6c | (stack, 0xffffffffffffff8c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8c, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x654d6c | (stack, 0xffffffffffffff8d, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8d, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x654d6c | (stack, 0xffffffffffffff8e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8e, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x654d6c | (stack, 0xffffffffffffff8f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8f, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x654d6c | (stack, 0xffffffffffffff86, 2) = piece((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 29 | 0x654d6c | (stack, 0xffffffffffffff85, 3) = piece((stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff85, 1) | inferred |
| 30 | 0x654d6c | (stack, 0xffffffffffffff84, 4) = piece((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff84, 1) | inferred |
| 31 | 0x654d6c | (stack, 0xffffffffffffff83, 5) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff83, 1)) | (stack, 0xffffffffffffff83, 5) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff83, 1) | inferred |
| 32 | 0x654d6c | (stack, 0xffffffffffffff82, 6) = piece((stack, 0xffffffffffffff83, 5), (stack, 0xffffffffffffff82, 1)) | (stack, 0xffffffffffffff82, 6) | (stack, 0xffffffffffffff83, 5), (stack, 0xffffffffffffff82, 1) | inferred |
| 33 | 0x654d6c | (stack, 0xffffffffffffff81, 7) = piece((stack, 0xffffffffffffff82, 6), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 7) | (stack, 0xffffffffffffff82, 6), (stack, 0xffffffffffffff81, 1) | inferred |
| 34 | 0x654d6c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff81, 7), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff81, 7), (stack, 0xffffffffffffff80, 1) | inferred |
| 35 | 0x654d6c | (stack, 0xffffffffffffff85, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff85, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x654d6c | (stack, 0xffffffffffffff86, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff86, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x654d6c | (stack, 0xffffffffffffff87, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff87, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x654d6c | (unique, 0x10000197, 8) = (const, 0x10000000, 4)((const, 0x3ceb5c00654d6c, 8)) | (unique, 0x10000197, 8) | (const, 0x10000000, 4), (const, 0x3ceb5c00654d6c, 8) | inferred |
| 39 | 0x654d6c | (const, 0x10000004, 4)((unique, 0x1000019f, 8), (unique, 0x10000197, 8), (const, 0x5, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000019f, 8), (unique, 0x1000019... | inferred |
| 40 | 0x654d6c | (unique, 0x1000019f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000019f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 41 | 0x654d6c | (stack, 0xffffffffffffff80, 1) = indirect((const, 0x0, 1), (const, 0x407, 4)) | (stack, 0xffffffffffffff80, 1) | (const, 0x0, 1), (const, 0x407, 4) | inferred |
| 42 | 0x654d6c | (stack, 0xffffffffffffff81, 1) = indirect((const, 0x0, 1), (const, 0x407, 4)) | (stack, 0xffffffffffffff81, 1) | (const, 0x0, 1), (const, 0x407, 4) | inferred |
| 43 | 0x654d6c | (stack, 0xffffffffffffff82, 1) = indirect((const, 0x0, 1), (const, 0x407, 4)) | (stack, 0xffffffffffffff82, 1) | (const, 0x0, 1), (const, 0x407, 4) | inferred |
| 44 | 0x654d6c | (stack, 0xffffffffffffff83, 1) = indirect((const, 0x0, 1), (const, 0x407, 4)) | (stack, 0xffffffffffffff83, 1) | (const, 0x0, 1), (const, 0x407, 4) | inferred |
| 45 | 0x654d6c | (stack, 0xffffffffffffff84, 1) = indirect((const, 0x0, 1), (const, 0x407, 4)) | (stack, 0xffffffffffffff84, 1) | (const, 0x0, 1), (const, 0x407, 4) | inferred |
| 46 | 0x654d70 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000008e, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x100001d3, 8), (unique, 0x100001db, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000008e, 8),... | inferred |
| 47 | 0x654d70 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x65, 4) | inferred |
| 48 | 0x654d70 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x65, 4) | inferred |
| 49 | 0x654d70 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x65, 4) | inferred |
| 50 | 0x654d70 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x65, 4) | inferred |
| 51 | 0x654d70 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x65, 4) | inferred |
| 52 | 0x654d70 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x65, 4) | inferred |
| 53 | 0x654d70 | (unique, 0x1000008e, 8) = copy((const, 0x857ba3, 8)) | (unique, 0x1000008e, 8) | (const, 0x857ba3, 8) | inferred |
| 54 | 0x654d70 | (unique, 0x100001d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d3, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x654d70 | (unique, 0x100001db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001db, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x654d74 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 57 | 0x654d78 | if ((register, 0x108, 1)) goto (ram, 0x654e78, 1) |  | (ram, 0x654e78, 1), (register, 0x108, 1) | inferred |
| 58 | 0x654d78 | (unique, 0x100001bf, 4) = copy((register, 0x4098, 4)) | (unique, 0x100001bf, 4) | (register, 0x4098, 4) | inferred |
| 59 | 0x654d80 | (register, 0x4000, 8) = (ram, 0x328cf0, 8)((stack, 0xffffffffffffff7c, 4)) | (register, 0x4000, 8) | (ram, 0x328cf0, 8), (stack, 0xffffffffffffff7c, 4) | inferred |
| 60 | 0x654d80 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x76, 4) | inferred |
| 61 | 0x654d80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x76, 4) | inferred |
| 62 | 0x654d80 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x76, 4) | inferred |
| 63 | 0x654d80 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x76, 4) | inferred |
| 64 | 0x654d80 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x76, 4) | inferred |
| 65 | 0x654d80 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | inferred |
| 66 | 0x654d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 67 | 0x654d8c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x654d8c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x80, 4) | inferred |
| 69 | 0x654d8c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x80, 4) | inferred |
| 70 | 0x654d8c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x80, 4) | inferred |
| 71 | 0x654d8c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x80, 4) | inferred |
| 72 | 0x654d8c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x80, 4) | inferred |
| 73 | 0x654d8c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | inferred |
| 74 | 0x654d90 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 75 | 0x654d90 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x654d90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 77 | 0x654d94 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x654d94 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000de, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000de, 8), (const, 0xc, 8) | inferred |
| 79 | 0x654d98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 80 | 0x654d9c | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x654d9c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x92, 4) | inferred |
| 82 | 0x654d9c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x92, 4) | inferred |
| 83 | 0x654d9c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x92, 4) | inferred |
| 84 | 0x654d9c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x92, 4) | inferred |
| 85 | 0x654d9c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x92, 4) | inferred |
| 86 | 0x654d9c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x92, 4) | inferred |
| 87 | 0x654da4 | (register, 0x4000, 8) = (ram, 0x327620, 8)((stack, 0xffffffffffffff7c, 4)) | (register, 0x4000, 8) | (ram, 0x327620, 8), (stack, 0xffffffffffffff7c, 4) | inferred |
| 88 | 0x654da4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x97, 4) | inferred |
| 89 | 0x654da4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x97, 4) | inferred |
| 90 | 0x654da4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x97, 4) | inferred |
| 91 | 0x654da4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x97, 4) | inferred |
| 92 | 0x654da4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x97, 4) | inferred |
| 93 | 0x654da4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x97, 4) | inferred |
| 94 | 0x654dac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 95 | 0x654db4 | (ram, 0x322a10, 8)((unique, 0x100001e3, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x322a10, 8), (unique, 0x100001e3, 8), (unique, 0x23700, 8), ... | inferred |
| 96 | 0x654db4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa2, 4) | inferred |
| 97 | 0x654db4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa2, 4) | inferred |
| 98 | 0x654db4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa2, 4) | inferred |
| 99 | 0x654db4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa2, 4) | inferred |
| 100 | 0x654db4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa2, 4) | inferred |
| 101 | 0x654db4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa2, 4) | inferred |
| 102 | 0x654db4 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 103 | 0x654dbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 104 | 0x654dbc | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x654dbc | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 106 | 0x654dc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 107 | 0x654dc8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | exact |
| 108 | 0x654dc8 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x654dc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x38, 8) | inferred |
| 110 | 0x654dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x654dcc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 112 | 0x654dd0 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x654dd0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb6, 4) | inferred |
| 114 | 0x654dd0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb6, 4) | inferred |
| 115 | 0x654dd0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb6, 4) | inferred |
| 116 | 0x654dd0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb6, 4) | inferred |
| 117 | 0x654dd0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb6, 4) | inferred |
| 118 | 0x654dd0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | inferred |
| 119 | 0x654dd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 120 | 0x654dd4 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x654dd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011e, 8), (const, 0x2c, 8) | inferred |
| 122 | 0x654de4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 123 | 0x654de8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 124 | 0x654dec | (unique, 0x7e200, 4) = int_and((stack, 0xffffffffffffff74, 4), (const, 0xc, 4)) | (unique, 0x7e200, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc, 4) | inferred |
| 125 | 0x654dec | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 126 | 0x654df0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x654df0 | (unique, 0x3b200, 2) = phi((unique, 0x100001a7, 2), (unique, 0x100001a9, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001a7, 2), (unique, 0x100001a9, 2) | inferred |
| 128 | 0x654df0 | (unique, 0x100001a7, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100001a7, 2) | (unique, 0x59b00, 2) | inferred |
| 129 | 0x654df0 | (unique, 0x100001a9, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100001a9, 2) | (unique, 0x24900, 2) | inferred |
| 130 | 0x654df8 | (unique, 0x7e200, 4) = int_and((stack, 0xffffffffffffff74, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8, 4) | inferred |
| 131 | 0x654df8 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 132 | 0x654dfc | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfffb, 2) | inferred |
| 133 | 0x654e00 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x4, 2) | inferred |
| 134 | 0x654e04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 135 | 0x654e04 | (unique, 0x3b200, 2) = phi((unique, 0x100001ab, 2), (unique, 0x100001ad, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001ab, 2), (unique, 0x100001ad, 2) | inferred |
| 136 | 0x654e04 | (unique, 0x100001ab, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100001ab, 2) | (unique, 0x59b00, 2) | inferred |
| 137 | 0x654e04 | (unique, 0x100001ad, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100001ad, 2) | (unique, 0x24900, 2) | inferred |
| 138 | 0x654e0c | (unique, 0x7e200, 4) = int_and((stack, 0xffffffffffffff74, 4), (const, 0x40, 4)) | (unique, 0x7e200, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x40, 4) | inferred |
| 139 | 0x654e0c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 140 | 0x654e10 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfff7, 2) | inferred |
| 141 | 0x654e14 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x8, 2) | inferred |
| 142 | 0x654e18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x654e18 | (unique, 0x3b200, 2) = phi((unique, 0x100001af, 2), (unique, 0x100001b1, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001af, 2), (unique, 0x100001b1, 2) | inferred |
| 144 | 0x654e18 | (unique, 0x100001af, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100001af, 2) | (unique, 0x59b00, 2) | inferred |
| 145 | 0x654e18 | (unique, 0x100001b1, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100001b1, 2) | (unique, 0x24900, 2) | inferred |
| 146 | 0x654e20 | (unique, 0x7e200, 4) = int_and((stack, 0xffffffffffffff74, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x80, 4) | inferred |
| 147 | 0x654e20 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 148 | 0x654e24 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xffef, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xffef, 2) | inferred |
| 149 | 0x654e28 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x10, 2) | inferred |
| 150 | 0x654e2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 151 | 0x654e2c | (unique, 0x3b200, 2) = phi((unique, 0x100001b3, 2), (unique, 0x100001b5, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001b3, 2), (unique, 0x100001b5, 2) | inferred |
| 152 | 0x654e2c | (unique, 0x100001b3, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100001b3, 2) | (unique, 0x59b00, 2) | inferred |
| 153 | 0x654e2c | (unique, 0x100001b5, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100001b5, 2) | (unique, 0x24900, 2) | inferred |
| 154 | 0x654e34 | (unique, 0x7e200, 4) = int_and((stack, 0xffffffffffffff74, 4), (const, 0x200000, 4)) | (unique, 0x7e200, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x200000, 4) | inferred |
| 155 | 0x654e34 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 156 | 0x654e38 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xffbf, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xffbf, 2) | inferred |
| 157 | 0x654e3c | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x40, 2) | inferred |
| 158 | 0x654e40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x654e40 | (unique, 0x3b200, 2) = phi((unique, 0x100001b7, 2), (unique, 0x100001b9, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001b7, 2), (unique, 0x100001b9, 2) | inferred |
| 160 | 0x654e40 | (unique, 0x100001b7, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100001b7, 2) | (unique, 0x59b00, 2) | inferred |
| 161 | 0x654e40 | (unique, 0x100001b9, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100001b9, 2) | (unique, 0x24900, 2) | inferred |
| 162 | 0x654e48 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfbff, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfbff, 2) | inferred |
| 163 | 0x654e4c | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x400, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x400, 2) | inferred |
| 164 | 0x654e50 | (unique, 0x7e200, 4) = int_and((stack, 0xffffffffffffff74, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x20, 4) | inferred |
| 165 | 0x654e50 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 166 | 0x654e54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 167 | 0x654e54 | (unique, 0x3b200, 2) = phi((unique, 0x100001bb, 2), (unique, 0x100001bd, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001bb, 2), (unique, 0x100001bd, 2) | inferred |
| 168 | 0x654e54 | (unique, 0x100001bb, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100001bb, 2) | (unique, 0x59b00, 2) | inferred |
| 169 | 0x654e54 | (unique, 0x100001bd, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100001bd, 2) | (unique, 0x24900, 2) | inferred |
| 170 | 0x654e5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 171 | 0x654e60 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 172 | 0x654e60 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x654e60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000136, 8), (const, 0x2c, 8) | inferred |
| 174 | 0x654e64 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000086, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000086, 8) | inferred |
| 175 | 0x654e64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x135, 4) | inferred |
| 176 | 0x654e64 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x135, 4) | inferred |
| 177 | 0x654e64 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x135, 4) | inferred |
| 178 | 0x654e64 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x135, 4) | inferred |
| 179 | 0x654e64 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x135, 4) | inferred |
| 180 | 0x654e64 | (unique, 0x10000086, 8) = copy((const, 0x8343cf, 8)) | (unique, 0x10000086, 8) | (const, 0x8343cf, 8) | inferred |
| 181 | 0x654e68 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 182 | 0x654e68 | if ((unique, 0x31500, 1)) goto (ram, 0x654e74, 1) |  | (ram, 0x654e74, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x654e68 | (unique, 0x100001c3, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (unique, 0x100001c3, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 184 | 0x654e6c | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x100, 2) | inferred |
| 185 | 0x654e70 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 186 | 0x654e70 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x654e70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000146, 8), (const, 0x2c, 8) | inferred |
| 188 | 0x654e78 | (unique, 0x100001eb, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100001eb, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 189 | 0x654e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x654e78 | (register, 0x4098, 4) = phi((unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique, 0x100001c3, 4)) | (register, 0x4098, 4) | (unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique, 0x100001... | inferred |
| 191 | 0x654e78 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 192 | 0x654e78 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 193 | 0x654e78 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 194 | 0x654e78 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 195 | 0x654e78 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 196 | 0x654e78 | (unique, 0xc200, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8) | inferred |
| 197 | 0x654e80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 198 | 0x654e84 | if ((register, 0x108, 1)) goto (ram, 0x654ea0, 1) |  | (ram, 0x654ea0, 1), (register, 0x108, 1) | inferred |
| 199 | 0x654e9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 200 | 0x654e9c | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 201 | 0x654ea0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 202 | 0x654ea0 | return  |  | (const, 0x1, 4) | inferred |
| 203 | 0x654ea0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x168, 4) | inferred |
| 204 | 0x654ea0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x168, 4) | inferred |
| 205 | 0x654ea0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x168, 4) | inferred |
| 206 | 0x654ea0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x168, 4) | inferred |
| 207 | 0x654ea0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x168, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x654d14\n0x654d78"]
    BB1["Block 1\n0x654d7c\n0x654df0"]
    BB2["Block 2\n0x654df0\n0x654df0"]
    BB3["Block 3\n0x654df0\n0x654e04"]
    BB4["Block 4\n0x654e04\n0x654e04"]
    BB5["Block 5\n0x654e04\n0x654e18"]
    BB6["Block 6\n0x654e18\n0x654e18"]
    BB7["Block 7\n0x654e18\n0x654e2c"]
    BB8["Block 8\n0x654e2c\n0x654e2c"]
    BB9["Block 9\n0x654e2c\n0x654e40"]
    BB10["Block 10\n0x654e40\n0x654e40"]
    BB11["Block 11\n0x654e40\n0x654e54"]
    BB12["Block 12\n0x654e54\n0x654e54"]
    BB13["Block 13\n0x654e54\n0x654e68"]
    BB14["Block 14\n0x654e6c\n0x654e70"]
    BB15["Block 15\n0x654e78\n0x654e84"]
    BB16["Block 16\n0x654e88\n0x654e9c"]
    BB17["Block 17\n0x654ea0\n0x654ea0"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654d14 | 0x654d78 | 0 | 2 |
| 1 | 0x654d7c | 0x654df0 | 1 | 2 |
| 2 | 0x654df0 | 0x654df0 | 1 | 1 |
| 3 | 0x654df0 | 0x654e04 | 2 | 2 |
| 4 | 0x654e04 | 0x654e04 | 1 | 1 |
| 5 | 0x654e04 | 0x654e18 | 2 | 2 |
| 6 | 0x654e18 | 0x654e18 | 1 | 1 |
| 7 | 0x654e18 | 0x654e2c | 2 | 2 |
| 8 | 0x654e2c | 0x654e2c | 1 | 1 |
| 9 | 0x654e2c | 0x654e40 | 2 | 2 |
| 10 | 0x654e40 | 0x654e40 | 1 | 1 |
| 11 | 0x654e40 | 0x654e54 | 2 | 2 |
| 12 | 0x654e54 | 0x654e54 | 1 | 1 |
| 13 | 0x654e54 | 0x654e68 | 2 | 2 |
| 14 | 0x654e6c | 0x654e70 | 1 | 1 |
| 15 | 0x654e78 | 0x654e84 | 3 | 2 |
| 16 | 0x654e88 | 0x654e9c | 1 | 0 |
| 17 | 0x654ea0 | 0x654ea0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x654d14\n0x654d6f"]
    BB1["Block 1\n0x654d70\n0x654d7b"]
    BB2["Block 2\n0x654d7c\n0x654e6b"]
    BB3["Block 3\n0x654e6c\n0x654e73"]
    BB4["Block 4\n0x654e74\n0x654e77"]
    BB5["Block 5\n0x654e78\n0x654e87"]
    BB6["Block 6\n0x654e88\n0x654e9f"]
    BB7["Block 7\n0x654ea0\n0x654ea3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x654d14 | 0x654d6f | 23 |
| 1 | 0x654d70 | 0x654d7b | 3 |
| 2 | 0x654d7c | 0x654e6b | 60 |
| 3 | 0x654e6c | 0x654e73 | 2 |
| 4 | 0x654e74 | 0x654e77 | 1 |
| 5 | 0x654e78 | 0x654e87 | 4 |
| 6 | 0x654e88 | 0x654e9f | 6 |
| 7 | 0x654ea0 | 0x654ea3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 13 | 14 |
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
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x328cf0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x327620, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAnimatedClumpObject["LoadAnimatedClumpObject"]
    None_callee[""]
    LoadAnimatedClumpObject -->|"call"| None_callee
    None_callee[""]
    LoadAnimatedClumpObject -->|"call"| None_callee
    None_callee[""]
    LoadAnimatedClumpObject -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadAnimatedClumpObject -->|"call"| sscanf_callee
    AddClumpModel_callee["AddClumpModel"]
    LoadAnimatedClumpObject -->|"call"| AddClumpModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadAnimatedClumpObject -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    LoadAnimatedClumpObject -->|"call"| strcpy_callee
    GetModelCDName_callee["GetModelCDName"]
    LoadAnimatedClumpObject -->|"call"| GetModelCDName_callee
    SetTexDictionary_callee["SetTexDictionary"]
    LoadAnimatedClumpObject -->|"call"| SetTexDictionary_callee
    None_callee[""]
    LoadAnimatedClumpObject --->|"indirect"| None_callee
    strcmp_callee["strcmp"]
    LoadAnimatedClumpObject -->|"call"| strcmp_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadAnimatedClumpObject -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x654d2c` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x654d6c` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x654d6c` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x654d70` | No | Yes | sscanf |
| `AddClumpModel` | `CModelInfo` | `0x328cf0` | `0x654d80` | No | Yes | AddClumpModel |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x654d8c` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x654d9c` | No | Yes | strcpy |
| `GetModelCDName` | `CStreaming` | `0x327620` | `0x654da4` | No | Yes | GetModelCDName |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x654db4` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x654dd0` | Yes | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x654e64` | No | Yes | strcmp |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x654ea0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b420` | — | — | INDIRECTION | No | Yes |
| `0x8dbe80` | — | — | DATA | No | Yes |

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

