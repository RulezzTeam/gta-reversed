# Function: `LoadCollisionFile`

> **Qualified Name:** `CFileLoader::LoadCollisionFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0840` |
| **Signature** | `bool LoadCollisionFile(CFileLoader * this, uint8 * pBuffer, uint32 size, uint8 level)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x5d0840` .. `0x5d0a9f` |

## Function Metadata

**Comment:**

FileLoader.cpp:643
DWARF DIE: 9c2c6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d0840
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: bool LoadCollisionFile(CFileLoader * this, uint8 * pBuffer, uint32 size, uint8 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: GetModelInfo @ 0x326490 | CModelInfo
 * CALLEE: operator_new @ 0x320aa0 | CColModel
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: LoadCollisionModelVer4 @ 0x5d1928 | CFileLoader
 * CALLEE: LoadCollisionModelVer2 @ 0x5d0e74 | CFileLoader
 * CALLEE: LoadCollisionModelVer3 @ 0x5d1294 | CFileLoader
 * CALLEE: LoadCollisionModel @ 0x5d0aa0 | CFileLoader
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetPlantFriendlyFlagInAtomicMI @ 0x323df0 | CPlantMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 * TYPE: char * | char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: CColModel * | CColModel
 * TYPE: undefined6 | undefined6
 * TYPE: CFileLoader * | CFileLoader
 * TYPE: undefined2 | undefined2
 * TYPE: undefined8 | undefined8
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* FileLoader.cpp:643
   DWARF DIE: 9c2c6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool __thiscall
CFileLoader::LoadCollisionFile(CFileLoader *this,uint8 *pBuffer,uint32 size,uint8 level)

{
  CFileLoader *pData;
  uint32 uVar1;
  short sVar2;
  long lVar3;
  uint32 uVar4;
  uint uVar5;
  CColModel *pColModelName;
  char *pColModelName_00;
  CBaseModelInfo *this_00;
  CColModel *this_01;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined1[22] local_80;
  undefined6 uStack_78;
  undefined2 uStack_72;
  undefined6 uStack_70;
  long local_68;
  
  pColModelName_00 = (char *)(ulong)level;
                    /* Unresolved local var: char[24] colModelName@[DW_OP_breg31(sp): +16]
                       Unresolved local var: CBaseModelInfo * pModel@[???]
                       Unresolved local var: int32 iCollType@[???]
                       Unresolved local var: ColTag.conflict tag@[???]
                       Unresolved local var: int32 index@[???] */
  pColModelName = (CColModel *)(ulong)size;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (8 < (uint)pBuffer) {
    this_00 = (CBaseModelInfo *)0x0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint16 index16@[???] */
      lVar7 = *(long *)this;
      iVar6 = (int)lVar7;
      if (iVar6 < 0x344c4f43) {
        if (iVar6 == 0x324c4f43) {
          iVar6 = 1;
        }
        else {
          if (iVar6 != 0x334c4f43) break;
          iVar6 = 2;
        }
      }
      else if (iVar6 == 0x344c4f43) {
        iVar6 = 3;
      }
      else {
        if (iVar6 != 0x4c4c4f43) break;
        iVar6 = 0;
      }
      uStack_70 = (undefined6)((ulong)*(undefined8 *)(this + 0x16) >> 0x10);
      local_80 = *(undefined8 *)(this + 8);
      uStack_78 = (undefined6)*(undefined8 *)(this + 0x10);
      uStack_72 = (undefined2)((ulong)*(undefined8 *)(this + 0x10) >> 0x30);
      if (*(ushort *)(this + 0x1e) >> 5 < 0x271) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        this_00 = CModelInfo::ms_modelInfoPtrs[*(ushort *)(this + 0x1e)];
      }
      pData = this + 0x20;
      iVar8 = (int)((ulong)lVar7 >> 0x20);
      if ((this_00 == (CBaseModelInfo *)0x0) ||
         (uVar1 = this_00->m_hashKey, uVar4 = CKeyGen::GetUppercaseKey((char *)&local_80),
         uVar1 != uVar4)) {
                    /* Begin: inline int32 GetFirstModel(int32 index) */
        sVar2 = *(short *)(CColStore::ms_pColPool->m_aStorage[size & 0xff] + 0x24);
        pColModelName = (CColModel *)(long)sVar2;
        this_00 = CModelInfo::GetModelInfo
                            ((char *)&local_80,
                             (int)*(short *)(CColStore::ms_pColPool->m_aStorage[size & 0xff] + 0x22)
                             ,(int)sVar2);
        if (this_00 != (CBaseModelInfo *)0x0) goto LAB_005d098c;
      }
      else {
LAB_005d098c:
        if ((char)this_00->m_flags < '\0') {
                    /* Begin: lexical_block_0_5
                       Unresolved local var: CColModel * pColModel@[???] */
          this_01 = this_00->m_pColModel;
          if (this_01 == (CColModel *)0x0) {
            this_01 = CColModel::operator_new(0x38);
            CColModel::CColModel(this_01);
            pColModelName = (CColModel *)0x1;
            CBaseModelInfo::SetColModel(this_00,this_01,true);
          }
          if (iVar6 == 1) {
            pColModelName = this_01;
            LoadCollisionModelVer2((uint8 *)pData,iVar8 - 0x18,this_01,pColModelName_00);
          }
          else if (iVar6 == 2) {
            pColModelName = this_01;
            LoadCollisionModelVer3((uint8 *)pData,iVar8 - 0x18,this_01,pColModelName_00);
          }
          else if (iVar6 == 3) {
            pColModelName = this_01;
            LoadCollisionModelVer4((uint8 *)pData,iVar8 - 0x18,this_01,pColModelName_00);
          }
          else {
            LoadCollisionModel((uint8 *)pData,this_01,(char *)pColModelName);
          }
                    /* Begin: inline void SetLevel(CColModel * this, uint8 level) */
          this_01->m_level = (uint8)size;
          uVar5 = (*this_00->_vptr_CBaseModelInfo[5])(this_00);
          if ((uVar5 & 0xff) == 1) {
            CPlantMgr::SetPlantFriendlyFlagInAtomicMI((CAtomicModelInfo *)this_00);
          }
        }
      }
      uVar5 = (int)pBuffer + (-8 - iVar8);
      pBuffer = (uint8 *)(ulong)uVar5;
      this = pData + (lVar7 + -0x1800000000 >> 0x20);
    } while (8 < uVar5);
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
| 0 | `0x5d0840` | **INT_ZEXT** | `(unique, 0x1000021a, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5d0840` | **INT_ZEXT** | `(unique, 0x10000212, 8)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5d0840` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 3 | `0x5d0840` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 4 | `0x5d0864` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x5d086c` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 6 | `0x5d086c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5d086c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 8 | `0x5d0870` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x8, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 9 | `0x5d0870` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x5d0878` | **CBRANCH** | `` | `(ram, 0x5d0a64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5d0884` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x5d088c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xff, 4)` | Bitwise AND |
| 13 | `0x5d088c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5d088c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5d0894` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d0894` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d0894` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5d0894` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5d0894` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5d0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5d0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5d0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5d0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5d0894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5d0894` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d0898` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5d0898` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 28 | `0x5d0898` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x5d08a4` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x5d08a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40d8, 4), (const, 0x344c4f43, 4)` | Signed integer less-than (<) |
| 31 | `0x5d08a8` | **CBRANCH** | `` | `(ram, 0x5d08d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5d08b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x324c4f43, 4)` | Integer equality comparison (==) |
| 33 | `0x5d08b8` | **CBRANCH** | `` | `(ram, 0x5d08fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5d08c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x334c4f43, 4)` | Integer inequality comparison (!=) |
| 35 | `0x5d08c8` | **CBRANCH** | `` | `(ram, 0x5d0a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5d08cc` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 37 | `0x5d08d0` | **BRANCH** | `` | `(ram, 0x5d0908, 1)` | Unconditional jump to target address |
| 38 | `0x5d08dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x344c4f43, 4)` | Integer equality comparison (==) |
| 39 | `0x5d08e0` | **CBRANCH** | `` | `(ram, 0x5d0904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5d08ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x4c4c4f43, 4)` | Integer inequality comparison (!=) |
| 41 | `0x5d08f0` | **CBRANCH** | `` | `(ram, 0x5d0a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5d08f4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x5d08f8` | **BRANCH** | `` | `(ram, 0x5d0908, 1)` | Unconditional jump to target address |
| 44 | `0x5d08fc` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 45 | `0x5d0900` | **BRANCH** | `` | `(ram, 0x5d0908, 1)` | Unconditional jump to target address |
| 46 | `0x5d0904` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 47 | `0x5d0908` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5d0908` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 49 | `0x5d0908` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5d0908` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 51 | `0x5d0910` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 6)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x5d0910` | **INT_RIGHT** | `(unique, 0x100001d8, 8)` | `(unique, 0x1000023a, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x5d0910` | **CAST** | `(unique, 0x1000023a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 54 | `0x5d0914` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 55 | `0x5d0914` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 56 | `0x5d0914` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5d0914` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 58 | `0x5d0914` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 59 | `0x5d0918` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 6)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x5d0918` | **SUBPIECE** | `(stack, 0xffffffffffffff8e, 2)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x5d0918` | **INT_RIGHT** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000252, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x5d0918` | **CAST** | `(unique, 0x10000252, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 63 | `0x5d091c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5d091c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 65 | `0x5d091c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 66 | `0x5d091c` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 67 | `0x5d0920` | **INT_RIGHT** | `(unique, 0x100000a0, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 68 | `0x5d0928` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000a0, 2), (const, 0x271, 2)` | Unsigned integer less-than (<) |
| 69 | `0x5d0928` | **CBRANCH** | `` | `(ram, 0x5d0938, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5d0934` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x5d0934` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5d0934` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000130, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5d0938` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5d0938` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5d093c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x5d0940` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x5d0940` | **CBRANCH** | `` | `(ram, 0x5d0958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5d0940` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x5d0940` | **INT_RIGHT** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000262, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x5d0940` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 81 | `0x5d0944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x5d0944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5d0948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5d094c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000026a, 8)` | Direct function call |
| 85 | `0x5d094c` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d094c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d094c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d094c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d094c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d094c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d094c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d094c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d094c` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x5d0950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 95 | `0x5d0954` | **CBRANCH** | `` | `(ram, 0x5d098c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5d0958` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5d0958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5d0958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5d0958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5d0958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5d0958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5d0958` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5d0964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5d096c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 105 | `0x5d096c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5d0978` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000272, 8)` | Load value from memory address |
| 107 | `0x5d0978` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5d0978` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5d0978` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a8, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x5d0978` | **CAST** | `(unique, 0x10000272, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 111 | `0x5d097c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8)` | Load value from memory address |
| 112 | `0x5d097c` | **INT_SEXT** | `(unique, 0x10000282, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x5d097c` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5d097c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5d097c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c0, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5d097c` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 117 | `0x5d097c` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 118 | `0x5d0980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326490, 8), (unique, 0x1000028a, 8), (register, 0x4008, 4), (...` | Direct function call |
| 119 | `0x5d0980` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x5d0980` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 121 | `0x5d0980` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d0980` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d0980` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d0980` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d0980` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d0980` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d0980` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d0980` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d0980` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x5d0988` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x5d0988` | **CBRANCH** | `` | `(ram, 0x5d0a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5d098c` | **LOAD** | `(unique, 0x100001f0, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x5d098c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5d098c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5d098c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5d098c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5d098c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5d098c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5d098c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5d098c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5d098c` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5d098c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5d098c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001f0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x5d0990` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 145 | `0x5d0990` | **CBRANCH** | `` | `(ram, 0x5d0a4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5d0994` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x5d0994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5d0998` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x5d0998` | **CBRANCH** | `` | `(ram, 0x5d09bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5d09a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320aa0, 8), (const, 0x38, 8)` | Direct function call |
| 151 | `0x5d09a0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d09a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d09a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d09a0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d09a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d09a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d09a0` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d09a8` | **CALL** | `` | `(ram, 0x32ac70, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x5d09a8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d09a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d09a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d09a8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d09a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d09a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d09a8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d09ac` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 167 | `0x5d09b8` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 168 | `0x5d09b8` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d09b8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d09b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d09b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d09b8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d09b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d09b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d09b8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5d09bc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5d09bc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5d09bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5d09bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5d09bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5d09bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5d09bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5d09bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5d09bc` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5d09c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 186 | `0x5d09c4` | **CBRANCH** | `` | `(ram, 0x5d09ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5d09c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 188 | `0x5d09cc` | **CBRANCH** | `` | `(ram, 0x5d0a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5d09d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 190 | `0x5d09d4` | **CBRANCH** | `` | `(ram, 0x5d0a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5d09d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0x18, 4)` | Integer subtraction |
| 192 | `0x5d09e4` | **CALL** | `` | `(ram, 0x5d1928, 8), (unique, 0x100002b2, 8), (unique, 0x78c00, 4), (r...` | Direct function call |
| 193 | `0x5d09e4` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x10000202, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5d09e4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5d09e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5d09e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5d09e4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5d09e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d09e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5d09e4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d09e4` | **COPY** | `(unique, 0x10000202, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 202 | `0x5d09e4` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x5d09e8` | **BRANCH** | `` | `(ram, 0x5d0a20, 1)` | Unconditional jump to target address |
| 204 | `0x5d09ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0x18, 4)` | Integer subtraction |
| 205 | `0x5d09f8` | **CALL** | `` | `(ram, 0x5d0e74, 8), (unique, 0x10000292, 8), (unique, 0x78c00, 4), (r...` | Direct function call |
| 206 | `0x5d09f8` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100001f2, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d09f8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d09f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5d09f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5d09f8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5d09f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d09f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d09f8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d09f8` | **COPY** | `(unique, 0x100001f2, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 215 | `0x5d09f8` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x5d09fc` | **BRANCH** | `` | `(ram, 0x5d0a20, 1)` | Unconditional jump to target address |
| 217 | `0x5d0a00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0x18, 4)` | Integer subtraction |
| 218 | `0x5d0a0c` | **CALL** | `` | `(ram, 0x5d1294, 8), (unique, 0x1000029a, 8), (unique, 0x78c00, 4), (r...` | Direct function call |
| 219 | `0x5d0a0c` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100001fa, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d0a0c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d0a0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d0a0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d0a0c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5d0a0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5d0a0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5d0a0c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5d0a0c` | **COPY** | `(unique, 0x100001fa, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 228 | `0x5d0a0c` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 229 | `0x5d0a10` | **BRANCH** | `` | `(ram, 0x5d0a20, 1)` | Unconditional jump to target address |
| 230 | `0x5d0a1c` | **CALL** | `` | `(ram, 0x5d0aa0, 8), (unique, 0x100002a2, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 231 | `0x5d0a1c` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5d0a1c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5d0a1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5d0a1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5d0a1c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5d0a1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5d0a1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5d0a1c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5d0a1c` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 240 | `0x5d0a1c` | **CAST** | `(unique, 0x100002aa, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 241 | `0x5d0a20` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5d0a20` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5d0a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5d0a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5d0a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5d0a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5d0a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5d0a20` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5d0a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 250 | `0x5d0a28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x5d0a28` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d0a28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5d0a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 254 | `0x5d0a2c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5d0a30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x5d0a30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x5d0a34` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 258 | `0x5d0a34` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d0a34` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d0a34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5d0a34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d0a34` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5d0a34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d0a34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d0a34` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5d0a38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 267 | `0x5d0a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 268 | `0x5d0a40` | **CBRANCH** | `` | `(ram, 0x5d0a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5d0a48` | **CALL** | `` | `(ram, 0x323df0, 8), (unique, 0x100002ba, 8)` | Direct function call |
| 270 | `0x5d0a48` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d0a48` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d0a48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5d0a48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d0a48` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5d0a48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d0a48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d0a48` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d0a48` | **CAST** | `(unique, 0x100002ba, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 279 | `0x5d0a4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfffffff8, 4), (register, 0x40e0, 4)` | Integer subtraction |
| 280 | `0x5d0a4c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5d0a4c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5d0a4c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5d0a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5d0a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5d0a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5d0a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5d0a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5d0a4c` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5d0a50` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (const, 0xffffffe800000000, 8)` | Integer addition |
| 290 | `0x5d0a54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x79a00, 4)` | Integer addition |
| 291 | `0x5d0a54` | **INT_ZEXT** | `(unique, 0x100002c2, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x5d0a54` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 293 | `0x5d0a5c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x24100, 8), (const, 0x20, 4)` | Signed (arithmetic) right bit shift |
| 294 | `0x5d0a5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x5d0a60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 296 | `0x5d0a60` | **CBRANCH** | `` | `(ram, 0x5d0894, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5d0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5d0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5d0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5d0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5d0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5d0a64` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5d0a68` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 304 | `0x5d0a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x5d0a68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 306 | `0x5d0a70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 307 | `0x5d0a74` | **CBRANCH** | `` | `(ram, 0x5d0a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x5d0a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 309 | `0x5d0a98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 310 | `0x5d0a98` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 311 | `0x5d0a9c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 312 | `0x5d0a9c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 313 | `0x5d0a9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d0a9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5d0a9c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5d0a9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5d0a9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5d0a9c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5d0a9c` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x1000006c, 8) | ? | — | 49 | 520 | 471 |
| uVar4 | (register, 0x4000, 4) | ? | — | 194 | 199 | 5 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 184 | 199 | 15 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 226 | 937 | 711 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 958 | 976 | 18 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 958 | 976 | 18 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 974 | 1677 | 703 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 971 | 974 | 3 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 959 | 975 | 16 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 959 | 976 | 17 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 962 | 972 | 10 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 961 | 962 | 1 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 960 | 961 | 1 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 960 | 975 | 15 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 968 | 971 | 3 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 967 | 971 | 4 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 967 | 970 | 3 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 966 | 970 | 4 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 965 | 970 | 5 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 964 | 970 | 6 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 963 | 970 | 7 |
| pColModelName_00 | (register, 0x4018, 8) | ? | — | 299 | 972 | 673 |
| this_00 | (register, 0x4000, 8) | ? | — | 229 | 1062 | 833 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1064 | 1065 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 69 | 1064 | 995 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1062 | 1064 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 257 | 1698 | 1441 |
| this_00 | (register, 0x40a0, 8) | ? | — | 181 | 1648 | 1467 |
| this_00 | (register, 0x40a0, 8) | ? | — | 171 | 1065 | 894 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 344 | 367 | 23 |
| uVar5 | (register, 0x4000, 4) | ? | — | 314 | 315 | 1 |
| pColModelName | (unique, 0x100001f2, 8) | ? | — | 943 | 1673 | 730 |
| pColModelName | (unique, 0x100001fa, 8) | ? | — | 944 | 1674 | 730 |
| pColModelName | (unique, 0x10000202, 8) | ? | — | 946 | 1675 | 729 |
| pColModelName | (register, 0x4010, 8) | ? | — | 938 | 956 | 18 |
| pColModelName | (register, 0x4010, 8) | ? | — | 938 | 954 | 16 |
| pColModelName | (register, 0x4010, 8) | ? | — | 954 | 1678 | 724 |
| pColModelName | (register, 0x4010, 8) | ? | — | 951 | 954 | 3 |
| pColModelName | (register, 0x4010, 8) | ? | — | 939 | 956 | 17 |
| pColModelName | (register, 0x4010, 8) | ? | — | 939 | 1691 | 752 |
| pColModelName | (register, 0x4010, 8) | ? | — | 951 | 956 | 5 |
| pColModelName | (register, 0x4010, 8) | ? | — | 948 | 951 | 3 |
| pColModelName | (register, 0x4010, 8) | ? | — | 947 | 951 | 4 |
| pColModelName | (register, 0x4010, 8) | ? | — | 947 | 950 | 3 |
| pColModelName | (register, 0x4010, 8) | ? | — | 946 | 950 | 4 |
| pColModelName | (register, 0x4010, 8) | ? | — | 945 | 950 | 5 |
| pColModelName | (register, 0x4010, 8) | ? | — | 945 | 1696 | 751 |
| pColModelName | (register, 0x4010, 8) | ? | — | 944 | 950 | 6 |
| pColModelName | (register, 0x4010, 8) | ? | — | 943 | 950 | 7 |
| pColModelName | (register, 0x4010, 8) | ? | — | 942 | 952 | 10 |
| pColModelName | (register, 0x4010, 8) | ? | — | 253 | 942 | 689 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1327 | 1328 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1327 | 1328 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1308 | 1330 | 22 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1312 | 1330 | 18 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1313 | 1330 | 17 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1313 | 1329 | 16 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1314 | 1329 | 15 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1314 | 1315 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1315 | 1316 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1316 | 1326 | 10 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1317 | 1326 | 9 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1320 | 1324 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1317 | 1324 | 7 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1318 | 1324 | 6 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1319 | 1324 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1321 | 1324 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1321 | 1325 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1322 | 1325 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1325 | 1328 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1323 | 1327 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | ? | — | 1323 | 1323 | 0 |
| this | (unique, 0x24100, 8) | ? | — | 362 | 901 | 539 |
| this | (register, 0x4000, 8) | ? | — | 79 | 1680 | 1601 |
| this | (register, 0x4000, 8) | ? | — | 901 | 901 | 0 |
| pData | (unique, 0x23700, 8) | ? | — | 175 | 1697 | 1522 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1346 | 1347 | 1 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1346 | 1347 | 1 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1309 | 1349 | 40 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1331 | 1349 | 18 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1332 | 1349 | 17 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1332 | 1348 | 16 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1333 | 1348 | 15 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1333 | 1334 | 1 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1334 | 1335 | 1 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1335 | 1345 | 10 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1336 | 1345 | 9 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1339 | 1343 | 4 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1336 | 1343 | 7 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1337 | 1343 | 6 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1338 | 1343 | 5 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1340 | 1343 | 3 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1340 | 1344 | 4 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1341 | 1344 | 3 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1344 | 1347 | 3 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1342 | 1346 | 4 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | ? | — | 1342 | 1342 | 0 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1365 | 1366 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1365 | 1366 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1311 | 1368 | 57 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1350 | 1368 | 18 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1351 | 1368 | 17 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1351 | 1367 | 16 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1352 | 1367 | 15 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1352 | 1353 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1353 | 1354 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1354 | 1364 | 10 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1355 | 1364 | 9 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1358 | 1362 | 4 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1355 | 1362 | 7 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1356 | 1362 | 6 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1357 | 1362 | 5 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1359 | 1362 | 3 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1359 | 1363 | 4 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1360 | 1363 | 3 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1363 | 1366 | 3 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1361 | 1365 | 4 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | ? | — | 1361 | 1361 | 0 |
| local_80 | (register, 0x5000, 8) | ? | — | 522 | 1307 | 785 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1304 | 1305 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1304 | 1305 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1289 | 1307 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1290 | 1307 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1290 | 1306 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1291 | 1306 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1291 | 1292 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1292 | 1293 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1293 | 1303 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1294 | 1303 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1297 | 1301 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1294 | 1301 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1295 | 1301 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1296 | 1301 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1298 | 1301 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1298 | 1302 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1299 | 1302 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1302 | 1305 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1300 | 1304 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1300 | 1300 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 50 | 1385 | 1335 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1369 | 1387 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1369 | 1387 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1370 | 1387 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1370 | 1386 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1371 | 1386 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1371 | 1372 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1372 | 1373 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1373 | 1383 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1374 | 1383 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1377 | 1381 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1374 | 1381 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1375 | 1381 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1376 | 1381 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1378 | 1381 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1378 | 1382 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1379 | 1382 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1382 | 1385 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 379 | 1384 | 1005 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1380 | 1380 | 0 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 80 | 1687 | 1607 |
| pBuffer | (register, 0x4008, 8) | ? | — | 907 | 933 | 26 |
| pBuffer | (register, 0x4008, 8) | ? | — | 904 | 933 | 29 |
| pBuffer | (register, 0x4008, 8) | ? | — | 933 | 1699 | 766 |
| iVar8 | (register, 0x40e0, 4) | ? | — | 294 | 1232 | 938 |
| level | (register, 0x4018, 1) | ? | — | 492 | 492 | 0 |
| this_01 | (register, 0x4000, 8) | ? | — | 249 | 1071 | 822 |
| this_01 | (register, 0x40b0, 8) | ? | — | 299 | 1675 | 1376 |
| this_01 | (register, 0x40b0, 8) | ? | — | 242 | 1071 | 829 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 265 | 1205 | 940 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 1205 | 1208 | 3 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 1205 | 1207 | 2 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 1204 | 1205 | 1 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 1205 | 1206 | 1 |
| iVar6 | (register, 0x40d8, 4) | ? | — | 96 | 1086 | 990 |
| size | (register, 0x4010, 4) | ? | — | 72 | 667 | 595 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFileLoader * | 3 |
| pBuffer | uint8 * | 3 |
| level | typedef uint8 uchar | 1 |
| size | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pColModelName_00 | (register, 0x4018, 8) | 0x5d0894 | INDIRECT@0x5d094c, MULTIEQUAL@0x5d0958 |
| pColModelName_00 | (register, 0x4018, 8) | 0x5d0a4c | MULTIEQUAL@0x5d0894 |
| pColModelName_00 | (register, 0x4018, 8) | 0x5d0958 | INDIRECT@0x5d0980 |
| pColModelName_00 | (register, 0x4018, 8) | 0x5d098c | INDIRECT@0x5d09a0, MULTIEQUAL@0x5d09bc, MULTIEQUAL@0x5d0a4c |
| pColModelName_00 | (register, 0x4018, 8) | 0x5d0a20 | INDIRECT@0x5d0a34 |
| pColModelName_00 | (register, 0x4018, 8) | 0x5d09bc | INDIRECT@0x5d09f8, CALL@0x5d09f8, INDIRECT@0x5d0a0c, CALL@0x5d0a0c, INDIRECT@0x5d0a1c, ... |
| this_00 | (register, 0x40a0, 8) | 0x5d0894 | MULTIEQUAL@0x5d0938 |
| this_00 | (register, 0x40a0, 8) | 0x5d0a4c | MULTIEQUAL@0x5d0894 |
| this_00 | (register, 0x40a0, 8) | 0x5d098c | PTRSUB@0x5d098c, PTRSUB@0x5d0994, CALL@0x5d09b8, PTRSUB@0x5d0a2c, CALLIND@0x5d0a34, CAS... |
| this_00 | (register, 0x40a0, 8) | 0x5d0938 | INT_EQUAL@0x5d0940, PTRSUB@0x5d0944, MULTIEQUAL@0x5d098c |
| pColModelName | (register, 0x4010, 8) | 0x5d0894 | INDIRECT@0x5d094c |
| pColModelName | (register, 0x4010, 8) | 0x5d0a4c | MULTIEQUAL@0x5d0894 |
| pColModelName | (register, 0x4010, 8) | 0x5d098c | MULTIEQUAL@0x5d09bc, MULTIEQUAL@0x5d0a4c |
| pColModelName | (register, 0x4010, 8) | 0x5d0a20 | INDIRECT@0x5d0a34 |
| pColModelName | (register, 0x4010, 8) | 0x5d09bc | CAST@0x5d0a1c, INDIRECT@0x5d0a1c |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x5d0894 | MULTIEQUAL@0x5d0a64, MULTIEQUAL@0x5d0a64 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x5d0958 | INDIRECT@0x5d0980 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x5d098c | INDIRECT@0x5d09a0, MULTIEQUAL@0x5d09bc, MULTIEQUAL@0x5d0a4c |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x5d09bc | INDIRECT@0x5d09f8, INDIRECT@0x5d0a0c, INDIRECT@0x5d0a1c, INDIRECT@0x5d09e4 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x5d0a20 | INDIRECT@0x5d0a34 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x5d0a4c | MULTIEQUAL@0x5d0894, MULTIEQUAL@0x5d0a64 |
| uStack_78 | (stack, 0xffffffffffffff88, 6) | 0x5d0a64 | INDIRECT@0x5d0a9c |
| this | (register, 0x4000, 8) | 0x5d0894 | PTRADD@0x5d0898, CAST@0x5d0898, PTRADD@0x5d0908, PTRADD@0x5d0914, PTRADD@0x5d091c, PTRA... |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x5d0894 | MULTIEQUAL@0x5d0a64, MULTIEQUAL@0x5d0a64 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x5d0958 | INDIRECT@0x5d0980 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x5d098c | INDIRECT@0x5d09a0, MULTIEQUAL@0x5d09bc, MULTIEQUAL@0x5d0a4c |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x5d09bc | INDIRECT@0x5d09f8, INDIRECT@0x5d0a0c, INDIRECT@0x5d0a1c, INDIRECT@0x5d09e4 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x5d0a20 | INDIRECT@0x5d0a34 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x5d0a4c | MULTIEQUAL@0x5d0894, MULTIEQUAL@0x5d0a64 |
| uStack_72 | (stack, 0xffffffffffffff8e, 2) | 0x5d0a64 | INDIRECT@0x5d0a9c |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x5d0894 | MULTIEQUAL@0x5d0a64, MULTIEQUAL@0x5d0a64 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x5d0958 | INDIRECT@0x5d0980 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x5d098c | INDIRECT@0x5d09a0, MULTIEQUAL@0x5d09bc, MULTIEQUAL@0x5d0a4c |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x5d09bc | INDIRECT@0x5d09f8, INDIRECT@0x5d0a0c, INDIRECT@0x5d0a1c, INDIRECT@0x5d09e4 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x5d0a20 | INDIRECT@0x5d0a34 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x5d0a4c | MULTIEQUAL@0x5d0894, MULTIEQUAL@0x5d0a64 |
| uStack_70 | (stack, 0xffffffffffffff90, 6) | 0x5d0a64 | INDIRECT@0x5d0a9c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5d0894 | MULTIEQUAL@0x5d0a64, MULTIEQUAL@0x5d0a64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5d0958 | INDIRECT@0x5d0980 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5d098c | INDIRECT@0x5d09a0, MULTIEQUAL@0x5d09bc, MULTIEQUAL@0x5d0a4c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5d09bc | INDIRECT@0x5d09f8, INDIRECT@0x5d0a0c, INDIRECT@0x5d0a1c, INDIRECT@0x5d09e4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5d0a20 | INDIRECT@0x5d0a34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5d0a4c | MULTIEQUAL@0x5d0894, MULTIEQUAL@0x5d0a64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5d0a64 | INDIRECT@0x5d0a9c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5d0894 | INDIRECT@0x5d094c, MULTIEQUAL@0x5d0958, MULTIEQUAL@0x5d0a64, MULTIEQUAL@0x5d0a64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5d0958 | INDIRECT@0x5d0980 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5d098c | INDIRECT@0x5d09a0, MULTIEQUAL@0x5d09bc, MULTIEQUAL@0x5d0a4c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5d09bc | INDIRECT@0x5d09f8, INDIRECT@0x5d0a0c, INDIRECT@0x5d0a1c, INDIRECT@0x5d09e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5d0a20 | INDIRECT@0x5d0a34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5d0a4c | MULTIEQUAL@0x5d0894, MULTIEQUAL@0x5d0a64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5d0a64 | INT_EQUAL@0x5d0a70, INDIRECT@0x5d0a9c |
| pBuffer | (register, 0x4008, 8) | 0x5d0894 | SUBPIECE@0x5d093c |
| this_01 | (register, 0x40b0, 8) | 0x5d09bc | COPY@0x5d09f8, CALL@0x5d09f8, COPY@0x5d0a0c, CALL@0x5d0a0c, CALL@0x5d0a1c, COPY@0x5d09e... |
| iVar6 | (register, 0x40c8, 4) | 0x5d0908 | INT_EQUAL@0x5d09c0, INT_EQUAL@0x5d09c8, INT_EQUAL@0x5d09d0 |

### SSA Def-Use Graph

Nodes: 175 | Edges: 463

## Decompiler AST

Nodes: 673 | Edges: 672

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d0840 | — |
| block_1 | BlockNode | B1 | 0x5d087c | — |
| block_2 | BlockNode | B2 | 0x5d0894 | — |
| block_3 | BlockNode | B3 | 0x5d08d4 | — |
| block_4 | BlockNode | B4 | 0x5d0904 | — |
| block_5 | BlockNode | B5 | 0x5d08e4 | — |
| block_6 | BlockNode | B6 | 0x5d08f4 | — |
| block_7 | BlockNode | B7 | 0x5d08ac | — |
| block_8 | BlockNode | B8 | 0x5d08fc | — |
| block_9 | BlockNode | B9 | 0x5d08bc | — |
| block_10 | BlockNode | B10 | 0x5d08cc | — |
| block_11 | BlockNode | B11 | 0x5d0908 | — |
| block_12 | BlockNode | B12 | 0x5d092c | — |
| block_13 | BlockNode | B13 | 0x5d0938 | — |
| block_14 | BlockNode | B14 | 0x5d0944 | — |
| block_15 | BlockNode | B15 | 0x5d0958 | — |
| block_16 | BlockNode | B16 | 0x5d098c | — |
| block_17 | BlockNode | B17 | 0x5d0994 | — |
| block_18 | BlockNode | B18 | 0x5d099c | — |
| block_19 | BlockNode | B19 | 0x5d09bc | — |
| block_20 | BlockNode | B20 | 0x5d09ec | — |
| block_21 | BlockNode | B21 | 0x5d09c8 | — |
| block_22 | BlockNode | B22 | 0x5d0a00 | — |
| block_23 | BlockNode | B23 | 0x5d09d0 | — |
| block_24 | BlockNode | B24 | 0x5d0a14 | — |
| block_25 | BlockNode | B25 | 0x5d09d8 | — |
| block_26 | BlockNode | B26 | 0x5d0a20 | — |
| block_27 | BlockNode | B27 | 0x5d0a44 | — |
| block_28 | BlockNode | B28 | 0x5d0a4c | — |
| block_29 | BlockNode | B29 | 0x5d0a64 | — |
| block_30 | BlockNode | B30 | 0x5d0a9c | — |
| block_31 | BlockNode | B31 | 0x5d0a78 | — |
| stmt_0 | StmtNode | assignment | 0x5d0840 | 0 |
| expr_1 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d0840 | 1 |
| expr_3 | ExprNode | (unique, 0x10000212, 8) (register, 0x4018, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d0840 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 8) (unique, 0x10000212, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d0840 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5d0864 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d086c | 5 |
| expr_11 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5d086c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d086c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d0870 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (const, 0x8, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d0870 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5d0878 | 10 |
| expr_21 | ExprNode | None (ram, 0x5d0a64, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d0884 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d088c | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d088c | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d088c | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d0894 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d0894 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d0894 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d0894 | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d0894 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d0894 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x5d0894 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x5d0894 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x5d0894 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x5d0894 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x5d0894 | 25 |
| expr_51 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d0898 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5d0898 | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d0898 | 28 |
| expr_57 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d08a4 | 29 |
| expr_59 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d08a8 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (register, 0x40d8, 4), (const, 0x344c4f43, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5d08a8 | 31 |
| expr_63 | ExprNode | None (ram, 0x5d08d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d08b4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x324c4f43, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5d08b8 | 33 |
| expr_67 | ExprNode | None (ram, 0x5d08fc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d08c4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x334c4f43, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5d08c8 | 35 |
| expr_71 | ExprNode | None (ram, 0x5d0a64, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d08cc | 36 |
| expr_73 | ExprNode | (register, 0x40c8, 4) (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5d08d0 | 37 |
| expr_75 | ExprNode | None (ram, 0x5d0908, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d08dc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x344c4f43, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5d08e0 | 39 |
| expr_79 | ExprNode | None (ram, 0x5d0904, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d08ec | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x4c4c4f43, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5d08f0 | 41 |
| expr_83 | ExprNode | None (ram, 0x5d0a64, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d08f4 | 42 |
| expr_85 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5d08f8 | 43 |
| expr_87 | ExprNode | None (ram, 0x5d0908, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d08fc | 44 |
| expr_89 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5d0900 | 45 |
| expr_91 | ExprNode | None (ram, 0x5d0908, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d0904 | 46 |
| expr_93 | ExprNode | (register, 0x40c8, 4) (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d0908 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5d0908 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d0908 | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x5d0908 | 50 |
| expr_101 | ExprNode | (unique, 0x10000232, 8) (unique, 0xcb00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d0910 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff90, 6) (unique, 0x100001d8, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d0910 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x1000023a, 8), (const, 0x10, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d0910 | 53 |
| expr_107 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5d0914 | 54 |
| expr_109 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5d0914 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d0914 | 56 |
| expr_113 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d0914 | 57 |
| expr_115 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000074, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d0914 | 58 |
| expr_117 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d0918 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff88, 6) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d0918 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff8e, 2) (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d0918 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000252, 8), (const, 0x30, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d0918 | 62 |
| expr_125 | ExprNode | (unique, 0x10000252, 8) (register, 0x5008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d091c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5d091c | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d091c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d091c | 66 |
| expr_133 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d0920 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a0, 2) (unique, 0x4a500, 2), (const, 0x5, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d0928 | 68 |
| expr_137 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000a0, 2), (const, 0x271, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x5d0928 | 69 |
| expr_139 | ExprNode | None (ram, 0x5d0938, 1), (unique, 0x1d00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x5d0934 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d0934 | 71 |
| expr_143 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d0934 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000130, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x5d0938 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d0938 | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d093c | 75 |
| expr_151 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d0940 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5d0940 | 77 |
| expr_155 | ExprNode | None (ram, 0x5d0958, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d0940 | 78 |
| expr_157 | ExprNode | (register, 0x40e0, 4) (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d0940 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000262, 8), (const, 0x20, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d0940 | 80 |
| expr_161 | ExprNode | (unique, 0x10000262, 8) (register, 0x40d8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5d0944 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d0944 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d0948 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_168 | StmtNode | call | 0x5d094c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d094c | 85 |
| expr_171 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xc2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d094c | 86 |
| expr_173 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xc2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d094c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0xc2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d094c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0xc2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d094c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xc2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d094c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0xc2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d094c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d094c | 92 |
| expr_185 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xc2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d094c | 93 |
| expr_187 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d0950 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5d0954 | 95 |
| expr_191 | ExprNode | None (ram, 0x5d098c, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d0958 | 96 |
| expr_193 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d0958 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x5d0958 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x5d0958 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x5d0958 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x5d0958 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x5d0958 | 102 |
| expr_205 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d0964 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5d096c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d096c | 105 |
| expr_211 | ExprNode | (unique, 0x10000158, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5d0978 | 106 |
| expr_213 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000272, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d0978 | 107 |
| expr_215 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x5d0978 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d0978 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a8, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d0978 | 110 |
| expr_221 | ExprNode | (unique, 0x10000272, 8) (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | load | 0x5d097c | 111 |
| expr_223 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000027a, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d097c | 112 |
| expr_225 | ExprNode | (unique, 0x10000282, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d097c | 113 |
| expr_227 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_228 | StmtNode | assignment | 0x5d097c | 114 |
| expr_229 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d097c | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c0, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d097c | 116 |
| expr_233 | ExprNode | (unique, 0x1000027a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d097c | 117 |
| expr_235 | ExprNode | (register, 0x4010, 8) (unique, 0x10000282, 8) | — | — |
| stmt_236 | StmtNode | call | 0x5d0980 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x326490, 8), (unique, 0x1000028a, 8), (register,... | — | — |
| stmt_238 | StmtNode | assignment | 0x5d0980 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d0980 | 120 |
| expr_241 | ExprNode | (register, 0x4010, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d0980 | 121 |
| expr_243 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xe5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d0980 | 122 |
| expr_245 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xe5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d0980 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d0980 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0xe5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d0980 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xe5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d0980 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0xe5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d0980 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d0980 | 128 |
| expr_257 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xe5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d0980 | 129 |
| expr_259 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d0988 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x5d0988 | 131 |
| expr_263 | ExprNode | None (ram, 0x5d0a4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5d098c | 132 |
| expr_265 | ExprNode | (unique, 0x100001f0, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d098c | 133 |
| expr_267 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d098c | 134 |
| expr_269 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d098c | 135 |
| expr_271 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d098c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x5d098c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x5d098c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x5d098c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x5d098c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x5d098c | 141 |
| expr_283 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d098c | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d098c | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001f0, 2), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d0990 | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x5d0990 | 145 |
| expr_291 | ExprNode | None (ram, 0x5d0a4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | load | 0x5d0994 | 146 |
| expr_293 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d0994 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d0998 | 148 |
| expr_297 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x5d0998 | 149 |
| expr_299 | ExprNode | None (ram, 0x5d09bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_300 | StmtNode | call | 0x5d09a0 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x320aa0, 8), (const, 0x38, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d09a0 | 151 |
| expr_303 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xf9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d09a0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d09a0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0xf9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d09a0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xf9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d09a0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0xf9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d09a0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d09a0 | 157 |
| expr_315 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xf9, 4) | — | — |
| stmt_316 | StmtNode | call | 0x5d09a8 | 158 |
| expr_317 | ExprNode | None (ram, 0x32ac70, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d09a8 | 159 |
| expr_319 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xfc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d09a8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xfc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d09a8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0xfc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d09a8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0xfc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d09a8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0xfc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d09a8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d09a8 | 165 |
| expr_331 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xfc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d09ac | 166 |
| expr_333 | ExprNode | (register, 0x4010, 8) (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | call | 0x5d09b8 | 167 |
| expr_335 | ExprNode | None (ram, 0x319370, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_336 | StmtNode | assignment | 0x5d09b8 | 168 |
| expr_337 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x101, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d09b8 | 169 |
| expr_339 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x101, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d09b8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x101, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d09b8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x101, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d09b8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x101, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d09b8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x101, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d09b8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x101, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d09b8 | 175 |
| expr_351 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x101, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d09bc | 176 |
| expr_353 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d09bc | 177 |
| expr_355 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d09bc | 178 |
| expr_357 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d09bc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x5d09bc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x5d09bc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x5d09bc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x5d09bc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x5d09bc | 184 |
| expr_369 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d09c0 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x5d09c4 | 186 |
| expr_373 | ExprNode | None (ram, 0x5d09ec, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d09c8 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 4), (const, 0x2, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x5d09cc | 188 |
| expr_377 | ExprNode | None (ram, 0x5d0a00, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d09d0 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 4), (const, 0x3, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x5d09d4 | 190 |
| expr_381 | ExprNode | None (ram, 0x5d0a14, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d09d8 | 191 |
| expr_383 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0x18, 4) | — | — |
| stmt_384 | StmtNode | call | 0x5d09e4 | 192 |
| expr_385 | ExprNode | None (ram, 0x5d1928, 8), (unique, 0x100002b2, 8), (unique, 0x78c00, 4), (regi... | — | — |
| stmt_386 | StmtNode | assignment | 0x5d09e4 | 193 |
| expr_387 | ExprNode | (register, 0x4010, 8) (unique, 0x10000202, 8), (const, 0x12b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d09e4 | 194 |
| expr_389 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x12b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d09e4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x12b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d09e4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x12b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d09e4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x12b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d09e4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x12b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d09e4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d09e4 | 200 |
| expr_401 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x12b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d09e4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000202, 8) (register, 0x40b0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d09e4 | 202 |
| expr_405 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x5d09e8 | 203 |
| expr_407 | ExprNode | None (ram, 0x5d0a20, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d09ec | 204 |
| expr_409 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0x18, 4) | — | — |
| stmt_410 | StmtNode | call | 0x5d09f8 | 205 |
| expr_411 | ExprNode | None (ram, 0x5d0e74, 8), (unique, 0x10000292, 8), (unique, 0x78c00, 4), (regi... | — | — |
| stmt_412 | StmtNode | assignment | 0x5d09f8 | 206 |
| expr_413 | ExprNode | (register, 0x4010, 8) (unique, 0x100001f2, 8), (const, 0x1c4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d09f8 | 207 |
| expr_415 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1c4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d09f8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1c4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d09f8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x1c4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d09f8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x1c4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d09f8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x1c4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d09f8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d09f8 | 213 |
| expr_427 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x1c4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d09f8 | 214 |
| expr_429 | ExprNode | (unique, 0x100001f2, 8) (register, 0x40b0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d09f8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000292, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x5d09fc | 216 |
| expr_433 | ExprNode | None (ram, 0x5d0a20, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d0a00 | 217 |
| expr_435 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0x18, 4) | — | — |
| stmt_436 | StmtNode | call | 0x5d0a0c | 218 |
| expr_437 | ExprNode | None (ram, 0x5d1294, 8), (unique, 0x1000029a, 8), (unique, 0x78c00, 4), (regi... | — | — |
| stmt_438 | StmtNode | assignment | 0x5d0a0c | 219 |
| expr_439 | ExprNode | (register, 0x4010, 8) (unique, 0x100001fa, 8), (const, 0x1bd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d0a0c | 220 |
| expr_441 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1bd, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d0a0c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1bd, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d0a0c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x1bd, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d0a0c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x1bd, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d0a0c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x1bd, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d0a0c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d0a0c | 226 |
| expr_453 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x1bd, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d0a0c | 227 |
| expr_455 | ExprNode | (unique, 0x100001fa, 8) (register, 0x40b0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d0a0c | 228 |
| expr_457 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x23700, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x5d0a10 | 229 |
| expr_459 | ExprNode | None (ram, 0x5d0a20, 1) | — | — |
| stmt_460 | StmtNode | call | 0x5d0a1c | 230 |
| expr_461 | ExprNode | None (ram, 0x5d0aa0, 8), (unique, 0x100002a2, 8), (register, 0x40b0, 8), (uni... | — | — |
| stmt_462 | StmtNode | assignment | 0x5d0a1c | 231 |
| expr_463 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1b7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d0a1c | 232 |
| expr_465 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1b7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5d0a1c | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d0840 | (unique, 0x1000021a, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x1000021a, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x5d0840 | (unique, 0x10000212, 8) = int_zext((register, 0x4018, 1)) | (unique, 0x10000212, 8) | (register, 0x4018, 1) | inferred |
| 2 | 0x5d0840 | (register, 0x4018, 8) = cast((unique, 0x10000212, 8)) | (register, 0x4018, 8) | (unique, 0x10000212, 8) | inferred |
| 3 | 0x5d0840 | (register, 0x4010, 8) = cast((unique, 0x1000021a, 8)) | (register, 0x4010, 8) | (unique, 0x1000021a, 8) | inferred |
| 4 | 0x5d0864 | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 5 | 0x5d086c | (unique, 0x10000222, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000222, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 6 | 0x5d086c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5d086c | (unique, 0xc200, 8) = cast((unique, 0x10000222, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8) | inferred |
| 8 | 0x5d0870 | (register, 0x105, 1) = int_less((const, 0x8, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (const, 0x8, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x5d0870 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 10 | 0x5d0878 | if ((register, 0x105, 1)) goto (ram, 0x5d0a64, 1) |  | (ram, 0x5d0a64, 1), (register, 0x105, 1) | inferred |
| 11 | 0x5d0884 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x5d088c | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xff, 4) | inferred |
| 13 | 0x5d088c | (register, 0x40c0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40c0, 8) | (unique, 0x24300, 4) | inferred |
| 14 | 0x5d088c | (register, 0x40c0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40c0, 8) | (unique, 0x24300, 4) | inferred |
| 15 | 0x5d0894 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x5d0894 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x5d0894 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 18 | 0x5d0894 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 19 | 0x5d0894 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x5d0894 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 21 | 0x5d0894 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 22 | 0x5d0894 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 23 | 0x5d0894 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 24 | 0x5d0894 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 25 | 0x5d0894 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 26 | 0x5d0898 | (register, 0x4040, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5d0898 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 28 | 0x5d0898 | (unique, 0x1000022a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x5d08a4 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 30 | 0x5d08a8 | (unique, 0x2800, 1) = int_sless((register, 0x40d8, 4), (const, 0x344c4f43, 4)) | (unique, 0x2800, 1) | (register, 0x40d8, 4), (const, 0x344c4f43, 4) | inferred |
| 31 | 0x5d08a8 | if ((unique, 0x2800, 1)) goto (ram, 0x5d08d4, 1) |  | (ram, 0x5d08d4, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x5d08b4 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x324c4f43, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x324c4f43, 4) | inferred |
| 33 | 0x5d08b8 | if ((register, 0x108, 1)) goto (ram, 0x5d08fc, 1) |  | (ram, 0x5d08fc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x5d08c4 | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (const, 0x334c4f43, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x334c4f43, 4) | inferred |
| 35 | 0x5d08c8 | if ((register, 0x108, 1)) goto (ram, 0x5d0a64, 1) |  | (ram, 0x5d0a64, 1), (register, 0x108, 1) | inferred |
| 36 | 0x5d08cc | (register, 0x40c8, 4) = copy((const, 0x2, 4)) | (register, 0x40c8, 4) | (const, 0x2, 4) | inferred |
| 37 | 0x5d08d0 | branch((ram, 0x5d0908, 1)) |  | (ram, 0x5d0908, 1) | inferred |
| 38 | 0x5d08dc | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x344c4f43, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x344c4f43, 4) | inferred |
| 39 | 0x5d08e0 | if ((register, 0x108, 1)) goto (ram, 0x5d0904, 1) |  | (ram, 0x5d0904, 1), (register, 0x108, 1) | inferred |
| 40 | 0x5d08ec | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (const, 0x4c4c4f43, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x4c4c4f43, 4) | inferred |
| 41 | 0x5d08f0 | if ((register, 0x108, 1)) goto (ram, 0x5d0a64, 1) |  | (ram, 0x5d0a64, 1), (register, 0x108, 1) | inferred |
| 42 | 0x5d08f4 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x5d08f8 | branch((ram, 0x5d0908, 1)) |  | (ram, 0x5d0908, 1) | inferred |
| 44 | 0x5d08fc | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 45 | 0x5d0900 | branch((ram, 0x5d0908, 1)) |  | (ram, 0x5d0908, 1) | inferred |
| 46 | 0x5d0904 | (register, 0x40c8, 4) = copy((const, 0x3, 4)) | (register, 0x40c8, 4) | (const, 0x3, 4) | inferred |
| 47 | 0x5d0908 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 48 | 0x5d0908 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 49 | 0x5d0908 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)... | inferred |
| 50 | 0x5d0908 | (unique, 0x10000232, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000232, 8) | (unique, 0xcb00, 8) | inferred |
| 51 | 0x5d0910 | (stack, 0xffffffffffffff90, 6) = subpiece((unique, 0x100001d8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 6) | (unique, 0x100001d8, 8), (const, 0x0, 4) | inferred |
| 52 | 0x5d0910 | (unique, 0x100001d8, 8) = int_right((unique, 0x1000023a, 8), (const, 0x10, 4)) | (unique, 0x100001d8, 8) | (unique, 0x1000023a, 8), (const, 0x10, 4) | inferred |
| 53 | 0x5d0910 | (unique, 0x1000023a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000023a, 8) | (register, 0x4048, 8) | inferred |
| 54 | 0x5d0914 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 55 | 0x5d0914 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 56 | 0x5d0914 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 57 | 0x5d0914 | (unique, 0x10000242, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000074, 8) | inferred |
| 58 | 0x5d0914 | (unique, 0x1000024a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000024a, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x5d0918 | (stack, 0xffffffffffffff88, 6) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff88, 6) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 60 | 0x5d0918 | (stack, 0xffffffffffffff8e, 2) = subpiece((unique, 0x100001e0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8e, 2) | (unique, 0x100001e0, 8), (const, 0x0, 4) | inferred |
| 61 | 0x5d0918 | (unique, 0x100001e0, 8) = int_right((unique, 0x10000252, 8), (const, 0x30, 4)) | (unique, 0x100001e0, 8) | (unique, 0x10000252, 8), (const, 0x30, 4) | inferred |
| 62 | 0x5d0918 | (unique, 0x10000252, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000252, 8) | (register, 0x5008, 8) | inferred |
| 63 | 0x5d091c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 64 | 0x5d091c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 65 | 0x5d091c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 66 | 0x5d091c | (unique, 0x1000025a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000025a, 8) | (unique, 0xbe00, 8) | inferred |
| 67 | 0x5d0920 | (unique, 0x100000a0, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 8)) | (unique, 0x100000a0, 2) | (unique, 0x4a500, 2), (const, 0x5, 8) | inferred |
| 68 | 0x5d0928 | (unique, 0x1d00, 1) = int_less((unique, 0x100000a0, 2), (const, 0x271, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000a0, 2), (const, 0x271, 2) | inferred |
| 69 | 0x5d0928 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d0938, 1) |  | (ram, 0x5d0938, 1), (unique, 0x1d00, 1) | inferred |
| 70 | 0x5d0934 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x5d0934 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 72 | 0x5d0934 | (unique, 0xe300, 8) = ptradd((unique, 0x10000130, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000130, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 73 | 0x5d0938 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 74 | 0x5d0938 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 75 | 0x5d093c | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 76 | 0x5d0940 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5d0940 | if ((unique, 0x31600, 1)) goto (ram, 0x5d0958, 1) |  | (ram, 0x5d0958, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x5d0940 | (register, 0x40e0, 4) = subpiece((unique, 0x100001e8, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (unique, 0x100001e8, 8), (const, 0x0, 4) | inferred |
| 79 | 0x5d0940 | (unique, 0x100001e8, 8) = int_right((unique, 0x10000262, 8), (const, 0x20, 4)) | (unique, 0x100001e8, 8) | (unique, 0x10000262, 8), (const, 0x20, 4) | inferred |
| 80 | 0x5d0940 | (unique, 0x10000262, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000262, 8) | (register, 0x40d8, 8) | inferred |
| 81 | 0x5d0944 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x5d0944 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5d0948 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 84 | 0x5d094c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000026a, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000026a, 8) | inferred |
| 85 | 0x5d094c | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xc2, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xc2, 4) | inferred |
| 86 | 0x5d094c | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xc2, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xc2, 4) | inferred |
| 87 | 0x5d094c | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0xc2, 4) | inferred |
| 88 | 0x5d094c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xc2, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xc2, 4) | inferred |
| 89 | 0x5d094c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xc2, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xc2, 4) | inferred |
| 90 | 0x5d094c | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xc2, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xc2, 4) | inferred |
| 91 | 0x5d094c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc2, 4) | inferred |
| 92 | 0x5d094c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xc2, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xc2, 4) | inferred |
| 93 | 0x5d094c | (unique, 0x1000026a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026a, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x5d0950 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 95 | 0x5d0954 | if ((register, 0x108, 1)) goto (ram, 0x5d098c, 1) |  | (ram, 0x5d098c, 1), (register, 0x108, 1) | inferred |
| 96 | 0x5d0958 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 97 | 0x5d0958 | (stack, 0xffffffffffffff80, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 98 | 0x5d0958 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 99 | 0x5d0958 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 100 | 0x5d0958 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 101 | 0x5d0958 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 102 | 0x5d0958 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 103 | 0x5d0964 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 104 | 0x5d096c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 105 | 0x5d096c | (unique, 0x10000158, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5d0978 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000272, 8) | exact |
| 107 | 0x5d0978 | (unique, 0x100001a0, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x100001a0, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 108 | 0x5d0978 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5d0978 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a8, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 110 | 0x5d0978 | (unique, 0x10000272, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000272, 8) | (unique, 0xbe00, 8) | inferred |
| 111 | 0x5d097c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000027a, 8) | exact |
| 112 | 0x5d097c | (unique, 0x10000282, 8) = int_sext((unique, 0x4bb00, 2)) | (unique, 0x10000282, 8) | (unique, 0x4bb00, 2) | inferred |
| 113 | 0x5d097c | (unique, 0x100001b8, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x5d097c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5d097c | (unique, 0xbe00, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c0, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 116 | 0x5d097c | (unique, 0x1000027a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000027a, 8) | (unique, 0xbe00, 8) | inferred |
| 117 | 0x5d097c | (register, 0x4010, 8) = cast((unique, 0x10000282, 8)) | (register, 0x4010, 8) | (unique, 0x10000282, 8) | inferred |
| 118 | 0x5d0980 | (register, 0x4000, 8) = (ram, 0x326490, 8)((unique, 0x1000028a, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x326490, 8), (unique, 0x1000028a, 8), (register, 0x4008, 4),... | inferred |
| 119 | 0x5d0980 | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 120 | 0x5d0980 | (register, 0x4010, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4010, 4) | (unique, 0x4bb00, 2) | inferred |
| 121 | 0x5d0980 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xe5, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xe5, 4) | inferred |
| 122 | 0x5d0980 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xe5, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xe5, 4) | inferred |
| 123 | 0x5d0980 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe5, 4) | inferred |
| 124 | 0x5d0980 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xe5, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xe5, 4) | inferred |
| 125 | 0x5d0980 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xe5, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xe5, 4) | inferred |
| 126 | 0x5d0980 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xe5, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xe5, 4) | inferred |
| 127 | 0x5d0980 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe5, 4) | inferred |
| 128 | 0x5d0980 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xe5, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xe5, 4) | inferred |
| 129 | 0x5d0980 | (unique, 0x1000028a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028a, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x5d0988 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5d0988 | if ((unique, 0x31600, 1)) goto (ram, 0x5d0a4c, 1) |  | (ram, 0x5d0a4c, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x5d098c | (unique, 0x100001f0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001f0, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x5d098c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 134 | 0x5d098c | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 135 | 0x5d098c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x5d098c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 137 | 0x5d098c | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 138 | 0x5d098c | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 139 | 0x5d098c | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 140 | 0x5d098c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 141 | 0x5d098c | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 142 | 0x5d098c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 143 | 0x5d098c | (unique, 0x4a100, 1) = subpiece((unique, 0x100001f0, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001f0, 2), (const, 0x0, 4) | inferred |
| 144 | 0x5d0990 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 145 | 0x5d0990 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d0a4c, 1) |  | (ram, 0x5d0a4c, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x5d0994 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x5d0994 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 148 | 0x5d0998 | (unique, 0x31400, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5d0998 | if ((unique, 0x31400, 1)) goto (ram, 0x5d09bc, 1) |  | (ram, 0x5d09bc, 1), (unique, 0x31400, 1) | inferred |
| 150 | 0x5d09a0 | (register, 0x4000, 8) = (ram, 0x320aa0, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x320aa0, 8), (const, 0x38, 8) | inferred |
| 151 | 0x5d09a0 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xf9, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xf9, 4) | inferred |
| 152 | 0x5d09a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf9, 4) | inferred |
| 153 | 0x5d09a0 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xf9, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xf9, 4) | inferred |
| 154 | 0x5d09a0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xf9, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xf9, 4) | inferred |
| 155 | 0x5d09a0 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xf9, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xf9, 4) | inferred |
| 156 | 0x5d09a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | inferred |
| 157 | 0x5d09a0 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xf9, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xf9, 4) | inferred |
| 158 | 0x5d09a8 | (ram, 0x32ac70, 8)((register, 0x4000, 8)) |  | (ram, 0x32ac70, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x5d09a8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xfc, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xfc, 4) | inferred |
| 160 | 0x5d09a8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xfc, 4) | inferred |
| 161 | 0x5d09a8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xfc, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xfc, 4) | inferred |
| 162 | 0x5d09a8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xfc, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xfc, 4) | inferred |
| 163 | 0x5d09a8 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xfc, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xfc, 4) | inferred |
| 164 | 0x5d09a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | inferred |
| 165 | 0x5d09a8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xfc, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xfc, 4) | inferred |
| 166 | 0x5d09ac | (register, 0x4010, 8) = copy((const, 0x1, 8)) | (register, 0x4010, 8) | (const, 0x1, 8) | inferred |
| 167 | 0x5d09b8 | (ram, 0x319370, 8)((register, 0x40a0, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x319370, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (... | inferred |
| 168 | 0x5d09b8 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x101, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x101, 4) | inferred |
| 169 | 0x5d09b8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x101, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x101, 4) | inferred |
| 170 | 0x5d09b8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x101, 4) | inferred |
| 171 | 0x5d09b8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x101, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x101, 4) | inferred |
| 172 | 0x5d09b8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x101, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x101, 4) | inferred |
| 173 | 0x5d09b8 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x101, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x101, 4) | inferred |
| 174 | 0x5d09b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x101, 4) | inferred |
| 175 | 0x5d09b8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x101, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x101, 4) | inferred |
| 176 | 0x5d09bc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 177 | 0x5d09bc | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 178 | 0x5d09bc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x5d09bc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 180 | 0x5d09bc | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 181 | 0x5d09bc | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 182 | 0x5d09bc | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 183 | 0x5d09bc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 184 | 0x5d09bc | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 185 | 0x5d09c0 | (register, 0x108, 1) = int_equal((register, 0x40c8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (const, 0x1, 4) | inferred |
| 186 | 0x5d09c4 | if ((register, 0x108, 1)) goto (ram, 0x5d09ec, 1) |  | (ram, 0x5d09ec, 1), (register, 0x108, 1) | inferred |
| 187 | 0x5d09c8 | (register, 0x108, 1) = int_equal((register, 0x40c8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (const, 0x2, 4) | inferred |
| 188 | 0x5d09cc | if ((register, 0x108, 1)) goto (ram, 0x5d0a00, 1) |  | (ram, 0x5d0a00, 1), (register, 0x108, 1) | inferred |
| 189 | 0x5d09d0 | (register, 0x108, 1) = int_equal((register, 0x40c8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (const, 0x3, 4) | inferred |
| 190 | 0x5d09d4 | if ((register, 0x108, 1)) goto (ram, 0x5d0a14, 1) |  | (ram, 0x5d0a14, 1), (register, 0x108, 1) | inferred |
| 191 | 0x5d09d8 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0x18, 4) | exact |
| 192 | 0x5d09e4 | (ram, 0x5d1928, 8)((unique, 0x100002b2, 8), (unique, 0x78c00, 4), (register, 0x40b0, 8), (register, 0x4018, 8)) |  | (ram, 0x5d1928, 8), (unique, 0x100002b2, 8), (unique, 0x78c00, 4), ... | inferred |
| 193 | 0x5d09e4 | (register, 0x4010, 8) = indirect((unique, 0x10000202, 8), (const, 0x12b, 4)) | (register, 0x4010, 8) | (unique, 0x10000202, 8), (const, 0x12b, 4) | inferred |
| 194 | 0x5d09e4 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x12b, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x12b, 4) | inferred |
| 195 | 0x5d09e4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12b, 4) | inferred |
| 196 | 0x5d09e4 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x12b, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x12b, 4) | inferred |
| 197 | 0x5d09e4 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x12b, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x12b, 4) | inferred |
| 198 | 0x5d09e4 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x12b, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x12b, 4) | inferred |
| 199 | 0x5d09e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12b, 4) | inferred |
| 200 | 0x5d09e4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x12b, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x12b, 4) | inferred |
| 201 | 0x5d09e4 | (unique, 0x10000202, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000202, 8) | (register, 0x40b0, 8) | inferred |
| 202 | 0x5d09e4 | (unique, 0x100002b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b2, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x5d09e8 | branch((ram, 0x5d0a20, 1)) |  | (ram, 0x5d0a20, 1) | inferred |
| 204 | 0x5d09ec | (unique, 0x78c00, 4) = (register, 0x40e0, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0x18, 4) | exact |
| 205 | 0x5d09f8 | (ram, 0x5d0e74, 8)((unique, 0x10000292, 8), (unique, 0x78c00, 4), (register, 0x40b0, 8), (register, 0x4018, 8)) |  | (ram, 0x5d0e74, 8), (unique, 0x10000292, 8), (unique, 0x78c00, 4), ... | inferred |
| 206 | 0x5d09f8 | (register, 0x4010, 8) = indirect((unique, 0x100001f2, 8), (const, 0x1c4, 4)) | (register, 0x4010, 8) | (unique, 0x100001f2, 8), (const, 0x1c4, 4) | inferred |
| 207 | 0x5d09f8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x1c4, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1c4, 4) | inferred |
| 208 | 0x5d09f8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c4, 4) | inferred |
| 209 | 0x5d09f8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x1c4, 4) | inferred |
| 210 | 0x5d09f8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1c4, 4) | inferred |
| 211 | 0x5d09f8 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x1c4, 4) | inferred |
| 212 | 0x5d09f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4) | inferred |
| 213 | 0x5d09f8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1c4, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1c4, 4) | inferred |
| 214 | 0x5d09f8 | (unique, 0x100001f2, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100001f2, 8) | (register, 0x40b0, 8) | inferred |
| 215 | 0x5d09f8 | (unique, 0x10000292, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000292, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x5d09fc | branch((ram, 0x5d0a20, 1)) |  | (ram, 0x5d0a20, 1) | inferred |
| 217 | 0x5d0a00 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0x18, 4) | exact |
| 218 | 0x5d0a0c | (ram, 0x5d1294, 8)((unique, 0x1000029a, 8), (unique, 0x78c00, 4), (register, 0x40b0, 8), (register, 0x4018, 8)) |  | (ram, 0x5d1294, 8), (unique, 0x1000029a, 8), (unique, 0x78c00, 4), ... | inferred |
| 219 | 0x5d0a0c | (register, 0x4010, 8) = indirect((unique, 0x100001fa, 8), (const, 0x1bd, 4)) | (register, 0x4010, 8) | (unique, 0x100001fa, 8), (const, 0x1bd, 4) | inferred |
| 220 | 0x5d0a0c | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x1bd, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1bd, 4) | inferred |
| 221 | 0x5d0a0c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1bd, 4) | inferred |
| 222 | 0x5d0a0c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x1bd, 4) | inferred |
| 223 | 0x5d0a0c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1bd, 4) | inferred |
| 224 | 0x5d0a0c | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x1bd, 4) | inferred |
| 225 | 0x5d0a0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4) | inferred |
| 226 | 0x5d0a0c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1bd, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1bd, 4) | inferred |
| 227 | 0x5d0a0c | (unique, 0x100001fa, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100001fa, 8) | (register, 0x40b0, 8) | inferred |
| 228 | 0x5d0a0c | (unique, 0x1000029a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029a, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x5d0a10 | branch((ram, 0x5d0a20, 1)) |  | (ram, 0x5d0a20, 1) | inferred |
| 230 | 0x5d0a1c | (ram, 0x5d0aa0, 8)((unique, 0x100002a2, 8), (register, 0x40b0, 8), (unique, 0x100002aa, 8)) |  | (ram, 0x5d0aa0, 8), (unique, 0x100002a2, 8), (register, 0x40b0, 8),... | inferred |
| 231 | 0x5d0a1c | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1b7, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1b7, 4) | inferred |
| 232 | 0x5d0a1c | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x1b7, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1b7, 4) | inferred |
| 233 | 0x5d0a1c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1b7, 4) | inferred |
| 234 | 0x5d0a1c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x1b7, 4) | inferred |
| 235 | 0x5d0a1c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1b7, 4) | inferred |
| 236 | 0x5d0a1c | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x1b7, 4) | inferred |
| 237 | 0x5d0a1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4) | inferred |
| 238 | 0x5d0a1c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1b7, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1b7, 4) | inferred |
| 239 | 0x5d0a1c | (unique, 0x100002a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a2, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x5d0a1c | (unique, 0x100002aa, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002aa, 8) | (register, 0x4010, 8) | inferred |
| 241 | 0x5d0a20 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 242 | 0x5d0a20 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)... | inferred |
| 243 | 0x5d0a20 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 244 | 0x5d0a20 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (st... | inferred |
| 245 | 0x5d0a20 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (st... | inferred |
| 246 | 0x5d0a20 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (st... | inferred |
| 247 | 0x5d0a20 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 248 | 0x5d0a20 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 249 | 0x5d0a28 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 250 | 0x5d0a28 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 251 | 0x5d0a28 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x133, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x133, 4) | inferred |
| 252 | 0x5d0a28 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 253 | 0x5d0a2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 254 | 0x5d0a2c | (unique, 0x10000178, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5d0a30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x5d0a30 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 257 | 0x5d0a34 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 258 | 0x5d0a34 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x13a, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x13a, 4) | inferred |
| 259 | 0x5d0a34 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x13a, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x13a, 4) | inferred |
| 260 | 0x5d0a34 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x13a, 4) | inferred |
| 261 | 0x5d0a34 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x13a, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x13a, 4) | inferred |
| 262 | 0x5d0a34 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x13a, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x13a, 4) | inferred |
| 263 | 0x5d0a34 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x13a, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x13a, 4) | inferred |
| 264 | 0x5d0a34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13a, 4) | inferred |
| 265 | 0x5d0a34 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x13a, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x13a, 4) | inferred |
| 266 | 0x5d0a38 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 267 | 0x5d0a3c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 268 | 0x5d0a40 | if ((register, 0x108, 1)) goto (ram, 0x5d0a4c, 1) |  | (ram, 0x5d0a4c, 1), (register, 0x108, 1) | inferred |
| 269 | 0x5d0a48 | (ram, 0x323df0, 8)((unique, 0x100002ba, 8)) |  | (ram, 0x323df0, 8), (unique, 0x100002ba, 8) | inferred |
| 270 | 0x5d0a48 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x14b, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x14b, 4) | inferred |
| 271 | 0x5d0a48 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x14b, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x14b, 4) | inferred |
| 272 | 0x5d0a48 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14b, 4) | inferred |
| 273 | 0x5d0a48 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x14b, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x14b, 4) | inferred |
| 274 | 0x5d0a48 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x14b, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x14b, 4) | inferred |
| 275 | 0x5d0a48 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x14b, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x14b, 4) | inferred |
| 276 | 0x5d0a48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14b, 4) | inferred |
| 277 | 0x5d0a48 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x14b, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x14b, 4) | inferred |
| 278 | 0x5d0a48 | (unique, 0x100002ba, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002ba, 8) | (register, 0x40a0, 8) | inferred |
| 279 | 0x5d0a4c | (unique, 0x79a00, 4) = (const, 0xfffffff8, 4) - (register, 0x40e0, 4) | (unique, 0x79a00, 4) | (const, 0xfffffff8, 4), (register, 0x40e0, 4) | exact |
| 280 | 0x5d0a4c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 281 | 0x5d0a4c | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)... | inferred |
| 282 | 0x5d0a4c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 283 | 0x5d0a4c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 284 | 0x5d0a4c | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (st... | inferred |
| 285 | 0x5d0a4c | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (st... | inferred |
| 286 | 0x5d0a4c | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (st... | inferred |
| 287 | 0x5d0a4c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 288 | 0x5d0a4c | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 289 | 0x5d0a50 | (unique, 0x24100, 8) = (register, 0x40d8, 8) + (const, 0xffffffe800000000, 8) | (unique, 0x24100, 8) | (register, 0x40d8, 8), (const, 0xffffffe800000000, 8) | exact |
| 290 | 0x5d0a54 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (unique, 0x79a00, 4) | exact |
| 291 | 0x5d0a54 | (unique, 0x100002c2, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x100002c2, 8) | (unique, 0x23d00, 4) | inferred |
| 292 | 0x5d0a54 | (register, 0x4008, 8) = cast((unique, 0x100002c2, 8)) | (register, 0x4008, 8) | (unique, 0x100002c2, 8) | inferred |
| 293 | 0x5d0a5c | (unique, 0x8c00, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 4)) | (unique, 0x8c00, 8) | (unique, 0x24100, 8), (const, 0x20, 4) | inferred |
| 294 | 0x5d0a5c | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 295 | 0x5d0a60 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (unique, 0x23d00, 4) | inferred |
| 296 | 0x5d0a60 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d0894, 1) |  | (ram, 0x5d0894, 1), (unique, 0x1d00, 1) | inferred |
| 297 | 0x5d0a64 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 298 | 0x5d0a64 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6), (st... | inferred |
| 299 | 0x5d0a64 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (st... | inferred |
| 300 | 0x5d0a64 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6), (st... | inferred |
| 301 | 0x5d0a64 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 302 | 0x5d0a64 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 303 | 0x5d0a68 | (unique, 0x100002ca, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x100002ca, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 304 | 0x5d0a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x5d0a68 | (unique, 0xc200, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8) | inferred |
| 306 | 0x5d0a70 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 307 | 0x5d0a74 | if ((register, 0x108, 1)) goto (ram, 0x5d0a9c, 1) |  | (ram, 0x5d0a9c, 1), (register, 0x108, 1) | inferred |
| 308 | 0x5d0a98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 309 | 0x5d0a98 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 310 | 0x5d0a98 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 311 | 0x5d0a9c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 312 | 0x5d0a9c | return  |  | (const, 0x1, 4) | inferred |
| 313 | 0x5d0a9c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1b1, 4) | inferred |
| 314 | 0x5d0a9c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x1b1, 4) | inferred |
| 315 | 0x5d0a9c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1b1, 4) | inferred |
| 316 | 0x5d0a9c | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x1b1, 4) | inferred |
| 317 | 0x5d0a9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b1, 4) | inferred |
| 318 | 0x5d0a9c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1b1, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1b1, 4) | inferred |
| 319 | 0x5d0a9c | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0840\n0x5d0878"]
    BB1["Block 1\n0x5d087c\n0x5d0890"]
    BB2["Block 2\n0x5d0894\n0x5d08a8"]
    BB3["Block 3\n0x5d08d4\n0x5d08e0"]
    BB4["Block 4\n0x5d0904\n0x5d0904"]
    BB5["Block 5\n0x5d08e4\n0x5d08f0"]
    BB6["Block 6\n0x5d08f4\n0x5d08f8"]
    BB7["Block 7\n0x5d08ac\n0x5d08b8"]
    BB8["Block 8\n0x5d08fc\n0x5d0900"]
    BB9["Block 9\n0x5d08bc\n0x5d08c8"]
    BB10["Block 10\n0x5d08cc\n0x5d08d0"]
    BB11["Block 11\n0x5d0908\n0x5d0928"]
    BB12["Block 12\n0x5d092c\n0x5d0934"]
    BB13["Block 13\n0x5d0938\n0x5d0940"]
    BB14["Block 14\n0x5d0944\n0x5d0954"]
    BB15["Block 15\n0x5d0958\n0x5d0988"]
    BB16["Block 16\n0x5d098c\n0x5d0990"]
    BB17["Block 17\n0x5d0994\n0x5d0998"]
    BB18["Block 18\n0x5d099c\n0x5d09b8"]
    BB19["Block 19\n0x5d09bc\n0x5d09c4"]
    BB20["Block 20\n0x5d09ec\n0x5d09fc"]
    BB21["Block 21\n0x5d09c8\n0x5d09cc"]
    BB22["Block 22\n0x5d0a00\n0x5d0a10"]
    BB23["Block 23\n0x5d09d0\n0x5d09d4"]
    BB24["Block 24\n0x5d0a14\n0x5d0a1c"]
    BB25["Block 25\n0x5d09d8\n0x5d09e8"]
    BB26["Block 26\n0x5d0a20\n0x5d0a40"]
    BB27["Block 27\n0x5d0a44\n0x5d0a48"]
    BB28["Block 28\n0x5d0a4c\n0x5d0a60"]
    BB29["Block 29\n0x5d0a64\n0x5d0a74"]
    BB30["Block 30\n0x5d0a9c\n0x5d0a9c"]
    BB31["Block 31\n0x5d0a78\n0x5d0a98"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB29
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB29
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB2
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0840 | 0x5d0878 | 0 | 2 |
| 1 | 0x5d087c | 0x5d0890 | 1 | 1 |
| 2 | 0x5d0894 | 0x5d08a8 | 2 | 2 |
| 3 | 0x5d08d4 | 0x5d08e0 | 1 | 2 |
| 4 | 0x5d0904 | 0x5d0904 | 1 | 1 |
| 5 | 0x5d08e4 | 0x5d08f0 | 1 | 2 |
| 6 | 0x5d08f4 | 0x5d08f8 | 1 | 1 |
| 7 | 0x5d08ac | 0x5d08b8 | 1 | 2 |
| 8 | 0x5d08fc | 0x5d0900 | 1 | 1 |
| 9 | 0x5d08bc | 0x5d08c8 | 1 | 2 |
| 10 | 0x5d08cc | 0x5d08d0 | 1 | 1 |
| 11 | 0x5d0908 | 0x5d0928 | 4 | 2 |
| 12 | 0x5d092c | 0x5d0934 | 1 | 1 |
| 13 | 0x5d0938 | 0x5d0940 | 2 | 2 |
| 14 | 0x5d0944 | 0x5d0954 | 1 | 2 |
| 15 | 0x5d0958 | 0x5d0988 | 2 | 2 |
| 16 | 0x5d098c | 0x5d0990 | 2 | 2 |
| 17 | 0x5d0994 | 0x5d0998 | 1 | 2 |
| 18 | 0x5d099c | 0x5d09b8 | 1 | 1 |
| 19 | 0x5d09bc | 0x5d09c4 | 2 | 2 |
| 20 | 0x5d09ec | 0x5d09fc | 1 | 1 |
| 21 | 0x5d09c8 | 0x5d09cc | 1 | 2 |
| 22 | 0x5d0a00 | 0x5d0a10 | 1 | 1 |
| 23 | 0x5d09d0 | 0x5d09d4 | 1 | 2 |
| 24 | 0x5d0a14 | 0x5d0a1c | 1 | 1 |
| 25 | 0x5d09d8 | 0x5d09e8 | 1 | 1 |
| 26 | 0x5d0a20 | 0x5d0a40 | 4 | 2 |
| 27 | 0x5d0a44 | 0x5d0a48 | 1 | 1 |
| 28 | 0x5d0a4c | 0x5d0a60 | 4 | 2 |
| 29 | 0x5d0a64 | 0x5d0a74 | 4 | 2 |
| 30 | 0x5d0a9c | 0x5d0a9c | 1 | 0 |
| 31 | 0x5d0a78 | 0x5d0a98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0840\n0x5d087b"]
    BB1["Block 1\n0x5d087c\n0x5d0893"]
    BB2["Block 2\n0x5d0894\n0x5d08ab"]
    BB3["Block 3\n0x5d08ac\n0x5d08bb"]
    BB4["Block 4\n0x5d08bc\n0x5d08cb"]
    BB5["Block 5\n0x5d08cc\n0x5d08d3"]
    BB6["Block 6\n0x5d08d4\n0x5d08e3"]
    BB7["Block 7\n0x5d08e4\n0x5d08f3"]
    BB8["Block 8\n0x5d08f4\n0x5d08fb"]
    BB9["Block 9\n0x5d08fc\n0x5d0903"]
    BB10["Block 10\n0x5d0904\n0x5d0907"]
    BB11["Block 11\n0x5d0908\n0x5d092b"]
    BB12["Block 12\n0x5d092c\n0x5d0937"]
    BB13["Block 13\n0x5d0938\n0x5d0943"]
    BB14["Block 14\n0x5d0944\n0x5d0957"]
    BB15["Block 15\n0x5d0958\n0x5d098b"]
    BB16["Block 16\n0x5d098c\n0x5d0993"]
    BB17["Block 17\n0x5d0994\n0x5d099b"]
    BB18["Block 18\n0x5d099c\n0x5d09bb"]
    BB19["Block 19\n0x5d09bc\n0x5d09c7"]
    BB20["Block 20\n0x5d09c8\n0x5d09cf"]
    BB21["Block 21\n0x5d09d0\n0x5d09d7"]
    BB22["Block 22\n0x5d09d8\n0x5d09eb"]
    BB23["Block 23\n0x5d09ec\n0x5d09ff"]
    BB24["Block 24\n0x5d0a00\n0x5d0a13"]
    BB25["Block 25\n0x5d0a14\n0x5d0a1f"]
    BB26["Block 26\n0x5d0a20\n0x5d0a43"]
    BB27["Block 27\n0x5d0a44\n0x5d0a4b"]
    BB28["Block 28\n0x5d0a4c\n0x5d0a63"]
    BB29["Block 29\n0x5d0a64\n0x5d0a77"]
    BB30["Block 30\n0x5d0a78\n0x5d0a9b"]
    BB31["Block 31\n0x5d0a9c\n0x5d0a9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB29
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB29
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d0840 | 0x5d087b | 15 |
| 1 | 0x5d087c | 0x5d0893 | 6 |
| 2 | 0x5d0894 | 0x5d08ab | 6 |
| 3 | 0x5d08ac | 0x5d08bb | 4 |
| 4 | 0x5d08bc | 0x5d08cb | 4 |
| 5 | 0x5d08cc | 0x5d08d3 | 2 |
| 6 | 0x5d08d4 | 0x5d08e3 | 4 |
| 7 | 0x5d08e4 | 0x5d08f3 | 4 |
| 8 | 0x5d08f4 | 0x5d08fb | 2 |
| 9 | 0x5d08fc | 0x5d0903 | 2 |
| 10 | 0x5d0904 | 0x5d0907 | 1 |
| 11 | 0x5d0908 | 0x5d092b | 9 |
| 12 | 0x5d092c | 0x5d0937 | 3 |
| 13 | 0x5d0938 | 0x5d0943 | 3 |
| 14 | 0x5d0944 | 0x5d0957 | 5 |
| 15 | 0x5d0958 | 0x5d098b | 13 |
| 16 | 0x5d098c | 0x5d0993 | 2 |
| 17 | 0x5d0994 | 0x5d099b | 2 |
| 18 | 0x5d099c | 0x5d09bb | 8 |
| 19 | 0x5d09bc | 0x5d09c7 | 3 |
| 20 | 0x5d09c8 | 0x5d09cf | 2 |
| 21 | 0x5d09d0 | 0x5d09d7 | 2 |
| 22 | 0x5d09d8 | 0x5d09eb | 5 |
| 23 | 0x5d09ec | 0x5d09ff | 5 |
| 24 | 0x5d0a00 | 0x5d0a13 | 5 |
| 25 | 0x5d0a14 | 0x5d0a1f | 3 |
| 26 | 0x5d0a20 | 0x5d0a43 | 9 |
| 27 | 0x5d0a44 | 0x5d0a4b | 2 |
| 28 | 0x5d0a4c | 0x5d0a63 | 6 |
| 29 | 0x5d0a64 | 0x5d0a77 | 5 |
| 30 | 0x5d0a78 | 0x5d0a9b | 9 |
| 31 | 0x5d0a9c | 0x5d0a9f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 19 | 26 |
| 26 | 27 |
| 13 | 28 |
| 0 | 29 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFileLoader * |
| parameter | pBuffer | uint8 * |
| parameter | level | typedef uint8 uchar |
| parameter | size | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x326490, 8) |
| call_arg | callee: (ram, 0x320aa0, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x5d1928, 8) |
| call_arg | callee: (ram, 0x5d0e74, 8) |
| call_arg | callee: (ram, 0x5d1294, 8) |
| call_arg | callee: (ram, 0x5d0aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323df0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionFile["LoadCollisionFile"]
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> LoadCollisionFile
    None_callee[""]
    LoadCollisionFile -->|"call"| None_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadCollisionFile -->|"call"| GetUppercaseKey_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadCollisionFile -->|"call"| GetModelInfo_callee
    operator_new_callee["operator_new"]
    LoadCollisionFile -->|"call"| operator_new_callee
    CColModel_callee["CColModel"]
    LoadCollisionFile -->|"call"| CColModel_callee
    SetColModel_callee["SetColModel"]
    LoadCollisionFile -->|"call"| SetColModel_callee
    LoadCollisionModelVer4_callee["LoadCollisionModelVer4"]
    LoadCollisionFile -->|"call"| LoadCollisionModelVer4_callee
    LoadCollisionModelVer2_callee["LoadCollisionModelVer2"]
    LoadCollisionFile -->|"call"| LoadCollisionModelVer2_callee
    LoadCollisionModelVer3_callee["LoadCollisionModelVer3"]
    LoadCollisionFile -->|"call"| LoadCollisionModelVer3_callee
    LoadCollisionModel_callee["LoadCollisionModel"]
    LoadCollisionFile -->|"call"| LoadCollisionModel_callee
    None_callee[""]
    LoadCollisionFile --->|"indirect"| None_callee
    SetPlantFriendlyFlagInAtomicMI_callee["SetPlantFriendlyFlagInAtomicMI"]
    LoadCollisionFile -->|"call"| SetPlantFriendlyFlagInAtomicMI_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadCollisionFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionFile` | `CFileLoader` | `0x324a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d0864` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5d094c` | No | Yes | GetUppercaseKey |
| `GetModelInfo` | `CModelInfo` | `0x326490` | `0x5d0980` | No | Yes | GetModelInfo |
| `operator_new` | `CColModel` | `0x320aa0` | `0x5d09a0` | No | Yes | operator_new |
| `CColModel` | `CColModel` | `0x32ac70` | `0x5d09a8` | No | Yes | CColModel |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x5d09b8` | No | Yes | SetColModel |
| `LoadCollisionModelVer4` | `CFileLoader` | `0x5d1928` | `0x5d09e4` | No | No |  |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x5d0e74` | `0x5d09f8` | No | No |  |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x5d1294` | `0x5d0a0c` | No | No |  |
| `LoadCollisionModel` | `CFileLoader` | `0x5d0aa0` | `0x5d0a1c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d0a34` | Yes | No |  |
| `SetPlantFriendlyFlagInAtomicMI` | `CPlantMgr` | `0x323df0` | `0x5d0a48` | No | Yes | SetPlantFriendlyFlagInAtomicMI |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d0a9c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435f0` | — | — | DATA | No | Yes |
| `0x324a8c` | CFileLoader::LoadCollisionFile | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x878440` | — | — | INDIRECTION | No | Yes |
| `0x8cf238` | — | — | DATA | No | Yes |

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

