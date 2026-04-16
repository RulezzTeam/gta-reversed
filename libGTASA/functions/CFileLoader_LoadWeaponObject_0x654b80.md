# Function: `LoadWeaponObject`

> **Qualified Name:** `CFileLoader::LoadWeaponObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654b80` |
| **Signature** | `int32 LoadWeaponObject(char * pLine)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x654b80` .. `0x654c53` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1245
DWARF DIE: c04e82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x654b80
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: int32 LoadWeaponObject(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddWeaponModel @ 0x32aa20 | CModelInfo
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetModelCDName @ 0x327620 | CStreaming
 * CALLEE: SetTexDictionary @ 0x322a10 | CBaseModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: CWeaponModelInfo * | CWeaponModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 */

/* FileLoader_overlay.cpp:1245
   DWARF DIE: c04e82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CFileLoader::LoadWeaponObject(char *pLine)

{
  long lVar1;
  uint32 uVar2;
  CWeaponModelInfo *this;
  char *dbName;
  float local_74;
  int iStack_70;
  int32 local_6c;
  char acStack_68 [16];
  char acStack_58 [24];
  char acStack_40 [24];
  long local_28;
  
                    /* Unresolved local var: char[21] name@[DW_OP_fbreg: -48]
                       Unresolved local var: char[21] txdName@[DW_OP_breg31(sp): +40]
                       Unresolved local var: char[16] animFileName@[DW_OP_breg31(sp): +24]
                       Unresolved local var: float lodDist@[???]
                       Unresolved local var: int32 numLods@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CWeaponModelInfo * pModelInfo@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  sscanf(pLine,"%d %s %s %s %d %f",&local_6c,acStack_40,acStack_58,acStack_68,&iStack_70,
         (double *)&local_74);
  this = CModelInfo::AddWeaponModel(local_6c);
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
  uVar2 = CKeyGen::GetUppercaseKey(acStack_40);
  (this->super_CClumpModelInfo).super_CBaseModelInfo.m_hashKey = uVar2;
  strcpy((this->super_CClumpModelInfo).super_CBaseModelInfo.m_modelName,acStack_40);
  (this->super_CClumpModelInfo).super_CBaseModelInfo.m_lodDistance = local_74;
  dbName = CStreaming::GetModelCDName(local_6c);
  CBaseModelInfo::SetTexDictionary((CBaseModelInfo *)this,acStack_58,dbName);
  (*(this->super_CClumpModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo[0xd])(this,acStack_68);
  CBaseModelInfo::SetColModel((CBaseModelInfo *)this,&CTempColModels::ms_colModelWeapon,false);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_6c;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654b90` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x654b94` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x654b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x654b94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 4 | `0x654ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x654ba4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x654ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x654bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x654bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x654bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x654bbc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000082, 8), (...` | Direct function call |
| 11 | `0x654bbc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x654bbc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x654bbc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x654bbc` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x857b88, 8)` | Direct copy/assignment of a value |
| 15 | `0x654bbc` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x654bc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32aa20, 8), (stack, 0xffffffffffffff94, 4)` | Direct function call |
| 17 | `0x654bc4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x654bc4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x654bc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x654bcc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x654bd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x654bd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x654bd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x654bd0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x654bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 26 | `0x654bd4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x654bd4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x654bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x654bd8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x654bd8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x654bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x654bdc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x654be0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x654be0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x654be0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x654be0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x654be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 38 | `0x654be8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x654be8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x654be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x654bf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327620, 8), (stack, 0xffffffffffffff94, 4)` | Direct function call |
| 42 | `0x654bf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x654bf0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x654bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x654c00` | **CALL** | `` | `(ram, 0x322a10, 8), (unique, 0x1000018a, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 46 | `0x654c00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x654c00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x654c00` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x654c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 50 | `0x654c04` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x654c04` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x654c04` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x654c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x654c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x654c10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x654c14` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x654c14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x654c14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x654c28` | **CALL** | `` | `(ram, 0x319370, 8), (unique, 0x10000192, 8), (unique, 0x1000008a, 8),...` | Direct function call |
| 60 | `0x654c28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x654c28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x654c28` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xa76790, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x654c28` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x654c30` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 65 | `0x654c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x654c30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 67 | `0x654c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 68 | `0x654c3c` | **CBRANCH** | `` | `(ram, 0x654c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x654c4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x654c4c` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 71 | `0x654c50` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 72 | `0x654c50` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 73 | `0x654c50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLine | (register, 0x4000, 8) | ? | — | 71 | 71 | 0 |
| uVar2 | (register, 0x4000, 4) | ? | — | 80 | 82 | 2 |
| lVar1 | (unique, 0x10000051, 8) | ? | — | 21 | 201 | 180 |
| dbName | (register, 0x4000, 8) | ? | — | 102 | 113 | 11 |
| this | (register, 0x4000, 8) | ? | — | 76 | 494 | 418 |
| local_28 | (register, 0x4040, 8) | ? | — | 22 | 414 | 392 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 414 | 415 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 415 | 416 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 416 | 417 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 417 | 418 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 418 | 419 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 419 | 420 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 420 | 421 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 148 | 422 | 274 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 422 | 422 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 405 | 405 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 76 | 406 | 330 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 406 | 407 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 407 | 408 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 102 | 409 | 307 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 409 | 410 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 410 | 411 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 411 | 412 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 284 | 412 | 128 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 396 | 396 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 396 | 397 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 397 | 398 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 398 | 399 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 97 | 399 | 302 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 29 | Edges: 64

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x654b80 | — |
| block_1 | BlockNode | B1 | 0x654c50 | — |
| block_2 | BlockNode | B2 | 0x654c40 | — |
| stmt_0 | StmtNode | call | 0x654b90 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x654b94 | 1 |
| expr_3 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x654b94 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x654b94 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x654ba0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x654ba4 | 5 |
| expr_11 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x654ba8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x654bac | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x654bb0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x654bb4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x654bbc | 10 |
| expr_21 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000082, 8), (uni... | — | — |
| stmt_22 | StmtNode | assignment | 0x654bbc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x654bbc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x654bbc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x654bbc | 14 |
| expr_29 | ExprNode | (unique, 0x10000082, 8) (const, 0x857b88, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x654bbc | 15 |
| expr_31 | ExprNode | (unique, 0x10000182, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | call | 0x654bc4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32aa20, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x654bc4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x654bc4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x654bc4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x654bcc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x654bd0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x654bd0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x654bd0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x654bd0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | store | 0x654bd4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x654bd4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x654bd4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x654bd4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x654bd8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x654bd8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x654bd8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012a, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x654bdc | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x654be0 | 33 |
| expr_67 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x654be0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x654be0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x654be0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | store | 0x654be8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x654be8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x654be8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x654be8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | call | 0x654bf0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x327620, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x654bf0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x66, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x654bf0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x66, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x654bf8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x654c00 | 45 |
| expr_91 | ExprNode | None (ram, 0x322a10, 8), (unique, 0x1000018a, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_92 | StmtNode | assignment | 0x654c00 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x71, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x654c00 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x71, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x654c00 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x654c04 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x654c04 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x654c04 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x654c04 | 52 |
| expr_105 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x654c08 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_108 | StmtNode | load | 0x654c10 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x654c10 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x654c14 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x654c14 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x80, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x654c14 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x80, 4) | — | — |
| stmt_118 | StmtNode | call | 0x654c28 | 59 |
| expr_119 | ExprNode | None (ram, 0x319370, 8), (unique, 0x10000192, 8), (unique, 0x1000008a, 8), (c... | — | — |
| stmt_120 | StmtNode | assignment | 0x654c28 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x88, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x654c28 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x88, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x654c28 | 62 |
| expr_125 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xa76790, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x654c28 | 63 |
| expr_127 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x654c30 | 64 |
| expr_129 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | load | 0x654c30 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x654c30 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x654c38 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x654c3c | 68 |
| expr_137 | ExprNode | None (ram, 0x654c50, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | return | 0x654c4c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x654c4c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_142 | StmtNode | call | 0x654c50 | 71 |
| expr_143 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_144 | StmtNode | return | 0x654c50 | 72 |
| expr_145 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x654c50 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xb1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x654b90 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x654b94 | (unique, 0x1000017a, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x654b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x654b94 | (unique, 0xc200, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8) | inferred |
| 4 | 0x654ba0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 5 | 0x654ba4 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x654ba8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 7 | 0x654bac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 8 | 0x654bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 9 | 0x654bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 10 | 0x654bbc | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000082, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000182, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000082, 8),... | inferred |
| 11 | 0x654bbc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x47, 4) | inferred |
| 12 | 0x654bbc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x47, 4) | inferred |
| 13 | 0x654bbc | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x47, 4) | inferred |
| 14 | 0x654bbc | (unique, 0x10000082, 8) = copy((const, 0x857b88, 8)) | (unique, 0x10000082, 8) | (const, 0x857b88, 8) | inferred |
| 15 | 0x654bbc | (unique, 0x10000182, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000182, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x654bc4 | (register, 0x4000, 8) = (ram, 0x32aa20, 8)((stack, 0xffffffffffffff94, 4)) | (register, 0x4000, 8) | (ram, 0x32aa20, 8), (stack, 0xffffffffffffff94, 4) | inferred |
| 17 | 0x654bc4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4) | inferred |
| 18 | 0x654bc4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x4c, 4) | inferred |
| 19 | 0x654bc4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4) | inferred |
| 20 | 0x654bcc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 21 | 0x654bd0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x654bd0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x50, 4) | inferred |
| 23 | 0x654bd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x50, 4) | inferred |
| 24 | 0x654bd0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x50, 4) | inferred |
| 25 | 0x654bd4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 26 | 0x654bd4 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x654bd4 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 28 | 0x654bd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 29 | 0x654bd8 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x654bd8 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 31 | 0x654bd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012a, 8), (const, 0xc, 8) | inferred |
| 32 | 0x654bdc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 33 | 0x654be0 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x654be0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4) | inferred |
| 35 | 0x654be0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5c, 4) | inferred |
| 36 | 0x654be0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4) | inferred |
| 37 | 0x654be8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff8c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff8c, 4) | exact |
| 38 | 0x654be8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x654be8 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x654be8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x38, 8) | inferred |
| 41 | 0x654bf0 | (register, 0x4000, 8) = (ram, 0x327620, 8)((stack, 0xffffffffffffff94, 4)) | (register, 0x4000, 8) | (ram, 0x327620, 8), (stack, 0xffffffffffffff94, 4) | inferred |
| 42 | 0x654bf0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x66, 4) | inferred |
| 43 | 0x654bf0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x66, 4) | inferred |
| 44 | 0x654bf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 45 | 0x654c00 | (ram, 0x322a10, 8)((unique, 0x1000018a, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x322a10, 8), (unique, 0x1000018a, 8), (unique, 0x23700, 8), ... | inferred |
| 46 | 0x654c00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x71, 4) | inferred |
| 47 | 0x654c00 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x71, 4) | inferred |
| 48 | 0x654c00 | (unique, 0x1000018a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x654c04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 50 | 0x654c04 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x654c04 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 52 | 0x654c04 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 53 | 0x654c08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 54 | 0x654c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x654c10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 56 | 0x654c14 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x654c14 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x80, 4) | inferred |
| 58 | 0x654c14 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x80, 4) | inferred |
| 59 | 0x654c28 | (ram, 0x319370, 8)((unique, 0x10000192, 8), (unique, 0x1000008a, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (unique, 0x10000192, 8), (unique, 0x1000008a, 8... | inferred |
| 60 | 0x654c28 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x88, 4) | inferred |
| 61 | 0x654c28 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x88, 4) | inferred |
| 62 | 0x654c28 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xa76790, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xa76790, 8) | inferred |
| 63 | 0x654c28 | (unique, 0x10000192, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x654c30 | (unique, 0x1000019a, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 65 | 0x654c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x654c30 | (unique, 0xc200, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8) | inferred |
| 67 | 0x654c38 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 68 | 0x654c3c | if ((register, 0x108, 1)) goto (ram, 0x654c50, 1) |  | (ram, 0x654c50, 1), (register, 0x108, 1) | inferred |
| 69 | 0x654c4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x654c4c | (register, 0x4000, 4) = copy((stack, 0xffffffffffffff94, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 71 | 0x654c50 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 72 | 0x654c50 | return  |  | (const, 0x1, 4) | inferred |
| 73 | 0x654c50 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xb1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x654b80\n0x654c3c"]
    BB1["Block 1\n0x654c50\n0x654c50"]
    BB2["Block 2\n0x654c40\n0x654c4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654b80 | 0x654c3c | 0 | 2 |
| 1 | 0x654c50 | 0x654c50 | 1 | 0 |
| 2 | 0x654c40 | 0x654c4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x654b80\n0x654bbb"]
    BB1["Block 1\n0x654bbc\n0x654c3f"]
    BB2["Block 2\n0x654c40\n0x654c4f"]
    BB3["Block 3\n0x654c50\n0x654c53"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x654b80 | 0x654bbb | 15 |
| 1 | 0x654bbc | 0x654c3f | 33 |
| 2 | 0x654c40 | 0x654c4f | 4 |
| 3 | 0x654c50 | 0x654c53 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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
| call_arg | callee: (ram, 0x32aa20, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327620, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadWeaponObject["LoadWeaponObject"]
    None_callee[""]
    LoadWeaponObject -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadWeaponObject -->|"call"| sscanf_callee
    AddWeaponModel_callee["AddWeaponModel"]
    LoadWeaponObject -->|"call"| AddWeaponModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadWeaponObject -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    LoadWeaponObject -->|"call"| strcpy_callee
    GetModelCDName_callee["GetModelCDName"]
    LoadWeaponObject -->|"call"| GetModelCDName_callee
    SetTexDictionary_callee["SetTexDictionary"]
    LoadWeaponObject -->|"call"| SetTexDictionary_callee
    None_callee[""]
    LoadWeaponObject --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    LoadWeaponObject -->|"call"| SetColModel_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadWeaponObject -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x654b90` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x654bbc` | No | Yes | sscanf |
| `AddWeaponModel` | `CModelInfo` | `0x32aa20` | `0x654bc4` | No | Yes | AddWeaponModel |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x654bd0` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x654be0` | No | Yes | strcpy |
| `GetModelCDName` | `CStreaming` | `0x327620` | `0x654bf0` | No | Yes | GetModelCDName |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x654c00` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x654c14` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x654c28` | No | Yes | SetColModel |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x654c50` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b410` | — | — | INDIRECTION | No | Yes |
| `0x8dbe40` | — | — | DATA | No | Yes |
| `0x652704` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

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

