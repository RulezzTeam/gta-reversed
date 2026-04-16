# Function: `FindOtherTimeModel`

> **Qualified Name:** `CTimeInfo::FindOtherTimeModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b030` |
| **Signature** | `CTimeInfo * FindOtherTimeModel(CTimeInfo * this, char * pName)` |
| **Return Type** | `CTimeInfo *` |
| **Namespace** | `CTimeInfo` |
| **Class** | `CTimeInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x55b030` .. `0x55b13f` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:396
DWARF DIE: 7f5163
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTimeInfo * FindOtherTimeModel(CTimeInfo * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b030
 * Qualified namespace: CTimeInfo
 * Class / struct (namespace): CTimeInfo
 * Signature: CTimeInfo * FindOtherTimeModel(CTimeInfo * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CTimeInfo * | CTimeInfo
 * TYPE: char * | char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* AtomicModelInfo.cpp:396
   DWARF DIE: 7f5163
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTimeInfo * FindOtherTimeModel(CTimeInfo * this, char * pName) */

CTimeInfo * __thiscall CTimeInfo::FindOtherTimeModel(CTimeInfo *this,char *pName)

{
  bool bVar1;
  long lVar2;
  uint32 uVar3;
  uint uVar4;
  char *pcVar5;
  CTimeInfo *pCVar6;
  undefined4 uVar7;
  CBaseModelInfo *pCVar8;
  long lVar9;
  long lVar10;
  char acStack_70 [24];
  long local_58;
  
                    /* Unresolved local var: char[24] otherName@[DW_OP_breg31(sp): 0]
                       Unresolved local var: bool isNightTimeObj@[???]
                       Unresolved local var: char * pIdentifier@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: uint32 key@[???]
                       Unresolved local var: CTimeInfo * pTimeInfo@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  strcpy(acStack_70,pName);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(acStack_70,"_nt");
  if (pcVar5 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar5 = strstr(acStack_70,"_dy");
    pCVar6 = (CTimeInfo *)0x0;
    if (pcVar5 == (char *)0x0) goto LAB_0055b110;
    uVar7 = 0x746e5f;
  }
  else {
    uVar7 = 0x79645f;
  }
  *(undefined4 *)pcVar5 = uVar7;
  uVar3 = CKeyGen::GetUppercaseKey(acStack_70);
  pCVar6 = (CTimeInfo *)0x0;
  lVar9 = 0;
  do {
    pCVar8 = CModelInfo::ms_modelInfoPtrs[lVar9];
    if (pCVar8 != (CBaseModelInfo *)0x0) {
      uVar4 = (*pCVar8->_vptr_CBaseModelInfo[6])(pCVar8);
      pCVar6 = (CTimeInfo *)(ulong)uVar4;
      if ((pCVar6 != (CTimeInfo *)0x0) && (lVar10 = lVar9, pCVar8->m_hashKey == uVar3))
      goto LAB_0055b10c;
    }
    lVar10 = lVar9 + 1;
    bVar1 = lVar9 < 19999;
    lVar9 = lVar10;
  } while (bVar1);
  if ((int)lVar10 == 20000) {
    pCVar6 = (CTimeInfo *)0x0;
  }
  else {
LAB_0055b10c:
    this->m_otherModel = (int16)lVar10;
  }
LAB_0055b110:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return pCVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b030` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55b030` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b030` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55b030` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55b04c` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x55b050` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 6 | `0x55b050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55b050` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 8 | `0x55b060` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x55b060` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x55b070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x8, 8), (unique, 0x10000071, 8)` | Direct function call |
| 11 | `0x55b070` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x55b070` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x8580a4, 8)` | Direct copy/assignment of a value |
| 13 | `0x55b074` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x55b074` | **CBRANCH** | `` | `(ram, 0x55b084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55b07c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x79645f, 4)` | Direct copy/assignment of a value |
| 16 | `0x55b080` | **BRANCH** | `` | `(ram, 0x55b0a0, 1)` | Unconditional jump to target address |
| 17 | `0x55b090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x8, 8), (unique, 0x10000081, 8)` | Direct function call |
| 18 | `0x55b090` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55b090` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x8580b6, 8)` | Direct copy/assignment of a value |
| 20 | `0x55b094` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x55b094` | **CBRANCH** | `` | `(ram, 0x55b110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55b094` | **COPY** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x55b09c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x746e5f, 4)` | Direct copy/assignment of a value |
| 24 | `0x55b0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (register, 0x4040, 4)` | Store value to memory address |
| 25 | `0x55b0a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x55b0a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x55b0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x55b0a0` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x55b0a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x8, 8)` | Direct function call |
| 30 | `0x55b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x55b0b8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x55b0bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x55b0c0` | **COPY** | `(unique, 0x100000e1, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 34 | `0x55b0c4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x55b0c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x55b0c4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100000e1, 8), (unique, 0x100000e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x55b0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x55b0c4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55b0c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x55b0c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x55b0c8` | **CBRANCH** | `` | `(ram, 0x55b0ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x55b0cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 43 | `0x55b0cc` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x55b0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x55b0d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x55b0d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x55b0d8` | **INT_ZEXT** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x55b0d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x55b0d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 50 | `0x55b0dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x55b0dc` | **CBRANCH** | `` | `(ram, 0x55b0ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x55b0e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x55b0e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55b0e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 55 | `0x55b0e8` | **CBRANCH** | `` | `(ram, 0x55b10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x55b0e8` | **COPY** | `(unique, 0x100000f1, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 57 | `0x55b0ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x55b0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x55b0f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x55b0f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c8, 8), (const, 0x4e1f, 8)` | Signed integer less-than (<) |
| 61 | `0x55b0f4` | **CBRANCH** | `` | `(ram, 0x55b0c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x55b0f4` | **COPY** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x55b0fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x4e20, 4)` | Integer equality comparison (==) |
| 64 | `0x55b0fc` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x55b100` | **CBRANCH** | `` | `(ram, 0x55b10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x55b104` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x55b108` | **BRANCH** | `` | `(ram, 0x55b110, 1)` | Unconditional jump to target address |
| 68 | `0x55b10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 69 | `0x55b10c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x55b10c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x55b10c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100000f1, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x55b10c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x55b10c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x55b110` | **INT_ADD** | `(unique, 0x10000111, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 75 | `0x55b110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x55b110` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000061, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x55b110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x55b110` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 79 | `0x55b118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 80 | `0x55b11c` | **CBRANCH** | `` | `(ram, 0x55b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x55b138` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 82 | `0x55b13c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 83 | `0x55b13c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 84 | `0x55b13c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (unique, 0x10000061, 8) | ? | — | 386 | 581 | 195 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 184 | 386 | 202 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 133 | 386 | 253 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 386 | 388 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 387 | 389 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 387 | 389 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 88 | 602 | 514 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 71 | 389 | 318 |
| pName | (register, 0x4008, 8) | ? | — | 42 | 42 | 0 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 390 | 601 | 211 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 53 | 390 | 337 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 202 | 390 | 188 |
| this | (register, 0x4000, 8) | ? | — | 593 | 593 | 0 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 77 | 595 | 518 |
| uVar7 | (unique, 0x53700, 4) | ? | — | 58 | 455 | 397 |
| uVar7 | (unique, 0x53700, 4) | ? | — | 207 | 455 | 248 |
| uVar7 | (register, 0x4040, 4) | ? | — | 62 | 455 | 393 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 115 | 598 | 483 |
| lVar10 | (unique, 0x100000f1, 8) | ? | — | 446 | 599 | 153 |
| lVar10 | (register, 0x40c8, 8) | ? | — | 275 | 446 | 171 |
| lVar9 | (unique, 0x100000e1, 8) | ? | — | 445 | 597 | 152 |
| lVar9 | (unique, 0x100000e9, 8) | ? | — | 445 | 598 | 153 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 115 | 599 | 484 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 464 | 428 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 464 | 465 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 465 | 474 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 466 | 474 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 467 | 474 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 467 | 473 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 468 | 473 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 468 | 471 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 470 | 473 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 471 | 472 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 143 | 472 | 329 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 469 | 469 | 0 |
| lVar2 | (unique, 0x10000036, 8) | ? | — | 35 | 223 | 188 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 119 | 120 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 87 | 382 | 295 |
| uVar3 | (register, 0x4000, 4) | ? | — | 65 | 97 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CTimeInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CTimeInfo * | (register, 0x4000, 8) |
| pCVar6 | CTimeInfo * | (register, 0x4000, 8) |
| pCVar6 | CTimeInfo * | (register, 0x4000, 8) |
| pCVar6 | CTimeInfo * | (register, 0x4000, 8) |
| pCVar6 | CTimeInfo * | (register, 0x4000, 8) |
| pCVar6 | CTimeInfo * | (register, 0x4000, 8) |
| pCVar6 | CTimeInfo * | (register, 0x4000, 8) |
| pcVar5 | char * | (register, 0x4000, 8) |
| pcVar5 | char * | (register, 0x4000, 8) |
| pcVar5 | char * | (register, 0x4000, 8) |
| this | CTimeInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | 0x55b110 | RETURN@0x55b138 |
| pCVar6 | (register, 0x4000, 8) | 0x55b10c | MULTIEQUAL@0x55b110 |
| pCVar6 | (register, 0x4000, 8) | 0x55b0ec | MULTIEQUAL@0x55b0c4, MULTIEQUAL@0x55b10c |
| pCVar6 | (register, 0x4000, 8) | 0x55b0c4 | MULTIEQUAL@0x55b0ec |
| pcVar5 | (register, 0x4000, 8) | 0x55b0a0 | CAST@0x55b0a0 |
| uVar7 | (register, 0x4040, 4) | 0x55b0a0 | STORE@0x55b0a0 |
| lVar10 | (register, 0x40c8, 8) | 0x55b10c | SUBPIECE@0x55b10c |
| lVar9 | (register, 0x40c8, 8) | 0x55b0c4 | PTRADD@0x55b0c4, COPY@0x55b0e8, INT_ADD@0x55b0f0, INT_SLESS@0x55b0f4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x55b0a0 | INDIRECT@0x55b0a8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x55b0c4 | INDIRECT@0x55b0d8, MULTIEQUAL@0x55b0ec |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x55b0ec | MULTIEQUAL@0x55b0c4, MULTIEQUAL@0x55b10c, MULTIEQUAL@0x55b110 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x55b10c | MULTIEQUAL@0x55b110 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x55b110 | INT_EQUAL@0x55b118, INDIRECT@0x55b13c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 98

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b030 | — |
| block_1 | BlockNode | B1 | 0x55b084 | — |
| block_2 | BlockNode | B2 | 0x55b098 | — |
| block_3 | BlockNode | B3 | 0x55b078 | — |
| block_4 | BlockNode | B4 | 0x55b0a0 | — |
| block_5 | BlockNode | B5 | 0x55b0c4 | — |
| block_6 | BlockNode | B6 | 0x55b0cc | — |
| block_7 | BlockNode | B7 | 0x55b0e0 | — |
| block_8 | BlockNode | B8 | 0x55b0ec | — |
| block_9 | BlockNode | B9 | 0x55b0f8 | — |
| block_10 | BlockNode | B10 | 0x55b10c | — |
| block_11 | BlockNode | B11 | 0x55b104 | — |
| block_12 | BlockNode | B12 | 0x55b110 | — |
| block_13 | BlockNode | B13 | 0x55b13c | — |
| block_14 | BlockNode | B14 | 0x55b120 | — |
| stmt_0 | StmtNode | assignment | 0x55b030 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b030 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b030 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b030 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55b04c | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x55b050 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x55b050 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55b050 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_16 | StmtNode | call | 0x55b060 | 8 |
| expr_17 | ExprNode | None (ram, 0x32b850, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55b060 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | call | 0x55b070 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x8, 8), (unique, 0x1000... | — | — |
| stmt_22 | StmtNode | assignment | 0x55b070 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b070 | 12 |
| expr_25 | ExprNode | (unique, 0x10000071, 8) (const, 0x8580a4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55b074 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x55b074 | 14 |
| expr_29 | ExprNode | None (ram, 0x55b084, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55b07c | 15 |
| expr_31 | ExprNode | (unique, 0x53700, 4) (const, 0x79645f, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x55b080 | 16 |
| expr_33 | ExprNode | None (ram, 0x55b0a0, 1) | — | — |
| stmt_34 | StmtNode | call | 0x55b090 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x8, 8), (unique, 0x1000... | — | — |
| stmt_36 | StmtNode | assignment | 0x55b090 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55b090 | 19 |
| expr_39 | ExprNode | (unique, 0x10000081, 8) (const, 0x8580b6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55b094 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x55b094 | 21 |
| expr_43 | ExprNode | None (ram, 0x55b110, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55b094 | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55b09c | 23 |
| expr_47 | ExprNode | (unique, 0x53700, 4) (const, 0x746e5f, 4) | — | — |
| stmt_48 | StmtNode | store | 0x55b0a0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x55b0a0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55b0a0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x53700, 4), (unique, 0x53700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55b0a0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x55b0a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | call | 0x55b0a8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55b0a8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55b0b8 | 31 |
| expr_63 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55b0bc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55b0c0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e1, 8) (register, 0x40c8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x55b0c4 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55b0c4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55b0c4 | 36 |
| expr_73 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000e1, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55b0c4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x55b0c4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55b0c4 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x55b0c8 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x55b0c8 | 41 |
| expr_83 | ExprNode | None (ram, 0x55b0ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x55b0cc | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55b0cc | 43 |
| expr_87 | ExprNode | (unique, 0x100000c9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x55b0d4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55b0d4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x55b0d8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55b0d8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55b0d8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x57, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55b0d8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x10000109, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55b0dc | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x55b0dc | 51 |
| expr_103 | ExprNode | None (ram, 0x55b0ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x55b0e0 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55b0e0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55b0e4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x55b0e8 | 55 |
| expr_111 | ExprNode | None (ram, 0x55b10c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x55b0e8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f1, 8) (register, 0x40c8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55b0ec | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x55b0ec | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x55b0f0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55b0f4 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (register, 0x40c8, 8), (const, 0x4e1f, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x55b0f4 | 61 |
| expr_123 | ExprNode | None (ram, 0x55b0c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x55b0f4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55b0fc | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 4), (const, 0x4e20, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55b0fc | 64 |
| expr_129 | ExprNode | (register, 0x40c8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x55b100 | 65 |
| expr_131 | ExprNode | None (ram, 0x55b10c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x55b104 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x55b108 | 67 |
| expr_135 | ExprNode | None (ram, 0x55b110, 1) | — | — |
| stmt_136 | StmtNode | store | 0x55b10c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x55b10c | 69 |
| expr_139 | ExprNode | (unique, 0x74a00, 2) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55b10c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55b10c | 71 |
| expr_143 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000f1, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55b10c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x55b10c | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55b110 | 74 |
| expr_149 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | load | 0x55b110 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x55b110 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_154 | StmtNode | assignment | 0x55b110 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x55b110 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55b118 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x55b11c | 80 |
| expr_161 | ExprNode | None (ram, 0x55b13c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | return | 0x55b138 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | call | 0x55b13c | 82 |
| expr_165 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_166 | StmtNode | return | 0x55b13c | 83 |
| expr_167 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55b13c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xba, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b030 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x55b030 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x55b030 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x55b030 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x55b04c | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 5 | 0x55b050 | (unique, 0x100000f9, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000f9, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 6 | 0x55b050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55b050 | (unique, 0xc200, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8) | inferred |
| 8 | 0x55b060 | (ram, 0x32b850, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x55b060 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x2a, 4) | inferred |
| 10 | 0x55b070 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x8, 8), (unique, 0x10000071, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x8, 8), (unique, 0x10000071, 8) | inferred |
| 11 | 0x55b070 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | inferred |
| 12 | 0x55b070 | (unique, 0x10000071, 8) = copy((const, 0x8580a4, 8)) | (unique, 0x10000071, 8) | (const, 0x8580a4, 8) | inferred |
| 13 | 0x55b074 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55b074 | if ((unique, 0x31600, 1)) goto (ram, 0x55b084, 1) |  | (ram, 0x55b084, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x55b07c | (unique, 0x53700, 4) = copy((const, 0x79645f, 4)) | (unique, 0x53700, 4) | (const, 0x79645f, 4) | inferred |
| 16 | 0x55b080 | branch((ram, 0x55b0a0, 1)) |  | (ram, 0x55b0a0, 1) | inferred |
| 17 | 0x55b090 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x8, 8), (unique, 0x10000081, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x8, 8), (unique, 0x10000081, 8) | inferred |
| 18 | 0x55b090 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | inferred |
| 19 | 0x55b090 | (unique, 0x10000081, 8) = copy((const, 0x8580b6, 8)) | (unique, 0x10000081, 8) | (const, 0x8580b6, 8) | inferred |
| 20 | 0x55b094 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x55b094 | if ((unique, 0x31600, 1)) goto (ram, 0x55b110, 1) |  | (ram, 0x55b110, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x55b094 | (unique, 0x10000061, 8) = copy((const, 0x0, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x55b09c | (unique, 0x53700, 4) = copy((const, 0x746e5f, 4)) | (unique, 0x53700, 4) | (const, 0x746e5f, 4) | inferred |
| 24 | 0x55b0a0 | *((unique, 0x10000101, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (register, 0x4040, 4) | exact |
| 25 | 0x55b0a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x55b0a0 | (register, 0x4040, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4)) | (register, 0x4040, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4) | inferred |
| 27 | 0x55b0a0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 28 | 0x55b0a0 | (unique, 0x10000101, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x55b0a8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x8, 8) | inferred |
| 30 | 0x55b0a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x41, 4) | inferred |
| 31 | 0x55b0b8 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x55b0bc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x55b0c0 | (unique, 0x100000e1, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100000e1, 8) | (register, 0x40c8, 8) | inferred |
| 34 | 0x55b0c4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x55b0c4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x55b0c4 | (register, 0x40c8, 8) = phi((unique, 0x100000e1, 8), (unique, 0x100000e9, 8)) | (register, 0x40c8, 8) | (unique, 0x100000e1, 8), (unique, 0x100000e9, 8) | inferred |
| 37 | 0x55b0c4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 38 | 0x55b0c4 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 39 | 0x55b0c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 40 | 0x55b0c8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x55b0c8 | if ((unique, 0x31600, 1)) goto (ram, 0x55b0ec, 1) |  | (ram, 0x55b0ec, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x55b0cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 43 | 0x55b0cc | (unique, 0x100000c9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x55b0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x55b0d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 46 | 0x55b0d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 47 | 0x55b0d8 | (unique, 0x10000109, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000109, 8) | (register, 0x4000, 4) | inferred |
| 48 | 0x55b0d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x57, 4) | inferred |
| 49 | 0x55b0d8 | (register, 0x4000, 8) = cast((unique, 0x10000109, 8)) | (register, 0x4000, 8) | (unique, 0x10000109, 8) | inferred |
| 50 | 0x55b0dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x55b0dc | if ((unique, 0x31600, 1)) goto (ram, 0x55b0ec, 1) |  | (ram, 0x55b0ec, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x55b0e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x55b0e0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 54 | 0x55b0e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 55 | 0x55b0e8 | if ((register, 0x108, 1)) goto (ram, 0x55b10c, 1) |  | (ram, 0x55b10c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x55b0e8 | (unique, 0x100000f1, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100000f1, 8) | (register, 0x40c8, 8) | inferred |
| 57 | 0x55b0ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x55b0ec | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 59 | 0x55b0f0 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 60 | 0x55b0f4 | (unique, 0x2400, 1) = int_sless((register, 0x40c8, 8), (const, 0x4e1f, 8)) | (unique, 0x2400, 1) | (register, 0x40c8, 8), (const, 0x4e1f, 8) | inferred |
| 61 | 0x55b0f4 | if ((unique, 0x2400, 1)) goto (ram, 0x55b0c4, 1) |  | (ram, 0x55b0c4, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x55b0f4 | (unique, 0x100000e9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x55b0fc | (register, 0x108, 1) = int_equal((register, 0x40c8, 4), (const, 0x4e20, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (const, 0x4e20, 4) | inferred |
| 64 | 0x55b0fc | (register, 0x40c8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 65 | 0x55b100 | if ((register, 0x108, 1)) goto (ram, 0x55b10c, 1) |  | (ram, 0x55b10c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x55b104 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x55b108 | branch((ram, 0x55b110, 1)) |  | (ram, 0x55b110, 1) | inferred |
| 68 | 0x55b10c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 69 | 0x55b10c | (unique, 0x74a00, 2) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 70 | 0x55b10c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x55b10c | (register, 0x40c8, 8) = phi((unique, 0x100000f1, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x100000f1, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x55b10c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 73 | 0x55b10c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 74 | 0x55b110 | (unique, 0x10000111, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000111, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 75 | 0x55b110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x55b110 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000061, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000061, 8) | inferred |
| 77 | 0x55b110 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 78 | 0x55b110 | (unique, 0xc200, 8) = cast((unique, 0x10000111, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8) | inferred |
| 79 | 0x55b118 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 80 | 0x55b11c | if ((register, 0x108, 1)) goto (ram, 0x55b13c, 1) |  | (ram, 0x55b13c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x55b138 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x55b13c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 83 | 0x55b13c | return  |  | (const, 0x1, 4) | inferred |
| 84 | 0x55b13c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xba, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55b030\n0x55b074"]
    BB1["Block 1\n0x55b084\n0x55b094"]
    BB2["Block 2\n0x55b098\n0x55b09c"]
    BB3["Block 3\n0x55b078\n0x55b080"]
    BB4["Block 4\n0x55b0a0\n0x55b0c0"]
    BB5["Block 5\n0x55b0c4\n0x55b0c8"]
    BB6["Block 6\n0x55b0cc\n0x55b0dc"]
    BB7["Block 7\n0x55b0e0\n0x55b0e8"]
    BB8["Block 8\n0x55b0ec\n0x55b0f4"]
    BB9["Block 9\n0x55b0f8\n0x55b100"]
    BB10["Block 10\n0x55b10c\n0x55b10c"]
    BB11["Block 11\n0x55b104\n0x55b108"]
    BB12["Block 12\n0x55b110\n0x55b11c"]
    BB13["Block 13\n0x55b13c\n0x55b13c"]
    BB14["Block 14\n0x55b120\n0x55b138"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b030 | 0x55b074 | 0 | 2 |
| 1 | 0x55b084 | 0x55b094 | 1 | 2 |
| 2 | 0x55b098 | 0x55b09c | 1 | 1 |
| 3 | 0x55b078 | 0x55b080 | 1 | 1 |
| 4 | 0x55b0a0 | 0x55b0c0 | 2 | 1 |
| 5 | 0x55b0c4 | 0x55b0c8 | 2 | 2 |
| 6 | 0x55b0cc | 0x55b0dc | 1 | 2 |
| 7 | 0x55b0e0 | 0x55b0e8 | 1 | 2 |
| 8 | 0x55b0ec | 0x55b0f4 | 3 | 2 |
| 9 | 0x55b0f8 | 0x55b100 | 1 | 2 |
| 10 | 0x55b10c | 0x55b10c | 2 | 1 |
| 11 | 0x55b104 | 0x55b108 | 1 | 1 |
| 12 | 0x55b110 | 0x55b11c | 3 | 2 |
| 13 | 0x55b13c | 0x55b13c | 1 | 0 |
| 14 | 0x55b120 | 0x55b138 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55b030\n0x55b077"]
    BB1["Block 1\n0x55b078\n0x55b083"]
    BB2["Block 2\n0x55b084\n0x55b097"]
    BB3["Block 3\n0x55b098\n0x55b09f"]
    BB4["Block 4\n0x55b0a0\n0x55b0c3"]
    BB5["Block 5\n0x55b0c4\n0x55b0cb"]
    BB6["Block 6\n0x55b0cc\n0x55b0df"]
    BB7["Block 7\n0x55b0e0\n0x55b0eb"]
    BB8["Block 8\n0x55b0ec\n0x55b0f7"]
    BB9["Block 9\n0x55b0f8\n0x55b103"]
    BB10["Block 10\n0x55b104\n0x55b10b"]
    BB11["Block 11\n0x55b10c\n0x55b10f"]
    BB12["Block 12\n0x55b110\n0x55b11f"]
    BB13["Block 13\n0x55b120\n0x55b13b"]
    BB14["Block 14\n0x55b13c\n0x55b13f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b030 | 0x55b077 | 18 |
| 1 | 0x55b078 | 0x55b083 | 3 |
| 2 | 0x55b084 | 0x55b097 | 5 |
| 3 | 0x55b098 | 0x55b09f | 2 |
| 4 | 0x55b0a0 | 0x55b0c3 | 9 |
| 5 | 0x55b0c4 | 0x55b0cb | 2 |
| 6 | 0x55b0cc | 0x55b0df | 5 |
| 7 | 0x55b0e0 | 0x55b0eb | 3 |
| 8 | 0x55b0ec | 0x55b0f7 | 3 |
| 9 | 0x55b0f8 | 0x55b103 | 3 |
| 10 | 0x55b104 | 0x55b10b | 2 |
| 11 | 0x55b10c | 0x55b10f | 1 |
| 12 | 0x55b110 | 0x55b11f | 4 |
| 13 | 0x55b120 | 0x55b13b | 7 |
| 14 | 0x55b13c | 0x55b13f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 5 | 10 |
| 9 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | this | CTimeInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FindOtherTimeModel["FindOtherTimeModel"]
    FindOtherTimeModel_caller["FindOtherTimeModel"]
    FindOtherTimeModel_caller --> FindOtherTimeModel
    None_callee[""]
    FindOtherTimeModel -->|"call"| None_callee
    strcpy_callee["strcpy"]
    FindOtherTimeModel -->|"call"| strcpy_callee
    strstr_callee["strstr"]
    FindOtherTimeModel -->|"call"| strstr_callee
    strstr_callee["strstr"]
    FindOtherTimeModel -->|"call"| strstr_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    FindOtherTimeModel -->|"call"| GetUppercaseKey_callee
    None_callee[""]
    FindOtherTimeModel --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    FindOtherTimeModel -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindOtherTimeModel` | `CTimeInfo` | `0x329940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x55b04c` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x55b060` | No | Yes | strcpy |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55b070` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55b090` | No | Yes | strstr |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x55b0a8` | No | Yes | GetUppercaseKey |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55b0d8` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x55b13c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d50` | — | — | DATA | No | Yes |
| `0x32994c` | CTimeInfo::FindOtherTimeModel | CTimeInfo | COMPUTED_CALL | Yes | Yes |
| `0x875490` | — | — | INDIRECTION | No | Yes |
| `0x8c3190` | — | — | DATA | No | Yes |

## Class Context: `CTimeInfo`

```mermaid
classDiagram
    class CTimeInfo {
        uint8 m_on
        uint8 m_off
        int16 m_otherModel
        FindOtherTimeModel()
        FindOtherTimeModel()
    }
    note "No inheritance relations found"
```

