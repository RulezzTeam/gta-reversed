# Function: `AddTxdSlot`

> **Qualified Name:** `CTxdStore::AddTxdSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8a68` |
| **Signature** | `int32 AddTxdSlot(char * pName, char * dbName, bool keepCPU)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x7f8a68` .. `0x7f8b53` |

## Function Metadata

**Comment:**

TxdStore.cpp:121
DWARF DIE: 12e5005
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8a68
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: int32 AddTxdSlot(char * pName, char * dbName, bool keepCPU)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: CPool<TxdDef,_TxdDef> * | CPool<TxdDef,_TxdDef>
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: char * | char
 * TYPE: byte | byte
 */

/* TxdStore.cpp:121
   DWARF DIE: 12e5005
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CTxdStore::AddTxdSlot(char *pName,char *dbName,bool keepCPU)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CPool<TxdDef,_TxdDef> *pCVar4;
  uint32 uVar5;
  int iVar6;
  StorageType *pauVar7;
  
                    /* Unresolved local var: TxdDef * pTxdDef@[???] */
  pCVar4 = ms_pTxdPool;
  bVar3 = false;
  iVar1 = ms_pTxdPool->m_nSize;
  iVar6 = ms_pTxdPool->m_nFreeIndex;
  do {
                    /* Begin: inline anon_struct_64_7_92ed9169 * New(CPool<TxdDef,_TxdDef> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar6 = iVar6 + 1;
    pCVar4->m_nFreeIndex = iVar6;
    if (iVar6 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        pauVar7 = (StorageType *)0x0;
        goto LAB_007f8b00;
      }
      iVar6 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<TxdDef,_TxdDef> * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[iVar6];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<TxdDef,_TxdDef> * this, int32 index, bool
                       bIsFree) */
  pCVar4->m_aFlags[iVar6] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<TxdDef,_TxdDef> * this, int32 index)
                        */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<TxdDef,_TxdDef> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pauVar7 = pCVar4->m_aStorage + pCVar4->m_nFreeIndex;
LAB_007f8b00:
  *(uint8 *)((long)pauVar7 + 0) = '\0';
  *(uint8 *)((long)pauVar7 + 1) = '\0';
  *(uint8 *)((long)pauVar7 + 2) = '\0';
  *(uint8 *)((long)pauVar7 + 3) = '\0';
  *(uint8 *)((long)pauVar7 + 4) = '\0';
  *(uint8 *)((long)pauVar7 + 5) = '\0';
  *(uint8 *)((long)pauVar7 + 6) = '\0';
  *(uint8 *)((long)pauVar7 + 7) = '\0';
  *(uint8 *)((long)pauVar7 + 8) = '\0';
  *(uint8 *)((long)pauVar7 + 9) = '\0';
  *(uint8 *)((long)pauVar7 + 10) = 0xff;
  *(uint8 *)((long)pauVar7 + 0xb) = 0xff;
  (*pauVar7)[0x38] = keepCPU;
  uVar5 = CKeyGen::GetUppercaseKey(pName);
  *(uint32 *)(*pauVar7 + 0xc) = uVar5;
  strcpy((char *)(*pauVar7 + 0x10),pName);
  strcpy((char *)(*pauVar7 + 0x24),dbName);
                    /* Begin: inline int32 GetJustIndex(CPool<TxdDef,_TxdDef> * this,
                       anon_struct_64_7_92ed9169 * pT)
                       Unresolved local var: int32 index@[???] */
  return (int32)((ulong)((long)pauVar7 - (long)ms_pTxdPool->m_aStorage) >> 6);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8a68` | **COPY** | `(unique, 0x10000167, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f8a88` | **COPY** | `(unique, 0x1000003e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7f8a94` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x7f8a94` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x7f8a94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28568, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f8a94` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xe28568, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f8a98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x7f8a98` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48000, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7f8a98` | **MULTIEQUAL** | `(unique, 0x1000003b, 1)` | `(unique, 0x1000003e, 1), (unique, 0x1000003c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7f8a98` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7f8a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x7f8aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x7f8aa0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f8aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f8aa4` | **CBRANCH** | `` | `(ram, 0x7f8ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f8aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7f8aa8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f8aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f8aac` | **CBRANCH** | `` | `(ram, 0x7f8afc, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f8ab0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7f8ab4` | **COPY** | `(unique, 0x1000003d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x7f8ab8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7f8ab8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7f8ab8` | **MULTIEQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x1000003b, 1), (unique, 0x1000003d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7f8ab8` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7f8ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f8abc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x7f8abc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x7f8ac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f8ac0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x7f8ac4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000016f, 1)` | Signed integer less-than (<) |
| 31 | `0x7f8ac4` | **CBRANCH** | `` | `(ram, 0x7f8a98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f8ac4` | **CAST** | `(unique, 0x1000016f, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x7f8ac8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x7f8acc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7f8acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x7f8acc` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f8ad0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7f8ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f8ad4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x7f8ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f8ad4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x7f8ad4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7f8ad8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7f8ad8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x7f8adc` | **INT_ADD** | `(unique, 0x10000033, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x7f8ae4` | **INT_AND** | `(unique, 0x10000030, 1)` | `(unique, 0x10000033, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x7f8ae4` | **INT_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x7f8ae4` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000002f, 1), (unique, 0x10000030, 1)` | Bitwise OR |
| 49 | `0x7f8ae8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7f8ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x7f8ae8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f8aec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 53 | `0x7f8aec` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7f8af0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7f8af0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x7f8af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7f8af4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7f8af8` | **BRANCH** | `` | `(ram, 0x7f8b00, 1)` | Unconditional jump to target address |
| 59 | `0x7f8afc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x7f8b00` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7f8b00` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7f8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x7f8b08` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f8b08` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Integer addition |
| 65 | `0x7f8b08` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x7f8b08` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x2, 8)` | Integer addition |
| 67 | `0x7f8b08` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x3, 8)` | Integer addition |
| 68 | `0x7f8b08` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Integer addition |
| 69 | `0x7f8b08` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x5, 8)` | Integer addition |
| 70 | `0x7f8b08` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x6, 8)` | Integer addition |
| 71 | `0x7f8b08` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x7, 8)` | Integer addition |
| 72 | `0x7f8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x7f8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x7f8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x7f8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x7f8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x7f8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x7f8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x7f8b08` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 80 | `0x7f8b08` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 81 | `0x7f8b08` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 82 | `0x7f8b08` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 83 | `0x7f8b08` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 84 | `0x7f8b08` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 85 | `0x7f8b08` | **CAST** | `(unique, 0x100001a0, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 86 | `0x7f8b08` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 87 | `0x7f8b08` | **CAST** | `(unique, 0x100001b0, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 88 | `0x7f8b08` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 89 | `0x7f8b08` | **CAST** | `(unique, 0x100001c0, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 90 | `0x7f8b08` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 91 | `0x7f8b08` | **CAST** | `(unique, 0x100001d0, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 92 | `0x7f8b08` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 93 | `0x7f8b08` | **CAST** | `(unique, 0x100001e0, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 94 | `0x7f8b08` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 95 | `0x7f8b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x7f8b0c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f8b0c` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8)` | Integer addition |
| 98 | `0x7f8b0c` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x9, 8)` | Integer addition |
| 99 | `0x7f8b0c` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0xa, 8)` | Integer addition |
| 100 | `0x7f8b0c` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0xb, 8)` | Integer addition |
| 101 | `0x7f8b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x7f8b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0xff, 1)` | Store value to memory address |
| 103 | `0x7f8b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0xff, 1)` | Store value to memory address |
| 104 | `0x7f8b0c` | **CAST** | `(unique, 0x100001f0, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 105 | `0x7f8b0c` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 106 | `0x7f8b0c` | **CAST** | `(unique, 0x10000200, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 107 | `0x7f8b0c` | **CAST** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 108 | `0x7f8b0c` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 109 | `0x7f8b0c` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 110 | `0x7f8b0c` | **CAST** | `(unique, 0x10000220, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 111 | `0x7f8b0c` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 112 | `0x7f8b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 113 | `0x7f8b10` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f8b10` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7f8b10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c7, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7f8b14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x7f8b14` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f8b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (register, 0x4000, 4)` | Store value to memory address |
| 119 | `0x7f8b18` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f8b18` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7f8b18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7f8b18` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 123 | `0x7f8b1c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f8b1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e7, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7f8b24` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000238, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x7f8b24` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7f8b24` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x7f8b28` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7f8b28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f7, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7f8b30` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000240, 8), (register, 0x4008, 8)` | Direct function call |
| 131 | `0x7f8b30` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7f8b30` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 133 | `0x7f8b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 134 | `0x7f8b40` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7f8b44` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000248, 8), (unique, 0x10000250, 8)` | Integer subtraction |
| 136 | `0x7f8b44` | **CAST** | `(unique, 0x10000248, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 137 | `0x7f8b44` | **CAST** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 138 | `0x7f8b48` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000258, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 139 | `0x7f8b48` | **CAST** | `(unique, 0x10000258, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 140 | `0x7f8b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 141 | `0x7f8b50` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x7f8b50` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x1000003b, 1) | ? | — | 71 | 453 | 382 |
| bVar3 | (unique, 0x1000003c, 1) | ? | — | 452 | 453 | 1 |
| bVar3 | (unique, 0x1000003d, 1) | ? | — | 453 | 454 | 1 |
| bVar3 | (unique, 0x1000003e, 1) | ? | — | 452 | 455 | 3 |
| pCVar4 | (unique, 0x10000167, 8) | ? | — | 473 | 522 | 49 |
| uVar5 | (register, 0x4000, 4) | ? | — | 158 | 160 | 2 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 47 | 404 | 357 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 40 | 403 | 363 |
| iVar6 | (register, 0x4060, 4) | ? | — | 47 | 403 | 356 |
| iVar6 | (register, 0x4060, 4) | ? | — | 403 | 497 | 94 |
| iVar6 | (register, 0x4060, 4) | ? | — | 404 | 405 | 1 |
| pauVar7 | (unique, 0x24100, 8) | ? | — | 387 | 484 | 97 |
| pauVar7 | (register, 0x40b0, 8) | ? | — | 387 | 551 | 164 |
| pauVar7 | (register, 0x40b0, 8) | ? | — | 208 | 387 | 179 |
| pName | (register, 0x4000, 8) | ? | — | 158 | 170 | 12 |
| keepCPU | (register, 0x4010, 1) | ? | — | 156 | 156 | 0 |
| dbName | (register, 0x4008, 8) | ? | — | 180 | 180 | 0 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 37 | 55 | 18 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 106 | 122 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 82 | 523 | 441 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| keepCPU | bool | 1 |
| dbName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar5 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x1000003b, 1) | 0x7f8a98 | CBRANCH@0x7f8aac, MULTIEQUAL@0x7f8ab8 |
| bVar3 | (unique, 0x1000003c, 1) | 0x7f8ab8 | MULTIEQUAL@0x7f8a98 |
| iVar6 | (register, 0x4060, 4) | 0x7f8a98 | INT_ADD@0x7f8a98 |
| iVar6 | (register, 0x4060, 4) | 0x7f8ab8 | MULTIEQUAL@0x7f8a98, INT_SEXT@0x7f8abc, INT_SEXT@0x7f8abc |
| pauVar7 | (register, 0x40b0, 8) | 0x7f8b00 | CAST@0x7f8b08, CAST@0x7f8b08, CAST@0x7f8b08, CAST@0x7f8b08, CAST@0x7f8b08, CAST@0x7f8b0... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 67

## Decompiler AST

Nodes: 295 | Edges: 294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8a68 | — |
| block_1 | BlockNode | B1 | 0x7f8a98 | — |
| block_2 | BlockNode | B2 | 0x7f8aa8 | — |
| block_3 | BlockNode | B3 | 0x7f8afc | — |
| block_4 | BlockNode | B4 | 0x7f8ab0 | — |
| block_5 | BlockNode | B5 | 0x7f8ab8 | — |
| block_6 | BlockNode | B6 | 0x7f8ac8 | — |
| block_7 | BlockNode | B7 | 0x7f8b00 | — |
| stmt_0 | StmtNode | assignment | 0x7f8a68 | 0 |
| expr_1 | ExprNode | (unique, 0x10000167, 8) (ram, 0xe28568, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f8a88 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7f8a94 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7f8a94 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8a94 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28568, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f8a94 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xe28568, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f8a98 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8a98 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 4) (unique, 0x48000, 4), (register, 0x4060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8a98 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x1000003e, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8a98 | 9 |
| expr_19 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f8a9c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x7f8aa0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f8aa0 | 12 |
| expr_25 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f8aa0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7f8aa4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7f8ab8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x7f8aa8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f8aa8 | 16 |
| expr_33 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8aa8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7f8aac | 18 |
| expr_37 | ExprNode | None (ram, 0x7f8afc, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f8ab0 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f8ab4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003d, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7f8ab8 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f8ab8 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 4) (unique, 0x22f00, 4), (register, 0x4060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f8ab8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x1000003b, 1), (unique, 0x1000003d, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f8ab8 | 24 |
| expr_49 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f8ab8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f8abc | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f8abc | 27 |
| expr_55 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f8ac0 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x7f8ac0 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f8ac4 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000016f, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x7f8ac4 | 31 |
| expr_63 | ExprNode | None (ram, 0x7f8a98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f8ac4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000016f, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f8ac8 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f8acc | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x7f8acc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f8acc | 36 |
| expr_73 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | load | 0x7f8ad0 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f8ad0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7f8ad4 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f8ad4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f8ad4 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f8ad4 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f8ad8 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x7f8ad8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f8adc | 45 |
| expr_91 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f8ae4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000030, 1) (unique, 0x10000033, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f8ae4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f8ae4 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000002f, 1), (unique, 0x10000030, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f8ae8 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x7f8ae8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f8ae8 | 51 |
| expr_103 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | load | 0x7f8aec | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f8aec | 53 |
| expr_107 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7f8af0 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f8af0 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f8af0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f8af4 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_116 | StmtNode | branch | 0x7f8af8 | 58 |
| expr_117 | ExprNode | None (ram, 0x7f8b00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f8afc | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f8b00 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (unique, 0x24100, 8), (register, 0x40b0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f8b00 | 61 |
| expr_123 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7f8b08 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f8b08 | 63 |
| expr_127 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x97, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f8b08 | 64 |
| expr_129 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f8b08 | 65 |
| expr_131 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f8b08 | 66 |
| expr_133 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f8b08 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f8b08 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f8b08 | 69 |
| expr_139 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f8b08 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f8b08 | 71 |
| expr_143 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x7, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7f8b08 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x7f8b08 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | store | 0x7f8b08 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x7f8b08 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x7f8b08 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x7f8b08 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x7f8b08 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f8b08 | 79 |
| expr_159 | ExprNode | (unique, 0x10000170, 8) (register, 0x40b0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f8b08 | 80 |
| expr_161 | ExprNode | (unique, 0x10000107, 8) (unique, 0x10000178, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f8b08 | 81 |
| expr_163 | ExprNode | (unique, 0x10000180, 8) (register, 0x40b0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f8b08 | 82 |
| expr_165 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000188, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f8b08 | 83 |
| expr_167 | ExprNode | (unique, 0x10000190, 8) (register, 0x40b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f8b08 | 84 |
| expr_169 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000198, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f8b08 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a0, 8) (register, 0x40b0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f8b08 | 86 |
| expr_173 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f8b08 | 87 |
| expr_175 | ExprNode | (unique, 0x100001b0, 8) (register, 0x40b0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f8b08 | 88 |
| expr_177 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f8b08 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c0, 8) (register, 0x40b0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f8b08 | 90 |
| expr_181 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f8b08 | 91 |
| expr_183 | ExprNode | (unique, 0x100001d0, 8) (register, 0x40b0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f8b08 | 92 |
| expr_185 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f8b08 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e0, 8) (register, 0x40b0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f8b08 | 94 |
| expr_189 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7f8b0c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f8b0c | 96 |
| expr_193 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x99, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f8b0c | 97 |
| expr_195 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f8b0c | 98 |
| expr_197 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f8b0c | 99 |
| expr_199 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0xa, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f8b0c | 100 |
| expr_201 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0xb, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7f8b0c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x7f8b0c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0xff, 1) | — | — |
| stmt_206 | StmtNode | store | 0x7f8b0c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0xff, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f8b0c | 104 |
| expr_209 | ExprNode | (unique, 0x100001f0, 8) (register, 0x40b0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f8b0c | 105 |
| expr_211 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f8b0c | 106 |
| expr_213 | ExprNode | (unique, 0x10000200, 8) (register, 0x40b0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f8b0c | 107 |
| expr_215 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000208, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f8b0c | 108 |
| expr_217 | ExprNode | (unique, 0x10000210, 8) (register, 0x40b0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f8b0c | 109 |
| expr_219 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000218, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f8b0c | 110 |
| expr_221 | ExprNode | (unique, 0x10000220, 8) (register, 0x40b0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f8b0c | 111 |
| expr_223 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000228, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7f8b10 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f8b10 | 113 |
| expr_227 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x9c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f8b10 | 114 |
| expr_229 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f8b10 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c7, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | call | 0x7f8b14 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f8b14 | 117 |
| expr_235 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x9e, 4) | — | — |
| stmt_236 | StmtNode | store | 0x7f8b18 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f8b18 | 119 |
| expr_239 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xa0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f8b18 | 120 |
| expr_241 | ExprNode | (unique, 0x100000d7, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f8b18 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f8b18 | 122 |
| expr_245 | ExprNode | (unique, 0x10000230, 8) (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f8b1c | 123 |
| expr_247 | ExprNode | (unique, 0x100000e7, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f8b1c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e7, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | call | 0x7f8b24 | 125 |
| expr_251 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000238, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f8b24 | 126 |
| expr_253 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xaa, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f8b24 | 127 |
| expr_255 | ExprNode | (unique, 0x10000238, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f8b28 | 128 |
| expr_257 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f8b28 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f7, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | call | 0x7f8b30 | 130 |
| expr_261 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000240, 8), (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f8b30 | 131 |
| expr_263 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xb4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f8b30 | 132 |
| expr_265 | ExprNode | (unique, 0x10000240, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7f8b40 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f8b40 | 134 |
| expr_269 | ExprNode | (unique, 0x1000009f, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f8b44 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (unique, 0x10000248, 8), (unique, 0x10000250, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f8b44 | 136 |
| expr_273 | ExprNode | (unique, 0x10000248, 8) (register, 0x40b0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f8b44 | 137 |
| expr_275 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f8b48 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (unique, 0x10000258, 8), (const, 0x6, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f8b48 | 139 |
| expr_279 | ExprNode | (unique, 0x10000258, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | return | 0x7f8b50 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f8b50 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f8b50 | 142 |
| expr_285 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8a68 | (unique, 0x10000167, 8) = copy((ram, 0xe28568, 8)) | (unique, 0x10000167, 8) | (ram, 0xe28568, 8) | inferred |
| 1 | 0x7f8a88 | (unique, 0x1000003e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003e, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7f8a94 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x7f8a94 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x7f8a94 | (unique, 0xef00, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xe28568, 8), (const, 0x10, 8) | inferred |
| 5 | 0x7f8a94 | (unique, 0x47f00, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xe28568, 8), (const, 0x14, 8) | inferred |
| 6 | 0x7f8a98 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 7 | 0x7f8a98 | (register, 0x4060, 4) = phi((unique, 0x48000, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x48000, 4), (register, 0x4060, 4) | inferred |
| 8 | 0x7f8a98 | (unique, 0x1000003b, 1) = phi((unique, 0x1000003e, 1), (unique, 0x1000003c, 1)) | (unique, 0x1000003b, 1) | (unique, 0x1000003e, 1), (unique, 0x1000003c, 1) | inferred |
| 9 | 0x7f8a98 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 10 | 0x7f8a9c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x7f8aa0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x7f8aa0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3d, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3d, 4) | inferred |
| 13 | 0x7f8aa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x14, 8) | inferred |
| 14 | 0x7f8aa4 | if ((register, 0x108, 1)) goto (ram, 0x7f8ab8, 1) |  | (ram, 0x7f8ab8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7f8aa8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x7f8aa8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x42, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x42, 4) | inferred |
| 17 | 0x7f8aa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x14, 8) | inferred |
| 18 | 0x7f8aac | if ((unique, 0x1000003b, 1)) goto (ram, 0x7f8afc, 1) |  | (ram, 0x7f8afc, 1), (unique, 0x1000003b, 1) | inferred |
| 19 | 0x7f8ab0 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7f8ab4 | (unique, 0x1000003d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000003d, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x7f8ab8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7f8ab8 | (register, 0x4060, 4) = phi((unique, 0x22f00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x22f00, 4), (register, 0x4060, 4) | inferred |
| 23 | 0x7f8ab8 | (unique, 0x1000003c, 1) = phi((unique, 0x1000003b, 1), (unique, 0x1000003d, 1)) | (unique, 0x1000003c, 1) | (unique, 0x1000003b, 1), (unique, 0x1000003d, 1) | inferred |
| 24 | 0x7f8ab8 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 25 | 0x7f8ab8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7f8abc | (register, 0x4070, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4070, 8) | (register, 0x4060, 4) | inferred |
| 27 | 0x7f8abc | (register, 0x4070, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4070, 8) | (register, 0x4060, 4) | inferred |
| 28 | 0x7f8ac0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 29 | 0x7f8ac0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x7f8ac4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000016f, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000016f, 1) | inferred |
| 31 | 0x7f8ac4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f8a98, 1) |  | (ram, 0x7f8a98, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x7f8ac4 | (unique, 0x1000016f, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000016f, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x7f8ac8 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x7f8acc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 35 | 0x7f8acc | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x7f8acc | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x60, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x60, 4) | inferred |
| 37 | 0x7f8ad0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7f8ad0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 39 | 0x7f8ad4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x7f8ad4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x14, 8) | inferred |
| 41 | 0x7f8ad4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x7f8ad4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x7f8ad8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 44 | 0x7f8ad8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x7f8adc | (unique, 0x10000033, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000033, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x7f8ae4 | (unique, 0x10000030, 1) = int_and((unique, 0x10000033, 1), (const, 0x7f, 1)) | (unique, 0x10000030, 1) | (unique, 0x10000033, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x7f8ae4 | (unique, 0x1000002f, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000002f, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x7f8ae4 | (unique, 0x74900, 1) = int_or((unique, 0x1000002f, 1), (unique, 0x10000030, 1)) | (unique, 0x74900, 1) | (unique, 0x1000002f, 1), (unique, 0x10000030, 1) | inferred |
| 49 | 0x7f8ae8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 50 | 0x7f8ae8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x7f8ae8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x82, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x82, 4) | inferred |
| 52 | 0x7f8aec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 53 | 0x7f8aec | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7f8af0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7f8af0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x7f8af0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x14, 8) | inferred |
| 57 | 0x7f8af4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 58 | 0x7f8af8 | branch((ram, 0x7f8b00, 1)) |  | (ram, 0x7f8b00, 1) | inferred |
| 59 | 0x7f8afc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x7f8b00 | (register, 0x40b0, 8) = phi((unique, 0x24100, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (register, 0x40b0, 8) | inferred |
| 61 | 0x7f8b00 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 62 | 0x7f8b08 | *((unique, 0x10000107, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x0, 1) | exact |
| 63 | 0x7f8b08 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x97, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x97, 4) | inferred |
| 64 | 0x7f8b08 | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0x0, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | exact |
| 65 | 0x7f8b08 | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0x1, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x1, 8) | exact |
| 66 | 0x7f8b08 | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x2, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x2, 8) | exact |
| 67 | 0x7f8b08 | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0x3, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x3, 8) | exact |
| 68 | 0x7f8b08 | (unique, 0x100001b8, 8) = (unique, 0x100001b0, 8) + (const, 0x4, 8) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | exact |
| 69 | 0x7f8b08 | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0x5, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x5, 8) | exact |
| 70 | 0x7f8b08 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x6, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x6, 8) | exact |
| 71 | 0x7f8b08 | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (const, 0x7, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x7, 8) | exact |
| 72 | 0x7f8b08 | *((unique, 0x1000010f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 1) | exact |
| 73 | 0x7f8b08 | *((unique, 0x10000117, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1) | exact |
| 74 | 0x7f8b08 | *((unique, 0x1000011f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1) | exact |
| 75 | 0x7f8b08 | *((unique, 0x10000127, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1) | exact |
| 76 | 0x7f8b08 | *((unique, 0x1000012f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 1) | exact |
| 77 | 0x7f8b08 | *((unique, 0x10000137, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 1) | exact |
| 78 | 0x7f8b08 | *((unique, 0x1000013f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 1) | exact |
| 79 | 0x7f8b08 | (unique, 0x10000170, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000170, 8) | (register, 0x40b0, 8) | inferred |
| 80 | 0x7f8b08 | (unique, 0x10000107, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x10000107, 8) | (unique, 0x10000178, 8) | inferred |
| 81 | 0x7f8b08 | (unique, 0x10000180, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000180, 8) | (register, 0x40b0, 8) | inferred |
| 82 | 0x7f8b08 | (unique, 0x1000010f, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000188, 8) | inferred |
| 83 | 0x7f8b08 | (unique, 0x10000190, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000190, 8) | (register, 0x40b0, 8) | inferred |
| 84 | 0x7f8b08 | (unique, 0x10000117, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000198, 8) | inferred |
| 85 | 0x7f8b08 | (unique, 0x100001a0, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001a0, 8) | (register, 0x40b0, 8) | inferred |
| 86 | 0x7f8b08 | (unique, 0x1000011f, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100001a8, 8) | inferred |
| 87 | 0x7f8b08 | (unique, 0x100001b0, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001b0, 8) | (register, 0x40b0, 8) | inferred |
| 88 | 0x7f8b08 | (unique, 0x10000127, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000127, 8) | (unique, 0x100001b8, 8) | inferred |
| 89 | 0x7f8b08 | (unique, 0x100001c0, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001c0, 8) | (register, 0x40b0, 8) | inferred |
| 90 | 0x7f8b08 | (unique, 0x1000012f, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100001c8, 8) | inferred |
| 91 | 0x7f8b08 | (unique, 0x100001d0, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001d0, 8) | (register, 0x40b0, 8) | inferred |
| 92 | 0x7f8b08 | (unique, 0x10000137, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000137, 8) | (unique, 0x100001d8, 8) | inferred |
| 93 | 0x7f8b08 | (unique, 0x100001e0, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001e0, 8) | (register, 0x40b0, 8) | inferred |
| 94 | 0x7f8b08 | (unique, 0x1000013f, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100001e8, 8) | inferred |
| 95 | 0x7f8b0c | *((unique, 0x10000147, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 1) | exact |
| 96 | 0x7f8b0c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x99, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x99, 4) | inferred |
| 97 | 0x7f8b0c | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (const, 0x8, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8) | exact |
| 98 | 0x7f8b0c | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (const, 0x9, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x9, 8) | exact |
| 99 | 0x7f8b0c | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (const, 0xa, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0xa, 8) | exact |
| 100 | 0x7f8b0c | (unique, 0x10000228, 8) = (unique, 0x10000220, 8) + (const, 0xb, 8) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0xb, 8) | exact |
| 101 | 0x7f8b0c | *((unique, 0x1000014f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 1) | exact |
| 102 | 0x7f8b0c | *((unique, 0x10000157, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0xff, 1) | exact |
| 103 | 0x7f8b0c | *((unique, 0x1000015f, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0xff, 1) | exact |
| 104 | 0x7f8b0c | (unique, 0x100001f0, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001f0, 8) | (register, 0x40b0, 8) | inferred |
| 105 | 0x7f8b0c | (unique, 0x10000147, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x10000147, 8) | (unique, 0x100001f8, 8) | inferred |
| 106 | 0x7f8b0c | (unique, 0x10000200, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000200, 8) | (register, 0x40b0, 8) | inferred |
| 107 | 0x7f8b0c | (unique, 0x1000014f, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000208, 8) | inferred |
| 108 | 0x7f8b0c | (unique, 0x10000210, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000210, 8) | (register, 0x40b0, 8) | inferred |
| 109 | 0x7f8b0c | (unique, 0x10000157, 8) = cast((unique, 0x10000218, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000218, 8) | inferred |
| 110 | 0x7f8b0c | (unique, 0x10000220, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000220, 8) | (register, 0x40b0, 8) | inferred |
| 111 | 0x7f8b0c | (unique, 0x1000015f, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000228, 8) | inferred |
| 112 | 0x7f8b10 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 113 | 0x7f8b10 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x9c, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x9c, 4) | inferred |
| 114 | 0x7f8b10 | (unique, 0x100000c7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7f8b10 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c7, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c7, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 116 | 0x7f8b14 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x7f8b14 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x9e, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x9e, 4) | inferred |
| 118 | 0x7f8b18 | *((unique, 0x10000230, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (register, 0x4000, 4) | exact |
| 119 | 0x7f8b18 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xa0, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xa0, 4) | inferred |
| 120 | 0x7f8b18 | (unique, 0x100000d7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7f8b18 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d7, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 122 | 0x7f8b18 | (unique, 0x10000230, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000230, 8) | (unique, 0xc000, 8) | inferred |
| 123 | 0x7f8b1c | (unique, 0x100000e7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7f8b1c | (unique, 0x23700, 8) = ptradd((unique, 0x100000e7, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e7, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 125 | 0x7f8b24 | (ram, 0x32b850, 8)((unique, 0x10000238, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000238, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x7f8b24 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xaa, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xaa, 4) | inferred |
| 127 | 0x7f8b24 | (unique, 0x10000238, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000238, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x7f8b28 | (unique, 0x100000f7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7f8b28 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f7, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 130 | 0x7f8b30 | (ram, 0x32b850, 8)((unique, 0x10000240, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000240, 8), (register, 0x4008, 8) | inferred |
| 131 | 0x7f8b30 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xb4, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xb4, 4) | inferred |
| 132 | 0x7f8b30 | (unique, 0x10000240, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000240, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x7f8b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 134 | 0x7f8b40 | (unique, 0x1000009f, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7f8b44 | (register, 0x4040, 8) = (unique, 0x10000248, 8) - (unique, 0x10000250, 8) | (register, 0x4040, 8) | (unique, 0x10000248, 8), (unique, 0x10000250, 8) | exact |
| 136 | 0x7f8b44 | (unique, 0x10000248, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000248, 8) | (register, 0x40b0, 8) | inferred |
| 137 | 0x7f8b44 | (unique, 0x10000250, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8) | inferred |
| 138 | 0x7f8b48 | (register, 0x4000, 8) = int_right((unique, 0x10000258, 8), (const, 0x6, 8)) | (register, 0x4000, 8) | (unique, 0x10000258, 8), (const, 0x6, 8) | inferred |
| 139 | 0x7f8b48 | (unique, 0x10000258, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000258, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x7f8b50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 141 | 0x7f8b50 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x7f8b50 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8a68\n0x7f8a94"]
    BB1["Block 1\n0x7f8a98\n0x7f8aa4"]
    BB2["Block 2\n0x7f8aa8\n0x7f8aac"]
    BB3["Block 3\n0x7f8afc\n0x7f8afc"]
    BB4["Block 4\n0x7f8ab0\n0x7f8ab4"]
    BB5["Block 5\n0x7f8ab8\n0x7f8ac4"]
    BB6["Block 6\n0x7f8ac8\n0x7f8af8"]
    BB7["Block 7\n0x7f8b00\n0x7f8b50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8a68 | 0x7f8a94 | 0 | 1 |
| 1 | 0x7f8a98 | 0x7f8aa4 | 2 | 2 |
| 2 | 0x7f8aa8 | 0x7f8aac | 1 | 2 |
| 3 | 0x7f8afc | 0x7f8afc | 1 | 1 |
| 4 | 0x7f8ab0 | 0x7f8ab4 | 1 | 1 |
| 5 | 0x7f8ab8 | 0x7f8ac4 | 2 | 2 |
| 6 | 0x7f8ac8 | 0x7f8af8 | 1 | 1 |
| 7 | 0x7f8b00 | 0x7f8b50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8a68\n0x7f8a97"]
    BB1["Block 1\n0x7f8a98\n0x7f8aa7"]
    BB2["Block 2\n0x7f8aa8\n0x7f8aaf"]
    BB3["Block 3\n0x7f8ab0\n0x7f8ab7"]
    BB4["Block 4\n0x7f8ab8\n0x7f8ac7"]
    BB5["Block 5\n0x7f8ac8\n0x7f8afb"]
    BB6["Block 6\n0x7f8afc\n0x7f8aff"]
    BB7["Block 7\n0x7f8b00\n0x7f8b53"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8a68 | 0x7f8a97 | 12 |
| 1 | 0x7f8a98 | 0x7f8aa7 | 4 |
| 2 | 0x7f8aa8 | 0x7f8aaf | 2 |
| 3 | 0x7f8ab0 | 0x7f8ab7 | 2 |
| 4 | 0x7f8ab8 | 0x7f8ac7 | 4 |
| 5 | 0x7f8ac8 | 0x7f8afb | 13 |
| 6 | 0x7f8afc | 0x7f8aff | 1 |
| 7 | 0x7f8b00 | 0x7f8b53 | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | keepCPU | bool |
| parameter | dbName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (unique, 0x1000013f, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddTxdSlot["AddTxdSlot"]
    AddTxdSlot_caller["AddTxdSlot"]
    AddTxdSlot_caller --> AddTxdSlot
    Initialise_caller["Initialise"]
    Initialise_caller --> AddTxdSlot
    GetUppercaseKey_callee["GetUppercaseKey"]
    AddTxdSlot -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    AddTxdSlot -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    AddTxdSlot -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` |
| `Initialise` | `CTxdStore` | `0x7f8928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x7f8b14` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x7f8b24` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x7f8b30` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f730` | — | — | DATA | No | Yes |
| `0x31cd0c` | CTxdStore::AddTxdSlot | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x8875f0` | — | — | INDIRECTION | No | Yes |
| `0x90eca8` | — | — | DATA | No | Yes |
| `0x7f89f8` | CTxdStore::Initialise | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8a14` | CTxdStore::Initialise | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8a28` | CTxdStore::Initialise | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8a3c` | CTxdStore::Initialise | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTxdStore::AddTxdSlot | CTxdStore | WRITE | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

