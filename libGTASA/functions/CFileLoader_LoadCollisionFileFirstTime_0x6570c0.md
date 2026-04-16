# Function: `LoadCollisionFileFirstTime`

> **Qualified Name:** `CFileLoader::LoadCollisionFileFirstTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6570c0` |
| **Signature** | `bool LoadCollisionFileFirstTime(uint8 * pBuffer, uint32 size, uint8 level)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x6570c0` .. `0x6572bb` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:3167
DWARF DIE: c095da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6570c0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: bool LoadCollisionFileFirstTime(uint8 * pBuffer, uint32 size, uint8 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: IncludeModelIndex @ 0x321eb0 | CColStore
 * CALLEE: operator_new @ 0x320aa0 | CColModel
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: LoadCollisionModel @ 0x320fe0 | CFileLoader
 * CALLEE: LoadCollisionModelVer3 @ 0x331320 | CFileLoader
 * CALLEE: LoadCollisionModelVer2 @ 0x325ce0 | CFileLoader
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: addCacheCol @ 0x322ef0 | CColAccel
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined6 | undefined6
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CColModel * | CColModel
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint8 * | uint8
 * TYPE: undefined2 | undefined2
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: ushort | ushort
 */

/* FileLoader_overlay.cpp:3167
   DWARF DIE: c095da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CFileLoader::LoadCollisionFileFirstTime(uint8 *pBuffer,uint32 size,uint8 level)

{
  long *pData;
  uint32 uVar1;
  ushort uVar2;
  long lVar3;
  uint32 uVar4;
  CColModel *this;
  CBaseModelInfo *this_00;
  int iVar5;
  long lVar6;
  int iVar7;
  uint local_84;
  long local_80;
  undefined6 uStack_78;
  undefined2 uStack_72;
  undefined6 uStack_70;
  long local_68;
  
                    /* Unresolved local var: char[24] colModelName@[DW_OP_breg31(sp): +16]
                       Unresolved local var: CBaseModelInfo * pModel@[???]
                       Unresolved local var: int32 iCollType@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: ColTag.conflict tag@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (8 < size) {
    this_00 = (CBaseModelInfo *)0x0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint16 index16@[???] */
      lVar6 = *(long *)pBuffer;
      iVar5 = (int)lVar6;
      if (iVar5 == 0x4c4c4f43) {
        iVar5 = 0;
      }
      else if (iVar5 == 0x334c4f43) {
        iVar5 = 2;
      }
      else {
        if (iVar5 != 0x324c4f43) break;
        iVar5 = 1;
      }
      uStack_70 = (undefined6)((ulong)*(undefined8 *)((long)pBuffer + 0x16) >> 0x10);
      local_80 = *(long *)((long)pBuffer + 8);
      uStack_78 = (undefined6)*(long *)((long)pBuffer + 0x10);
      uStack_72 = (undefined2)((ulong)*(long *)((long)pBuffer + 0x10) >> 0x30);
      uVar2 = *(ushort *)((long)pBuffer + 0x1e);
      local_84 = (uint)uVar2;
      if (uVar2 >> 5 < 0x271) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        this_00 = CModelInfo::ms_modelInfoPtrs[uVar2];
      }
      pData = (long *)((long)pBuffer + 0x20);
      iVar7 = (int)((ulong)lVar6 >> 0x20);
      if ((((this_00 != (CBaseModelInfo *)0x0) &&
           (uVar1 = this_00->m_hashKey, uVar4 = CKeyGen::GetUppercaseKey((char *)&local_80),
           uVar1 == uVar4)) ||
          (this_00 = CModelInfo::GetModelInfo((char *)&local_80,(int32 *)&local_84),
          this_00 != (CBaseModelInfo *)0x0)) &&
         (CColStore::IncludeModelIndex((uint)level,local_84), (char)this_00->m_flags < '\0')) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: CColModel * pColModel@[???] */
        this = CColModel::operator_new(0x38);
        CColModel::CColModel(this);
        if (iVar5 == 2) {
          LoadCollisionModelVer3((uint8 *)pData,iVar7 - 0x18,this,(char *)&local_80);
        }
        else if (iVar5 == 1) {
          LoadCollisionModelVer2((uint8 *)pData,iVar7 - 0x18,this,(char *)&local_80);
        }
        else if (iVar5 == 0) {
          LoadCollisionModel((uint8 *)pData,this,(char *)&local_80);
        }
                    /* Begin: inline void SetLevel(CColModel * this, uint8 level) */
        this->m_level = level;
        CBaseModelInfo::SetColModel(this_00,this,true);
        CColAccel::addCacheCol(local_84,this);
      }
      size = size + (-8 - iVar7);
      pBuffer = (uint8 *)((long)pData + (lVar6 + -0x1800000000 >> 0x20));
    } while (8 < size);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return true;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6570e0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6570e4` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x6570ec` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x6570ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6570ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 5 | `0x6570f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x8, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 6 | `0x6570f8` | **CBRANCH** | `` | `(ram, 0x657280, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x657104` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x657114` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x657114` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x657114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x657114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x657114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x657114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x657114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x657114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x657114` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x657118` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 18 | `0x657118` | **INT_ADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Integer addition |
| 19 | `0x657118` | **CAST** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x657118` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 21 | `0x657118` | **CAST** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x65711c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x4c4c4f43, 4)` | Integer equality comparison (==) |
| 23 | `0x65711c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x657120` | **CBRANCH** | `` | `(ram, 0x65714c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x65712c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x334c4f43, 4)` | Integer equality comparison (==) |
| 26 | `0x657130` | **CBRANCH** | `` | `(ram, 0x657154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x65713c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x324c4f43, 4)` | Integer inequality comparison (!=) |
| 28 | `0x657140` | **CBRANCH** | `` | `(ram, 0x657280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x657144` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x657148` | **BRANCH** | `` | `(ram, 0x657158, 1)` | Unconditional jump to target address |
| 31 | `0x65714c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x657150` | **BRANCH** | `` | `(ram, 0x657158, 1)` | Unconditional jump to target address |
| 33 | `0x657154` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 34 | `0x657158` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x16, 8)` | Integer addition |
| 35 | `0x657158` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 36 | `0x657158` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x657158` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x657158` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 39 | `0x657160` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 6)` | `(unique, 0x10000156, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x657160` | **INT_RIGHT** | `(unique, 0x10000156, 8)` | `(unique, 0x100001a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x657160` | **CAST** | `(unique, 0x100001a0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 42 | `0x657164` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 43 | `0x657164` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 44 | `0x657164` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x10, 8)` | Integer addition |
| 45 | `0x657164` | **CAST** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x657164` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 47 | `0x657168` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 6)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x657168` | **SUBPIECE** | `(stack, 0xffffffffffffff8e, 2)` | `(unique, 0x1000015e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x657168` | **INT_RIGHT** | `(unique, 0x1000015e, 8)` | `(unique, 0x100001b8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x657168` | **CAST** | `(unique, 0x100001b8, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 51 | `0x65716c` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x1e, 8)` | Integer addition |
| 52 | `0x65716c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x65716c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x65716c` | **CAST** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x65716c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 56 | `0x657170` | **INT_RIGHT** | `(unique, 0x100000cb, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x657178` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x65717c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000cb, 2), (const, 0x271, 2)` | Unsigned integer less-than (<) |
| 59 | `0x65717c` | **CBRANCH** | `` | `(ram, 0x65718c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x657188` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x657188` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x657188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x65718c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x65718c` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x20, 8)` | Integer addition |
| 65 | `0x65718c` | **CAST** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x65718c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 67 | `0x657194` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x657194` | **CBRANCH** | `` | `(ram, 0x6571ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x657194` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(unique, 0x10000166, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x657194` | **INT_RIGHT** | `(unique, 0x10000166, 8)` | `(unique, 0x100001e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x657194` | **CAST** | `(unique, 0x100001e0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 72 | `0x657198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x657198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x65719c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6571a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100001e8, 8)` | Direct function call |
| 76 | `0x6571a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x4040, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6571a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6571a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6571a0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6571a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6571a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6571a0` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x6571a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 84 | `0x6571a8` | **CBRANCH** | `` | `(ram, 0x6571c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6571ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x4040, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6571ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6571ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6571ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6571ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6571ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6571ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6571b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6571b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x100001f0, 8), (unique, 0x100001f8, 8)` | Direct function call |
| 94 | `0x6571b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6571b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6571b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6571b4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6571b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6571b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6571b4` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x6571b4` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x6571bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x6571bc` | **CBRANCH** | `` | `(ram, 0x657260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6571c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6571c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6571c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6571c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6571c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6571c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6571c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6571c8` | **CALL** | `` | `(ram, 0x321eb0, 8), (register, 0x4010, 4), (stack, 0xffffffffffffff7c...` | Direct function call |
| 112 | `0x6571c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6571c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6571c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6571c8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6571c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6571c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6571cc` | **LOAD** | `(unique, 0x1000016e, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x6571cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6571cc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000016e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x6571d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 122 | `0x6571d0` | **CBRANCH** | `` | `(ram, 0x657260, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6571d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320aa0, 8), (const, 0x38, 8)` | Direct function call |
| 124 | `0x6571d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6571d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6571d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6571d8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6571d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6571d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6571e0` | **CALL** | `` | `(ram, 0x32ac70, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x6571e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6571e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6571e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6571e0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6571e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6571e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6571e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 138 | `0x6571ec` | **CBRANCH** | `` | `(ram, 0x657210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6571f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 140 | `0x6571f4` | **CBRANCH** | `` | `(ram, 0x657228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6571f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x6571f8` | **CBRANCH** | `` | `(ram, 0x65723c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6571fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x657208` | **CALL** | `` | `(ram, 0x320fe0, 8), (unique, 0x10000220, 8), (register, 0x4000, 8), (...` | Direct function call |
| 145 | `0x657208` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x657208` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x657208` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x657208` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x657208` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x657208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x657208` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x657208` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 153 | `0x65720c` | **BRANCH** | `` | `(ram, 0x65723c, 1)` | Unconditional jump to target address |
| 154 | `0x657210` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x18, 4)` | Integer subtraction |
| 155 | `0x657214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x657220` | **CALL** | `` | `(ram, 0x331320, 8), (unique, 0x10000200, 8), (unique, 0x78c00, 4), (r...` | Direct function call |
| 157 | `0x657220` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x657220` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x657220` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x657220` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x657220` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x657220` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x657220` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 164 | `0x657220` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 165 | `0x657224` | **BRANCH** | `` | `(ram, 0x65723c, 1)` | Unconditional jump to target address |
| 166 | `0x657228` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x18, 4)` | Integer subtraction |
| 167 | `0x65722c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x657238` | **CALL** | `` | `(ram, 0x325ce0, 8), (unique, 0x10000210, 8), (unique, 0x78c00, 4), (r...` | Direct function call |
| 169 | `0x657238` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x657238` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x657238` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x657238` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x657238` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x657238` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x657238` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 176 | `0x657238` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x65723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x65723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x65723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x65723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x65723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x65723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x65724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 184 | `0x65724c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x657250` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 186 | `0x657250` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x657250` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x657250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x657250` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x657250` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x657250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65725c` | **CALL** | `` | `(ram, 0x322ef0, 8), (stack, 0xffffffffffffff7c, 4), (register, 0x4000...` | Direct function call |
| 193 | `0x65725c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65725c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65725c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65725c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65725c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65725c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x657260` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x657260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x657260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x657260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x657260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x657260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x657260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x657268` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfffffff8, 4), (register, 0x40d0, 4)` | Integer subtraction |
| 207 | `0x65726c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (const, 0xffffffe800000000, 8)` | Integer addition |
| 208 | `0x657270` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x79a00, 4)` | Integer addition |
| 209 | `0x657278` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x24100, 8), (const, 0x20, 4)` | Signed (arithmetic) right bit shift |
| 210 | `0x657278` | **INT_ADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (unique, 0x8c00, 8)` | Integer addition |
| 211 | `0x657278` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 212 | `0x657278` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 213 | `0x65727c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 214 | `0x65727c` | **CBRANCH** | `` | `(ram, 0x657114, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x657280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x657280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x657280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x657280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x657280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x657280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x657284` | **INT_ADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 222 | `0x657284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x657284` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 224 | `0x65728c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 225 | `0x657290` | **CBRANCH** | `` | `(ram, 0x6572b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6572b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 227 | `0x6572b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 228 | `0x6572b8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 229 | `0x6572b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 230 | `0x6572b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6572b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6572b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6572b8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6572b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6572b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1153 | 1154 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1153 | 1154 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1136 | 1156 | 20 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1140 | 1156 | 16 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1141 | 1156 | 15 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1141 | 1155 | 14 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1142 | 1155 | 13 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1142 | 1152 | 10 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1143 | 1144 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1144 | 1151 | 7 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1147 | 1151 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1145 | 1151 | 6 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1146 | 1151 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1148 | 1151 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1148 | 1149 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1149 | 1152 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1152 | 1154 | 2 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1150 | 1153 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1150 | 1150 | 0 |
| local_84 | (register, 0x4040, 4) | ? | — | 846 | 1118 | 272 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1115 | 1116 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1115 | 1116 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1102 | 1118 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1103 | 1118 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1103 | 1117 | 14 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 220 | 1117 | 897 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1104 | 1114 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1105 | 1106 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1106 | 1113 | 7 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1109 | 1113 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1107 | 1113 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1108 | 1113 | 5 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1110 | 1113 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 291 | 1111 | 820 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1111 | 1114 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1114 | 1116 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1112 | 1115 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1112 | 1112 | 0 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 81 | 1456 | 1375 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 86 | 928 | 842 |
| iVar5 | (register, 0x40d8, 4) | ? | — | 244 | 1038 | 794 |
| iVar5 | (register, 0x40d8, 4) | ? | — | 1038 | 1040 | 2 |
| iVar5 | (register, 0x40d8, 4) | ? | — | 1038 | 1039 | 1 |
| iVar5 | (register, 0x40d8, 4) | ? | — | 1037 | 1038 | 1 |
| local_80 | (register, 0x5000, 8) | ? | — | 457 | 1135 | 678 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1132 | 1133 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1132 | 1133 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1119 | 1135 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1120 | 1135 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1120 | 1134 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1121 | 1134 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1121 | 1131 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1122 | 1123 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1123 | 1130 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1126 | 1130 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1124 | 1130 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1125 | 1130 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1127 | 1130 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1127 | 1128 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1128 | 1131 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1131 | 1133 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1129 | 1132 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1129 | 1129 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 211 | 912 | 701 |
| this_00 | (register, 0x40a8, 8) | ? | — | 914 | 915 | 1 |
| this_00 | (register, 0x40a8, 8) | ? | — | 69 | 914 | 845 |
| this_00 | (register, 0x40a8, 8) | ? | — | 912 | 914 | 2 |
| this_00 | (register, 0x40a8, 8) | ? | — | 285 | 1433 | 1148 |
| this_00 | (register, 0x40a8, 8) | ? | — | 172 | 1429 | 1257 |
| this_00 | (register, 0x40a8, 8) | ? | — | 162 | 915 | 753 |
| local_68 | (register, 0x4040, 8) | ? | — | 50 | 1205 | 1155 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1191 | 1207 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1191 | 1207 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1192 | 1207 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1192 | 1206 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1193 | 1206 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1193 | 1203 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1194 | 1195 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1195 | 1202 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1198 | 1202 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1196 | 1202 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1197 | 1202 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1199 | 1202 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1199 | 1200 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1200 | 1203 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1203 | 1205 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 342 | 1204 | 862 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1201 | 1201 | 0 |
| this | (register, 0x4000, 8) | ? | — | 233 | 1437 | 1204 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 295 | 1062 | 767 |
| pData | (unique, 0x23700, 8) | ? | — | 1455 | 1466 | 11 |
| size | (unique, 0x23d00, 4) | ? | — | 307 | 1413 | 1106 |
| size | (register, 0x4008, 4) | ? | — | 307 | 1413 | 1106 |
| size | (register, 0x4008, 4) | ? | — | 52 | 1413 | 1361 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1187 | 1188 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1187 | 1188 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1139 | 1190 | 51 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1174 | 1190 | 16 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1175 | 1190 | 15 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1175 | 1189 | 14 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1176 | 1189 | 13 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1176 | 1186 | 10 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1177 | 1178 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1178 | 1185 | 7 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1181 | 1185 | 4 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1179 | 1185 | 6 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1180 | 1185 | 5 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1182 | 1185 | 3 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1182 | 1183 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1183 | 1186 | 3 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1186 | 1188 | 2 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1184 | 1187 | 3 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1184 | 1184 | 0 |
| pBuffer | (unique, 0x24100, 8) | ? | — | 776 | 1467 | 691 |
| pBuffer | (register, 0x4000, 8) | ? | — | 776 | 1454 | 678 |
| pBuffer | (register, 0x4000, 8) | ? | — | 776 | 776 | 0 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1170 | 1171 | 1 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1170 | 1171 | 1 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1137 | 1173 | 36 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1157 | 1173 | 16 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1158 | 1173 | 15 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1158 | 1172 | 14 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1159 | 1172 | 13 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1159 | 1169 | 10 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1160 | 1161 | 1 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1161 | 1168 | 7 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1164 | 1168 | 4 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1162 | 1168 | 6 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1163 | 1168 | 5 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1165 | 1168 | 3 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1165 | 1166 | 1 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1166 | 1169 | 3 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1169 | 1171 | 2 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1167 | 1170 | 3 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1167 | 1167 | 0 |
| uVar4 | (register, 0x4000, 4) | ? | — | 185 | 190 | 5 |
| lVar3 | (unique, 0x10000063, 8) | ? | — | 49 | 455 | 406 |
| level | (register, 0x4010, 1) | ? | — | 283 | 809 | 526 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 136 | 1065 | 929 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 175 | 190 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef uint32 dword | 3 |
| pBuffer | uint8 * | 3 |
| level | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x657114 | MULTIEQUAL@0x657280 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x6571ac | INDIRECT@0x6571b4 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x6571c0 | INDIRECT@0x6571c8 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x65723c | INDIRECT@0x657250 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x657260 | MULTIEQUAL@0x657114, MULTIEQUAL@0x657280 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x657280 | INDIRECT@0x6572b8 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657114 | MULTIEQUAL@0x657280 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6571ac | INDIRECT@0x6571b4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6571c0 | INDIRECT@0x6571c8, CALL@0x6571c8 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x65723c | INDIRECT@0x657250 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657260 | MULTIEQUAL@0x657114, MULTIEQUAL@0x657280 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657280 | INDIRECT@0x6572b8 |
| iVar5 | (register, 0x40d8, 4) | 0x657158 | INT_EQUAL@0x6571e8, INT_EQUAL@0x6571f0, INT_EQUAL@0x6571f8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x657114 | MULTIEQUAL@0x657280 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6571ac | INDIRECT@0x6571b4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6571c0 | INDIRECT@0x6571c8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x65723c | INDIRECT@0x657250 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x657260 | MULTIEQUAL@0x657114, MULTIEQUAL@0x657280 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x657280 | INDIRECT@0x6572b8 |
| this_00 | (register, 0x40a8, 8) | 0x657114 | MULTIEQUAL@0x65718c |
| this_00 | (register, 0x40a8, 8) | 0x657260 | MULTIEQUAL@0x657114 |
| this_00 | (register, 0x40a8, 8) | 0x6571c0 | PTRSUB@0x6571cc, CALL@0x657250, MULTIEQUAL@0x657260, MULTIEQUAL@0x657260 |
| this_00 | (register, 0x40a8, 8) | 0x65718c | INT_NOTEQUAL@0x657194, PTRSUB@0x657198, MULTIEQUAL@0x6571c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x657114 | INDIRECT@0x6571a0, MULTIEQUAL@0x6571ac, MULTIEQUAL@0x657280 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6571ac | INDIRECT@0x6571b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6571c0 | INDIRECT@0x6571c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65723c | INDIRECT@0x657250 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x657260 | MULTIEQUAL@0x657114, MULTIEQUAL@0x657280 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x657280 | INT_EQUAL@0x65728c, INDIRECT@0x6572b8 |
| size | (register, 0x4008, 4) | 0x657114 | INT_ADD@0x657270 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x657114 | MULTIEQUAL@0x657280 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x6571ac | INDIRECT@0x6571b4 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x6571c0 | INDIRECT@0x6571c8 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x65723c | INDIRECT@0x657250 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x657260 | MULTIEQUAL@0x657114, MULTIEQUAL@0x657280 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x657280 | INDIRECT@0x6572b8 |
| pBuffer | (register, 0x4000, 8) | 0x657114 | CAST@0x657118, CAST@0x657118, CAST@0x657158, CAST@0x657164, CAST@0x65716c, CAST@0x65718c |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x657114 | MULTIEQUAL@0x657280 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x6571ac | INDIRECT@0x6571b4 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x6571c0 | INDIRECT@0x6571c8 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x65723c | INDIRECT@0x657250 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x657260 | MULTIEQUAL@0x657114, MULTIEQUAL@0x657280 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x657280 | INDIRECT@0x6572b8 |

### SSA Def-Use Graph

Nodes: 140 | Edges: 359

## Decompiler AST

Nodes: 498 | Edges: 497

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6570c0 | — |
| block_1 | BlockNode | B1 | 0x6570fc | — |
| block_2 | BlockNode | B2 | 0x657114 | — |
| block_3 | BlockNode | B3 | 0x65714c | — |
| block_4 | BlockNode | B4 | 0x657124 | — |
| block_5 | BlockNode | B5 | 0x657154 | — |
| block_6 | BlockNode | B6 | 0x657134 | — |
| block_7 | BlockNode | B7 | 0x657144 | — |
| block_8 | BlockNode | B8 | 0x657158 | — |
| block_9 | BlockNode | B9 | 0x657180 | — |
| block_10 | BlockNode | B10 | 0x65718c | — |
| block_11 | BlockNode | B11 | 0x657198 | — |
| block_12 | BlockNode | B12 | 0x6571ac | — |
| block_13 | BlockNode | B13 | 0x6571c0 | — |
| block_14 | BlockNode | B14 | 0x6571d4 | — |
| block_15 | BlockNode | B15 | 0x657210 | — |
| block_16 | BlockNode | B16 | 0x6571f0 | — |
| block_17 | BlockNode | B17 | 0x657228 | — |
| block_18 | BlockNode | B18 | 0x6571f8 | — |
| block_19 | BlockNode | B19 | 0x6571fc | — |
| block_20 | BlockNode | B20 | 0x65723c | — |
| block_21 | BlockNode | B21 | 0x657260 | — |
| block_22 | BlockNode | B22 | 0x657280 | — |
| block_23 | BlockNode | B23 | 0x6572b8 | — |
| block_24 | BlockNode | B24 | 0x657294 | — |
| stmt_0 | StmtNode | assignment | 0x6570e0 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | call | 0x6570e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6570ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6570ec | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6570ec | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6570f0 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x8, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6570f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x657280, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x657104 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x657114 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x657114 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x657114 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x657114 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x657114 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x657114 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x657114 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x657114 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x657114 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x657118 | 17 |
| expr_35 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x657118 | 18 |
| expr_37 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x657118 | 19 |
| expr_39 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x657118 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000180, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x657118 | 21 |
| expr_43 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x65711c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 4), (const, 0x4c4c4f43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65711c | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x657120 | 24 |
| expr_49 | ExprNode | None (ram, 0x65714c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x65712c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 4), (const, 0x334c4f43, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x657130 | 26 |
| expr_53 | ExprNode | None (ram, 0x657154, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x65713c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 4), (const, 0x324c4f43, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x657140 | 28 |
| expr_57 | ExprNode | None (ram, 0x657280, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x657144 | 29 |
| expr_59 | ExprNode | (register, 0x40d8, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x657148 | 30 |
| expr_61 | ExprNode | None (ram, 0x657158, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x65714c | 31 |
| expr_63 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x657150 | 32 |
| expr_65 | ExprNode | None (ram, 0x657158, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x657154 | 33 |
| expr_67 | ExprNode | (register, 0x40d8, 4) (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x657158 | 34 |
| expr_69 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x16, 8) | — | — |
| stmt_70 | StmtNode | load | 0x657158 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x657158 | 36 |
| expr_73 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x657158 | 37 |
| expr_75 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x657158 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000198, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x657160 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff90, 6) (unique, 0x10000156, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x657160 | 40 |
| expr_81 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100001a0, 8), (const, 0x10, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x657160 | 41 |
| expr_83 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | load | 0x657164 | 42 |
| expr_85 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_86 | StmtNode | load | 0x657164 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x657164 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x657164 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x657164 | 46 |
| expr_93 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x657168 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff88, 6) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x657168 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff8e, 2) (unique, 0x1000015e, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x657168 | 49 |
| expr_99 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100001b8, 8), (const, 0x30, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x657168 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b8, 8) (register, 0x5008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x65716c | 51 |
| expr_103 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x1e, 8) | — | — |
| stmt_104 | StmtNode | load | 0x65716c | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x65716c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x65716c | 54 |
| expr_109 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x65716c | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x657170 | 56 |
| expr_113 | ExprNode | (unique, 0x100000cb, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x657178 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x65717c | 58 |
| expr_117 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000cb, 2), (const, 0x271, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x65717c | 59 |
| expr_119 | ExprNode | None (ram, 0x65718c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_120 | StmtNode | load | 0x657188 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x657188 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x657188 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x65718c | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x65718c | 64 |
| expr_129 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x65718c | 65 |
| expr_131 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x65718c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x657194 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x657194 | 68 |
| expr_137 | ExprNode | None (ram, 0x6571ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x657194 | 69 |
| expr_139 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000166, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x657194 | 70 |
| expr_141 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100001e0, 8), (const, 0x20, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x657194 | 71 |
| expr_143 | ExprNode | (unique, 0x100001e0, 8) (register, 0x40c0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x657198 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x657198 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x65719c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6571a0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x100001e8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6571a0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x4040, 4), (const, 0xb9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6571a0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0xb9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6571a0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0xb9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6571a0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xb9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6571a0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0xb9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6571a0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6571a0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6571a4 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6571a8 | 84 |
| expr_169 | ExprNode | None (ram, 0x6571c0, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6571ac | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x4040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x6571ac | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x6571ac | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x6571ac | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x6571ac | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x6571ac | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x6571ac | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6571b0 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6571b4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x100001f0, 8), (unique, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x6571b4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xd3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6571b4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6571b4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0xd3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6571b4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xd3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6571b4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0xd3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6571b4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6571b4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6571b4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6571bc | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6571bc | 103 |
| expr_207 | ExprNode | None (ram, 0x657260, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6571c0 | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6571c0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x6571c0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x6571c0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x6571c0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x6571c0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x6571c0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | call | 0x6571c8 | 111 |
| expr_223 | ExprNode | None (ram, 0x321eb0, 8), (register, 0x4010, 4), (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6571c8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xdc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6571c8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6571c8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0xdc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6571c8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xdc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6571c8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0xdc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6571c8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | — | — |
| stmt_236 | StmtNode | load | 0x6571cc | 118 |
| expr_237 | ExprNode | (unique, 0x1000016e, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6571cc | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x2c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6571cc | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000016e, 2), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6571d0 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x6571d0 | 122 |
| expr_245 | ExprNode | None (ram, 0x657260, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | call | 0x6571d8 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x320aa0, 8), (const, 0x38, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6571d8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6571d8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6571d8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0xe9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6571d8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xe9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6571d8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0xe9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6571d8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6571e0 | 130 |
| expr_261 | ExprNode | None (ram, 0x32ac70, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6571e0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xec, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6571e0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xec, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6571e0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0xec, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6571e0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xec, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6571e0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0xec, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6571e0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xec, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6571e8 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x2, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x6571ec | 138 |
| expr_277 | ExprNode | None (ram, 0x657210, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6571f0 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x6571f4 | 140 |
| expr_281 | ExprNode | None (ram, 0x657228, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6571f8 | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6571f8 | 142 |
| expr_285 | ExprNode | None (ram, 0x65723c, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6571fc | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_288 | StmtNode | call | 0x657208 | 144 |
| expr_289 | ExprNode | None (ram, 0x320fe0, 8), (unique, 0x10000220, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_290 | StmtNode | assignment | 0x657208 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x111, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x657208 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x111, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x657208 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x111, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x657208 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x111, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x657208 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x111, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x657208 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x657208 | 151 |
| expr_303 | ExprNode | (unique, 0x10000220, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x657208 | 152 |
| expr_305 | ExprNode | (unique, 0x10000228, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x65720c | 153 |
| expr_307 | ExprNode | None (ram, 0x65723c, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x657210 | 154 |
| expr_309 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0x18, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x657214 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_312 | StmtNode | call | 0x657220 | 156 |
| expr_313 | ExprNode | None (ram, 0x331320, 8), (unique, 0x10000200, 8), (unique, 0x78c00, 4), (regi... | — | — |
| stmt_314 | StmtNode | assignment | 0x657220 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1a8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x657220 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1a8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x657220 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x1a8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x657220 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x1a8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x657220 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x1a8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x657220 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x657220 | 163 |
| expr_327 | ExprNode | (unique, 0x10000200, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x657220 | 164 |
| expr_329 | ExprNode | (unique, 0x10000208, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x657224 | 165 |
| expr_331 | ExprNode | None (ram, 0x65723c, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x657228 | 166 |
| expr_333 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0x18, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x65722c | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_336 | StmtNode | call | 0x657238 | 168 |
| expr_337 | ExprNode | None (ram, 0x325ce0, 8), (unique, 0x10000210, 8), (unique, 0x78c00, 4), (regi... | — | — |
| stmt_338 | StmtNode | assignment | 0x657238 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x19b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x657238 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x19b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x657238 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x19b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x657238 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x19b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x657238 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x19b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x657238 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x657238 | 175 |
| expr_351 | ExprNode | (unique, 0x10000210, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x657238 | 176 |
| expr_353 | ExprNode | (unique, 0x10000218, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x65723c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x65723c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x65723c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x65723c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x65723c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x65723c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | store | 0x65724c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x65724c | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_370 | StmtNode | call | 0x657250 | 185 |
| expr_371 | ExprNode | None (ram, 0x319370, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_372 | StmtNode | assignment | 0x657250 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x11d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x657250 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x11d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x657250 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x11d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x657250 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x11d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x657250 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x11d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x657250 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11d, 4) | — | — |
| stmt_384 | StmtNode | call | 0x65725c | 192 |
| expr_385 | ExprNode | None (ram, 0x322ef0, 8), (stack, 0xffffffffffffff7c, 4), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x65725c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x123, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65725c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x123, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65725c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x123, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65725c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x123, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65725c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x123, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65725c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x657260 | 199 |
| expr_399 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_400 | StmtNode | assignment | 0x657260 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x657260 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x657260 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x657260 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x657260 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x657260 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x657268 | 206 |
| expr_413 | ExprNode | (unique, 0x79a00, 4) (const, 0xfffffff8, 4), (register, 0x40d0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x65726c | 207 |
| expr_415 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (const, 0xffffffe800000000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x657270 | 208 |
| expr_417 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (unique, 0x79a00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x657278 | 209 |
| expr_419 | ExprNode | (unique, 0x8c00, 8) (unique, 0x24100, 8), (const, 0x20, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x657278 | 210 |
| expr_421 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (unique, 0x8c00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x657278 | 211 |
| expr_423 | ExprNode | (unique, 0x10000230, 8) (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x657278 | 212 |
| expr_425 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000238, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x65727c | 213 |
| expr_427 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x65727c | 214 |
| expr_429 | ExprNode | None (ram, 0x657114, 1), (unique, 0x1d00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x657280 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x657280 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x657280 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x657280 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x657280 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x657280 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x657284 | 221 |
| expr_443 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_444 | StmtNode | load | 0x657284 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x657284 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000240, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x65728c | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x657290 | 225 |
| expr_451 | ExprNode | None (ram, 0x6572b8, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | return | 0x6572b4 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6572b4 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_456 | StmtNode | call | 0x6572b8 | 228 |
| expr_457 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_458 | StmtNode | return | 0x6572b8 | 229 |
| expr_459 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6572b8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x18c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6572b8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x18c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6572b8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x18c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6572b8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x18c, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6572b8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x18c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6572b8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x18c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6570e0 | (register, 0x4010, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 4) | (register, 0x4010, 1) | inferred |
| 1 | 0x6570e4 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x6570ec | (unique, 0x10000170, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000170, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 3 | 0x6570ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6570ec | (unique, 0xc200, 8) = cast((unique, 0x10000170, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8) | inferred |
| 5 | 0x6570f0 | (register, 0x105, 1) = int_less((const, 0x8, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (const, 0x8, 4), (register, 0x4008, 4) | inferred |
| 6 | 0x6570f8 | if ((register, 0x105, 1)) goto (ram, 0x657280, 1) |  | (ram, 0x657280, 1), (register, 0x105, 1) | inferred |
| 7 | 0x657104 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x657114 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 9 | 0x657114 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 10 | 0x657114 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 11 | 0x657114 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 12 | 0x657114 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 13 | 0x657114 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 14 | 0x657114 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 15 | 0x657114 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 16 | 0x657114 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x23d00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x23d00, 4) | inferred |
| 17 | 0x657118 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 18 | 0x657118 | (unique, 0x10000180, 8) = (unique, 0x10000178, 8) + (const, 0x8, 8) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | exact |
| 19 | 0x657118 | (unique, 0x10000178, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x657118 | (register, 0x4040, 8) = cast((unique, 0x10000180, 8)) | (register, 0x4040, 8) | (unique, 0x10000180, 8) | inferred |
| 21 | 0x657118 | (unique, 0x10000188, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x65711c | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (const, 0x4c4c4f43, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0x4c4c4f43, 4) | inferred |
| 23 | 0x65711c | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 24 | 0x657120 | if ((register, 0x108, 1)) goto (ram, 0x65714c, 1) |  | (ram, 0x65714c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x65712c | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (const, 0x334c4f43, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0x334c4f43, 4) | inferred |
| 26 | 0x657130 | if ((register, 0x108, 1)) goto (ram, 0x657154, 1) |  | (ram, 0x657154, 1), (register, 0x108, 1) | inferred |
| 27 | 0x65713c | (register, 0x108, 1) = int_notequal((register, 0x40c0, 4), (const, 0x324c4f43, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0x324c4f43, 4) | inferred |
| 28 | 0x657140 | if ((register, 0x108, 1)) goto (ram, 0x657280, 1) |  | (ram, 0x657280, 1), (register, 0x108, 1) | inferred |
| 29 | 0x657144 | (register, 0x40d8, 4) = copy((const, 0x1, 4)) | (register, 0x40d8, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x657148 | branch((ram, 0x657158, 1)) |  | (ram, 0x657158, 1) | inferred |
| 31 | 0x65714c | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x657150 | branch((ram, 0x657158, 1)) |  | (ram, 0x657158, 1) | inferred |
| 33 | 0x657154 | (register, 0x40d8, 4) = copy((const, 0x2, 4)) | (register, 0x40d8, 4) | (const, 0x2, 4) | inferred |
| 34 | 0x657158 | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x16, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x16, 8) | exact |
| 35 | 0x657158 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 36 | 0x657158 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 37 | 0x657158 | (unique, 0x10000190, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x657158 | (unique, 0xcb00, 8) = cast((unique, 0x10000198, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000198, 8) | inferred |
| 39 | 0x657160 | (stack, 0xffffffffffffff90, 6) = subpiece((unique, 0x10000156, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 6) | (unique, 0x10000156, 8), (const, 0x0, 4) | inferred |
| 40 | 0x657160 | (unique, 0x10000156, 8) = int_right((unique, 0x100001a0, 8), (const, 0x10, 4)) | (unique, 0x10000156, 8) | (unique, 0x100001a0, 8), (const, 0x10, 4) | inferred |
| 41 | 0x657160 | (unique, 0x100001a0, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001a0, 8) | (register, 0x4048, 8) | inferred |
| 42 | 0x657164 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 43 | 0x657164 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 44 | 0x657164 | (unique, 0x100001b0, 8) = (unique, 0x100001a8, 8) + (const, 0x10, 8) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x10, 8) | exact |
| 45 | 0x657164 | (unique, 0x100001a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x657164 | (unique, 0x1000006b, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x100001b0, 8) | inferred |
| 47 | 0x657168 | (stack, 0xffffffffffffff88, 6) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff88, 6) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 48 | 0x657168 | (stack, 0xffffffffffffff8e, 2) = subpiece((unique, 0x1000015e, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8e, 2) | (unique, 0x1000015e, 8), (const, 0x0, 4) | inferred |
| 49 | 0x657168 | (unique, 0x1000015e, 8) = int_right((unique, 0x100001b8, 8), (const, 0x30, 4)) | (unique, 0x1000015e, 8) | (unique, 0x100001b8, 8), (const, 0x30, 4) | inferred |
| 50 | 0x657168 | (unique, 0x100001b8, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001b8, 8) | (register, 0x5008, 8) | inferred |
| 51 | 0x65716c | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0x1e, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x1e, 8) | exact |
| 52 | 0x65716c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x65716c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 54 | 0x65716c | (unique, 0x100001c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x65716c | (unique, 0xbe00, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c8, 8) | inferred |
| 56 | 0x657170 | (unique, 0x100000cb, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x100000cb, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 57 | 0x657178 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 58 | 0x65717c | (unique, 0x1d00, 1) = int_less((unique, 0x100000cb, 2), (const, 0x271, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000cb, 2), (const, 0x271, 2) | inferred |
| 59 | 0x65717c | if ((unique, 0x1d00, 1)) goto (ram, 0x65718c, 1) |  | (ram, 0x65718c, 1), (unique, 0x1d00, 1) | inferred |
| 60 | 0x657188 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x657188 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 62 | 0x657188 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x65718c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 64 | 0x65718c | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x20, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x20, 8) | exact |
| 65 | 0x65718c | (unique, 0x100001d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x65718c | (unique, 0x23700, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d8, 8) | inferred |
| 67 | 0x657194 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 68 | 0x657194 | if ((unique, 0x31600, 1)) goto (ram, 0x6571ac, 1) |  | (ram, 0x6571ac, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x657194 | (register, 0x40d0, 4) = subpiece((unique, 0x10000166, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (unique, 0x10000166, 8), (const, 0x0, 4) | inferred |
| 70 | 0x657194 | (unique, 0x10000166, 8) = int_right((unique, 0x100001e0, 8), (const, 0x20, 4)) | (unique, 0x10000166, 8) | (unique, 0x100001e0, 8), (const, 0x20, 4) | inferred |
| 71 | 0x657194 | (unique, 0x100001e0, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100001e0, 8) | (register, 0x40c0, 8) | inferred |
| 72 | 0x657198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x657198 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 74 | 0x65719c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 75 | 0x6571a0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x100001e8, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x100001e8, 8) | inferred |
| 76 | 0x6571a0 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x4040, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x4040, 4), (const, 0xb9, 4) | inferred |
| 77 | 0x6571a0 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0xb9, 4) | inferred |
| 78 | 0x6571a0 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xb9, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xb9, 4) | inferred |
| 79 | 0x6571a0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xb9, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xb9, 4) | inferred |
| 80 | 0x6571a0 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xb9, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xb9, 4) | inferred |
| 81 | 0x6571a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb9, 4) | inferred |
| 82 | 0x6571a0 | (unique, 0x100001e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e8, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x6571a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 84 | 0x6571a8 | if ((register, 0x108, 1)) goto (ram, 0x6571c0, 1) |  | (ram, 0x6571c0, 1), (register, 0x108, 1) | inferred |
| 85 | 0x6571ac | (stack, 0xffffffffffffff7c, 4) = phi((register, 0x4040, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x4040, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 86 | 0x6571ac | (stack, 0xffffffffffffff80, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 87 | 0x6571ac | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 88 | 0x6571ac | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 89 | 0x6571ac | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 90 | 0x6571ac | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 91 | 0x6571ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 92 | 0x6571b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 93 | 0x6571b4 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x100001f0, 8), (unique, 0x100001f8, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x100001f0, 8), (unique, 0x100001f8, 8) | inferred |
| 94 | 0x6571b4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xd3, 4) | inferred |
| 95 | 0x6571b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd3, 4) | inferred |
| 96 | 0x6571b4 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xd3, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xd3, 4) | inferred |
| 97 | 0x6571b4 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xd3, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xd3, 4) | inferred |
| 98 | 0x6571b4 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xd3, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xd3, 4) | inferred |
| 99 | 0x6571b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 100 | 0x6571b4 | (unique, 0x100001f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f0, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x6571b4 | (unique, 0x100001f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f8, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x6571bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6571bc | if ((unique, 0x31600, 1)) goto (ram, 0x657260, 1) |  | (ram, 0x657260, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x6571c0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x6571c0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 106 | 0x6571c0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 107 | 0x6571c0 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 108 | 0x6571c0 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 109 | 0x6571c0 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 110 | 0x6571c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 111 | 0x6571c8 | (ram, 0x321eb0, 8)((register, 0x4010, 4), (stack, 0xffffffffffffff7c, 4)) |  | (ram, 0x321eb0, 8), (register, 0x4010, 4), (stack, 0xffffffffffffff... | inferred |
| 112 | 0x6571c8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xdc, 4) | inferred |
| 113 | 0x6571c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdc, 4) | inferred |
| 114 | 0x6571c8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xdc, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xdc, 4) | inferred |
| 115 | 0x6571c8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xdc, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xdc, 4) | inferred |
| 116 | 0x6571c8 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xdc, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xdc, 4) | inferred |
| 117 | 0x6571c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | inferred |
| 118 | 0x6571cc | (unique, 0x1000016e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000016e, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x6571cc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 120 | 0x6571cc | (unique, 0x4a100, 1) = subpiece((unique, 0x1000016e, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000016e, 2), (const, 0x0, 4) | inferred |
| 121 | 0x6571d0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 122 | 0x6571d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x657260, 1) |  | (ram, 0x657260, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x6571d8 | (register, 0x4000, 8) = (ram, 0x320aa0, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x320aa0, 8), (const, 0x38, 8) | inferred |
| 124 | 0x6571d8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4) | inferred |
| 125 | 0x6571d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe9, 4) | inferred |
| 126 | 0x6571d8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xe9, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xe9, 4) | inferred |
| 127 | 0x6571d8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xe9, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xe9, 4) | inferred |
| 128 | 0x6571d8 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xe9, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xe9, 4) | inferred |
| 129 | 0x6571d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | inferred |
| 130 | 0x6571e0 | (ram, 0x32ac70, 8)((register, 0x4000, 8)) |  | (ram, 0x32ac70, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x6571e0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xec, 4) | inferred |
| 132 | 0x6571e0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xec, 4) | inferred |
| 133 | 0x6571e0 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xec, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xec, 4) | inferred |
| 134 | 0x6571e0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xec, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xec, 4) | inferred |
| 135 | 0x6571e0 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xec, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xec, 4) | inferred |
| 136 | 0x6571e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xec, 4) | inferred |
| 137 | 0x6571e8 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x2, 4) | inferred |
| 138 | 0x6571ec | if ((register, 0x108, 1)) goto (ram, 0x657210, 1) |  | (ram, 0x657210, 1), (register, 0x108, 1) | inferred |
| 139 | 0x6571f0 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x1, 4) | inferred |
| 140 | 0x6571f4 | if ((register, 0x108, 1)) goto (ram, 0x657228, 1) |  | (ram, 0x657228, 1), (register, 0x108, 1) | inferred |
| 141 | 0x6571f8 | (unique, 0x31300, 1) = int_equal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 142 | 0x6571f8 | if ((unique, 0x31300, 1)) goto (ram, 0x65723c, 1) |  | (ram, 0x65723c, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x6571fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 144 | 0x657208 | (ram, 0x320fe0, 8)((unique, 0x10000220, 8), (register, 0x4000, 8), (unique, 0x10000228, 8)) |  | (ram, 0x320fe0, 8), (unique, 0x10000220, 8), (register, 0x4000, 8),... | inferred |
| 145 | 0x657208 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x111, 4) | inferred |
| 146 | 0x657208 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x111, 4) | inferred |
| 147 | 0x657208 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x111, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x111, 4) | inferred |
| 148 | 0x657208 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x111, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x111, 4) | inferred |
| 149 | 0x657208 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x111, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x111, 4) | inferred |
| 150 | 0x657208 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | inferred |
| 151 | 0x657208 | (unique, 0x10000220, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000220, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x657208 | (unique, 0x10000228, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000228, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x65720c | branch((ram, 0x65723c, 1)) |  | (ram, 0x65723c, 1) | inferred |
| 154 | 0x657210 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x18, 4) | exact |
| 155 | 0x657214 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 156 | 0x657220 | (ram, 0x331320, 8)((unique, 0x10000200, 8), (unique, 0x78c00, 4), (register, 0x4000, 8), (unique, 0x10000208, 8)) |  | (ram, 0x331320, 8), (unique, 0x10000200, 8), (unique, 0x78c00, 4), ... | inferred |
| 157 | 0x657220 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a8, 4) | inferred |
| 158 | 0x657220 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a8, 4) | inferred |
| 159 | 0x657220 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x1a8, 4) | inferred |
| 160 | 0x657220 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1a8, 4) | inferred |
| 161 | 0x657220 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x1a8, 4) | inferred |
| 162 | 0x657220 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4) | inferred |
| 163 | 0x657220 | (unique, 0x10000200, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000200, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x657220 | (unique, 0x10000208, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000208, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x657224 | branch((ram, 0x65723c, 1)) |  | (ram, 0x65723c, 1) | inferred |
| 166 | 0x657228 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x18, 4) | exact |
| 167 | 0x65722c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 168 | 0x657238 | (ram, 0x325ce0, 8)((unique, 0x10000210, 8), (unique, 0x78c00, 4), (register, 0x4000, 8), (unique, 0x10000218, 8)) |  | (ram, 0x325ce0, 8), (unique, 0x10000210, 8), (unique, 0x78c00, 4), ... | inferred |
| 169 | 0x657238 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x19b, 4) | inferred |
| 170 | 0x657238 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19b, 4) | inferred |
| 171 | 0x657238 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x19b, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x19b, 4) | inferred |
| 172 | 0x657238 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x19b, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x19b, 4) | inferred |
| 173 | 0x657238 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x19b, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x19b, 4) | inferred |
| 174 | 0x657238 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19b, 4) | inferred |
| 175 | 0x657238 | (unique, 0x10000210, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000210, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x657238 | (unique, 0x10000218, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000218, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x65723c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 178 | 0x65723c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 179 | 0x65723c | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (st... | inferred |
| 180 | 0x65723c | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (st... | inferred |
| 181 | 0x65723c | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (st... | inferred |
| 182 | 0x65723c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 183 | 0x65724c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 184 | 0x65724c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 185 | 0x657250 | (ram, 0x319370, 8)((register, 0x40a8, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x319370, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (... | inferred |
| 186 | 0x657250 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x11d, 4) | inferred |
| 187 | 0x657250 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11d, 4) | inferred |
| 188 | 0x657250 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x11d, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x11d, 4) | inferred |
| 189 | 0x657250 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x11d, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x11d, 4) | inferred |
| 190 | 0x657250 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x11d, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x11d, 4) | inferred |
| 191 | 0x657250 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11d, 4) | inferred |
| 192 | 0x65725c | (ram, 0x322ef0, 8)((stack, 0xffffffffffffff7c, 4), (register, 0x4000, 8)) |  | (ram, 0x322ef0, 8), (stack, 0xffffffffffffff7c, 4), (register, 0x40... | inferred |
| 193 | 0x65725c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x123, 4) | inferred |
| 194 | 0x65725c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x123, 4) | inferred |
| 195 | 0x65725c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x123, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x123, 4) | inferred |
| 196 | 0x65725c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x123, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x123, 4) | inferred |
| 197 | 0x65725c | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x123, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x123, 4) | inferred |
| 198 | 0x65725c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | inferred |
| 199 | 0x657260 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 200 | 0x657260 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 201 | 0x657260 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 202 | 0x657260 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (st... | inferred |
| 203 | 0x657260 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (st... | inferred |
| 204 | 0x657260 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (st... | inferred |
| 205 | 0x657260 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 206 | 0x657268 | (unique, 0x79a00, 4) = (const, 0xfffffff8, 4) - (register, 0x40d0, 4) | (unique, 0x79a00, 4) | (const, 0xfffffff8, 4), (register, 0x40d0, 4) | exact |
| 207 | 0x65726c | (unique, 0x24100, 8) = (register, 0x40c0, 8) + (const, 0xffffffe800000000, 8) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (const, 0xffffffe800000000, 8) | exact |
| 208 | 0x657270 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (unique, 0x79a00, 4) | exact |
| 209 | 0x657278 | (unique, 0x8c00, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 4)) | (unique, 0x8c00, 8) | (unique, 0x24100, 8), (const, 0x20, 4) | inferred |
| 210 | 0x657278 | (unique, 0x10000238, 8) = (unique, 0x10000230, 8) + (unique, 0x8c00, 8) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (unique, 0x8c00, 8) | exact |
| 211 | 0x657278 | (unique, 0x10000230, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000230, 8) | (unique, 0x23700, 8) | inferred |
| 212 | 0x657278 | (unique, 0x24100, 8) = cast((unique, 0x10000238, 8)) | (unique, 0x24100, 8) | (unique, 0x10000238, 8) | inferred |
| 213 | 0x65727c | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (unique, 0x23d00, 4) | inferred |
| 214 | 0x65727c | if ((unique, 0x1d00, 1)) goto (ram, 0x657114, 1) |  | (ram, 0x657114, 1), (unique, 0x1d00, 1) | inferred |
| 215 | 0x657280 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 216 | 0x657280 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 217 | 0x657280 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (st... | inferred |
| 218 | 0x657280 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (st... | inferred |
| 219 | 0x657280 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (st... | inferred |
| 220 | 0x657280 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 221 | 0x657284 | (unique, 0x10000240, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000240, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 222 | 0x657284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x657284 | (unique, 0xc200, 8) = cast((unique, 0x10000240, 8)) | (unique, 0xc200, 8) | (unique, 0x10000240, 8) | inferred |
| 224 | 0x65728c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 225 | 0x657290 | if ((register, 0x108, 1)) goto (ram, 0x6572b8, 1) |  | (ram, 0x6572b8, 1), (register, 0x108, 1) | inferred |
| 226 | 0x6572b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 227 | 0x6572b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 228 | 0x6572b8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 229 | 0x6572b8 | return  |  | (const, 0x1, 4) | inferred |
| 230 | 0x6572b8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x18c, 4) | inferred |
| 231 | 0x6572b8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18c, 4) | inferred |
| 232 | 0x6572b8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x18c, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x18c, 4) | inferred |
| 233 | 0x6572b8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x18c, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x18c, 4) | inferred |
| 234 | 0x6572b8 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x18c, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x18c, 4) | inferred |
| 235 | 0x6572b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[22] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6570c0\n0x6570f8"]
    BB1["Block 1\n0x6570fc\n0x657110"]
    BB2["Block 2\n0x657114\n0x657120"]
    BB3["Block 3\n0x65714c\n0x657150"]
    BB4["Block 4\n0x657124\n0x657130"]
    BB5["Block 5\n0x657154\n0x657154"]
    BB6["Block 6\n0x657134\n0x657140"]
    BB7["Block 7\n0x657144\n0x657148"]
    BB8["Block 8\n0x657158\n0x65717c"]
    BB9["Block 9\n0x657180\n0x657188"]
    BB10["Block 10\n0x65718c\n0x657194"]
    BB11["Block 11\n0x657198\n0x6571a8"]
    BB12["Block 12\n0x6571ac\n0x6571bc"]
    BB13["Block 13\n0x6571c0\n0x6571d0"]
    BB14["Block 14\n0x6571d4\n0x6571ec"]
    BB15["Block 15\n0x657210\n0x657224"]
    BB16["Block 16\n0x6571f0\n0x6571f4"]
    BB17["Block 17\n0x657228\n0x657238"]
    BB18["Block 18\n0x6571f8\n0x6571f8"]
    BB19["Block 19\n0x6571fc\n0x65720c"]
    BB20["Block 20\n0x65723c\n0x65725c"]
    BB21["Block 21\n0x657260\n0x65727c"]
    BB22["Block 22\n0x657280\n0x657290"]
    BB23["Block 23\n0x6572b8\n0x6572b8"]
    BB24["Block 24\n0x657294\n0x6572b4"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB2
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6570c0 | 0x6570f8 | 0 | 2 |
| 1 | 0x6570fc | 0x657110 | 1 | 1 |
| 2 | 0x657114 | 0x657120 | 2 | 2 |
| 3 | 0x65714c | 0x657150 | 1 | 1 |
| 4 | 0x657124 | 0x657130 | 1 | 2 |
| 5 | 0x657154 | 0x657154 | 1 | 1 |
| 6 | 0x657134 | 0x657140 | 1 | 2 |
| 7 | 0x657144 | 0x657148 | 1 | 1 |
| 8 | 0x657158 | 0x65717c | 3 | 2 |
| 9 | 0x657180 | 0x657188 | 1 | 1 |
| 10 | 0x65718c | 0x657194 | 2 | 2 |
| 11 | 0x657198 | 0x6571a8 | 1 | 2 |
| 12 | 0x6571ac | 0x6571bc | 2 | 2 |
| 13 | 0x6571c0 | 0x6571d0 | 2 | 2 |
| 14 | 0x6571d4 | 0x6571ec | 1 | 2 |
| 15 | 0x657210 | 0x657224 | 1 | 1 |
| 16 | 0x6571f0 | 0x6571f4 | 1 | 2 |
| 17 | 0x657228 | 0x657238 | 1 | 1 |
| 18 | 0x6571f8 | 0x6571f8 | 1 | 2 |
| 19 | 0x6571fc | 0x65720c | 1 | 1 |
| 20 | 0x65723c | 0x65725c | 4 | 1 |
| 21 | 0x657260 | 0x65727c | 3 | 2 |
| 22 | 0x657280 | 0x657290 | 3 | 2 |
| 23 | 0x6572b8 | 0x6572b8 | 1 | 0 |
| 24 | 0x657294 | 0x6572b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6570c0\n0x6570fb"]
    BB1["Block 1\n0x6570fc\n0x657113"]
    BB2["Block 2\n0x657114\n0x657123"]
    BB3["Block 3\n0x657124\n0x657133"]
    BB4["Block 4\n0x657134\n0x657143"]
    BB5["Block 5\n0x657144\n0x65714b"]
    BB6["Block 6\n0x65714c\n0x657153"]
    BB7["Block 7\n0x657154\n0x657157"]
    BB8["Block 8\n0x657158\n0x65717f"]
    BB9["Block 9\n0x657180\n0x65718b"]
    BB10["Block 10\n0x65718c\n0x657197"]
    BB11["Block 11\n0x657198\n0x6571ab"]
    BB12["Block 12\n0x6571ac\n0x6571bf"]
    BB13["Block 13\n0x6571c0\n0x6571d3"]
    BB14["Block 14\n0x6571d4\n0x6571ef"]
    BB15["Block 15\n0x6571f0\n0x6571f7"]
    BB16["Block 16\n0x6571f8\n0x6571fb"]
    BB17["Block 17\n0x6571fc\n0x65720f"]
    BB18["Block 18\n0x657210\n0x657227"]
    BB19["Block 19\n0x657228\n0x65723b"]
    BB20["Block 20\n0x65723c\n0x65725f"]
    BB21["Block 21\n0x657260\n0x65727f"]
    BB22["Block 22\n0x657280\n0x657293"]
    BB23["Block 23\n0x657294\n0x6572b7"]
    BB24["Block 24\n0x6572b8\n0x6572bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6570c0 | 0x6570fb | 15 |
| 1 | 0x6570fc | 0x657113 | 6 |
| 2 | 0x657114 | 0x657123 | 4 |
| 3 | 0x657124 | 0x657133 | 4 |
| 4 | 0x657134 | 0x657143 | 4 |
| 5 | 0x657144 | 0x65714b | 2 |
| 6 | 0x65714c | 0x657153 | 2 |
| 7 | 0x657154 | 0x657157 | 1 |
| 8 | 0x657158 | 0x65717f | 10 |
| 9 | 0x657180 | 0x65718b | 3 |
| 10 | 0x65718c | 0x657197 | 3 |
| 11 | 0x657198 | 0x6571ab | 5 |
| 12 | 0x6571ac | 0x6571bf | 5 |
| 13 | 0x6571c0 | 0x6571d3 | 5 |
| 14 | 0x6571d4 | 0x6571ef | 7 |
| 15 | 0x6571f0 | 0x6571f7 | 2 |
| 16 | 0x6571f8 | 0x6571fb | 1 |
| 17 | 0x6571fc | 0x65720f | 5 |
| 18 | 0x657210 | 0x657227 | 6 |
| 19 | 0x657228 | 0x65723b | 5 |
| 20 | 0x65723c | 0x65725f | 9 |
| 21 | 0x657260 | 0x65727f | 8 |
| 22 | 0x657280 | 0x657293 | 5 |
| 23 | 0x657294 | 0x6572b7 | 9 |
| 24 | 0x6572b8 | 0x6572bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 14 | 20 |
| 10 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef uint32 dword |
| parameter | pBuffer | uint8 * |
| parameter | level | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x321eb0, 8) |
| call_arg | callee: (ram, 0x320aa0, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x320fe0, 8) |
| call_arg | callee: (ram, 0x331320, 8) |
| call_arg | callee: (ram, 0x325ce0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x322ef0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionFileFirstTime["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller --> LoadCollisionFileFirstTime
    None_callee[""]
    LoadCollisionFileFirstTime -->|"call"| None_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadCollisionFileFirstTime -->|"call"| GetUppercaseKey_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadCollisionFileFirstTime -->|"call"| GetModelInfo_callee
    IncludeModelIndex_callee["IncludeModelIndex"]
    LoadCollisionFileFirstTime -->|"call"| IncludeModelIndex_callee
    operator_new_callee["operator_new"]
    LoadCollisionFileFirstTime -->|"call"| operator_new_callee
    CColModel_callee["CColModel"]
    LoadCollisionFileFirstTime -->|"call"| CColModel_callee
    LoadCollisionModel_callee["LoadCollisionModel"]
    LoadCollisionFileFirstTime -->|"call"| LoadCollisionModel_callee
    LoadCollisionModelVer3_callee["LoadCollisionModelVer3"]
    LoadCollisionFileFirstTime -->|"call"| LoadCollisionModelVer3_callee
    LoadCollisionModelVer2_callee["LoadCollisionModelVer2"]
    LoadCollisionFileFirstTime -->|"call"| LoadCollisionModelVer2_callee
    SetColModel_callee["SetColModel"]
    LoadCollisionFileFirstTime -->|"call"| SetColModel_callee
    addCacheCol_callee["addCacheCol"]
    LoadCollisionFileFirstTime -->|"call"| addCacheCol_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadCollisionFileFirstTime -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x329d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6570e4` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x6571a0` | No | Yes | GetUppercaseKey |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x6571b4` | No | Yes | GetModelInfo |
| `IncludeModelIndex` | `CColStore` | `0x321eb0` | `0x6571c8` | No | Yes | IncludeModelIndex |
| `operator_new` | `CColModel` | `0x320aa0` | `0x6571d8` | No | Yes | operator_new |
| `CColModel` | `CColModel` | `0x32ac70` | `0x6571e0` | No | Yes | CColModel |
| `LoadCollisionModel` | `CFileLoader` | `0x320fe0` | `0x657208` | No | Yes | LoadCollisionModel |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x331320` | `0x657220` | No | Yes | LoadCollisionModelVer3 |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x325ce0` | `0x657238` | No | Yes | LoadCollisionModelVer2 |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x657250` | No | Yes | SetColModel |
| `addCacheCol` | `CColAccel` | `0x322ef0` | `0x65725c` | No | Yes | addCacheCol |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6572b8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f40` | — | — | DATA | No | Yes |
| `0x329d2c` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x87b4e0` | — | — | INDIRECTION | No | Yes |
| `0x8dc190` | — | — | DATA | No | Yes |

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

