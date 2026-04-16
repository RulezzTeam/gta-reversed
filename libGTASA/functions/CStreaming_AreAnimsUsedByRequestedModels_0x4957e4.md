# Function: `AreAnimsUsedByRequestedModels`

> **Qualified Name:** `CStreaming::AreAnimsUsedByRequestedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4957e4` |
| **Signature** | `bool AreAnimsUsedByRequestedModels(int32 index)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x4957e4` .. `0x495947` |

## Function Metadata

**Comment:**

streaming.cpp:4711
DWARF DIE: 488f15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4957e4
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool AreAnimsUsedByRequestedModels(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: ulong | ulong
 */

/* streaming.cpp:4711
   DWARF DIE: 488f15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::AreAnimsUsedByRequestedModels(int32 index)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  CStreamingInfo *pCVar7;
  
                    /* Unresolved local var: CStreamingInfo * pRequest@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  uVar5 = (ulong)index;
  pCVar7 = ms_pStartRequestedList;
LAB_00495840:
                    /* Begin: inline CStreamingInfo * GetNext(CStreamingInfo * this) */
  if ((long)pCVar7->m_nextIndex == -1) {
    pCVar7 = (CStreamingInfo *)0x0;
  }
  else {
    pCVar7 = CStreamingInfo::ms_pArrayBase + pCVar7->m_nextIndex;
  }
  if (pCVar7 == ms_pEndRequestedList) {
    lVar6 = 0;
    while ((((iVar2 = ms_channel[0].currentLoading[lVar6], iVar2 == -1 || (19999 < iVar2)) ||
            (uVar3 = (*CModelInfo::ms_modelInfoPtrs[iVar2]->_vptr_CBaseModelInfo[0xf])(),
            uVar3 != uVar5)) &&
           (((iVar2 = ms_channel[1].currentLoading[lVar6], iVar2 == -1 || (19999 < iVar2)) ||
            (uVar3 = (*CModelInfo::ms_modelInfoPtrs[iVar2]->_vptr_CBaseModelInfo[0xf])(),
            uVar3 != uVar5))))) {
      bVar1 = 0xe < lVar6;
      lVar6 = lVar6 + 1;
      if (bVar1) {
        return false;
      }
    }
  }
  else {
    uVar4 = ((long)&pCVar7[-0x7f4e1].m_status >> 2) * -0x3333333333333333;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if ((19999 < (int)uVar4) ||
       (uVar4 = (**(code **)(**(long **)((long)CModelInfo::ms_modelInfoPtrs +
                                        (-(uVar4 >> 0x1f & 1) & 0xfffffff800000000 |
                                        (uVar4 & 0xffffffff) << 3)) + 0x78))(), uVar4 != uVar5))
    goto LAB_00495840;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x495830` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x49583c` | **COPY** | `(unique, 0x1000014a, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 2 | `0x495840` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 3 | `0x495840` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x495840` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x1000014a, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x495840` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x495840` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x495840` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x495840` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x495844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 10 | `0x495848` | **CBRANCH** | `` | `(ram, 0x49585c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x495854` | **PTRADD** | `(register, 0x40d8, 8)` | `(ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x495858` | **BRANCH** | `` | `(ram, 0x495860, 1)` | Unconditional jump to target address |
| 13 | `0x49585c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x495860` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x495864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (ram, 0xa729d0, 8)` | Integer equality comparison (==) |
| 16 | `0x495868` | **CBRANCH** | `` | `(ram, 0x4958a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x49586c` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x49586c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100000b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x495870` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000152, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 20 | `0x495870` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x495874` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 22 | `0x495878` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x49587c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4e1f, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 24 | `0x49587c` | **CBRANCH** | `` | `(ram, 0x495840, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 25 | `0x495880` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000067, 8), (const, 0x3, 8)` | Left bit shift |
| 26 | `0x495880` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 27 | `0x495880` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 28 | `0x495880` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 29 | `0x495880` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 30 | `0x495880` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 31 | `0x495880` | **INT_AND** | `(unique, 0x10000067, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 32 | `0x495884` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (register, 0x4040, 8)` | Integer addition |
| 33 | `0x495884` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x495884` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x495884` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 36 | `0x495884` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 37 | `0x495888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 38 | `0x49588c` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer addition |
| 39 | `0x49588c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x49588c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 41 | `0x495890` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x495890` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x495890` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x495890` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x495894` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 46 | `0x495898` | **CBRANCH** | `` | `(ram, 0x495840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4958a8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x4958ac` | **COPY** | `(unique, 0x1000013a, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 49 | `0x4958b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x4958b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000013a, 8), (unique, 0x10000142, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4958b0` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4958b0` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4958b0` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4958b0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4958b0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4958b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c3, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4958b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 58 | `0x4958b8` | **CBRANCH** | `` | `(ram, 0x4958e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4958c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4e1f, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 60 | `0x4958c0` | **CBRANCH** | `` | `(ram, 0x4958e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4958c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x4958c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x4958c8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4958c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4958cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 66 | `0x4958cc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4958d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x4958d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4958d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x4958d4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x4958d4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4958d4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4958d4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4958d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4958dc` | **CBRANCH** | `` | `(ram, 0x495928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4958e0` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4958e0` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4958e0` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4958e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x4958e4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4958e4` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4958e4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4958e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4958e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 85 | `0x4958ec` | **CBRANCH** | `` | `(ram, 0x495914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4958f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4e1f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 87 | `0x4958f4` | **CBRANCH** | `` | `(ram, 0x495914, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4958f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x4958fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x4958fc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4958fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x495900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 93 | `0x495900` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x495904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x495904` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x495908` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x495908` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x495908` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x495908` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x495908` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49590c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 102 | `0x495910` | **CBRANCH** | `` | `(ram, 0x495928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x495914` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x495914` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x495914` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x495918` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 107 | `0x49591c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 108 | `0x49591c` | **CBRANCH** | `` | `(ram, 0x4958b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x49591c` | **COPY** | `(unique, 0x10000142, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 110 | `0x495928` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x495928` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x495928` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x49592c` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 114 | `0x49592c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 115 | `0x49592c` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |
| 116 | `0x495944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x495944` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x495944` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 119 | `0x495944` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 120 | `0x495944` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |
| 121 | `0x495944` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 122 | `0x495944` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 123 | `0x495944` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 124 | `0x495944` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |
| 125 | `0x495944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 253 | 279 | 26 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 195 | 221 | 26 |
| uVar3 | (register, 0x4000, 4) | ? | — | 233 | 573 | 340 |
| uVar3 | (register, 0x4000, 4) | ? | — | 291 | 575 | 284 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 319 | 320 | 1 |
| index | (register, 0x4000, 4) | ? | — | 59 | 59 | 0 |
| lVar6 | (unique, 0x1000013a, 8) | ? | — | 621 | 839 | 218 |
| lVar6 | (unique, 0x10000142, 8) | ? | — | 621 | 840 | 219 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 315 | 819 | 504 |
| pCVar7 | (unique, 0x1000014a, 8) | ? | — | 638 | 841 | 203 |
| pCVar7 | (register, 0x40d8, 8) | ? | — | 638 | 805 | 167 |
| pCVar7 | (register, 0x40d8, 8) | ? | — | 89 | 807 | 718 |
| pCVar7 | (register, 0x40d8, 8) | ? | — | 637 | 806 | 169 |
| pCVar7 | (register, 0x40d8, 8) | ? | — | 324 | 637 | 313 |
| uVar4 | (register, 0x4000, 8) | ? | — | 137 | 142 | 5 |
| uVar4 | (register, 0x4040, 8) | ? | — | 97 | 662 | 565 |
| uVar5 | (register, 0x4098, 8) | ? | — | 59 | 296 | 237 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | 0x4958b0 | PTRADD@0x4958b0, PTRADD@0x4958e4, INT_ADD@0x495918, INT_SLESS@0x49591c |
| pCVar7 | (register, 0x40d8, 8) | 0x495840 | PTRSUB@0x495840 |
| pCVar7 | (register, 0x40d8, 8) | 0x495860 | MULTIEQUAL@0x495840, MULTIEQUAL@0x495840, INT_EQUAL@0x495864, PTRADD@0x49586c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 47

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4957e4 | — |
| block_1 | BlockNode | B1 | 0x495840 | — |
| block_2 | BlockNode | B2 | 0x49585c | — |
| block_3 | BlockNode | B3 | 0x49584c | — |
| block_4 | BlockNode | B4 | 0x495860 | — |
| block_5 | BlockNode | B5 | 0x4958a0 | — |
| block_6 | BlockNode | B6 | 0x4958b0 | — |
| block_7 | BlockNode | B7 | 0x4958bc | — |
| block_8 | BlockNode | B8 | 0x4958c4 | — |
| block_9 | BlockNode | B9 | 0x4958e0 | — |
| block_10 | BlockNode | B10 | 0x4958f0 | — |
| block_11 | BlockNode | B11 | 0x4958f8 | — |
| block_12 | BlockNode | B12 | 0x495914 | — |
| block_13 | BlockNode | B13 | 0x495920 | — |
| block_14 | BlockNode | B14 | 0x49586c | — |
| block_15 | BlockNode | B15 | 0x495880 | — |
| block_16 | BlockNode | B16 | 0x495928 | — |
| stmt_0 | StmtNode | assignment | 0x495830 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49583c | 1 |
| expr_3 | ExprNode | (unique, 0x1000014a, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x495840 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x495840 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x495840 | 4 |
| expr_9 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000014a, 8), (register, 0x40d8, 8), (regist... | — | — |
| stmt_10 | StmtNode | assignment | 0x495840 | 5 |
| expr_11 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x495840 | 6 |
| expr_13 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x495840 | 7 |
| expr_15 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x495840 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x495844 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x495848 | 10 |
| expr_21 | ExprNode | None (ram, 0x49585c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x495854 | 11 |
| expr_23 | ExprNode | (register, 0x40d8, 8) (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14... | — | — |
| stmt_24 | StmtNode | branch | 0x495858 | 12 |
| expr_25 | ExprNode | None (ram, 0x495860, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x49585c | 13 |
| expr_27 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x495860 | 14 |
| expr_29 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x495864 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x495868 | 16 |
| expr_33 | ExprNode | None (ram, 0x4958a0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x49586c | 17 |
| expr_35 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40d8, 8), (const, 0xfffffffffff80b1f, 8)... | — | — |
| stmt_36 | StmtNode | assignment | 0x49586c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b3, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x495870 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000152, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x495870 | 20 |
| expr_41 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x495874 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x495878 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49587c | 23 |
| expr_47 | ExprNode | (unique, 0x2800, 1) (const, 0x4e1f, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x49587c | 24 |
| expr_49 | ExprNode | None (ram, 0x495840, 1), (unique, 0x2800, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x495880 | 25 |
| expr_51 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000067, 8), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x495880 | 26 |
| expr_53 | ExprNode | (unique, 0x67600, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x495880 | 27 |
| expr_55 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x495880 | 28 |
| expr_57 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x495880 | 29 |
| expr_59 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x495880 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x495880 | 31 |
| expr_63 | ExprNode | (unique, 0x10000067, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x495884 | 32 |
| expr_65 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | load | 0x495884 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x495884 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x495884 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x495884 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000162, 8) | — | — |
| stmt_74 | StmtNode | load | 0x495888 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49588c | 38 |
| expr_77 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_78 | StmtNode | load | 0x49588c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49588c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_82 | StmtNode | call | 0x495890 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x495890 | 42 |
| expr_85 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x89, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x495890 | 43 |
| expr_87 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x89, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x495890 | 44 |
| expr_89 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x89, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x495894 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x495898 | 46 |
| expr_93 | ExprNode | None (ram, 0x495840, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4958a8 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4958ac | 48 |
| expr_97 | ExprNode | (unique, 0x1000013a, 8) (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4958b0 | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4958b0 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000013a, 8), (unique, 0x10000142, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4958b0 | 51 |
| expr_103 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4958b0 | 52 |
| expr_105 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4958b0 | 53 |
| expr_107 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4958b0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4958b0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4958b0 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c3, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x4958b4 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4958b8 | 58 |
| expr_117 | ExprNode | None (ram, 0x4958e0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4958c0 | 59 |
| expr_119 | ExprNode | (unique, 0x2800, 1) (const, 0x4e1f, 4), (unique, 0x49a00, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4958c0 | 60 |
| expr_121 | ExprNode | None (ram, 0x4958e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4958c4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_124 | StmtNode | load | 0x4958c8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4958c8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4958c8 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | load | 0x4958cc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4958cc | 66 |
| expr_133 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4958d0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4958d0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4958d4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4958d4 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4958d4 | 71 |
| expr_143 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xe9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4958d4 | 72 |
| expr_145 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xe9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4958d4 | 73 |
| expr_147 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0xe9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4958d8 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4958dc | 75 |
| expr_151 | ExprNode | None (ram, 0x495928, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4958e0 | 76 |
| expr_153 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4958e0 | 77 |
| expr_155 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4958e0 | 78 |
| expr_157 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4958e4 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4958e4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4958e4 | 81 |
| expr_163 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x9... | — | — |
| stmt_164 | StmtNode | assignment | 0x4958e4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4958e4 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x4958e8 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x4958ec | 85 |
| expr_171 | ExprNode | None (ram, 0x495914, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4958f4 | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (const, 0x4e1f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x4958f4 | 87 |
| expr_175 | ExprNode | None (ram, 0x495914, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4958f8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | load | 0x4958fc | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4958fc | 90 |
| expr_181 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4958fc | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | load | 0x495900 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x495900 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x495904 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x495904 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x495908 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x495908 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x495908 | 98 |
| expr_197 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x123, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x495908 | 99 |
| expr_199 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x123, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x495908 | 100 |
| expr_201 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x123, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49590c | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x495910 | 102 |
| expr_205 | ExprNode | None (ram, 0x495928, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x495914 | 103 |
| expr_207 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x495914 | 104 |
| expr_209 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x495914 | 105 |
| expr_211 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x495918 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49591c | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (register, 0x40a8, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x49591c | 108 |
| expr_217 | ExprNode | None (ram, 0x4958b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x49591c | 109 |
| expr_219 | ExprNode | (unique, 0x10000142, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x495928 | 110 |
| expr_221 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x495928 | 111 |
| expr_223 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x495928 | 112 |
| expr_225 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x49592c | 113 |
| expr_227 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x49592c | 114 |
| expr_229 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x49592c | 115 |
| expr_231 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8) | — | — |
| stmt_232 | StmtNode | return | 0x495944 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x495944 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x495944 | 118 |
| expr_237 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x495944 | 119 |
| expr_239 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x495944 | 120 |
| expr_241 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x495944 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x495944 | 122 |
| expr_245 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x495944 | 123 |
| expr_247 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x495944 | 124 |
| expr_249 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8) | — | — |
| stmt_250 | StmtNode | return | 0x495944 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x495830 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x49583c | (unique, 0x1000014a, 8) = copy((ram, 0xa729c8, 8)) | (unique, 0x1000014a, 8) | (ram, 0xa729c8, 8) | inferred |
| 2 | 0x495840 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 3 | 0x495840 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x495840 | (register, 0x40d8, 8) = phi((unique, 0x1000014a, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x1000014a, 8), (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 5 | 0x495840 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 6 | 0x495840 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 7 | 0x495840 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 8 | 0x495840 | (unique, 0x100000a3, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x495844 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 10 | 0x495848 | if ((register, 0x108, 1)) goto (ram, 0x49585c, 1) |  | (ram, 0x49585c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x495854 | (register, 0x40d8, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x40d8, 8) | (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 12 | 0x495858 | branch((ram, 0x495860, 1)) |  | (ram, 0x495860, 1) | inferred |
| 13 | 0x49585c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x495860 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 15 | 0x495864 | (register, 0x108, 1) = int_equal((register, 0x40d8, 8), (ram, 0xa729d0, 8)) | (register, 0x108, 1) | (register, 0x40d8, 8), (ram, 0xa729d0, 8) | inferred |
| 16 | 0x495868 | if ((register, 0x108, 1)) goto (ram, 0x4958a0, 1) |  | (ram, 0x4958a0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x49586c | (unique, 0x100000b3, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)) | (unique, 0x100000b3, 8) | (register, 0x40d8, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14... | inferred |
| 18 | 0x49586c | (register, 0x4040, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100000b3, 8), (const, 0x10, 8) | inferred |
| 19 | 0x495870 | (register, 0x4040, 8) = int_sright((unique, 0x10000152, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000152, 8), (const, 0x2, 8) | inferred |
| 20 | 0x495870 | (unique, 0x10000152, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x495874 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | inferred |
| 22 | 0x495878 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 23 | 0x49587c | (unique, 0x2800, 1) = int_sless((const, 0x4e1f, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x4e1f, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x49587c | if ((unique, 0x2800, 1)) goto (ram, 0x495840, 1) |  | (ram, 0x495840, 1), (unique, 0x2800, 1) | inferred |
| 25 | 0x495880 | (unique, 0x67500, 8) = int_left((unique, 0x10000067, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x10000067, 8), (const, 0x3, 8) | inferred |
| 26 | 0x495880 | (unique, 0x67600, 8) = int_right((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 27 | 0x495880 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 28 | 0x495880 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 29 | 0x495880 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 30 | 0x495880 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 31 | 0x495880 | (unique, 0x10000067, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0x10000067, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 32 | 0x495884 | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (register, 0x4040, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (register, 0x4040, 8) | exact |
| 33 | 0x495884 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x495884 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 35 | 0x495884 | (unique, 0x1000015a, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000008b, 8) | inferred |
| 36 | 0x495884 | (unique, 0xe300, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xe300, 8) | (unique, 0x10000162, 8) | inferred |
| 37 | 0x495888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 38 | 0x49588c | (unique, 0x1000016a, 8) = (register, 0x4040, 8) + (const, 0x78, 8) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x78, 8) | exact |
| 39 | 0x49588c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x49588c | (unique, 0xc200, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8) | inferred |
| 41 | 0x495890 | (register, 0x4000, 8) = (register, 0x4040, 8)() | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 42 | 0x495890 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x89, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x89, 4) | inferred |
| 43 | 0x495890 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x89, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x89, 4) | inferred |
| 44 | 0x495890 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x89, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x89, 4) | inferred |
| 45 | 0x495894 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 46 | 0x495898 | if ((register, 0x108, 1)) goto (ram, 0x495840, 1) |  | (ram, 0x495840, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4958a8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x4958ac | (unique, 0x1000013a, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000013a, 8) | (register, 0x40a8, 8) | inferred |
| 49 | 0x4958b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x4958b0 | (register, 0x40a8, 8) = phi((unique, 0x1000013a, 8), (unique, 0x10000142, 8)) | (register, 0x40a8, 8) | (unique, 0x1000013a, 8), (unique, 0x10000142, 8) | inferred |
| 51 | 0x4958b0 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 52 | 0x4958b0 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 53 | 0x4958b0 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 54 | 0x4958b0 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 55 | 0x4958b0 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4958b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c3, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 57 | 0x4958b4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 58 | 0x4958b8 | if ((register, 0x108, 1)) goto (ram, 0x4958e0, 1) |  | (ram, 0x4958e0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4958c0 | (unique, 0x2800, 1) = int_sless((const, 0x4e1f, 4), (unique, 0x49a00, 4)) | (unique, 0x2800, 1) | (const, 0x4e1f, 4), (unique, 0x49a00, 4) | inferred |
| 60 | 0x4958c0 | if ((unique, 0x2800, 1)) goto (ram, 0x4958e0, 1) |  | (ram, 0x4958e0, 1), (unique, 0x2800, 1) | inferred |
| 61 | 0x4958c4 | (register, 0x4040, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 62 | 0x4958c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x4958c8 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 64 | 0x4958c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4958cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 66 | 0x4958cc | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4958d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x4958d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 69 | 0x4958d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 70 | 0x4958d4 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 71 | 0x4958d4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xe9, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xe9, 4) | inferred |
| 72 | 0x4958d4 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xe9, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xe9, 4) | inferred |
| 73 | 0x4958d4 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0xe9, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0xe9, 4) | inferred |
| 74 | 0x4958d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 75 | 0x4958dc | if ((register, 0x108, 1)) goto (ram, 0x495928, 1) |  | (ram, 0x495928, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4958e0 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 77 | 0x4958e0 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 78 | 0x4958e0 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 79 | 0x4958e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x4958e4 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 81 | 0x4958e4 | (unique, 0x100000eb, 8) = ptradd((unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x98, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x98, 8) | inferred |
| 82 | 0x4958e4 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4958e4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f3, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 84 | 0x4958e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 85 | 0x4958ec | if ((register, 0x108, 1)) goto (ram, 0x495914, 1) |  | (ram, 0x495914, 1), (register, 0x108, 1) | inferred |
| 86 | 0x4958f4 | (unique, 0x2800, 1) = int_sless((const, 0x4e1f, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0x4e1f, 4), (unique, 0x48f00, 4) | inferred |
| 87 | 0x4958f4 | if ((unique, 0x2800, 1)) goto (ram, 0x495914, 1) |  | (ram, 0x495914, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x4958f8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 89 | 0x4958fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x4958fc | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 91 | 0x4958fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 92 | 0x495900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 93 | 0x495900 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x495904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x495904 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 96 | 0x495908 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 97 | 0x495908 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 98 | 0x495908 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x123, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x123, 4) | inferred |
| 99 | 0x495908 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x123, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x123, 4) | inferred |
| 100 | 0x495908 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x123, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x123, 4) | inferred |
| 101 | 0x49590c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 102 | 0x495910 | if ((register, 0x108, 1)) goto (ram, 0x495928, 1) |  | (ram, 0x495928, 1), (register, 0x108, 1) | inferred |
| 103 | 0x495914 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 104 | 0x495914 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 105 | 0x495914 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 106 | 0x495918 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 107 | 0x49591c | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (register, 0x40a8, 8) | inferred |
| 108 | 0x49591c | if ((unique, 0x2400, 1)) goto (ram, 0x4958b0, 1) |  | (ram, 0x4958b0, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x49591c | (unique, 0x10000142, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000142, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x495928 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 111 | 0x495928 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 112 | 0x495928 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 113 | 0x49592c | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 114 | 0x49592c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 115 | 0x49592c | (ram, 0xa729d0, 8) = copy((ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8) | inferred |
| 116 | 0x495944 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x495944 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x495944 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 119 | 0x495944 | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 120 | 0x495944 | (ram, 0xa729d0, 8) = copy((ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8) | inferred |
| 121 | 0x495944 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 122 | 0x495944 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 123 | 0x495944 | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 124 | 0x495944 | (ram, 0xa729d0, 8) = copy((ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8) | inferred |
| 125 | 0x495944 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4957e4\n0x49583c"]
    BB1["Block 1\n0x495840\n0x495848"]
    BB2["Block 2\n0x49585c\n0x49585c"]
    BB3["Block 3\n0x49584c\n0x495858"]
    BB4["Block 4\n0x495860\n0x495868"]
    BB5["Block 5\n0x4958a0\n0x4958ac"]
    BB6["Block 6\n0x4958b0\n0x4958b8"]
    BB7["Block 7\n0x4958bc\n0x4958c0"]
    BB8["Block 8\n0x4958c4\n0x4958dc"]
    BB9["Block 9\n0x4958e0\n0x4958ec"]
    BB10["Block 10\n0x4958f0\n0x4958f4"]
    BB11["Block 11\n0x4958f8\n0x495910"]
    BB12["Block 12\n0x495914\n0x49591c"]
    BB13["Block 13\n0x495920\n0x495944"]
    BB14["Block 14\n0x49586c\n0x49587c"]
    BB15["Block 15\n0x495880\n0x495898"]
    BB16["Block 16\n0x495928\n0x495944"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB6
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4957e4 | 0x49583c | 0 | 1 |
| 1 | 0x495840 | 0x495848 | 3 | 2 |
| 2 | 0x49585c | 0x49585c | 1 | 1 |
| 3 | 0x49584c | 0x495858 | 1 | 1 |
| 4 | 0x495860 | 0x495868 | 2 | 2 |
| 5 | 0x4958a0 | 0x4958ac | 1 | 1 |
| 6 | 0x4958b0 | 0x4958b8 | 2 | 2 |
| 7 | 0x4958bc | 0x4958c0 | 1 | 2 |
| 8 | 0x4958c4 | 0x4958dc | 1 | 2 |
| 9 | 0x4958e0 | 0x4958ec | 3 | 2 |
| 10 | 0x4958f0 | 0x4958f4 | 1 | 2 |
| 11 | 0x4958f8 | 0x495910 | 1 | 2 |
| 12 | 0x495914 | 0x49591c | 3 | 2 |
| 13 | 0x495920 | 0x495944 | 1 | 0 |
| 14 | 0x49586c | 0x49587c | 1 | 2 |
| 15 | 0x495880 | 0x495898 | 1 | 2 |
| 16 | 0x495928 | 0x495944 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4957e4\n0x49583f"]
    BB1["Block 1\n0x495840\n0x49584b"]
    BB2["Block 2\n0x49584c\n0x49585b"]
    BB3["Block 3\n0x49585c\n0x49585f"]
    BB4["Block 4\n0x495860\n0x49586b"]
    BB5["Block 5\n0x49586c\n0x49587f"]
    BB6["Block 6\n0x495880\n0x49589b"]
    BB7["Block 7\n0x49589c\n0x49589f"]
    BB8["Block 8\n0x4958a0\n0x4958af"]
    BB9["Block 9\n0x4958b0\n0x4958bb"]
    BB10["Block 10\n0x4958bc\n0x4958c3"]
    BB11["Block 11\n0x4958c4\n0x4958df"]
    BB12["Block 12\n0x4958e0\n0x4958ef"]
    BB13["Block 13\n0x4958f0\n0x4958f7"]
    BB14["Block 14\n0x4958f8\n0x495913"]
    BB15["Block 15\n0x495914\n0x49591f"]
    BB16["Block 16\n0x495920\n0x495927"]
    BB17["Block 17\n0x495928\n0x49592b"]
    BB18["Block 18\n0x49592c\n0x495947"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4957e4 | 0x49583f | 23 |
| 1 | 0x495840 | 0x49584b | 3 |
| 2 | 0x49584c | 0x49585b | 4 |
| 3 | 0x49585c | 0x49585f | 1 |
| 4 | 0x495860 | 0x49586b | 3 |
| 5 | 0x49586c | 0x49587f | 5 |
| 6 | 0x495880 | 0x49589b | 7 |
| 7 | 0x49589c | 0x49589f | 1 |
| 8 | 0x4958a0 | 0x4958af | 4 |
| 9 | 0x4958b0 | 0x4958bb | 3 |
| 10 | 0x4958bc | 0x4958c3 | 2 |
| 11 | 0x4958c4 | 0x4958df | 7 |
| 12 | 0x4958e0 | 0x4958ef | 4 |
| 13 | 0x4958f0 | 0x4958f7 | 2 |
| 14 | 0x4958f8 | 0x495913 | 7 |
| 15 | 0x495914 | 0x49591f | 3 |
| 16 | 0x495920 | 0x495927 | 2 |
| 17 | 0x495928 | 0x49592b | 1 |
| 18 | 0x49592c | 0x495947 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 4 | 14 |
| 14 | 15 |
| 4 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreAnimsUsedByRequestedModels["AreAnimsUsedByRequestedModels"]
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> AreAnimsUsedByRequestedModels
    RemoveLeastUsedModel_caller["RemoveLeastUsedModel"]
    RemoveLeastUsedModel_caller --> AreAnimsUsedByRequestedModels
    RequestModelStream_caller["RequestModelStream"]
    RequestModelStream_caller --> AreAnimsUsedByRequestedModels
    None_callee[""]
    AreAnimsUsedByRequestedModels --->|"indirect"| None_callee
    None_callee[""]
    AreAnimsUsedByRequestedModels --->|"indirect"| None_callee
    None_callee[""]
    AreAnimsUsedByRequestedModels --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` |
| `RequestModelStream` | `CStreaming` | `0x4963d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x495890` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4958d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x495908` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870aa0` | — | — | INDIRECTION | No | Yes |
| `0x8b0200` | — | — | DATA | No | Yes |
| `0x495538` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d50` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496448` | CStreaming::RequestModelStream | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::AreAnimsUsedByRequestedModels | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

