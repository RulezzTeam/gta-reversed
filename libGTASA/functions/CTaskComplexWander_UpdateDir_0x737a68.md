# Function: `UpdateDir`

> **Qualified Name:** `CTaskComplexWander::UpdateDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737a68` |
| **Signature** | `void UpdateDir(CTaskComplexWander * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x737a68` .. `0x737bbb` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3361
DWARF DIE: fc353b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateDir(CTaskComplexWander * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737a68
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: void UpdateDir(CTaskComplexWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: byte[4] | byte[4
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3361
   DWARF DIE: fc353b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateDir(CTaskComplexWander * this, CPed * pPed) */

void __thiscall CTaskComplexWander::UpdateDir(CTaskComplexWander *this,CPed *pPed)

{
  uint uVar1;
  uint uVar2;
  UInt32 UVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  CNodeAddress local_2c;
  CNodeAddress local_28;
  byte local_24 [4];
  
                    /* Unresolved local var: uint8 iDir@[???] */
  UVar3 = CTimer::m_FrameCounter;
  if ((this->m_NextNode).Region != 0xffff) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPathNode * pNextNode@[???] */
    if ((((ThePaths.pNodes[(this->m_NextNode).Region] != (CPathNode *)0x0) &&
         (2 < (*(ushort *)
                &ThePaths.pNodes[(this->m_NextNode).Region][(uint)this->m_NextNode >> 0x10].
                 field_0x20 & 0xf))) && (CTimer::m_FrameCounter != this->m_lastUpdateDirFrameCount))
       && ((this->field_0x30 & 1) != 0)) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: UINT8 iRand@[???] */
      this->m_lastUpdateDirFrameCount = CTimer::m_FrameCounter;
      uVar2 = (UVar3 * 3 + (uint)(pPed->super_CPhysical).super_CEntity.RandomSeed) % 100;
      if (uVar2 < 0x5b) {
        if (uVar2 < 0x51) {
          return;
        }
        iVar5 = 2;
      }
      else {
        iVar5 = 6;
      }
      uVar2 = (uint)this->m_iDir + iVar5 & 7;
      if (uVar2 != this->m_iDir) {
                    /* Begin: lexical_block_3
                       Unresolved local var: uint8 iNewDir@[???]
                       Unresolved local var: CNodeAddress lastNode@[???]
                       Unresolved local var: CNodeAddress nextNode@[???]
                       Unresolved local var: uint8 iMax@[???]
                       Unresolved local var: uint8 iMin@[???]
                       Unresolved local var: uint8 iDiff@[???] */
        local_28 = this->m_LastNode;
        local_2c = this->m_NextNode;
        (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0x10])
                  (this,pPed,(ulong)uVar2,&local_28,&local_2c,local_24);
        uVar4 = (uint)local_24[0];
        uVar6 = (uint)this->m_iDir;
        uVar1 = uVar4;
        if (local_24[0] <= this->m_iDir) {
          uVar1 = uVar6;
        }
        if (uVar6 < uVar4) {
          uVar4 = uVar6;
        }
        uVar1 = (8 - uVar4) + uVar1;
        uVar4 = uVar1 + 7;
        if (-1 < (int)uVar1) {
          uVar4 = uVar1;
        }
        if ((uVar1 - (uVar4 & 0xf8) & 0xfc) < 4) {
          this->m_iDir = (UINT8)uVar2;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737a68` | **COPY** | `(unique, 0x1000015c, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1 | `0x737a7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 2 | `0x737a7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x737a7c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x737a80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 5 | `0x737a84` | **CBRANCH** | `` | `(ram, 0x737bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x737a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x737a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x737a94` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x737a94` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x737a98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x737a98` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x737a98` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000054, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x737a98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x737a9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x737a9c` | **CBRANCH** | `` | `(ram, 0x737bac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x737aa0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000011, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x737aa0` | **INT_RIGHT** | `(unique, 0x10000011, 4)` | `(unique, 0x10000178, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 18 | `0x737aa0` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 19 | `0x737aac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 20 | `0x737aac` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x737aac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000134, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x737aac` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 23 | `0x737ab0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 24 | `0x737ab4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 2), (unique, 0x24300, 2)` | Unsigned integer less-than (<) |
| 25 | `0x737ab8` | **CBRANCH** | `` | `(ram, 0x737bac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x737ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x737ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x737acc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc590, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 29 | `0x737ad0` | **CBRANCH** | `` | `(ram, 0x737bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x737ad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x737ad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x737ad8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x737ad8` | **CBRANCH** | `` | `(ram, 0x737bac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x737ad8` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x737adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 36 | `0x737adc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x737adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x737ae0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x737ae0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x737ae0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x737ae0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000114, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x737ae4` | **INT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000015c, 4), (const, 0x3, 4)` | Integer multiplication |
| 43 | `0x737af0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000046, 4), (register, 0x4050, 4)` | Integer addition |
| 44 | `0x737af0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x737af4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x737af4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x737b04` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x64, 4)` | Unsigned integer remainder / modulo |
| 48 | `0x737b0c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x55700, 4), (const, 0x5b, 4)` | Unsigned integer less-than (<) |
| 49 | `0x737b0c` | **CBRANCH** | `` | `(ram, 0x737b18, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x737b10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 51 | `0x737b14` | **BRANCH** | `` | `(ram, 0x737b24, 1)` | Unconditional jump to target address |
| 52 | `0x737b18` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x55700, 4), (const, 0x51, 4)` | Unsigned integer less-than (<) |
| 53 | `0x737b1c` | **CBRANCH** | `` | `(ram, 0x737bac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x737b20` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 55 | `0x737b24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 56 | `0x737b24` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x737b24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x737b28` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 59 | `0x737b2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 60 | `0x737b30` | **CBRANCH** | `` | `(ram, 0x737bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x737b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x737b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x737b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x737b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x737b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x737b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x737b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x737b50` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x737b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 70 | `0x737b58` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x737b58` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x737b58` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x737b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x737b5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x737b60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 76 | `0x737b60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x48f00, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x737b60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x737b60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x737b60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x737b68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x737b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x737b70` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(stack, 0xffffffffffffffdc, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 83 | `0x737b70` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x737b70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x737b70` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffdc, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x737b70` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x737b70` | **COPY** | `(unique, 0x10000170, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 88 | `0x737b70` | **COPY** | `(unique, 0x10000174, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 89 | `0x737b74` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 90 | `0x737b78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 91 | `0x737b78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000168, 4), (unique, 0x1000016c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x737b78` | **COPY** | `(unique, 0x10000168, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 93 | `0x737b78` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 94 | `0x737b80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 95 | `0x737b84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 96 | `0x737b88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Integer addition |
| 97 | `0x737b8c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000184, 4)` | Signed integer less-than (<) |
| 98 | `0x737b8c` | **CAST** | `(unique, 0x10000184, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 99 | `0x737b90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 100 | `0x737b90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x737b90` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 102 | `0x737b90` | **COPY** | `(unique, 0x10000164, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 103 | `0x737b94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xf8, 4)` | Bitwise AND |
| 104 | `0x737b98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 105 | `0x737b9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfc, 4)` | Bitwise AND |
| 106 | `0x737ba4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 107 | `0x737ba4` | **CBRANCH** | `` | `(ram, 0x737bac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x737ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 109 | `0x737ba8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x737ba8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x737ba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x737bac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x737bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x737bb8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 115 | `0x737bb8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 116 | `0x737bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_REM | Unsigned integer remainder / modulo |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 255 | 657 | 402 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 255 | 383 | 128 |
| uVar1 | (unique, 0x10000170, 4) | ? | — | 383 | 653 | 270 |
| uVar1 | (unique, 0x10000174, 4) | ? | — | 383 | 654 | 271 |
| UVar3 | (unique, 0x1000015c, 4) | ? | — | 578 | 648 | 70 |
| local_28 | (unique, 0x48f00, 4) | ? | — | 176 | 581 | 405 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 581 | 581 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 583 | 583 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 231 | 583 | 352 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 163 | 393 | 230 |
| uVar2 | (unique, 0x55700, 4) | ? | — | 137 | 325 | 188 |
| pPed | (register, 0x4008, 8) | ? | — | 214 | 624 | 410 |
| iVar5 | (register, 0x4048, 4) | ? | — | 159 | 554 | 395 |
| iVar5 | (register, 0x4048, 4) | ? | — | 553 | 554 | 1 |
| iVar5 | (register, 0x4048, 4) | ? | — | 554 | 555 | 1 |
| local_2c | (unique, 0x48f00, 4) | ? | — | 202 | 579 | 377 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 579 | 579 | 0 |
| this | (register, 0x4000, 8) | ? | — | 214 | 634 | 420 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 250 | 382 | 132 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 281 | 380 | 99 |
| uVar4 | (unique, 0x10000160, 4) | ? | — | 380 | 649 | 269 |
| uVar4 | (unique, 0x10000164, 4) | ? | — | 380 | 650 | 270 |
| uVar4 | (unique, 0x10000168, 4) | ? | — | 382 | 651 | 269 |
| uVar4 | (unique, 0x1000016c, 4) | ? | — | 382 | 652 | 270 |
| uVar4 | (register, 0x4040, 4) | ? | — | 236 | 653 | 417 |
| uVar6 | (register, 0x4048, 4) | ? | — | 236 | 654 | 418 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWander * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x737b70 | INT_ADD@0x737b84 |
| iVar5 | (register, 0x4048, 4) | 0x737b24 | INT_ADD@0x737b24 |
| uVar4 | (unique, 0x3b200, 4) | 0x737b78 | INT_SUB@0x737b80 |
| uVar4 | (unique, 0x3b200, 4) | 0x737b90 | INT_AND@0x737b94 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 70

## Decompiler AST

Nodes: 255 | Edges: 254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737a68 | — |
| block_1 | BlockNode | B1 | 0x737a88 | — |
| block_2 | BlockNode | B2 | 0x737aa0 | — |
| block_3 | BlockNode | B3 | 0x737abc | — |
| block_4 | BlockNode | B4 | 0x737ad4 | — |
| block_5 | BlockNode | B5 | 0x737adc | — |
| block_6 | BlockNode | B6 | 0x737b18 | — |
| block_7 | BlockNode | B7 | 0x737bac | — |
| block_8 | BlockNode | B8 | 0x737b20 | — |
| block_9 | BlockNode | B9 | 0x737b10 | — |
| block_10 | BlockNode | B10 | 0x737b24 | — |
| block_11 | BlockNode | B11 | 0x737b34 | — |
| block_12 | BlockNode | B12 | 0x737b70 | — |
| block_13 | BlockNode | B13 | 0x737b70 | — |
| block_14 | BlockNode | B14 | 0x737b78 | — |
| block_15 | BlockNode | B15 | 0x737b78 | — |
| block_16 | BlockNode | B16 | 0x737b90 | — |
| block_17 | BlockNode | B17 | 0x737b90 | — |
| block_18 | BlockNode | B18 | 0x737ba8 | — |
| block_19 | BlockNode | B19 | 0x737bac | — |
| stmt_0 | StmtNode | assignment | 0x737a68 | 0 |
| expr_1 | ExprNode | (unique, 0x1000015c, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_2 | StmtNode | load | 0x737a7c | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x737a7c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x737a7c | 3 |
| expr_7 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x737a80 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x737a84 | 5 |
| expr_11 | ExprNode | None (ram, 0x737bac, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x737a8c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x737a8c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x737a94 | 8 |
| expr_17 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x737a94 | 9 |
| expr_19 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x737a98 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x737a98 | 11 |
| expr_23 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x737a98 | 12 |
| expr_25 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000054, 8), (const, 0x1008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x737a98 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x737a9c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x737a9c | 15 |
| expr_31 | ExprNode | None (ram, 0x737bac, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x737aa0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000011, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x737aa0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000011, 4) (unique, 0x10000178, 4), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x737aa0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000178, 4) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x737aac | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x737aac | 20 |
| expr_41 | ExprNode | (unique, 0x10000134, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x737aac | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000134, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x737aac | 22 |
| expr_45 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x737ab0 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x737ab4 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (const, 0x2, 2), (unique, 0x24300, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x737ab8 | 25 |
| expr_51 | ExprNode | None (ram, 0x737bac, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | load | 0x737ac8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x737ac8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x737acc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0xcdc590, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x737ad0 | 29 |
| expr_59 | ExprNode | None (ram, 0x737bac, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x737ad4 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x737ad4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x737ad8 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000045, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x737ad8 | 33 |
| expr_67 | ExprNode | None (ram, 0x737bac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x737ad8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | store | 0x737adc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x737adc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x737adc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | load | 0x737ae0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x737ae0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x737ae0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x737ae0 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000114, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x737ae4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000046, 4) (unique, 0x1000015c, 4), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x737af0 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000046, 4), (register, 0x4050, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x737af0 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_90 | StmtNode | load | 0x737af4 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x737af4 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x737b04 | 47 |
| expr_95 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x737b0c | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (unique, 0x55700, 4), (const, 0x5b, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x737b0c | 49 |
| expr_99 | ExprNode | None (ram, 0x737b18, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x737b10 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x737b14 | 51 |
| expr_103 | ExprNode | None (ram, 0x737b24, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x737b18 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (unique, 0x55700, 4), (const, 0x51, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x737b1c | 53 |
| expr_107 | ExprNode | None (ram, 0x737bac, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x737b20 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x737b24 | 55 |
| expr_111 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x737b24 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x737b24 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x737b28 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x737b2c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x737b30 | 60 |
| expr_121 | ExprNode | None (ram, 0x737bac, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x737b34 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x737b34 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x737b38 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x737b3c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x737b40 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_132 | StmtNode | load | 0x737b48 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x737b48 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x737b50 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 8) (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | load | 0x737b58 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x737b58 | 70 |
| expr_141 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x737b58 | 71 |
| expr_143 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x737b58 | 72 |
| expr_145 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x737b5c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x737b5c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x737b60 | 75 |
| expr_151 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_152 | StmtNode | assignment | 0x737b60 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x48f00, 4), (const, 0xd6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x737b60 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0xd6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x737b60 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xd6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x737b60 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd6, 4) | — | — |
| stmt_160 | StmtNode | load | 0x737b68 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x737b68 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x737b70 | 82 |
| expr_165 | ExprNode | (unique, 0x3600, 1) (stack, 0xffffffffffffffdc, 1), (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x737b70 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x737b70 | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000170, 4), (unique, 0x10000174, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x737b70 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffdc, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x737b70 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x737b70 | 87 |
| expr_175 | ExprNode | (unique, 0x10000170, 4) (register, 0x4040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x737b70 | 88 |
| expr_177 | ExprNode | (unique, 0x10000174, 4) (register, 0x4048, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x737b74 | 89 |
| expr_179 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x737b78 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x737b78 | 91 |
| expr_183 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000168, 4), (unique, 0x1000016c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x737b78 | 92 |
| expr_185 | ExprNode | (unique, 0x10000168, 4) (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x737b78 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016c, 4) (register, 0x4048, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x737b80 | 94 |
| expr_189 | ExprNode | (unique, 0x79a00, 4) (const, 0x8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x737b84 | 95 |
| expr_191 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x737b88 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x737b8c | 97 |
| expr_195 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000184, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x737b8c | 98 |
| expr_197 | ExprNode | (unique, 0x10000184, 4) (unique, 0x23d00, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x737b90 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x737b90 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000160, 4), (unique, 0x10000164, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x737b90 | 101 |
| expr_203 | ExprNode | (unique, 0x10000160, 4) (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x737b90 | 102 |
| expr_205 | ExprNode | (unique, 0x10000164, 4) (unique, 0x23d00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x737b94 | 103 |
| expr_207 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xf8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x737b98 | 104 |
| expr_209 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x737b9c | 105 |
| expr_211 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xfc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x737ba4 | 106 |
| expr_213 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x737ba4 | 107 |
| expr_215 | ExprNode | None (ram, 0x737bac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_216 | StmtNode | store | 0x737ba8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x737ba8 | 109 |
| expr_219 | ExprNode | (unique, 0x74700, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x737ba8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x12e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x737ba8 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x737bac | 112 |
| expr_225 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_226 | StmtNode | return | 0x737bb8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x737bb8 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x737bb8 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_232 | StmtNode | return | 0x737bb8 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737a68 | (unique, 0x1000015c, 4) = copy((ram, 0xcdc590, 4)) | (unique, 0x1000015c, 4) | (ram, 0xcdc590, 4) | inferred |
| 1 | 0x737a7c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 2 | 0x737a7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x737a7c | (unique, 0x1000006c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x737a80 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 5 | 0x737a84 | if ((register, 0x108, 1)) goto (ram, 0x737bac, 1) |  | (ram, 0x737bac, 1), (register, 0x108, 1) | inferred |
| 6 | 0x737a8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x737a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x737a94 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 9 | 0x737a94 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x737a98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x737a98 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 12 | 0x737a98 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x1008, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000054, 8), (const, 0x1008, 8) | inferred |
| 13 | 0x737a98 | (unique, 0xc200, 8) = ptradd((unique, 0x100000fc, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 14 | 0x737a9c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x737a9c | if ((unique, 0x31600, 1)) goto (ram, 0x737bac, 1) |  | (ram, 0x737bac, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x737aa0 | (register, 0x4040, 8) = int_zext((unique, 0x10000011, 4)) | (register, 0x4040, 8) | (unique, 0x10000011, 4) | inferred |
| 17 | 0x737aa0 | (unique, 0x10000011, 4) = int_right((unique, 0x10000178, 4), (const, 0x10, 8)) | (unique, 0x10000011, 4) | (unique, 0x10000178, 4), (const, 0x10, 8) | inferred |
| 18 | 0x737aa0 | (unique, 0x10000178, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000178, 4) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x737aac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 20 | 0x737aac | (unique, 0x10000134, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000134, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 21 | 0x737aac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000134, 8), (const, 0x20, 8) | inferred |
| 22 | 0x737aac | (unique, 0x1000017c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000017c, 8) | (unique, 0xbe00, 8) | inferred |
| 23 | 0x737ab0 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 24 | 0x737ab4 | (register, 0x105, 1) = int_less((const, 0x2, 2), (unique, 0x24300, 2)) | (register, 0x105, 1) | (const, 0x2, 2), (unique, 0x24300, 2) | inferred |
| 25 | 0x737ab8 | if ((register, 0x105, 1)) goto (ram, 0x737bac, 1) |  | (ram, 0x737bac, 1), (register, 0x105, 1) | inferred |
| 26 | 0x737ac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x737ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x737acc | (register, 0x108, 1) = int_notequal((ram, 0xcdc590, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (ram, 0xcdc590, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x737ad0 | if ((register, 0x108, 1)) goto (ram, 0x737bac, 1) |  | (ram, 0x737bac, 1), (register, 0x108, 1) | inferred |
| 30 | 0x737ad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x737ad4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x737ad8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000045, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 33 | 0x737ad8 | if ((unique, 0x30c00, 1)) goto (ram, 0x737bac, 1) |  | (ram, 0x737bac, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x737ad8 | (unique, 0x10000045, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 35 | 0x737adc | *((unique, 0xc000, 8)) = (ram, 0xcdc590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | exact |
| 36 | 0x737adc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x69, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x69, 4) | inferred |
| 37 | 0x737adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x737ae0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x737ae0 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x737ae0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x737ae0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000114, 8), (const, 0x30, 8) | inferred |
| 42 | 0x737ae4 | (unique, 0x10000046, 4) = int_mult((unique, 0x1000015c, 4), (const, 0x3, 4)) | (unique, 0x10000046, 4) | (unique, 0x1000015c, 4), (const, 0x3, 4) | inferred |
| 43 | 0x737af0 | (unique, 0x23d00, 4) = (unique, 0x10000046, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x10000046, 4), (register, 0x4050, 4) | exact |
| 44 | 0x737af0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 45 | 0x737af4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x737af4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x737b04 | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x64, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x64, 4) | inferred |
| 48 | 0x737b0c | (unique, 0x2000, 1) = int_less((unique, 0x55700, 4), (const, 0x5b, 4)) | (unique, 0x2000, 1) | (unique, 0x55700, 4), (const, 0x5b, 4) | inferred |
| 49 | 0x737b0c | if ((unique, 0x2000, 1)) goto (ram, 0x737b18, 1) |  | (ram, 0x737b18, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x737b10 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 51 | 0x737b14 | branch((ram, 0x737b24, 1)) |  | (ram, 0x737b24, 1) | inferred |
| 52 | 0x737b18 | (register, 0x105, 1) = int_less((unique, 0x55700, 4), (const, 0x51, 4)) | (register, 0x105, 1) | (unique, 0x55700, 4), (const, 0x51, 4) | inferred |
| 53 | 0x737b1c | if ((register, 0x105, 1)) goto (ram, 0x737bac, 1) |  | (ram, 0x737bac, 1), (register, 0x105, 1) | inferred |
| 54 | 0x737b20 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 55 | 0x737b24 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 56 | 0x737b24 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x737b24 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 58 | 0x737b28 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 59 | 0x737b2c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (register, 0x4040, 4) | inferred |
| 60 | 0x737b30 | if ((register, 0x108, 1)) goto (ram, 0x737bac, 1) |  | (ram, 0x737bac, 1), (register, 0x108, 1) | inferred |
| 61 | 0x737b34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x737b34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 63 | 0x737b38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 64 | 0x737b3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 65 | 0x737b40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 66 | 0x737b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x737b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x737b50 | (register, 0x4010, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4010, 8) | (unique, 0x24300, 4) | inferred |
| 69 | 0x737b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 70 | 0x737b58 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x737b58 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 72 | 0x737b58 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 73 | 0x737b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x737b5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 75 | 0x737b60 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 76 | 0x737b60 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x48f00, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x48f00, 4), (const, 0xd6, 4) | inferred |
| 77 | 0x737b60 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0xd6, 4) | inferred |
| 78 | 0x737b60 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xd6, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xd6, 4) | inferred |
| 79 | 0x737b60 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd6, 4) | inferred |
| 80 | 0x737b68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x737b68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x737b70 | (unique, 0x3600, 1) = int_lessequal((stack, 0xffffffffffffffdc, 1), (unique, 0x4a100, 1)) | (unique, 0x3600, 1) | (stack, 0xffffffffffffffdc, 1), (unique, 0x4a100, 1) | inferred |
| 83 | 0x737b70 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 84 | 0x737b70 | (unique, 0x3b200, 4) = phi((unique, 0x10000170, 4), (unique, 0x10000174, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000170, 4), (unique, 0x10000174, 4) | inferred |
| 85 | 0x737b70 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffdc, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffdc, 1) | inferred |
| 86 | 0x737b70 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 87 | 0x737b70 | (unique, 0x10000170, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000170, 4) | (register, 0x4040, 4) | inferred |
| 88 | 0x737b70 | (unique, 0x10000174, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000174, 4) | (register, 0x4048, 4) | inferred |
| 89 | 0x737b74 | (register, 0x105, 1) = int_less((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 90 | 0x737b78 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 91 | 0x737b78 | (unique, 0x3b200, 4) = phi((unique, 0x10000168, 4), (unique, 0x1000016c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000168, 4), (unique, 0x1000016c, 4) | inferred |
| 92 | 0x737b78 | (unique, 0x10000168, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000168, 4) | (register, 0x4040, 4) | inferred |
| 93 | 0x737b78 | (unique, 0x1000016c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000016c, 4) | (register, 0x4048, 4) | inferred |
| 94 | 0x737b80 | (unique, 0x79a00, 4) = (const, 0x8, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (const, 0x8, 4), (unique, 0x3b200, 4) | exact |
| 95 | 0x737b84 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | exact |
| 96 | 0x737b88 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | exact |
| 97 | 0x737b8c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000184, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000184, 4) | inferred |
| 98 | 0x737b8c | (unique, 0x10000184, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000184, 4) | (unique, 0x23d00, 4) | inferred |
| 99 | 0x737b90 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 100 | 0x737b90 | (unique, 0x3b200, 4) = phi((unique, 0x10000160, 4), (unique, 0x10000164, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000160, 4), (unique, 0x10000164, 4) | inferred |
| 101 | 0x737b90 | (unique, 0x10000160, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000160, 4) | (unique, 0x22f00, 4) | inferred |
| 102 | 0x737b90 | (unique, 0x10000164, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000164, 4) | (unique, 0x23d00, 4) | inferred |
| 103 | 0x737b94 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xf8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xf8, 4) | inferred |
| 104 | 0x737b98 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 105 | 0x737b9c | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xfc, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xfc, 4) | inferred |
| 106 | 0x737ba4 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 107 | 0x737ba4 | if ((unique, 0x1d00, 1)) goto (ram, 0x737bac, 1) |  | (ram, 0x737bac, 1), (unique, 0x1d00, 1) | inferred |
| 108 | 0x737ba8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 109 | 0x737ba8 | (unique, 0x74700, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 110 | 0x737ba8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12e, 4) | inferred |
| 111 | 0x737ba8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 112 | 0x737bac | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 113 | 0x737bb8 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x737bb8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 115 | 0x737bb8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 116 | 0x737bb8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x737a68\n0x737a84"]
    BB1["Block 1\n0x737a88\n0x737a9c"]
    BB2["Block 2\n0x737aa0\n0x737ab8"]
    BB3["Block 3\n0x737abc\n0x737ad0"]
    BB4["Block 4\n0x737ad4\n0x737ad8"]
    BB5["Block 5\n0x737adc\n0x737b0c"]
    BB6["Block 6\n0x737b18\n0x737b1c"]
    BB7["Block 7\n0x737bac\n0x737bb8"]
    BB8["Block 8\n0x737b20\n0x737b20"]
    BB9["Block 9\n0x737b10\n0x737b14"]
    BB10["Block 10\n0x737b24\n0x737b30"]
    BB11["Block 11\n0x737b34\n0x737b70"]
    BB12["Block 12\n0x737b70\n0x737b70"]
    BB13["Block 13\n0x737b70\n0x737b78"]
    BB14["Block 14\n0x737b78\n0x737b78"]
    BB15["Block 15\n0x737b78\n0x737b90"]
    BB16["Block 16\n0x737b90\n0x737b90"]
    BB17["Block 17\n0x737b90\n0x737ba4"]
    BB18["Block 18\n0x737ba8\n0x737ba8"]
    BB19["Block 19\n0x737bac\n0x737bb8"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB19
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737a68 | 0x737a84 | 0 | 2 |
| 1 | 0x737a88 | 0x737a9c | 1 | 2 |
| 2 | 0x737aa0 | 0x737ab8 | 1 | 2 |
| 3 | 0x737abc | 0x737ad0 | 1 | 2 |
| 4 | 0x737ad4 | 0x737ad8 | 1 | 2 |
| 5 | 0x737adc | 0x737b0c | 1 | 2 |
| 6 | 0x737b18 | 0x737b1c | 1 | 2 |
| 7 | 0x737bac | 0x737bb8 | 1 | 0 |
| 8 | 0x737b20 | 0x737b20 | 1 | 1 |
| 9 | 0x737b10 | 0x737b14 | 1 | 1 |
| 10 | 0x737b24 | 0x737b30 | 2 | 2 |
| 11 | 0x737b34 | 0x737b70 | 1 | 2 |
| 12 | 0x737b70 | 0x737b70 | 1 | 1 |
| 13 | 0x737b70 | 0x737b78 | 2 | 2 |
| 14 | 0x737b78 | 0x737b78 | 1 | 1 |
| 15 | 0x737b78 | 0x737b90 | 2 | 2 |
| 16 | 0x737b90 | 0x737b90 | 1 | 1 |
| 17 | 0x737b90 | 0x737ba4 | 2 | 2 |
| 18 | 0x737ba8 | 0x737ba8 | 1 | 1 |
| 19 | 0x737bac | 0x737bb8 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x737a68\n0x737a87"]
    BB1["Block 1\n0x737a88\n0x737a9f"]
    BB2["Block 2\n0x737aa0\n0x737abb"]
    BB3["Block 3\n0x737abc\n0x737ad3"]
    BB4["Block 4\n0x737ad4\n0x737adb"]
    BB5["Block 5\n0x737adc\n0x737b0f"]
    BB6["Block 6\n0x737b10\n0x737b17"]
    BB7["Block 7\n0x737b18\n0x737b1f"]
    BB8["Block 8\n0x737b20\n0x737b23"]
    BB9["Block 9\n0x737b24\n0x737b33"]
    BB10["Block 10\n0x737b34\n0x737ba7"]
    BB11["Block 11\n0x737ba8\n0x737bab"]
    BB12["Block 12\n0x737bac\n0x737bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737a68 | 0x737a87 | 8 |
| 1 | 0x737a88 | 0x737a9f | 6 |
| 2 | 0x737aa0 | 0x737abb | 7 |
| 3 | 0x737abc | 0x737ad3 | 6 |
| 4 | 0x737ad4 | 0x737adb | 2 |
| 5 | 0x737adc | 0x737b0f | 13 |
| 6 | 0x737b10 | 0x737b17 | 2 |
| 7 | 0x737b18 | 0x737b1f | 2 |
| 8 | 0x737b20 | 0x737b23 | 1 |
| 9 | 0x737b24 | 0x737b33 | 4 |
| 10 | 0x737b34 | 0x737ba7 | 29 |
| 11 | 0x737ba8 | 0x737bab | 1 |
| 12 | 0x737bac | 0x737bbb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateDir["UpdateDir"]
    None_callee[""]
    UpdateDir --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x737b60` | Yes | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ae8` | — | — | INDIRECTION | No | Yes |
| `0x8fa8d0` | — | — | DATA | No | Yes |
| `0x92c350` | — | — | DATA | No | Yes |
| `0x9383f8` | — | — | DATA | No | Yes |
| `0x938490` | — | — | DATA | No | Yes |
| `0x939c98` | — | — | DATA | No | Yes |
| `0x939398` | — | — | DATA | No | Yes |
| `0x939520` | — | — | DATA | No | Yes |
| `0x939968` | — | — | DATA | No | Yes |
| `0x939a00` | — | — | DATA | No | Yes |
| `0x939a98` | — | — | DATA | No | Yes |
| `0x939e20` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
