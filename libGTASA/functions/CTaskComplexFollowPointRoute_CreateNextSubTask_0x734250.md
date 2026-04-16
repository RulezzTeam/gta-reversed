# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFollowPointRoute::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734250` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFollowPointRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x734250` .. `0x734373` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1527
DWARF DIE: fbcea2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowPointRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x734250
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: CTask * CreateNextSubTask(CTaskComplexFollowPointRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: GetSubTaskType @ 0x733d54 | CTaskComplexFollowPointRoute
 * CALLEE: CalcGoToTaskType @ 0x734374 | CTaskComplexFollowPointRoute
 * CALLEE: CreateSubTask @ 0x733ee8 | CTaskComplexFollowPointRoute
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1527
   DWARF DIE: fbcea2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowPointRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowPointRoute::CreateNextSubTask(CTaskComplexFollowPointRoute *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 != 0x516) {
    iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar1 == 0x2c0) {
      if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x007342b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
        return (CTask *)(ulong)uVar2;
      }
    }
    else {
      iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if ((iVar1 != 200) &&
         (iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar1 != 0xcb)) {
        iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
        if ((iVar1 != 900) ||
           ((this->m_iProgress + 1 != this->m_pRoute->m_iRouteSize ||
            (((byte)this->field_0x3c >> 2 & 1) != 0)))) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int iSubTaskType@[???] */
          this->m_iProgress = this->m_iProgress + 1;
          iVar1 = GetSubTaskType(this);
          if (((byte)this->field_0x3c >> 3 & 1) != 0) {
            iVar1 = CalcGoToTaskType(this,pPed,iVar1);
          }
          pCVar3 = CreateSubTask(this,iVar1,pPed);
          return pCVar3;
        }
      }
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734260` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x734260` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x734260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x734268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 4 | `0x734268` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73426c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73426c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x734270` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x734274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| 9 | `0x734278` | **CBRANCH** | `` | `(ram, 0x7342e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73427c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x73427c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73427c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x734280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 14 | `0x734280` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x734284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x734284` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x734288` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x73428c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 19 | `0x734290` | **CBRANCH** | `` | `(ram, 0x7342b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x734294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x734294` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x734294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x734298` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000071, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x734298` | **CBRANCH** | `` | `(ram, 0x7342e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x734298` | **INT_AND** | `(unique, 0x10000071, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x73429c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 27 | `0x73429c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73429c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73429c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7342ac` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7342ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7342b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x7342b4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x7342b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x7342b4` | **INT_ZEXT** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7342b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 37 | `0x7342b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7342b8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7342b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7342bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 41 | `0x7342bc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7342c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x7342c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7342c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x7342c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 46 | `0x7342cc` | **CBRANCH** | `` | `(ram, 0x7342e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7342d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7342d0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7342d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7342d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 51 | `0x7342d4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7342d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7342d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7342dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x7342e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 56 | `0x7342e4` | **CBRANCH** | `` | `(ram, 0x7342f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7342ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x7342f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x7342f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7342f8` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7342f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7342fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 63 | `0x7342fc` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x734300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x734300` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x734304` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x734308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x734308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73430c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 70 | `0x734310` | **CBRANCH** | `` | `(ram, 0x734330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x734314` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x734314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x734318` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x73431c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 75 | `0x73431c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x734320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 77 | `0x734324` | **CBRANCH** | `` | `(ram, 0x734330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x734328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x734328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73432c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x73432c` | **CBRANCH** | `` | `(ram, 0x7342e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x73432c` | **INT_RIGHT** | `(unique, 0x10000072, 1)` | `(unique, 0x100001ab, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x73432c` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000072, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x73432c` | **CAST** | `(unique, 0x100001ab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 85 | `0x734330` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x734338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 87 | `0x734338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73433c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x733d54, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x734340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x734340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x734348` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000075, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x734348` | **CBRANCH** | `` | `(ram, 0x73435c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x734348` | **INT_RIGHT** | `(unique, 0x10000074, 1)` | `(unique, 0x100001ac, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x734348` | **INT_AND** | `(unique, 0x10000075, 1)` | `(unique, 0x10000074, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x734348` | **CAST** | `(unique, 0x100001ac, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 96 | `0x734354` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x734374, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 97 | `0x73435c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x734370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x733ee8, 8), (register, 0x4000, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 99 | `0x734370` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 90 | 643 | 553 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 35 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 49 | 55 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 115 | 121 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 135 | 141 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 156 | 165 | 9 |
| iVar1 | (register, 0x4000, 4) | ? | — | 245 | 565 | 320 |
| iVar1 | (register, 0x4000, 4) | ? | — | 214 | 565 | 351 |
| iVar1 | (register, 0x4000, 4) | ? | — | 227 | 565 | 338 |
| pPed | (register, 0x4008, 8) | ? | — | 90 | 626 | 536 |
| uVar2 | (register, 0x4000, 4) | ? | — | 90 | 441 | 351 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 245 | 246 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x73435c | CALL@0x734370 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 40

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x734250 | — |
| block_1 | BlockNode | B1 | 0x73427c | — |
| block_2 | BlockNode | B2 | 0x7342b8 | — |
| block_3 | BlockNode | B3 | 0x7342d0 | — |
| block_4 | BlockNode | B4 | 0x7342f8 | — |
| block_5 | BlockNode | B5 | 0x734314 | — |
| block_6 | BlockNode | B6 | 0x734328 | — |
| block_7 | BlockNode | B7 | 0x734330 | — |
| block_8 | BlockNode | B8 | 0x73434c | — |
| block_9 | BlockNode | B9 | 0x73435c | — |
| block_10 | BlockNode | B10 | 0x734294 | — |
| block_11 | BlockNode | B11 | 0x7342e8 | — |
| block_12 | BlockNode | B12 | 0x73429c | — |
| stmt_0 | StmtNode | load | 0x734260 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x734260 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x734260 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x734268 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x734268 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73426c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73426c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x734270 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x734274 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x516, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x734278 | 9 |
| expr_19 | ExprNode | None (ram, 0x7342e8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x73427c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73427c | 11 |
| expr_23 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73427c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x734280 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x734280 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x734284 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x734284 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x734288 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73428c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x734290 | 19 |
| expr_39 | ExprNode | None (ram, 0x7342b8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x734294 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x734294 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x734294 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x734298 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000071, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x734298 | 24 |
| expr_49 | ExprNode | None (ram, 0x7342e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x734298 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | load | 0x73429c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73429c | 27 |
| expr_55 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73429c | 28 |
| expr_57 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73429c | 29 |
| expr_59 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7342ac | 30 |
| expr_61 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7342ac | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7342b4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_66 | StmtNode | return | 0x7342b4 | 33 |
| expr_67 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7342b4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7342b4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7342b4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7342b8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7342b8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7342b8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7342bc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7342bc | 41 |
| expr_83 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7342c0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7342c0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7342c4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7342c8 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7342cc | 46 |
| expr_93 | ExprNode | None (ram, 0x7342e8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x7342d0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7342d0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7342d0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7342d4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7342d4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7342d8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7342d8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7342dc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7342e0 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7342e4 | 56 |
| expr_113 | ExprNode | None (ram, 0x7342f8, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7342ec | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | return | 0x7342f4 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7342f8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7342f8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7342f8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7342fc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7342fc | 63 |
| expr_127 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x734300 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x734300 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x734304 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | load | 0x734308 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x734308 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73430c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x734310 | 70 |
| expr_141 | ExprNode | None (ram, 0x734330, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x734314 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x734314 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x734318 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | load | 0x73431c | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73431c | 75 |
| expr_151 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x734320 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x734324 | 77 |
| expr_155 | ExprNode | None (ram, 0x734330, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x734328 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x734328 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73432c | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000073, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x73432c | 81 |
| expr_163 | ExprNode | None (ram, 0x7342e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x73432c | 82 |
| expr_165 | ExprNode | (unique, 0x10000072, 1) (unique, 0x100001ab, 1), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73432c | 83 |
| expr_167 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000072, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x73432c | 84 |
| expr_169 | ExprNode | (unique, 0x100001ab, 1) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x734330 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | store | 0x734338 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x734338 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_176 | StmtNode | call | 0x73433c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x733d54, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | load | 0x734340 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x734340 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x734348 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000075, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x734348 | 92 |
| expr_185 | ExprNode | None (ram, 0x73435c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x734348 | 93 |
| expr_187 | ExprNode | (unique, 0x10000074, 1) (unique, 0x100001ac, 1), (const, 0x3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x734348 | 94 |
| expr_189 | ExprNode | (unique, 0x10000075, 1) (unique, 0x10000074, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x734348 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ac, 1) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | call | 0x734354 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x734374, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x73435c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | call | 0x734370 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x733ee8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_198 | StmtNode | return | 0x734370 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x734260 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x734260 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x734260 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x10, 8) | inferred |
| 3 | 0x734268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 4 | 0x734268 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73426c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73426c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x734270 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x734274 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x516, 4) | inferred |
| 9 | 0x734278 | if ((register, 0x108, 1)) goto (ram, 0x7342e8, 1) |  | (ram, 0x7342e8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x73427c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x73427c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73427c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8), (const, 0x10, 8) | inferred |
| 13 | 0x734280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 14 | 0x734280 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x734284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x734284 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x734288 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x73428c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 19 | 0x734290 | if ((register, 0x108, 1)) goto (ram, 0x7342b8, 1) |  | (ram, 0x7342b8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x734294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x734294 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 22 | 0x734294 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8), (const, 0x1, 8) | inferred |
| 23 | 0x734298 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000071, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000071, 1), (const, 0x0, 1) | inferred |
| 24 | 0x734298 | if ((unique, 0x30c00, 1)) goto (ram, 0x7342e8, 1) |  | (ram, 0x7342e8, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x734298 | (unique, 0x10000071, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000071, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x73429c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 27 | 0x73429c | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73429c | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73429c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7342ac | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7342ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7342b4 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x7342b4 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 34 | 0x7342b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x7342b4 | (unique, 0x100001ad, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001ad, 8) | (register, 0x4000, 4) | inferred |
| 36 | 0x7342b4 | (register, 0x4000, 8) = cast((unique, 0x100001ad, 8)) | (register, 0x4000, 8) | (unique, 0x100001ad, 8) | inferred |
| 37 | 0x7342b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7342b8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7342b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7342bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 41 | 0x7342bc | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7342c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x7342c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7342c4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 45 | 0x7342c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 46 | 0x7342cc | if ((register, 0x108, 1)) goto (ram, 0x7342e8, 1) |  | (ram, 0x7342e8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x7342d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7342d0 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7342d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x10, 8) | inferred |
| 50 | 0x7342d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 51 | 0x7342d4 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7342d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7342d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7342dc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 55 | 0x7342e0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 56 | 0x7342e4 | if ((register, 0x108, 1)) goto (ram, 0x7342f8, 1) |  | (ram, 0x7342f8, 1), (register, 0x108, 1) | inferred |
| 57 | 0x7342ec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x7342f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x7342f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7342f8 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7342f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x10, 8) | inferred |
| 62 | 0x7342fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 63 | 0x7342fc | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x734300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x734300 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x734304 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 67 | 0x734308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x734308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 69 | 0x73430c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 70 | 0x734310 | if ((register, 0x108, 1)) goto (ram, 0x734330, 1) |  | (ram, 0x734330, 1), (register, 0x108, 1) | inferred |
| 71 | 0x734314 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x734314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 73 | 0x734318 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 74 | 0x73431c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 75 | 0x73431c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 76 | 0x734320 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x734324 | if ((register, 0x108, 1)) goto (ram, 0x734330, 1) |  | (ram, 0x734330, 1), (register, 0x108, 1) | inferred |
| 78 | 0x734328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x734328 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 80 | 0x73432c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000073, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 81 | 0x73432c | if ((unique, 0x30c00, 1)) goto (ram, 0x7342e8, 1) |  | (ram, 0x7342e8, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x73432c | (unique, 0x10000072, 1) = int_right((unique, 0x100001ab, 1), (const, 0x2, 4)) | (unique, 0x10000072, 1) | (unique, 0x100001ab, 1), (const, 0x2, 4) | inferred |
| 83 | 0x73432c | (unique, 0x10000073, 1) = int_and((unique, 0x10000072, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000072, 1), (const, 0x1, 1) | inferred |
| 84 | 0x73432c | (unique, 0x100001ab, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001ab, 1) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x734330 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 86 | 0x734338 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 87 | 0x734338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 88 | 0x73433c | (register, 0x4000, 4) = (ram, 0x733d54, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x733d54, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x734340 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x734340 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 91 | 0x734348 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000075, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000075, 1), (const, 0x0, 1) | inferred |
| 92 | 0x734348 | if ((unique, 0x30c00, 1)) goto (ram, 0x73435c, 1) |  | (ram, 0x73435c, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x734348 | (unique, 0x10000074, 1) = int_right((unique, 0x100001ac, 1), (const, 0x3, 4)) | (unique, 0x10000074, 1) | (unique, 0x100001ac, 1), (const, 0x3, 4) | inferred |
| 94 | 0x734348 | (unique, 0x10000075, 1) = int_and((unique, 0x10000074, 1), (const, 0x1, 1)) | (unique, 0x10000075, 1) | (unique, 0x10000074, 1), (const, 0x1, 1) | inferred |
| 95 | 0x734348 | (unique, 0x100001ac, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001ac, 1) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x734354 | (register, 0x4000, 4) = (ram, 0x734374, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x734374, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 97 | 0x73435c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 98 | 0x734370 | (register, 0x4000, 8) = (ram, 0x733ee8, 8)((register, 0x4000, 8), (register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x733ee8, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 99 | 0x734370 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x734250\n0x734278"]
    BB1["Block 1\n0x73427c\n0x734290"]
    BB2["Block 2\n0x7342b8\n0x7342cc"]
    BB3["Block 3\n0x7342d0\n0x7342e4"]
    BB4["Block 4\n0x7342f8\n0x734310"]
    BB5["Block 5\n0x734314\n0x734324"]
    BB6["Block 6\n0x734328\n0x73432c"]
    BB7["Block 7\n0x734330\n0x734348"]
    BB8["Block 8\n0x73434c\n0x734358"]
    BB9["Block 9\n0x73435c\n0x734370"]
    BB10["Block 10\n0x734294\n0x734298"]
    BB11["Block 11\n0x7342e8\n0x7342f4"]
    BB12["Block 12\n0x73429c\n0x7342b4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734250 | 0x734278 | 0 | 2 |
| 1 | 0x73427c | 0x734290 | 1 | 2 |
| 2 | 0x7342b8 | 0x7342cc | 1 | 2 |
| 3 | 0x7342d0 | 0x7342e4 | 1 | 2 |
| 4 | 0x7342f8 | 0x734310 | 1 | 2 |
| 5 | 0x734314 | 0x734324 | 1 | 2 |
| 6 | 0x734328 | 0x73432c | 1 | 2 |
| 7 | 0x734330 | 0x734348 | 3 | 2 |
| 8 | 0x73434c | 0x734358 | 1 | 1 |
| 9 | 0x73435c | 0x734370 | 2 | 0 |
| 10 | 0x734294 | 0x734298 | 1 | 2 |
| 11 | 0x7342e8 | 0x7342f4 | 5 | 0 |
| 12 | 0x73429c | 0x7342b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x734250\n0x73427b"]
    BB1["Block 1\n0x73427c\n0x734293"]
    BB2["Block 2\n0x734294\n0x73429b"]
    BB3["Block 3\n0x73429c\n0x7342b7"]
    BB4["Block 4\n0x7342b8\n0x7342cf"]
    BB5["Block 5\n0x7342d0\n0x7342e7"]
    BB6["Block 6\n0x7342e8\n0x7342f7"]
    BB7["Block 7\n0x7342f8\n0x734313"]
    BB8["Block 8\n0x734314\n0x734327"]
    BB9["Block 9\n0x734328\n0x73432f"]
    BB10["Block 10\n0x734330\n0x73434b"]
    BB11["Block 11\n0x73434c\n0x73435b"]
    BB12["Block 12\n0x73435c\n0x734373"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x734250 | 0x73427b | 11 |
| 1 | 0x73427c | 0x734293 | 6 |
| 2 | 0x734294 | 0x73429b | 2 |
| 3 | 0x73429c | 0x7342b7 | 7 |
| 4 | 0x7342b8 | 0x7342cf | 6 |
| 5 | 0x7342d0 | 0x7342e7 | 6 |
| 6 | 0x7342e8 | 0x7342f7 | 4 |
| 7 | 0x7342f8 | 0x734313 | 7 |
| 8 | 0x734314 | 0x734327 | 5 |
| 9 | 0x734328 | 0x73432f | 2 |
| 10 | 0x734330 | 0x73434b | 7 |
| 11 | 0x73434c | 0x73435b | 4 |
| 12 | 0x73435c | 0x734373 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 1 | 10 |
| 0 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x733d54, 8) |
| call_arg | callee: (ram, 0x734374, 8) |
| call_arg | callee: (ram, 0x733ee8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetSubTaskType_callee["GetSubTaskType"]
    CreateNextSubTask -->|"call"| GetSubTaskType_callee
    CalcGoToTaskType_callee["CalcGoToTaskType"]
    CreateNextSubTask -->|"call"| CalcGoToTaskType_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734270` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734288` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7342b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7342c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7342dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734304` | Yes | No |  |
| `GetSubTaskType` | `CTaskComplexFollowPointRoute` | `0x733d54` | `0x73433c` | No | No |  |
| `CalcGoToTaskType` | `CTaskComplexFollowPointRoute` | `0x734374` | `0x734354` | No | No |  |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` | `0x734370` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882998` | — | — | INDIRECTION | No | Yes |
| `0x8fa358` | — | — | DATA | No | Yes |
| `0x939280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowPointRoute::CreateNextSubTask | CTaskComplexFollowPointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
