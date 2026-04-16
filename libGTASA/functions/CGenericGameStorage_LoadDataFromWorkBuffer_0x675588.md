# Function: `_LoadDataFromWorkBuffer`

> **Qualified Name:** `CGenericGameStorage::_LoadDataFromWorkBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675588` |
| **Signature** | `bool _LoadDataFromWorkBuffer(void * pData, int32 SizeOfData)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x675588` .. `0x67568f` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:959
DWARF DIE: cc1290
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675588
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool _LoadDataFromWorkBuffer(void * pData, int32 SizeOfData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadDataFence @ 0x323160 | (global)
 * CALLEE: _LoadDataFromWorkBuffer @ 0x675588 | CGenericGameStorage
 * CALLEE: LoadWorkBuffer @ 0x675690 | CGenericGameStorage
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* GenericGameStorage_overlap.cpp:959
   DWARF DIE: cc1290
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::_LoadDataFromWorkBuffer(void *pData,int32 SizeOfData)

{
  int SizeOfData_00;
  bool bVar1;
  bool bVar2;
  
  TotalLoadSize = TotalLoadSize + SizeOfData;
  if (ms_bFailed) {
LAB_006755c8:
    bVar2 = false;
  }
  else {
    if (UseDataFence) {
      ReadDataFence();
    }
    bVar2 = UseDataFence;
    if (0 < SizeOfData) {
      if (ms_WorkBufferSize < ms_WorkBufferPos + SizeOfData) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 bufferSpaceLeft@[???]
                       Unresolved local var: bool lastUseDataFence@[???] */
        SizeOfData_00 = 65000 - ms_WorkBufferPos;
        UseDataFence = false;
        bVar1 = _LoadDataFromWorkBuffer(pData,SizeOfData_00);
        if (!bVar1) {
          return false;
        }
        UseDataFence = bVar2;
        bVar2 = LoadWorkBuffer();
        if (!bVar2) goto LAB_006755c8;
        pData = (void *)((long)pData + (long)SizeOfData_00);
        SizeOfData = SizeOfData - SizeOfData_00;
      }
      memcpy(pData,_ms_WorkBuffer + ms_WorkBufferPos,(long)SizeOfData);
      ms_WorkBufferPos = ms_WorkBufferPos + SizeOfData;
    }
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6755b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd885d4, 4), (register, 0x4008, 4)` | Integer addition |
| 1 | `0x6755c4` | **CBRANCH** | `` | `(ram, 0x6755d0, 1), (ram, 0xd9ae20, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6755c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x6755c8` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6755c8` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(unique, 0x23d00, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6755c8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6755c8` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6755c8` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6755c8` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6755cc` | **BRANCH** | `` | `(ram, 0x67567c, 1)` | Unconditional jump to target address |
| 10 | `0x6755dc` | **CBRANCH** | `` | `(ram, 0x6755e4, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6755e0` | **CALL** | `` | `(ram, 0x323160, 8)` | Direct function call |
| 12 | `0x6755e0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6755e0` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(unique, 0x23d00, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6755e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6755e0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6755e0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6755e0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6755e4` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6755e4` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(unique, 0x23d00, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6755e4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6755e4` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6755e4` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6755e4` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6755e4` | **COPY** | `(unique, 0x1000003b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 25 | `0x6755e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 26 | `0x6755e8` | **CBRANCH** | `` | `(ram, 0x675678, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x675600` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd9ae08, 4), (register, 0x4008, 4)` | Integer addition |
| 28 | `0x67560c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0x98cb04, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 29 | `0x67560c` | **CBRANCH** | `` | `(ram, 0x675650, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x675618` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfde8, 4), (ram, 0xd9ae08, 4)` | Integer subtraction |
| 31 | `0x675624` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x675628` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675588, 8), (register, 0x4000, 8), (unique, 0x79a00, 4)` | Direct function call |
| 33 | `0x675628` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x675628` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x675628` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x675628` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x675628` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x675628` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x675634` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 40 | `0x675634` | **CBRANCH** | `` | `(ram, 0x67567c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x67563c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675690, 8)` | Direct function call |
| 42 | `0x67563c` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67563c` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67563c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000003c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67563c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67563c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67563c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67563c` | **COPY** | `(unique, 0x1000003c, 1)` | `(unique, 0x1000003b, 1)` | Direct copy/assignment of a value |
| 49 | `0x675640` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 50 | `0x675640` | **CBRANCH** | `` | `(ram, 0x6755c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x675648` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x675648` | **INT_ADD** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (unique, 0xb700, 8)` | Integer addition |
| 53 | `0x675648` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x675648` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 55 | `0x67564c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 56 | `0x675650` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x675650` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(register, 0x4008, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x675650` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x675650` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x675650` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x675650` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x675650` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x675650` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x675658` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000034, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x675664` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(ram, 0xd9ae08, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x675664` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x675668` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a0, 8), (unique, 0x22800, 8), (reg...` | Direct function call |
| 68 | `0x675668` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x675668` | **INDIRECT** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x675668` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x675668` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x675668` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x675668` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x675670` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd9ae08, 4), (unique, 0x10000034, 4)` | Integer addition |
| 75 | `0x675678` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x675678` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x675678` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x675678` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x675678` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x675678` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x675678` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x67567c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x67567c` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x67567c` | **MULTIEQUAL** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4), (ram, 0xd885d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x67567c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x67567c` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x67567c` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x67567c` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x67568c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x67568c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 91 | `0x67568c` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 92 | `0x67568c` | **COPY** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4)` | Direct copy/assignment of a value |
| 93 | `0x67568c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 94 | `0x67568c` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 95 | `0x67568c` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 96 | `0x67568c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 97 | `0x67568c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x67568c` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 99 | `0x67568c` | **COPY** | `(ram, 0xd885d4, 4)` | `(ram, 0xd885d4, 4)` | Direct copy/assignment of a value |
| 100 | `0x67568c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 101 | `0x67568c` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 102 | `0x67568c` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 103 | `0x67568c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 104 | `0x67568c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SizeOfData_00 | (unique, 0x79a00, 4) | ? | — | 143 | 184 | 41 |
| bVar1 | (register, 0x4000, 1) | ? | — | 152 | 158 | 6 |
| bVar2 | (unique, 0x1000003b, 1) | ? | — | 703 | 704 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 165 | 168 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 402 | 627 | 225 |
| bVar2 | (register, 0x4000, 1) | ? | — | 624 | 627 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 626 | 627 | 1 |
| pData | (unique, 0x22800, 8) | ? | — | 501 | 706 | 205 |
| pData | (register, 0x4000, 8) | ? | — | 152 | 705 | 553 |
| pData | (register, 0x40a0, 8) | ? | — | 204 | 501 | 297 |
| SizeOfData | (unique, 0x79a00, 4) | ? | — | 184 | 546 | 362 |
| SizeOfData | (unique, 0x10000034, 4) | ? | — | 189 | 546 | 357 |
| SizeOfData | (register, 0x4008, 4) | ? | — | 45 | 546 | 501 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 3 |
| SizeOfData | typedef int32 sdword | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x67567c | COPY@0x67568c |
| pData | (register, 0x40a0, 8) | 0x675650 | CALL@0x675668 |
| SizeOfData | (unique, 0x10000034, 4) | 0x675650 | INT_SEXT@0x675658, INT_ADD@0x675670 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 33

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675588 | — |
| block_1 | BlockNode | B1 | 0x6755d0 | — |
| block_2 | BlockNode | B2 | 0x6755e0 | — |
| block_3 | BlockNode | B3 | 0x6755e4 | — |
| block_4 | BlockNode | B4 | 0x6755ec | — |
| block_5 | BlockNode | B5 | 0x675610 | — |
| block_6 | BlockNode | B6 | 0x67567c | — |
| block_7 | BlockNode | B7 | 0x675638 | — |
| block_8 | BlockNode | B8 | 0x675644 | — |
| block_9 | BlockNode | B9 | 0x675650 | — |
| block_10 | BlockNode | B10 | 0x675678 | — |
| block_11 | BlockNode | B11 | 0x6755c8 | — |
| block_12 | BlockNode | B12 | 0x67567c | — |
| stmt_0 | StmtNode | assignment | 0x6755b8 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd885d4, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6755c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6755d0, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6755c8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6755c8 | 3 |
| expr_7 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6755c8 | 4 |
| expr_9 | ExprNode | (ram, 0xd885d4, 4) (unique, 0x23d00, 4), (ram, 0xd885d4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6755c8 | 5 |
| expr_11 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6755c8 | 6 |
| expr_13 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6755c8 | 7 |
| expr_15 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6755c8 | 8 |
| expr_17 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6755cc | 9 |
| expr_19 | ExprNode | None (ram, 0x67567c, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6755dc | 10 |
| expr_21 | ExprNode | None (ram, 0x6755e4, 1), (ram, 0xd88608, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6755e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x323160, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6755e0 | 12 |
| expr_25 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x5f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6755e0 | 13 |
| expr_27 | ExprNode | (ram, 0xd885d4, 4) (unique, 0x23d00, 4), (const, 0x5f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6755e0 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6755e0 | 15 |
| expr_31 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x5f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6755e0 | 16 |
| expr_33 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x5f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6755e0 | 17 |
| expr_35 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x5f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6755e4 | 18 |
| expr_37 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6755e4 | 19 |
| expr_39 | ExprNode | (ram, 0xd885d4, 4) (unique, 0x23d00, 4), (ram, 0xd885d4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6755e4 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6755e4 | 21 |
| expr_43 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6755e4 | 22 |
| expr_45 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6755e4 | 23 |
| expr_47 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6755e4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6755e8 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6755e8 | 26 |
| expr_53 | ExprNode | None (ram, 0x675678, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x675600 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd9ae08, 4), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67560c | 28 |
| expr_57 | ExprNode | (unique, 0x2000, 1) (ram, 0x98cb04, 4), (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x67560c | 29 |
| expr_59 | ExprNode | None (ram, 0x675650, 1), (unique, 0x2000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x675618 | 30 |
| expr_61 | ExprNode | (unique, 0x79a00, 4) (const, 0xfde8, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x675624 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | call | 0x675628 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x675588, 8), (register, 0x4000, 8), (unique, 0x7... | — | — |
| stmt_66 | StmtNode | assignment | 0x675628 | 33 |
| expr_67 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x98, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x675628 | 34 |
| expr_69 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0x98, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x675628 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x98, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x675628 | 36 |
| expr_73 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x98, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x675628 | 37 |
| expr_75 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x98, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x675628 | 38 |
| expr_77 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x98, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x675634 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x675634 | 40 |
| expr_81 | ExprNode | None (ram, 0x67567c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | call | 0x67563c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x675690, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x67563c | 42 |
| expr_85 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xa5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67563c | 43 |
| expr_87 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0xa5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67563c | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000003c, 1), (const, 0xa5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67563c | 45 |
| expr_91 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xa5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67563c | 46 |
| expr_93 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xa5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67563c | 47 |
| expr_95 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xa5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67563c | 48 |
| expr_97 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x1000003b, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x675640 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x675640 | 50 |
| expr_101 | ExprNode | None (ram, 0x6755c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x675648 | 51 |
| expr_103 | ExprNode | (unique, 0xb700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x675648 | 52 |
| expr_105 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (unique, 0xb700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x675648 | 53 |
| expr_107 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x675648 | 54 |
| expr_109 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000045, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x67564c | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (unique, 0x79a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x675650 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x22800, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x675650 | 57 |
| expr_115 | ExprNode | (unique, 0x10000034, 4) (register, 0x4008, 4), (unique, 0x79a00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x675650 | 58 |
| expr_117 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x675650 | 59 |
| expr_119 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x675650 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x675650 | 61 |
| expr_123 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x675650 | 62 |
| expr_125 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x675650 | 63 |
| expr_127 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x675658 | 64 |
| expr_129 | ExprNode | (register, 0x4010, 8) (unique, 0x10000034, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x675664 | 65 |
| expr_131 | ExprNode | (unique, 0xab00, 8) (ram, 0xd9ae08, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x675664 | 66 |
| expr_133 | ExprNode | (unique, 0x22800, 8) (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | call | 0x675668 | 67 |
| expr_135 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a0, 8), (unique, 0x22800, 8), (regist... | — | — |
| stmt_136 | StmtNode | assignment | 0x675668 | 68 |
| expr_137 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xcc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x675668 | 69 |
| expr_139 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (const, 0xcc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x675668 | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x675668 | 71 |
| expr_143 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xcc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x675668 | 72 |
| expr_145 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xcc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x675668 | 73 |
| expr_147 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xcc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x675670 | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd9ae08, 4), (unique, 0x10000034, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x675678 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x675678 | 76 |
| expr_153 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x675678 | 77 |
| expr_155 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x675678 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x675678 | 79 |
| expr_159 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x675678 | 80 |
| expr_161 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x675678 | 81 |
| expr_163 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x67567c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x67567c | 83 |
| expr_167 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67567c | 84 |
| expr_169 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67567c | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x67567c | 86 |
| expr_173 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x67567c | 87 |
| expr_175 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67567c | 88 |
| expr_177 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_178 | StmtNode | return | 0x67568c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x67568c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x67568c | 91 |
| expr_183 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67568c | 92 |
| expr_185 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67568c | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x67568c | 94 |
| expr_189 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x67568c | 95 |
| expr_191 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67568c | 96 |
| expr_193 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x67568c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x67568c | 98 |
| expr_197 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67568c | 99 |
| expr_199 | ExprNode | (ram, 0xd885d4, 4) (ram, 0xd885d4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67568c | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x67568c | 101 |
| expr_203 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x67568c | 102 |
| expr_205 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67568c | 103 |
| expr_207 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_208 | StmtNode | return | 0x67568c | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6755b8 | (unique, 0x23d00, 4) = (ram, 0xd885d4, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (ram, 0xd885d4, 4), (register, 0x4008, 4) | exact |
| 1 | 0x6755c4 | if ((ram, 0xd9ae20, 1)) goto (ram, 0x6755d0, 1) |  | (ram, 0x6755d0, 1), (ram, 0xd9ae20, 1) | inferred |
| 2 | 0x6755c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x6755c8 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 4 | 0x6755c8 | (ram, 0xd885d4, 4) = phi((unique, 0x23d00, 4), (ram, 0xd885d4, 4)) | (ram, 0xd885d4, 4) | (unique, 0x23d00, 4), (ram, 0xd885d4, 4) | inferred |
| 5 | 0x6755c8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 6 | 0x6755c8 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 7 | 0x6755c8 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 8 | 0x6755c8 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 9 | 0x6755cc | branch((ram, 0x67567c, 1)) |  | (ram, 0x67567c, 1) | inferred |
| 10 | 0x6755dc | if ((ram, 0xd88608, 1)) goto (ram, 0x6755e4, 1) |  | (ram, 0x6755e4, 1), (ram, 0xd88608, 1) | inferred |
| 11 | 0x6755e0 | (ram, 0x323160, 8)() |  | (ram, 0x323160, 8) | inferred |
| 12 | 0x6755e0 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x5f, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x5f, 4) | inferred |
| 13 | 0x6755e0 | (ram, 0xd885d4, 4) = indirect((unique, 0x23d00, 4), (const, 0x5f, 4)) | (ram, 0xd885d4, 4) | (unique, 0x23d00, 4), (const, 0x5f, 4) | inferred |
| 14 | 0x6755e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 15 | 0x6755e0 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x5f, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x5f, 4) | inferred |
| 16 | 0x6755e0 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x5f, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x5f, 4) | inferred |
| 17 | 0x6755e0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x5f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x5f, 4) | inferred |
| 18 | 0x6755e4 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 19 | 0x6755e4 | (ram, 0xd885d4, 4) = phi((unique, 0x23d00, 4), (ram, 0xd885d4, 4)) | (ram, 0xd885d4, 4) | (unique, 0x23d00, 4), (ram, 0xd885d4, 4) | inferred |
| 20 | 0x6755e4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 21 | 0x6755e4 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 22 | 0x6755e4 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 23 | 0x6755e4 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 24 | 0x6755e4 | (unique, 0x1000003b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000003b, 1) | (ram, 0xd88608, 1) | inferred |
| 25 | 0x6755e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 26 | 0x6755e8 | if ((unique, 0x2400, 1)) goto (ram, 0x675678, 1) |  | (ram, 0x675678, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x675600 | (unique, 0x23d00, 4) = (ram, 0xd9ae08, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (ram, 0xd9ae08, 4), (register, 0x4008, 4) | exact |
| 28 | 0x67560c | (unique, 0x2000, 1) = int_less((ram, 0x98cb04, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0x98cb04, 4), (unique, 0x23d00, 4) | inferred |
| 29 | 0x67560c | if ((unique, 0x2000, 1)) goto (ram, 0x675650, 1) |  | (ram, 0x675650, 1), (unique, 0x2000, 1) | inferred |
| 30 | 0x675618 | (unique, 0x79a00, 4) = (const, 0xfde8, 4) - (ram, 0xd9ae08, 4) | (unique, 0x79a00, 4) | (const, 0xfde8, 4), (ram, 0xd9ae08, 4) | exact |
| 31 | 0x675624 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x675628 | (register, 0x4000, 1) = (ram, 0x675588, 8)((register, 0x4000, 8), (unique, 0x79a00, 4)) | (register, 0x4000, 1) | (ram, 0x675588, 8), (register, 0x4000, 8), (unique, 0x79a00, 4) | inferred |
| 33 | 0x675628 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x98, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x98, 4) | inferred |
| 34 | 0x675628 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0x98, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0x98, 4) | inferred |
| 35 | 0x675628 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x98, 4) | inferred |
| 36 | 0x675628 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x98, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x98, 4) | inferred |
| 37 | 0x675628 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x98, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x98, 4) | inferred |
| 38 | 0x675628 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x98, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x98, 4) | inferred |
| 39 | 0x675634 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 40 | 0x675634 | if ((unique, 0x30c00, 1)) goto (ram, 0x67567c, 1) |  | (ram, 0x67567c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x67563c | (register, 0x4000, 1) = (ram, 0x675690, 8)() | (register, 0x4000, 1) | (ram, 0x675690, 8) | inferred |
| 42 | 0x67563c | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xa5, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xa5, 4) | inferred |
| 43 | 0x67563c | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0xa5, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0xa5, 4) | inferred |
| 44 | 0x67563c | (ram, 0xd88608, 1) = indirect((unique, 0x1000003c, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000003c, 1), (const, 0xa5, 4) | inferred |
| 45 | 0x67563c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xa5, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xa5, 4) | inferred |
| 46 | 0x67563c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xa5, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xa5, 4) | inferred |
| 47 | 0x67563c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xa5, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xa5, 4) | inferred |
| 48 | 0x67563c | (unique, 0x1000003c, 1) = copy((unique, 0x1000003b, 1)) | (unique, 0x1000003c, 1) | (unique, 0x1000003b, 1) | inferred |
| 49 | 0x675640 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 50 | 0x675640 | if ((unique, 0x30c00, 1)) goto (ram, 0x6755c8, 1) |  | (ram, 0x6755c8, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x675648 | (unique, 0xb700, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0xb700, 8) | (unique, 0x79a00, 4) | inferred |
| 52 | 0x675648 | (unique, 0x10000045, 8) = (unique, 0x1000003d, 8) + (unique, 0xb700, 8) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (unique, 0xb700, 8) | exact |
| 53 | 0x675648 | (unique, 0x1000003d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x675648 | (unique, 0x22800, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x22800, 8) | (unique, 0x10000045, 8) | inferred |
| 55 | 0x67564c | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (unique, 0x79a00, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (unique, 0x79a00, 4) | exact |
| 56 | 0x675650 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x22800, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x22800, 8) | inferred |
| 57 | 0x675650 | (unique, 0x10000034, 4) = phi((register, 0x4008, 4), (unique, 0x79a00, 4)) | (unique, 0x10000034, 4) | (register, 0x4008, 4), (unique, 0x79a00, 4) | inferred |
| 58 | 0x675650 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 59 | 0x675650 | (ram, 0xd885d4, 4) = phi((ram, 0xd885d4, 4), (ram, 0xd885d4, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | inferred |
| 60 | 0x675650 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 61 | 0x675650 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 62 | 0x675650 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 63 | 0x675650 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 64 | 0x675658 | (register, 0x4010, 8) = int_sext((unique, 0x10000034, 4)) | (register, 0x4010, 8) | (unique, 0x10000034, 4) | inferred |
| 65 | 0x675664 | (unique, 0xab00, 8) = int_zext((ram, 0xd9ae08, 4)) | (unique, 0xab00, 8) | (ram, 0xd9ae08, 4) | inferred |
| 66 | 0x675664 | (unique, 0x22800, 8) = ptradd((ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 67 | 0x675668 | (ram, 0x31bd80, 8)((register, 0x40a0, 8), (unique, 0x22800, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a0, 8), (unique, 0x22800, 8), (r... | inferred |
| 68 | 0x675668 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xcc, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xcc, 4) | inferred |
| 69 | 0x675668 | (ram, 0xd885d4, 4) = indirect((ram, 0xd885d4, 4), (const, 0xcc, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (const, 0xcc, 4) | inferred |
| 70 | 0x675668 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcc, 4) | inferred |
| 71 | 0x675668 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xcc, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xcc, 4) | inferred |
| 72 | 0x675668 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xcc, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xcc, 4) | inferred |
| 73 | 0x675668 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xcc, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xcc, 4) | inferred |
| 74 | 0x675670 | (unique, 0x23d00, 4) = (ram, 0xd9ae08, 4) + (unique, 0x10000034, 4) | (unique, 0x23d00, 4) | (ram, 0xd9ae08, 4), (unique, 0x10000034, 4) | exact |
| 75 | 0x675678 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x675678 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 77 | 0x675678 | (ram, 0xd885d4, 4) = phi((ram, 0xd885d4, 4), (ram, 0xd885d4, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | inferred |
| 78 | 0x675678 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 79 | 0x675678 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 80 | 0x675678 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (unique, 0x23d00, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (unique, 0x23d00, 4) | inferred |
| 81 | 0x675678 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 82 | 0x67567c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 83 | 0x67567c | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 84 | 0x67567c | (ram, 0xd885d4, 4) = phi((ram, 0xd885d4, 4), (ram, 0xd885d4, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4), (ram, 0xd885d4, 4) | inferred |
| 85 | 0x67567c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 86 | 0x67567c | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 87 | 0x67567c | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 88 | 0x67567c | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 89 | 0x67568c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x67568c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 91 | 0x67568c | (ram, 0x98cb04, 4) = copy((ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4) | inferred |
| 92 | 0x67568c | (ram, 0xd885d4, 4) = copy((ram, 0xd885d4, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4) | inferred |
| 93 | 0x67568c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 94 | 0x67568c | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 95 | 0x67568c | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 96 | 0x67568c | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 97 | 0x67568c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x67568c | (ram, 0x98cb04, 4) = copy((ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4) | inferred |
| 99 | 0x67568c | (ram, 0xd885d4, 4) = copy((ram, 0xd885d4, 4)) | (ram, 0xd885d4, 4) | (ram, 0xd885d4, 4) | inferred |
| 100 | 0x67568c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 101 | 0x67568c | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 102 | 0x67568c | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 103 | 0x67568c | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 104 | 0x67568c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x675588\n0x6755c4"]
    BB1["Block 1\n0x6755d0\n0x6755dc"]
    BB2["Block 2\n0x6755e0\n0x6755e0"]
    BB3["Block 3\n0x6755e4\n0x6755e8"]
    BB4["Block 4\n0x6755ec\n0x67560c"]
    BB5["Block 5\n0x675610\n0x675634"]
    BB6["Block 6\n0x67567c\n0x67568c"]
    BB7["Block 7\n0x675638\n0x675640"]
    BB8["Block 8\n0x675644\n0x67564c"]
    BB9["Block 9\n0x675650\n0x675674"]
    BB10["Block 10\n0x675678\n0x675678"]
    BB11["Block 11\n0x6755c8\n0x6755cc"]
    BB12["Block 12\n0x67567c\n0x67568c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675588 | 0x6755c4 | 0 | 2 |
| 1 | 0x6755d0 | 0x6755dc | 1 | 2 |
| 2 | 0x6755e0 | 0x6755e0 | 1 | 1 |
| 3 | 0x6755e4 | 0x6755e8 | 2 | 2 |
| 4 | 0x6755ec | 0x67560c | 1 | 2 |
| 5 | 0x675610 | 0x675634 | 1 | 2 |
| 6 | 0x67567c | 0x67568c | 1 | 0 |
| 7 | 0x675638 | 0x675640 | 1 | 2 |
| 8 | 0x675644 | 0x67564c | 1 | 1 |
| 9 | 0x675650 | 0x675674 | 2 | 1 |
| 10 | 0x675678 | 0x675678 | 2 | 1 |
| 11 | 0x6755c8 | 0x6755cc | 2 | 1 |
| 12 | 0x67567c | 0x67568c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x675588\n0x6755c7"]
    BB1["Block 1\n0x6755c8\n0x6755cf"]
    BB2["Block 2\n0x6755d0\n0x6755df"]
    BB3["Block 3\n0x6755e0\n0x6755e3"]
    BB4["Block 4\n0x6755e4\n0x6755eb"]
    BB5["Block 5\n0x6755ec\n0x67560f"]
    BB6["Block 6\n0x675610\n0x675637"]
    BB7["Block 7\n0x675638\n0x675643"]
    BB8["Block 8\n0x675644\n0x67564f"]
    BB9["Block 9\n0x675650\n0x675677"]
    BB10["Block 10\n0x675678\n0x67567b"]
    BB11["Block 11\n0x67567c\n0x67568f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL CALL"| BB0
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675588 | 0x6755c7 | 16 |
| 1 | 0x6755c8 | 0x6755cf | 2 |
| 2 | 0x6755d0 | 0x6755df | 4 |
| 3 | 0x6755e0 | 0x6755e3 | 1 |
| 4 | 0x6755e4 | 0x6755eb | 2 |
| 5 | 0x6755ec | 0x67560f | 9 |
| 6 | 0x675610 | 0x675637 | 10 |
| 7 | 0x675638 | 0x675643 | 3 |
| 8 | 0x675644 | 0x67564f | 3 |
| 9 | 0x675650 | 0x675677 | 10 |
| 10 | 0x675678 | 0x67567b | 1 |
| 11 | 0x67567c | 0x67568f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 8 |
| 4 | 9 |
| 3 | 10 |
| 0 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | SizeOfData | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323160, 8) |
| call_arg | callee: (ram, 0x675588, 8) |
| call_arg | callee: (ram, 0x675690, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _LoadDataFromWorkBuffer["_LoadDataFromWorkBuffer"]
    _LoadDataFromWorkBuffer_caller["_LoadDataFromWorkBuffer"]
    _LoadDataFromWorkBuffer_caller --> _LoadDataFromWorkBuffer
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> _LoadDataFromWorkBuffer
    _LoadDataFromWorkBuffer_caller["_LoadDataFromWorkBuffer"]
    _LoadDataFromWorkBuffer_caller --> _LoadDataFromWorkBuffer
    ReadDataFence_callee["ReadDataFence"]
    _LoadDataFromWorkBuffer -->|"call"| ReadDataFence_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    _LoadDataFromWorkBuffer -->|"call"| _LoadDataFromWorkBuffer_callee
    LoadWorkBuffer_callee["LoadWorkBuffer"]
    _LoadDataFromWorkBuffer -->|"call"| LoadWorkBuffer_callee
    memcpy_callee["memcpy"]
    _LoadDataFromWorkBuffer -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x675588` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadDataFence` | `—` | `0x323160` | `0x6755e0` | No | Yes | ReadDataFence |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x675588` | `0x675628` | No | No |  |
| `LoadWorkBuffer` | `CGenericGameStorage` | `0x675690` | `0x67563c` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x675668` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a08` | — | — | DATA | No | Yes |
| `0x3232bc` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87bee0` | — | — | INDIRECTION | No | Yes |
| `0x8ded70` | — | — | DATA | No | Yes |
| `0x674b90` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675628` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674be4` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | WRITE | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

