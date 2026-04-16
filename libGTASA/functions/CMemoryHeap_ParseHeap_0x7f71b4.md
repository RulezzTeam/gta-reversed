# Function: `ParseHeap`

> **Qualified Name:** `CMemoryHeap::ParseHeap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f71b4` |
| **Signature** | `void ParseHeap(CMemoryHeap * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x7f71b4` .. `0x7f733f` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:641
DWARF DIE: 12d5e94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ParseHeap(CMemoryHeap * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f71b4
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void ParseHeap(CMemoryHeap * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFileForWriting @ 0x328fa0 | CFileMgr
 * CALLEE: Stop @ 0x31f1d0 | CTimer
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * CALLEE: Update @ 0x321fd0 | CTimer
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: uint | uint
 * TYPE: HeapBlockDesc * | HeapBlockDesc
 * TYPE: int | int
 * TYPE: char[4] | char[4
 */

/* MemoryHeap.cpp:641
   DWARF DIE: 12d5e94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ParseHeap(CMemoryHeap * this) */

void __thiscall CMemoryHeap::ParseHeap(CMemoryHeap *this)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int32 iVar4;
  u_native id;
  ulong uVar5;
  uint uVar6;
  HeapBlockDesc *pHVar7;
  int iVar8;
  int iVar9;
  char local_7c [4];
  char acStack_78 [16];
  long local_68;
  
                    /* Unresolved local var: char[16] str@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int32 totalSize@[???]
                       Unresolved local var: u_native fd@[???]
                       Unresolved local var: HeapBlockDesc * pBlock@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: char c@[???]
                       Unresolved local var: HeapFreeBlockDesc * pFreeBlock@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  id = CFileMgr::OpenFileForWriting("heap.txt");
  CTimer::Stop();
  pHVar7 = (HeapBlockDesc *)this->m_pHeap;
  if (pHVar7 < this->m_pHeapEnd) {
    uVar6 = 0;
    do {
      uVar5 = pHVar7->blockSize;
      local_7c[0] = '*';
      if ((pHVar7->refId & 0xffU) != 0) {
        local_7c[0] = (char)pHVar7->refId + '@';
      }
      if ((uVar6 & 0x3f) == 0) {
        uVar1 = uVar6 + 0x3f;
        if (-1 < (int)uVar6) {
          uVar1 = uVar6;
        }
        sprintf(acStack_78,"\n%5dK:",(int)uVar1 >> 6);
        CFileMgr::Write(id,acStack_78,8);
      }
      CFileMgr::Write(id,"#",1);
      uVar6 = uVar6 + 1;
      iVar8 = (int)(uVar5 >> 4);
      if (iVar8 != 0) {
        iVar9 = -iVar8;
        uVar1 = uVar6;
        do {
          if ((uVar1 & 0x3f) == 0) {
            uVar2 = uVar1 + 0x3f;
            if (-1 < (int)uVar1) {
              uVar2 = uVar1;
            }
            sprintf(acStack_78,"\n%5dK:",(int)uVar2 >> 6);
            CFileMgr::Write(id,acStack_78,8);
          }
          CFileMgr::Write(id,local_7c,1);
          iVar9 = iVar9 + 1;
          uVar1 = uVar1 + 1;
        } while (iVar9 != 0);
        uVar6 = uVar6 + iVar8;
      }
                    /* Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
      pHVar7 = (HeapBlockDesc *)((long)&pHVar7[1].blockSize + pHVar7->blockSize);
    } while (pHVar7 < this->m_pHeapEnd);
  }
  CTimer::Update();
  iVar4 = CFileMgr::CloseFile(id);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f71d4` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x7f71dc` | **INT_ADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x7f71dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7f71dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 4 | `0x7f71f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328fa0, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 5 | `0x7f71f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f71f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f71f0` | **COPY** | `(unique, 0x1000009b, 8)` | `(const, 0x864f5c, 8)` | Direct copy/assignment of a value |
| 8 | `0x7f71f8` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 9 | `0x7f71f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f71f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f71fc` | **LOAD** | `(unique, 0x10000151, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 12 | `0x7f71fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x7f71fc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f71fc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f71fc` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 16 | `0x7f7200` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48400, 8), (unique, 0x48700, 8)` | Unsigned integer less-than (<) |
| 17 | `0x7f7204` | **CBRANCH** | `` | `(ram, 0x7f72fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7f7210` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7f7220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 20 | `0x7f7220` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f7220` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7f7220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7f7220` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f7224` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x7f7224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f7228` | **INT_RIGHT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 27 | `0x7f722c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x10000091, 1), (const, 0x40, 1)` | Integer addition |
| 28 | `0x7f722c` | **SUBPIECE** | `(unique, 0x10000091, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x7f7230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000073, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 30 | `0x7f7230` | **INT_AND** | `(unique, 0x10000073, 2)` | `(unique, 0x4a500, 2), (const, 0xff, 2)` | Bitwise AND |
| 31 | `0x7f7234` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f7234` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x2a, 1)` | Direct copy/assignment of a value |
| 33 | `0x7f7234` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000147, 1), (unique, 0x10000148, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7f7234` | **COPY** | `(unique, 0x10000147, 1)` | `(register, 0x40d0, 1)` | Direct copy/assignment of a value |
| 35 | `0x7f7234` | **COPY** | `(unique, 0x10000148, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 36 | `0x7f7238` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0x3f, 4)` | Bitwise AND |
| 37 | `0x7f7240` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x7f7240` | **CBRANCH** | `` | `(ram, 0x7f7270, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7f7244` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x3f, 4)` | Integer addition |
| 40 | `0x7f7248` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000159, 4)` | Signed integer less-than (<) |
| 41 | `0x7f7248` | **CAST** | `(unique, 0x10000159, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 42 | `0x7f724c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7f724c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000013f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7f724c` | **COPY** | `(unique, 0x1000013b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 45 | `0x7f724c` | **COPY** | `(unique, 0x1000013f, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 46 | `0x7f7250` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000015d, 4), (const, 0x6, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x7f7250` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 48 | `0x7f7254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f725c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000a3, 8), (u...` | Direct function call |
| 50 | `0x7f725c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(unique, 0x3b200, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f725c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f725c` | **COPY** | `(unique, 0x100000a3, 8)` | `(const, 0x864f65, 8)` | Direct copy/assignment of a value |
| 53 | `0x7f7260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7f726c` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 55 | `0x7f726c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f726c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f7270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(unique, 0x3b200, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7f7270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7f727c` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000b3, 8), (...` | Direct function call |
| 60 | `0x7f727c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f727c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f727c` | **COPY** | `(unique, 0x100000b3, 8)` | `(const, 0x864f6c, 8)` | Direct copy/assignment of a value |
| 63 | `0x7f7280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x7f7284` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x7f7284` | **CBRANCH** | `` | `(ram, 0x7f72e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7f7284` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x7f7288` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40d8, 4)` | Two's complement negation (unary minus) |
| 68 | `0x7f728c` | **COPY** | `(unique, 0x10000143, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 69 | `0x7f7290` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000079, 4), (const, 0x3f, 4)` | Bitwise AND |
| 70 | `0x7f7290` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f7290` | **MULTIEQUAL** | `(unique, 0x10000079, 4)` | `(unique, 0x10000143, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7f7290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7f7290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7f7294` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x7f7294` | **CBRANCH** | `` | `(ram, 0x7f72c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7f7298` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000079, 4), (const, 0x3f, 4)` | Integer addition |
| 77 | `0x7f729c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000161, 4)` | Signed integer less-than (<) |
| 78 | `0x7f729c` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| 79 | `0x7f72a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7f72a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000137, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7f72a0` | **COPY** | `(unique, 0x10000133, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 82 | `0x7f72a0` | **COPY** | `(unique, 0x10000137, 4)` | `(unique, 0x10000079, 4)` | Direct copy/assignment of a value |
| 83 | `0x7f72a4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000165, 4), (const, 0x6, 4)` | Signed (arithmetic) right bit shift |
| 84 | `0x7f72a4` | **CAST** | `(unique, 0x10000165, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 85 | `0x7f72a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7f72b0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000ab, 8), (u...` | Direct function call |
| 87 | `0x7f72b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f72b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f72b0` | **COPY** | `(unique, 0x100000ab, 8)` | `(const, 0x864f65, 8)` | Direct copy/assignment of a value |
| 90 | `0x7f72b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7f72c0` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 92 | `0x7f72c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f72c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f72c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7f72c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7f72c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7f72d0` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 98 | `0x7f72d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f72d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f72d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 101 | `0x7f72d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000079, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x7f72dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x7f72dc` | **CBRANCH** | `` | `(ram, 0x7f7290, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7f72e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x40d8, 4)` | Integer addition |
| 105 | `0x7f72e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 106 | `0x7f72e4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7f72e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7f72e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7f72e4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f72e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x7f72e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7f72f0` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7f72f0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7f72f0` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (register, 0x4040, 8)` | Integer addition |
| 115 | `0x7f72f0` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 116 | `0x7f72f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 117 | `0x7f72f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 118 | `0x7f72f8` | **CBRANCH** | `` | `(ram, 0x7f7220, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7f72fc` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 120 | `0x7f72fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f72fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7f72fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7f72fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7f7304` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x7f7304` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7f7304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7f730c` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 128 | `0x7f730c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x7f730c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 130 | `0x7f7314` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 131 | `0x7f7318` | **CBRANCH** | `` | `(ram, 0x7f733c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7f7338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x7f733c` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 134 | `0x7f733c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 135 | `0x7f733c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7f733c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 310 | 374 | 64 |
| lVar3 | (unique, 0x10000063, 8) | ? | — | 47 | 406 | 359 |
| uVar5 | (register, 0x4040, 8) | ? | — | 101 | 105 | 4 |
| id | (register, 0x4000, 8) | ? | — | 61 | 310 | 249 |
| this | (register, 0x4000, 8) | ? | — | 1146 | 1156 | 10 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 490 | 1173 | 683 |
| uVar2 | (unique, 0x10000133, 4) | ? | — | 490 | 1161 | 671 |
| uVar2 | (unique, 0x10000137, 4) | ? | — | 490 | 1162 | 672 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 263 | 862 | 599 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 496 | 1171 | 675 |
| uVar1 | (unique, 0x10000079, 4) | ? | — | 193 | 1172 | 979 |
| uVar1 | (unique, 0x1000013b, 4) | ? | — | 496 | 1163 | 667 |
| uVar1 | (unique, 0x1000013f, 4) | ? | — | 496 | 1164 | 668 |
| uVar1 | (unique, 0x10000143, 4) | ? | — | 862 | 1165 | 303 |
| pHVar7 | (unique, 0x23700, 8) | ? | — | 304 | 1175 | 871 |
| pHVar7 | (unique, 0x48400, 8) | ? | — | 71 | 1169 | 1098 |
| pHVar7 | (register, 0x40c0, 8) | ? | — | 806 | 1158 | 352 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 184 | 1165 | 981 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 272 | 846 | 574 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 124 | 1170 | 1046 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 844 | 845 | 1 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 845 | 846 | 1 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 256 | 858 | 602 |
| iVar9 | (unique, 0x56900, 4) | ? | — | 190 | 858 | 668 |
| iVar9 | (register, 0x40e0, 4) | ? | — | 256 | 858 | 602 |
| iVar8 | (register, 0x40d8, 4) | ? | — | 188 | 824 | 636 |
| local_7c | (unique, 0x3b200, 1) | ? | — | 871 | 911 | 40 |
| local_7c | (unique, 0x10000147, 1) | ? | — | 871 | 1166 | 295 |
| local_7c | (unique, 0x10000148, 1) | ? | — | 871 | 1167 | 296 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 895 | 895 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 895 | 896 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 896 | 909 | 13 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 897 | 898 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 898 | 911 | 13 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 899 | 911 | 12 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 899 | 908 | 9 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 900 | 907 | 7 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 900 | 901 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 901 | 906 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 902 | 906 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 902 | 908 | 6 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 908 | 909 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 903 | 904 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 903 | 909 | 6 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 904 | 905 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 905 | 905 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 912 | 864 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 912 | 913 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 913 | 927 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 914 | 928 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 914 | 915 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 915 | 928 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 916 | 928 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 916 | 925 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 917 | 924 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 917 | 918 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 918 | 923 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 919 | 923 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 919 | 925 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 925 | 927 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 920 | 921 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 920 | 926 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 321 | 922 | 601 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 922 | 922 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x7f72a0 | CAST@0x7f72a4 |
| uVar1 | (unique, 0x3b200, 4) | 0x7f724c | CAST@0x7f7250 |
| uVar1 | (unique, 0x10000079, 4) | 0x7f7290 | INT_AND@0x7f7290, INT_ADD@0x7f7298, CAST@0x7f729c, COPY@0x7f72a0, INT_ADD@0x7f72d8 |
| pHVar7 | (register, 0x40c0, 8) | 0x7f7220 | PTRSUB@0x7f7220, PTRSUB@0x7f7224, PTRSUB@0x7f72e4, PTRADD@0x7f72f0 |
| uVar6 | (register, 0x40b8, 4) | 0x7f7220 | INT_AND@0x7f7238, INT_ADD@0x7f7244, CAST@0x7f7248, COPY@0x7f724c, INT_ADD@0x7f7280 |
| uVar6 | (register, 0x40b8, 4) | 0x7f72e4 | MULTIEQUAL@0x7f7220 |
| iVar9 | (register, 0x40e0, 4) | 0x7f7290 | INT_ADD@0x7f72d4 |
| local_7c | (unique, 0x3b200, 1) | 0x7f7234 | INDIRECT@0x7f725c, MULTIEQUAL@0x7f7270 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x7f7270 | INDIRECT@0x7f727c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x7f7290 | INDIRECT@0x7f72b0, MULTIEQUAL@0x7f72c4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x7f72c4 | INDIRECT@0x7f72d0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x7f72e4 | MULTIEQUAL@0x7f72fc |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x7f72fc | INDIRECT@0x7f72fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f7220 | INDIRECT@0x7f725c, MULTIEQUAL@0x7f7270 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f7270 | INDIRECT@0x7f727c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f7290 | INDIRECT@0x7f72b0, MULTIEQUAL@0x7f72c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f72c4 | INDIRECT@0x7f72d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f72e4 | MULTIEQUAL@0x7f7220, MULTIEQUAL@0x7f72fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f72fc | INDIRECT@0x7f72fc |

### SSA Def-Use Graph

Nodes: 64 | Edges: 160

## Decompiler AST

Nodes: 295 | Edges: 294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f71b4 | — |
| block_1 | BlockNode | B1 | 0x7f7208 | — |
| block_2 | BlockNode | B2 | 0x7f7220 | — |
| block_3 | BlockNode | B3 | 0x7f7234 | — |
| block_4 | BlockNode | B4 | 0x7f7234 | — |
| block_5 | BlockNode | B5 | 0x7f7244 | — |
| block_6 | BlockNode | B6 | 0x7f724c | — |
| block_7 | BlockNode | B7 | 0x7f724c | — |
| block_8 | BlockNode | B8 | 0x7f7270 | — |
| block_9 | BlockNode | B9 | 0x7f7288 | — |
| block_10 | BlockNode | B10 | 0x7f7290 | — |
| block_11 | BlockNode | B11 | 0x7f7298 | — |
| block_12 | BlockNode | B12 | 0x7f72a0 | — |
| block_13 | BlockNode | B13 | 0x7f72a0 | — |
| block_14 | BlockNode | B14 | 0x7f72c4 | — |
| block_15 | BlockNode | B15 | 0x7f72e0 | — |
| block_16 | BlockNode | B16 | 0x7f72e4 | — |
| block_17 | BlockNode | B17 | 0x7f72fc | — |
| block_18 | BlockNode | B18 | 0x7f733c | — |
| block_19 | BlockNode | B19 | 0x7f731c | — |
| stmt_0 | StmtNode | call | 0x7f71d4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f71dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f71dc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f71dc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7f71f0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x328fa0, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f71f0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f71f0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f71f0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009b, 8) (const, 0x864f5c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7f71f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x31f1d0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f71f8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f71f8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7f71fc | 11 |
| expr_23 | ExprNode | (unique, 0x10000151, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7f71fc | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f71fc | 13 |
| expr_27 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f71fc | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f71fc | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000151, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f7200 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7f7204 | 17 |
| expr_35 | ExprNode | None (ram, 0x7f72fc, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7210 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7f7220 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f7220 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (unique, 0x48400, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7220 | 21 |
| expr_43 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f7220 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x7f7220 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cb, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7f7224 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f7224 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (const, 0xa, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7228 | 26 |
| expr_53 | ExprNode | (register, 0x40d8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f722c | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 1) (unique, 0x10000091, 1), (const, 0x40, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f722c | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f7230 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x10000073, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f7230 | 30 |
| expr_61 | ExprNode | (unique, 0x10000073, 2) (unique, 0x4a500, 2), (const, 0xff, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x7f7234 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f7234 | 32 |
| expr_65 | ExprNode | (register, 0x40d0, 1) (const, 0x2a, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f7234 | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000147, 1), (unique, 0x10000148, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7234 | 34 |
| expr_69 | ExprNode | (unique, 0x10000147, 1) (register, 0x40d0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f7234 | 35 |
| expr_71 | ExprNode | (unique, 0x10000148, 1) (unique, 0x22f00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7238 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (register, 0x40b8, 4), (const, 0x3f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f7240 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7f7240 | 38 |
| expr_77 | ExprNode | None (ram, 0x7f7270, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f7244 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x3f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7248 | 40 |
| expr_81 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000159, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7248 | 41 |
| expr_83 | ExprNode | (unique, 0x10000159, 4) (register, 0x40b8, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7f724c | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f724c | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013b, 4), (unique, 0x1000013f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f724c | 44 |
| expr_89 | ExprNode | (unique, 0x1000013b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f724c | 45 |
| expr_91 | ExprNode | (unique, 0x1000013f, 4) (register, 0x40b8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f7250 | 46 |
| expr_93 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000015d, 4), (const, 0x6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f7250 | 47 |
| expr_95 | ExprNode | (unique, 0x1000015d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f7254 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7f725c | 49 |
| expr_99 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000a3, 8), (uniq... | — | — |
| stmt_100 | StmtNode | assignment | 0x7f725c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff84, 1) (unique, 0x3b200, 1), (const, 0xa4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f725c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f725c | 52 |
| expr_105 | ExprNode | (unique, 0x100000a3, 8) (const, 0x864f65, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f7260 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7f726c | 54 |
| expr_109 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_110 | StmtNode | assignment | 0x7f726c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xaf, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f726c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xaf, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f7270 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff84, 1) (unique, 0x3b200, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7f7270 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | call | 0x7f727c | 59 |
| expr_119 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000b3, 8), (con... | — | — |
| stmt_120 | StmtNode | assignment | 0x7f727c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xb4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f727c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f727c | 62 |
| expr_125 | ExprNode | (unique, 0x100000b3, 8) (const, 0x864f6c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f7280 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f7284 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7f7284 | 65 |
| expr_131 | ExprNode | None (ram, 0x7f72e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f7284 | 66 |
| expr_133 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f7288 | 67 |
| expr_135 | ExprNode | (unique, 0x56900, 4) (register, 0x40d8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f728c | 68 |
| expr_137 | ExprNode | (unique, 0x10000143, 4) (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f7290 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000079, 4), (const, 0x3f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f7290 | 70 |
| expr_141 | ExprNode | (register, 0x40e0, 4) (unique, 0x56900, 4), (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f7290 | 71 |
| expr_143 | ExprNode | (unique, 0x10000079, 4) (unique, 0x10000143, 4), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f7290 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x7f7290 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x7f7294 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x7f7294 | 75 |
| expr_151 | ExprNode | None (ram, 0x7f72c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f7298 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000079, 4), (const, 0x3f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f729c | 77 |
| expr_155 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000161, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f729c | 78 |
| expr_157 | ExprNode | (unique, 0x10000161, 4) (unique, 0x10000079, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7f72a0 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f72a0 | 80 |
| expr_161 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000133, 4), (unique, 0x10000137, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f72a0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000133, 4) (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f72a0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000137, 4) (unique, 0x10000079, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f72a4 | 83 |
| expr_167 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000165, 4), (const, 0x6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f72a4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000165, 4) (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f72a8 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7f72b0 | 86 |
| expr_173 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000ab, 8), (uniq... | — | — |
| stmt_174 | StmtNode | assignment | 0x7f72b0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xe6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f72b0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f72b0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000ab, 8) (const, 0x864f65, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f72b4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_182 | StmtNode | call | 0x7f72c0 | 91 |
| expr_183 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x7f72c0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xf1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f72c0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f72c4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x7f72c4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x7f72c4 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_194 | StmtNode | call | 0x7f72d0 | 97 |
| expr_195 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_196 | StmtNode | assignment | 0x7f72d0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xfc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f72d0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f72d4 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f72d8 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000079, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f72dc | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7f72dc | 103 |
| expr_207 | ExprNode | None (ram, 0x7f7290, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f72e0 | 104 |
| expr_209 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (register, 0x40d8, 4) | — | — |
| stmt_210 | StmtNode | load | 0x7f72e4 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f72e4 | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 4) (unique, 0x22f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f72e4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x7f72e4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x7f72e4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000103, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7f72e8 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f72e8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f72f0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000011b, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f72f0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f72f0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f72f0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000123, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f72f0 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000171, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f72f8 | 117 |
| expr_235 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x7f72f8 | 118 |
| expr_237 | ExprNode | None (ram, 0x7f7220, 1), (unique, 0x1d00, 1) | — | — |
| stmt_238 | StmtNode | call | 0x7f72fc | 119 |
| expr_239 | ExprNode | None (ram, 0x321fd0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f72fc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x133, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f72fc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x7f72fc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x133, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f72fc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | call | 0x7f7304 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f7304 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x136, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f7304 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x136, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f730c | 127 |
| expr_255 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7f730c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f730c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f7314 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x7f7318 | 131 |
| expr_263 | ExprNode | None (ram, 0x7f733c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | return | 0x7f7338 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | call | 0x7f733c | 133 |
| expr_267 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | return | 0x7f733c | 134 |
| expr_269 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f733c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x176, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f733c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x176, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f71d4 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x7f71dc | (unique, 0x10000149, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000149, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x7f71dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7f71dc | (unique, 0xc200, 8) = cast((unique, 0x10000149, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8) | inferred |
| 4 | 0x7f71f0 | (register, 0x4000, 8) = (ram, 0x328fa0, 8)((unique, 0x1000009b, 8)) | (register, 0x4000, 8) | (ram, 0x328fa0, 8), (unique, 0x1000009b, 8) | inferred |
| 5 | 0x7f71f0 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x3d, 4) | inferred |
| 6 | 0x7f71f0 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3d, 4) | inferred |
| 7 | 0x7f71f0 | (unique, 0x1000009b, 8) = copy((const, 0x864f5c, 8)) | (unique, 0x1000009b, 8) | (const, 0x864f5c, 8) | inferred |
| 8 | 0x7f71f8 | (ram, 0x31f1d0, 8)() |  | (ram, 0x31f1d0, 8) | inferred |
| 9 | 0x7f71f8 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x40, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x40, 4) | inferred |
| 10 | 0x7f71f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | inferred |
| 11 | 0x7f71fc | (unique, 0x10000151, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000151, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 12 | 0x7f71fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x7f71fc | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f71fc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7f71fc | (unique, 0x48400, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x48400, 8) | (unique, 0x10000151, 8) | inferred |
| 16 | 0x7f7200 | (register, 0x105, 1) = int_less((unique, 0x48400, 8), (unique, 0x48700, 8)) | (register, 0x105, 1) | (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 17 | 0x7f7204 | if ((register, 0x105, 1)) goto (ram, 0x7f72fc, 1) |  | (ram, 0x7f72fc, 1), (register, 0x105, 1) | inferred |
| 18 | 0x7f7210 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x7f7220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 20 | 0x7f7220 | (register, 0x40c0, 8) = phi((unique, 0x48400, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x48400, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x7f7220 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 22 | 0x7f7220 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 23 | 0x7f7220 | (unique, 0x100000cb, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7f7224 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x7f7224 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0xa, 8) | inferred |
| 26 | 0x7f7228 | (register, 0x40d8, 8) = int_right((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x40d8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7f722c | (unique, 0x22f00, 1) = (unique, 0x10000091, 1) + (const, 0x40, 1) | (unique, 0x22f00, 1) | (unique, 0x10000091, 1), (const, 0x40, 1) | exact |
| 28 | 0x7f722c | (unique, 0x10000091, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x10000091, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 29 | 0x7f7230 | (register, 0x108, 1) = int_notequal((unique, 0x10000073, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000073, 2), (const, 0x0, 2) | inferred |
| 30 | 0x7f7230 | (unique, 0x10000073, 2) = int_and((unique, 0x4a500, 2), (const, 0xff, 2)) | (unique, 0x10000073, 2) | (unique, 0x4a500, 2), (const, 0xff, 2) | inferred |
| 31 | 0x7f7234 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7f7234 | (register, 0x40d0, 1) = copy((const, 0x2a, 1)) | (register, 0x40d0, 1) | (const, 0x2a, 1) | inferred |
| 33 | 0x7f7234 | (unique, 0x3b200, 1) = phi((unique, 0x10000147, 1), (unique, 0x10000148, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000147, 1), (unique, 0x10000148, 1) | inferred |
| 34 | 0x7f7234 | (unique, 0x10000147, 1) = copy((register, 0x40d0, 1)) | (unique, 0x10000147, 1) | (register, 0x40d0, 1) | inferred |
| 35 | 0x7f7234 | (unique, 0x10000148, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000148, 1) | (unique, 0x22f00, 1) | inferred |
| 36 | 0x7f7238 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0x3f, 4) | inferred |
| 37 | 0x7f7240 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 38 | 0x7f7240 | if ((unique, 0x31300, 1)) goto (ram, 0x7f7270, 1) |  | (ram, 0x7f7270, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x7f7244 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x3f, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x3f, 4) | exact |
| 40 | 0x7f7248 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000159, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000159, 4) | inferred |
| 41 | 0x7f7248 | (unique, 0x10000159, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000159, 4) | (register, 0x40b8, 4) | inferred |
| 42 | 0x7f724c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 43 | 0x7f724c | (unique, 0x3b200, 4) = phi((unique, 0x1000013b, 4), (unique, 0x1000013f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013b, 4), (unique, 0x1000013f, 4) | inferred |
| 44 | 0x7f724c | (unique, 0x1000013b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000013b, 4) | (unique, 0x22f00, 4) | inferred |
| 45 | 0x7f724c | (unique, 0x1000013f, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000013f, 4) | (register, 0x40b8, 4) | inferred |
| 46 | 0x7f7250 | (unique, 0x26500, 4) = int_sright((unique, 0x1000015d, 4), (const, 0x6, 4)) | (unique, 0x26500, 4) | (unique, 0x1000015d, 4), (const, 0x6, 4) | inferred |
| 47 | 0x7f7250 | (unique, 0x1000015d, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000015d, 4) | (unique, 0x3b200, 4) | inferred |
| 48 | 0x7f7254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 49 | 0x7f725c | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000a3, 8), (unique, 0x26500, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000a3, 8), ... | inferred |
| 50 | 0x7f725c | (stack, 0xffffffffffffff84, 1) = indirect((unique, 0x3b200, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffff84, 1) | (unique, 0x3b200, 1), (const, 0xa4, 4) | inferred |
| 51 | 0x7f725c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | inferred |
| 52 | 0x7f725c | (unique, 0x100000a3, 8) = copy((const, 0x864f65, 8)) | (unique, 0x100000a3, 8) | (const, 0x864f65, 8) | inferred |
| 53 | 0x7f7260 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 54 | 0x7f726c | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 55 | 0x7f726c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xaf, 4) | inferred |
| 56 | 0x7f726c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xaf, 4) | inferred |
| 57 | 0x7f7270 | (stack, 0xffffffffffffff84, 1) = phi((unique, 0x3b200, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (unique, 0x3b200, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 58 | 0x7f7270 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 59 | 0x7f727c | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000b3, 8), (const, 0x1, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000b3, 8),... | inferred |
| 60 | 0x7f727c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xb4, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xb4, 4) | inferred |
| 61 | 0x7f727c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb4, 4) | inferred |
| 62 | 0x7f727c | (unique, 0x100000b3, 8) = copy((const, 0x864f6c, 8)) | (unique, 0x100000b3, 8) | (const, 0x864f6c, 8) | inferred |
| 63 | 0x7f7280 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 64 | 0x7f7284 | (unique, 0x31500, 1) = int_notequal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 65 | 0x7f7284 | if ((unique, 0x31500, 1)) goto (ram, 0x7f72e4, 1) |  | (ram, 0x7f72e4, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x7f7284 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 67 | 0x7f7288 | (unique, 0x56900, 4) = int_2comp((register, 0x40d8, 4)) | (unique, 0x56900, 4) | (register, 0x40d8, 4) | inferred |
| 68 | 0x7f728c | (unique, 0x10000143, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000143, 4) | (unique, 0x22f00, 4) | inferred |
| 69 | 0x7f7290 | (unique, 0x24300, 4) = int_and((unique, 0x10000079, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x10000079, 4), (const, 0x3f, 4) | inferred |
| 70 | 0x7f7290 | (register, 0x40e0, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 71 | 0x7f7290 | (unique, 0x10000079, 4) = phi((unique, 0x10000143, 4), (unique, 0x22f00, 4)) | (unique, 0x10000079, 4) | (unique, 0x10000143, 4), (unique, 0x22f00, 4) | inferred |
| 72 | 0x7f7290 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 73 | 0x7f7290 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x7f7294 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 75 | 0x7f7294 | if ((unique, 0x31300, 1)) goto (ram, 0x7f72c4, 1) |  | (ram, 0x7f72c4, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x7f7298 | (unique, 0x22f00, 4) = (unique, 0x10000079, 4) + (const, 0x3f, 4) | (unique, 0x22f00, 4) | (unique, 0x10000079, 4), (const, 0x3f, 4) | exact |
| 77 | 0x7f729c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000161, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000161, 4) | inferred |
| 78 | 0x7f729c | (unique, 0x10000161, 4) = cast((unique, 0x10000079, 4)) | (unique, 0x10000161, 4) | (unique, 0x10000079, 4) | inferred |
| 79 | 0x7f72a0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 80 | 0x7f72a0 | (unique, 0x3b200, 4) = phi((unique, 0x10000133, 4), (unique, 0x10000137, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000133, 4), (unique, 0x10000137, 4) | inferred |
| 81 | 0x7f72a0 | (unique, 0x10000133, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000133, 4) | (unique, 0x22f00, 4) | inferred |
| 82 | 0x7f72a0 | (unique, 0x10000137, 4) = copy((unique, 0x10000079, 4)) | (unique, 0x10000137, 4) | (unique, 0x10000079, 4) | inferred |
| 83 | 0x7f72a4 | (unique, 0x26500, 4) = int_sright((unique, 0x10000165, 4), (const, 0x6, 4)) | (unique, 0x26500, 4) | (unique, 0x10000165, 4), (const, 0x6, 4) | inferred |
| 84 | 0x7f72a4 | (unique, 0x10000165, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000165, 4) | (unique, 0x3b200, 4) | inferred |
| 85 | 0x7f72a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 86 | 0x7f72b0 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000ab, 8), (unique, 0x26500, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000ab, 8), ... | inferred |
| 87 | 0x7f72b0 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xe6, 4) | inferred |
| 88 | 0x7f72b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe6, 4) | inferred |
| 89 | 0x7f72b0 | (unique, 0x100000ab, 8) = copy((const, 0x864f65, 8)) | (unique, 0x100000ab, 8) | (const, 0x864f65, 8) | inferred |
| 90 | 0x7f72b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 91 | 0x7f72c0 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 92 | 0x7f72c0 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xf1, 4) | inferred |
| 93 | 0x7f72c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf1, 4) | inferred |
| 94 | 0x7f72c4 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 95 | 0x7f72c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 96 | 0x7f72c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 97 | 0x7f72d0 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 98 | 0x7f72d0 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xfc, 4) | inferred |
| 99 | 0x7f72d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | inferred |
| 100 | 0x7f72d4 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 101 | 0x7f72d8 | (unique, 0x22f00, 4) = (unique, 0x10000079, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000079, 4), (const, 0x1, 4) | exact |
| 102 | 0x7f72dc | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x7f72dc | if ((unique, 0x31300, 1)) goto (ram, 0x7f7290, 1) |  | (ram, 0x7f7290, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x7f72e0 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x40d8, 4) | exact |
| 105 | 0x7f72e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 106 | 0x7f72e4 | (register, 0x40b8, 4) = phi((unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (register, 0x40b8, 4) | (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 107 | 0x7f72e4 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 108 | 0x7f72e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 109 | 0x7f72e4 | (unique, 0x10000103, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7f72e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x7f72e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 112 | 0x7f72f0 | (unique, 0x1000011b, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000011b, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 113 | 0x7f72f0 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7f72f0 | (unique, 0x10000171, 8) = (unique, 0x10000169, 8) + (register, 0x4040, 8) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (register, 0x4040, 8) | exact |
| 115 | 0x7f72f0 | (unique, 0x10000169, 8) = cast((unique, 0x10000123, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000123, 8) | inferred |
| 116 | 0x7f72f0 | (unique, 0x23700, 8) = cast((unique, 0x10000171, 8)) | (unique, 0x23700, 8) | (unique, 0x10000171, 8) | inferred |
| 117 | 0x7f72f8 | (unique, 0x1d00, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 118 | 0x7f72f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7f7220, 1) |  | (ram, 0x7f7220, 1), (unique, 0x1d00, 1) | inferred |
| 119 | 0x7f72fc | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 120 | 0x7f72fc | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x133, 4) | inferred |
| 121 | 0x7f72fc | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 122 | 0x7f72fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x133, 4) | inferred |
| 123 | 0x7f72fc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 124 | 0x7f7304 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x7f7304 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x136, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x136, 4) | inferred |
| 126 | 0x7f7304 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x136, 4) | inferred |
| 127 | 0x7f730c | (unique, 0x10000179, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000179, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 128 | 0x7f730c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x7f730c | (unique, 0xc200, 8) = cast((unique, 0x10000179, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8) | inferred |
| 130 | 0x7f7314 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 131 | 0x7f7318 | if ((register, 0x108, 1)) goto (ram, 0x7f733c, 1) |  | (ram, 0x7f733c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x7f7338 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x7f733c | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 134 | 0x7f733c | return  |  | (const, 0x1, 4) | inferred |
| 135 | 0x7f733c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x176, 4) | inferred |
| 136 | 0x7f733c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x176, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7f71b4\n0x7f7204"]
    BB1["Block 1\n0x7f7208\n0x7f721c"]
    BB2["Block 2\n0x7f7220\n0x7f7234"]
    BB3["Block 3\n0x7f7234\n0x7f7234"]
    BB4["Block 4\n0x7f7234\n0x7f7240"]
    BB5["Block 5\n0x7f7244\n0x7f724c"]
    BB6["Block 6\n0x7f724c\n0x7f724c"]
    BB7["Block 7\n0x7f724c\n0x7f726c"]
    BB8["Block 8\n0x7f7270\n0x7f7284"]
    BB9["Block 9\n0x7f7288\n0x7f728c"]
    BB10["Block 10\n0x7f7290\n0x7f7294"]
    BB11["Block 11\n0x7f7298\n0x7f72a0"]
    BB12["Block 12\n0x7f72a0\n0x7f72a0"]
    BB13["Block 13\n0x7f72a0\n0x7f72c0"]
    BB14["Block 14\n0x7f72c4\n0x7f72dc"]
    BB15["Block 15\n0x7f72e0\n0x7f72e0"]
    BB16["Block 16\n0x7f72e4\n0x7f72f8"]
    BB17["Block 17\n0x7f72fc\n0x7f7318"]
    BB18["Block 18\n0x7f733c\n0x7f733c"]
    BB19["Block 19\n0x7f731c\n0x7f7338"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f71b4 | 0x7f7204 | 0 | 2 |
| 1 | 0x7f7208 | 0x7f721c | 1 | 1 |
| 2 | 0x7f7220 | 0x7f7234 | 2 | 2 |
| 3 | 0x7f7234 | 0x7f7234 | 1 | 1 |
| 4 | 0x7f7234 | 0x7f7240 | 2 | 2 |
| 5 | 0x7f7244 | 0x7f724c | 1 | 2 |
| 6 | 0x7f724c | 0x7f724c | 1 | 1 |
| 7 | 0x7f724c | 0x7f726c | 2 | 1 |
| 8 | 0x7f7270 | 0x7f7284 | 2 | 2 |
| 9 | 0x7f7288 | 0x7f728c | 1 | 1 |
| 10 | 0x7f7290 | 0x7f7294 | 2 | 2 |
| 11 | 0x7f7298 | 0x7f72a0 | 1 | 2 |
| 12 | 0x7f72a0 | 0x7f72a0 | 1 | 1 |
| 13 | 0x7f72a0 | 0x7f72c0 | 2 | 1 |
| 14 | 0x7f72c4 | 0x7f72dc | 2 | 2 |
| 15 | 0x7f72e0 | 0x7f72e0 | 1 | 1 |
| 16 | 0x7f72e4 | 0x7f72f8 | 2 | 2 |
| 17 | 0x7f72fc | 0x7f7318 | 2 | 2 |
| 18 | 0x7f733c | 0x7f733c | 1 | 0 |
| 19 | 0x7f731c | 0x7f7338 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7f71b4\n0x7f7207"]
    BB1["Block 1\n0x7f7208\n0x7f721f"]
    BB2["Block 2\n0x7f7220\n0x7f7243"]
    BB3["Block 3\n0x7f7244\n0x7f725b"]
    BB4["Block 4\n0x7f725c\n0x7f726f"]
    BB5["Block 5\n0x7f7270\n0x7f7287"]
    BB6["Block 6\n0x7f7288\n0x7f728f"]
    BB7["Block 7\n0x7f7290\n0x7f7297"]
    BB8["Block 8\n0x7f7298\n0x7f72af"]
    BB9["Block 9\n0x7f72b0\n0x7f72c3"]
    BB10["Block 10\n0x7f72c4\n0x7f72df"]
    BB11["Block 11\n0x7f72e0\n0x7f72e3"]
    BB12["Block 12\n0x7f72e4\n0x7f72fb"]
    BB13["Block 13\n0x7f72fc\n0x7f731b"]
    BB14["Block 14\n0x7f731c\n0x7f733b"]
    BB15["Block 15\n0x7f733c\n0x7f733f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f71b4 | 0x7f7207 | 21 |
| 1 | 0x7f7208 | 0x7f721f | 6 |
| 2 | 0x7f7220 | 0x7f7243 | 9 |
| 3 | 0x7f7244 | 0x7f725b | 6 |
| 4 | 0x7f725c | 0x7f726f | 5 |
| 5 | 0x7f7270 | 0x7f7287 | 6 |
| 6 | 0x7f7288 | 0x7f728f | 2 |
| 7 | 0x7f7290 | 0x7f7297 | 2 |
| 8 | 0x7f7298 | 0x7f72af | 6 |
| 9 | 0x7f72b0 | 0x7f72c3 | 5 |
| 10 | 0x7f72c4 | 0x7f72df | 7 |
| 11 | 0x7f72e0 | 0x7f72e3 | 1 |
| 12 | 0x7f72e4 | 0x7f72fb | 6 |
| 13 | 0x7f72fc | 0x7f731b | 8 |
| 14 | 0x7f731c | 0x7f733b | 8 |
| 15 | 0x7f733c | 0x7f733f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 8 | 9 |
| 10 | 11 |
| 14 | 15 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x328fa0, 8) |
| call_arg | callee: (ram, 0x31f1d0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ParseHeap["ParseHeap"]
    None_callee[""]
    ParseHeap -->|"call"| None_callee
    OpenFileForWriting_callee["OpenFileForWriting"]
    ParseHeap -->|"call"| OpenFileForWriting_callee
    Stop_callee["Stop"]
    ParseHeap -->|"call"| Stop_callee
    sprintf_callee["sprintf"]
    ParseHeap -->|"call"| sprintf_callee
    Write_callee["Write"]
    ParseHeap -->|"call"| Write_callee
    Write_callee["Write"]
    ParseHeap -->|"call"| Write_callee
    sprintf_callee["sprintf"]
    ParseHeap -->|"call"| sprintf_callee
    Write_callee["Write"]
    ParseHeap -->|"call"| Write_callee
    Write_callee["Write"]
    ParseHeap -->|"call"| Write_callee
    Update_callee["Update"]
    ParseHeap -->|"call"| Update_callee
    CloseFile_callee["CloseFile"]
    ParseHeap -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ParseHeap -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7f71d4` | No | No |  |
| `OpenFileForWriting` | `CFileMgr` | `0x328fa0` | `0x7f71f0` | No | Yes | OpenFileForWriting |
| `Stop` | `CTimer` | `0x31f1d0` | `0x7f71f8` | No | Yes | Stop |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x7f725c` | No | Yes | sprintf |
| `Write` | `CFileMgr` | `0x31d510` | `0x7f726c` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x7f727c` | No | Yes | Write |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x7f72b0` | No | Yes | sprintf |
| `Write` | `CFileMgr` | `0x31d510` | `0x7f72c0` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x7f72d0` | No | Yes | Write |
| `Update` | `CTimer` | `0x321fd0` | `0x7f72fc` | No | Yes | Update |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x7f7304` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7f733c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887428` | — | — | INDIRECTION | No | Yes |
| `0x90e618` | — | — | DATA | No | Yes |

## Class Context: `CMemoryHeap`

```mermaid
classDiagram
    class CMemoryHeap {
        uint8 * m_pHeap
        HeapBlockDesc * m_pHeapEnd
        HeapFreeBlockDesc m_startFreeBlock
        HeapFreeBlockDesc m_endFreeBlock
        CommonSize * m_pCommonSizes
        Realloc()
        CMemoryHeap()
        GetSizeOfHoles()
        Malloc()
        Init()
    }
    note "No inheritance relations found"
```

