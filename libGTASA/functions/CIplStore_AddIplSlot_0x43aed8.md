# Function: `AddIplSlot`

> **Qualified Name:** `CIplStore::AddIplSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43aed8` |
| **Signature** | `int32 AddIplSlot(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x43aed8` .. `0x43afc7` |

## Function Metadata

**Comment:**

IplStore.cpp:165
DWARF DIE: 270e30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43aed8
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: int32 AddIplSlot(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: CPool<IplDef,_IplDef> * | CPool<IplDef,_IplDef>
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: StorageType * | StorageType
 */

/* IplStore.cpp:165
   DWARF DIE: 270e30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CIplStore::AddIplSlot(char *pName)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CPool<IplDef,_IplDef> *pCVar4;
  int iVar5;
  StorageType *pauVar6;
  
                    /* Unresolved local var: IplDef * pIplDef@[???] */
  pCVar4 = ms_pPool;
  bVar3 = false;
  iVar1 = ms_pPool->m_nSize;
  iVar5 = ms_pPool->m_nFreeIndex;
  do {
                    /* Begin: inline anon_struct_52_13_c852c97c * New(CPool<IplDef,_IplDef> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar5 = iVar5 + 1;
    pCVar4->m_nFreeIndex = iVar5;
    if (iVar5 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        pauVar6 = (StorageType *)0x0;
        goto LAB_0043af68;
      }
      iVar5 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<IplDef,_IplDef> * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[iVar5];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<IplDef,_IplDef> * this, int32 index, bool
                       bIsFree) */
  pCVar4->m_aFlags[iVar5] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<IplDef,_IplDef> * this, int32 index)
                        */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<IplDef,_IplDef> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pauVar6 = pCVar4->m_aStorage + pCVar4->m_nFreeIndex;
LAB_0043af68:
                    /* Begin: inline void Init(CRect * this) */
  (*pauVar6)[0x2e] = '\0';
  (*pauVar6)[0x31] = '\0';
  *(uint8 *)((long)pauVar6 + 0x22) = 0xff;
  *(uint8 *)((long)pauVar6 + 0x23) = '\x7f';
  *(uint8 *)((long)pauVar6 + 0x24) = '\0';
  *(uint8 *)((long)pauVar6 + 0x25) = 0x80;
  *(uint8 *)((long)pauVar6 + 0x26) = 0xff;
  *(uint8 *)((long)pauVar6 + 0x27) = '\x7f';
  *(uint8 *)((long)pauVar6 + 0x28) = '\0';
  *(uint8 *)((long)pauVar6 + 0x29) = 0x80;
  *(uint8 *)((long)pauVar6 + 0x2a) = 0xff;
  *(uint8 *)((long)pauVar6 + 0x2b) = 0xff;
  *(uint8 *)((long)pauVar6 + 0x2c) = '\0';
  *(uint8 *)((long)pauVar6 + 0x2d) = '\0';
  *(uint8 *)((long)pauVar6 + 8) = '\0';
  *(uint8 *)((long)pauVar6 + 9) = '$';
  *(uint8 *)((long)pauVar6 + 10) = 't';
  *(uint8 *)((long)pauVar6 + 0xb) = 0xc9;
  *(uint8 *)((long)pauVar6 + 0xc) = '\0';
  *(uint8 *)((long)pauVar6 + 0xd) = '$';
  *(uint8 *)((long)pauVar6 + 0xe) = 't';
  *(uint8 *)((long)pauVar6 + 0xf) = 'I';
  *(uint8 *)((long)pauVar6 + 0) = '\0';
  *(uint8 *)((long)pauVar6 + 1) = '$';
  *(uint8 *)((long)pauVar6 + 2) = 't';
  *(uint8 *)((long)pauVar6 + 3) = 'I';
  *(uint8 *)((long)pauVar6 + 4) = '\0';
  *(uint8 *)((long)pauVar6 + 5) = '$';
  *(uint8 *)((long)pauVar6 + 6) = 't';
  *(uint8 *)((long)pauVar6 + 7) = 0xc9;
  strcpy((char *)(*pauVar6 + 0x10),pName);
  *(uint8 *)((long)pauVar6 + 0x2f) = '\x01';
  *(uint8 *)((long)pauVar6 + 0x30) = '\0';
                    /* Begin: inline int32 GetJustIndex(CPool<IplDef,_IplDef> * this,
                       anon_struct_52_13_c852c97c * pT)
                       Unresolved local var: int32 index@[???] */
  return (int)((ulong)((long)pauVar6 - (long)ms_pPool->m_aStorage) >> 2) * -0x3b13b13b;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43aed8` | **COPY** | `(unique, 0x1000020d, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 1 | `0x43aef0` | **COPY** | `(unique, 0x1000003c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x43aef8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x43aef8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x43aef8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x43aef8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9be3a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43aefc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x43aefc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x43aefc` | **MULTIEQUAL** | `(unique, 0x10000039, 1)` | `(unique, 0x1000003c, 1), (unique, 0x1000003a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x43aefc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x43af00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x43af04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x43af04` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43af04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43af08` | **CBRANCH** | `` | `(ram, 0x43af1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x43af0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x43af0c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43af0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43af10` | **CBRANCH** | `` | `(ram, 0x43af64, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 19 | `0x43af14` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x43af18` | **COPY** | `(unique, 0x1000003b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x43af1c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x43af1c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x43af1c` | **MULTIEQUAL** | `(unique, 0x1000003a, 1)` | `(unique, 0x10000039, 1), (unique, 0x1000003b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x43af1c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x43af1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43af20` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x43af20` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x43af24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x43af24` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x43af28` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000215, 1)` | Signed integer less-than (<) |
| 31 | `0x43af28` | **CBRANCH** | `` | `(ram, 0x43aefc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x43af28` | **CAST** | `(unique, 0x10000215, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x43af2c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x43af30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x43af30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x43af30` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x43af34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x43af34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x43af38` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x43af38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x43af38` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x43af38` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x43af3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x43af3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x43af40` | **INT_ADD** | `(unique, 0x10000031, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x43af48` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x10000031, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x43af48` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x43af48` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002e, 1)` | Bitwise OR |
| 49 | `0x43af4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x43af4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x43af4c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x43af50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 53 | `0x43af50` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x43af54` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x43af54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x43af54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x43af5c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x43af60` | **BRANCH** | `` | `(ram, 0x43af68, 1)` | Unconditional jump to target address |
| 59 | `0x43af64` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x43af68` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x43af68` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x43af78` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x43af78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a5, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x43af80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x43af80` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x43af80` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x43af80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b5, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x43af84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x43af84` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x43af84` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x43af84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c5, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x43af88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0xff, 1)` | Store value to memory address |
| 73 | `0x43af88` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x43af88` | **INT_ADD** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x22, 8)` | Integer addition |
| 75 | `0x43af88` | **INT_ADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x23, 8)` | Integer addition |
| 76 | `0x43af88` | **INT_ADD** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x24, 8)` | Integer addition |
| 77 | `0x43af88` | **INT_ADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x25, 8)` | Integer addition |
| 78 | `0x43af88` | **INT_ADD** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (const, 0x26, 8)` | Integer addition |
| 79 | `0x43af88` | **INT_ADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x27, 8)` | Integer addition |
| 80 | `0x43af88` | **INT_ADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (const, 0x28, 8)` | Integer addition |
| 81 | `0x43af88` | **INT_ADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x29, 8)` | Integer addition |
| 82 | `0x43af88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x7f, 1)` | Store value to memory address |
| 83 | `0x43af88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x43af88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x80, 1)` | Store value to memory address |
| 85 | `0x43af88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0xff, 1)` | Store value to memory address |
| 86 | `0x43af88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x7f, 1)` | Store value to memory address |
| 87 | `0x43af88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x43af88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x80, 1)` | Store value to memory address |
| 89 | `0x43af88` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 90 | `0x43af88` | **CAST** | `(unique, 0x1000011d, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 91 | `0x43af88` | **CAST** | `(unique, 0x10000226, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 92 | `0x43af88` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 93 | `0x43af88` | **CAST** | `(unique, 0x10000236, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 94 | `0x43af88` | **CAST** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 95 | `0x43af88` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 96 | `0x43af88` | **CAST** | `(unique, 0x10000135, 8)` | `(unique, 0x1000024e, 8)` | Type cast without changing bit representation |
| 97 | `0x43af88` | **CAST** | `(unique, 0x10000256, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 98 | `0x43af88` | **CAST** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 99 | `0x43af88` | **CAST** | `(unique, 0x10000266, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 100 | `0x43af88` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 101 | `0x43af88` | **CAST** | `(unique, 0x10000276, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 102 | `0x43af88` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 103 | `0x43af88` | **CAST** | `(unique, 0x10000286, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 104 | `0x43af88` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 105 | `0x43af8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0xff, 1)` | Store value to memory address |
| 106 | `0x43af8c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x43af8c` | **INT_ADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x2a, 8)` | Integer addition |
| 108 | `0x43af8c` | **INT_ADD** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x2b, 8)` | Integer addition |
| 109 | `0x43af8c` | **INT_ADD** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x2c, 8)` | Integer addition |
| 110 | `0x43af8c` | **INT_ADD** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (const, 0x2d, 8)` | Integer addition |
| 111 | `0x43af8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0xff, 1)` | Store value to memory address |
| 112 | `0x43af8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x43af8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x43af8c` | **CAST** | `(unique, 0x10000296, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 115 | `0x43af8c` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 116 | `0x43af8c` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 117 | `0x43af8c` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 118 | `0x43af8c` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 119 | `0x43af8c` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 120 | `0x43af8c` | **CAST** | `(unique, 0x100002c6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 121 | `0x43af8c` | **CAST** | `(unique, 0x10000175, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 122 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x43af90` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x43af90` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x43af90` | **INT_ADD** | `(unique, 0x100002de, 8)` | `(unique, 0x100002d6, 8), (const, 0x8, 8)` | Integer addition |
| 127 | `0x43af90` | **INT_ADD** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x9, 8)` | Integer addition |
| 128 | `0x43af90` | **INT_ADD** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0xa, 8)` | Integer addition |
| 129 | `0x43af90` | **INT_ADD** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0xb, 8)` | Integer addition |
| 130 | `0x43af90` | **INT_ADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0xc, 8)` | Integer addition |
| 131 | `0x43af90` | **INT_ADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0xd, 8)` | Integer addition |
| 132 | `0x43af90` | **INT_ADD** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0xe, 8)` | Integer addition |
| 133 | `0x43af90` | **INT_ADD** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0xf, 8)` | Integer addition |
| 134 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x24, 1)` | Store value to memory address |
| 135 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x74, 1)` | Store value to memory address |
| 136 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0xc9, 1)` | Store value to memory address |
| 137 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x24, 1)` | Store value to memory address |
| 139 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x74, 1)` | Store value to memory address |
| 140 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x49, 1)` | Store value to memory address |
| 141 | `0x43af90` | **INT_ADD** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Integer addition |
| 142 | `0x43af90` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x1, 8)` | Integer addition |
| 143 | `0x43af90` | **INT_ADD** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0x2, 8)` | Integer addition |
| 144 | `0x43af90` | **INT_ADD** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8), (const, 0x3, 8)` | Integer addition |
| 145 | `0x43af90` | **INT_ADD** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x4, 8)` | Integer addition |
| 146 | `0x43af90` | **INT_ADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x5, 8)` | Integer addition |
| 147 | `0x43af90` | **INT_ADD** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x6, 8)` | Integer addition |
| 148 | `0x43af90` | **INT_ADD** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x7, 8)` | Integer addition |
| 149 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x24, 1)` | Store value to memory address |
| 150 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x74, 1)` | Store value to memory address |
| 151 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x49, 1)` | Store value to memory address |
| 152 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x24, 1)` | Store value to memory address |
| 154 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x74, 1)` | Store value to memory address |
| 155 | `0x43af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0xc9, 1)` | Store value to memory address |
| 156 | `0x43af90` | **CAST** | `(unique, 0x100002d6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 157 | `0x43af90` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 158 | `0x43af90` | **CAST** | `(unique, 0x100002e6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 159 | `0x43af90` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0x100002ee, 8)` | Type cast without changing bit representation |
| 160 | `0x43af90` | **CAST** | `(unique, 0x100002f6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 161 | `0x43af90` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 162 | `0x43af90` | **CAST** | `(unique, 0x10000306, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 163 | `0x43af90` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 164 | `0x43af90` | **CAST** | `(unique, 0x10000316, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 165 | `0x43af90` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 166 | `0x43af90` | **CAST** | `(unique, 0x10000326, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 167 | `0x43af90` | **CAST** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 168 | `0x43af90` | **CAST** | `(unique, 0x10000336, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 169 | `0x43af90` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000033e, 8)` | Type cast without changing bit representation |
| 170 | `0x43af90` | **CAST** | `(unique, 0x10000346, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 171 | `0x43af90` | **CAST** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000034e, 8)` | Type cast without changing bit representation |
| 172 | `0x43af90` | **CAST** | `(unique, 0x10000356, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 173 | `0x43af90` | **CAST** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 174 | `0x43af90` | **CAST** | `(unique, 0x10000366, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 175 | `0x43af90` | **CAST** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 176 | `0x43af90` | **CAST** | `(unique, 0x10000376, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 177 | `0x43af90` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000037e, 8)` | Type cast without changing bit representation |
| 178 | `0x43af90` | **CAST** | `(unique, 0x10000386, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 179 | `0x43af90` | **CAST** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 180 | `0x43af90` | **CAST** | `(unique, 0x10000396, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 181 | `0x43af90` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000039e, 8)` | Type cast without changing bit representation |
| 182 | `0x43af90` | **CAST** | `(unique, 0x100003a6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 183 | `0x43af90` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 184 | `0x43af90` | **CAST** | `(unique, 0x100003b6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 185 | `0x43af90` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0x100003be, 8)` | Type cast without changing bit representation |
| 186 | `0x43af90` | **CAST** | `(unique, 0x100003c6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 187 | `0x43af90` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0x100003ce, 8)` | Type cast without changing bit representation |
| 188 | `0x43af94` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100003d6, 8), (register, 0x4000, 8)` | Direct function call |
| 189 | `0x43af94` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x43af94` | **CAST** | `(unique, 0x100003d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x43af9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x1, 1)` | Store value to memory address |
| 192 | `0x43af9c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x43af9c` | **INT_ADD** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x2f, 8)` | Integer addition |
| 194 | `0x43af9c` | **INT_ADD** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x30, 8)` | Integer addition |
| 195 | `0x43af9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x43af9c` | **CAST** | `(unique, 0x100003de, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 197 | `0x43af9c` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x100003e6, 8)` | Type cast without changing bit representation |
| 198 | `0x43af9c` | **CAST** | `(unique, 0x100003ee, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 199 | `0x43af9c` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0x100003f6, 8)` | Type cast without changing bit representation |
| 200 | `0x43afb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 201 | `0x43afb0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x43afb4` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100003fe, 8), (unique, 0x10000406, 8)` | Integer subtraction |
| 203 | `0x43afb4` | **CAST** | `(unique, 0x100003fe, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 204 | `0x43afb4` | **CAST** | `(unique, 0x10000406, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 205 | `0x43afb8` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000040e, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 206 | `0x43afb8` | **CAST** | `(unique, 0x1000040e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 207 | `0x43afbc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xc4ec4ec5, 4)` | Integer multiplication |
| 208 | `0x43afbc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x43afc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 210 | `0x43afc4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 211 | `0x43afc4` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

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
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x10000039, 1) | ? | — | 62 | 386 | 324 |
| bVar3 | (unique, 0x1000003a, 1) | ? | — | 385 | 386 | 1 |
| bVar3 | (unique, 0x1000003b, 1) | ? | — | 386 | 387 | 1 |
| bVar3 | (unique, 0x1000003c, 1) | ? | — | 385 | 388 | 3 |
| pCVar4 | (unique, 0x1000020d, 8) | ? | — | 407 | 492 | 85 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 28 | 46 | 18 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 97 | 113 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 73 | 493 | 420 |
| pName | (register, 0x4000, 8) | ? | — | 166 | 166 | 0 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 38 | 348 | 310 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 31 | 347 | 316 |
| iVar5 | (register, 0x4058, 4) | ? | — | 38 | 347 | 309 |
| iVar5 | (register, 0x4058, 4) | ? | — | 347 | 434 | 87 |
| iVar5 | (register, 0x4058, 4) | ? | — | 348 | 349 | 1 |
| pauVar6 | (register, 0x40a0, 8) | ? | — | 334 | 555 | 221 |
| pauVar6 | (register, 0x40a0, 8) | ? | — | 334 | 417 | 83 |
| pauVar6 | (register, 0x40a0, 8) | ? | — | 198 | 334 | 136 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000039, 1) | 0x43aefc | CBRANCH@0x43af10, MULTIEQUAL@0x43af1c |
| bVar3 | (unique, 0x1000003a, 1) | 0x43af1c | MULTIEQUAL@0x43aefc |
| iVar5 | (register, 0x4058, 4) | 0x43aefc | INT_ADD@0x43aefc |
| iVar5 | (register, 0x4058, 4) | 0x43af1c | MULTIEQUAL@0x43aefc, INT_SEXT@0x43af20, INT_SEXT@0x43af20 |
| pauVar6 | (register, 0x40a0, 8) | 0x43af68 | PTRSUB@0x43af78, PTRSUB@0x43af80, PTRSUB@0x43af84, CAST@0x43af88, CAST@0x43af88, CAST@0... |

### SSA Def-Use Graph

Nodes: 17 | Edges: 79

## Decompiler AST

Nodes: 433 | Edges: 432

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43aed8 | — |
| block_1 | BlockNode | B1 | 0x43aefc | — |
| block_2 | BlockNode | B2 | 0x43af0c | — |
| block_3 | BlockNode | B3 | 0x43af64 | — |
| block_4 | BlockNode | B4 | 0x43af14 | — |
| block_5 | BlockNode | B5 | 0x43af1c | — |
| block_6 | BlockNode | B6 | 0x43af2c | — |
| block_7 | BlockNode | B7 | 0x43af68 | — |
| stmt_0 | StmtNode | assignment | 0x43aed8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000020d, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43aef0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003c, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x43aef8 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x43aef8 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43aef8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0x9be3a8, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43aef8 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9be3a8, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43aefc | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43aefc | 7 |
| expr_15 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43aefc | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 1) (unique, 0x1000003c, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x43aefc | 9 |
| expr_19 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43af00 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x43af04 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43af04 | 12 |
| expr_25 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43af04 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x43af08 | 14 |
| expr_29 | ExprNode | None (ram, 0x43af1c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x43af0c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43af0c | 16 |
| expr_33 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43af0c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x43af10 | 18 |
| expr_37 | ExprNode | None (ram, 0x43af64, 1), (unique, 0x10000039, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x43af14 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43af18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x43af1c | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43af1c | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43af1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x10000039, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x43af1c | 24 |
| expr_49 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43af1c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43af20 | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43af20 | 27 |
| expr_55 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43af24 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x43af24 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43af28 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000215, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x43af28 | 31 |
| expr_63 | ExprNode | None (ram, 0x43aefc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x43af28 | 32 |
| expr_65 | ExprNode | (unique, 0x10000215, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x43af2c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x43af30 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x43af30 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x43af30 | 36 |
| expr_73 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | load | 0x43af34 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43af34 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x43af38 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43af38 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43af38 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43af38 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x43af3c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x43af3c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43af40 | 45 |
| expr_91 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x43af48 | 46 |
| expr_93 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x10000031, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x43af48 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x43af48 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000002d, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x43af4c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x43af4c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x43af4c | 51 |
| expr_103 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | load | 0x43af50 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43af50 | 53 |
| expr_107 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x43af54 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43af54 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x43af54 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43af5c | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | branch | 0x43af60 | 58 |
| expr_117 | ExprNode | None (ram, 0x43af68, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x43af64 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43af68 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43af68 | 61 |
| expr_123 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43af78 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43af78 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a5, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x43af80 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x43af80 | 65 |
| expr_131 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x98, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x43af80 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43af80 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b5, 8), (const, 0x2e, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | store | 0x43af84 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x43af84 | 69 |
| expr_139 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x9c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x43af84 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x43af84 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c5, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x43af88 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0xff, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x43af88 | 73 |
| expr_147 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43af88 | 74 |
| expr_149 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x22, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43af88 | 75 |
| expr_151 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x23, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43af88 | 76 |
| expr_153 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x24, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43af88 | 77 |
| expr_155 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x25, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43af88 | 78 |
| expr_157 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000256, 8), (const, 0x26, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x43af88 | 79 |
| expr_159 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x27, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x43af88 | 80 |
| expr_161 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x43af88 | 81 |
| expr_163 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x29, 8) | — | — |
| stmt_164 | StmtNode | store | 0x43af88 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x7f, 1) | — | — |
| stmt_166 | StmtNode | store | 0x43af88 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x43af88 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x80, 1) | — | — |
| stmt_170 | StmtNode | store | 0x43af88 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0xff, 1) | — | — |
| stmt_172 | StmtNode | store | 0x43af88 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x7f, 1) | — | — |
| stmt_174 | StmtNode | store | 0x43af88 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | store | 0x43af88 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x80, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x43af88 | 89 |
| expr_179 | ExprNode | (unique, 0x10000216, 8) (register, 0x40a0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x43af88 | 90 |
| expr_181 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43af88 | 91 |
| expr_183 | ExprNode | (unique, 0x10000226, 8) (register, 0x40a0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x43af88 | 92 |
| expr_185 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x43af88 | 93 |
| expr_187 | ExprNode | (unique, 0x10000236, 8) (register, 0x40a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x43af88 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43af88 | 95 |
| expr_191 | ExprNode | (unique, 0x10000246, 8) (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x43af88 | 96 |
| expr_193 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000024e, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43af88 | 97 |
| expr_195 | ExprNode | (unique, 0x10000256, 8) (register, 0x40a0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x43af88 | 98 |
| expr_197 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x43af88 | 99 |
| expr_199 | ExprNode | (unique, 0x10000266, 8) (register, 0x40a0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x43af88 | 100 |
| expr_201 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x43af88 | 101 |
| expr_203 | ExprNode | (unique, 0x10000276, 8) (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x43af88 | 102 |
| expr_205 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x43af88 | 103 |
| expr_207 | ExprNode | (unique, 0x10000286, 8) (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x43af88 | 104 |
| expr_209 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_210 | StmtNode | store | 0x43af8c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0xff, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x43af8c | 106 |
| expr_213 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xa2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43af8c | 107 |
| expr_215 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (const, 0x2a, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x43af8c | 108 |
| expr_217 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x2b, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43af8c | 109 |
| expr_219 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x2c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x43af8c | 110 |
| expr_221 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (const, 0x2d, 8) | — | — |
| stmt_222 | StmtNode | store | 0x43af8c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0xff, 1) | — | — |
| stmt_224 | StmtNode | store | 0x43af8c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | store | 0x43af8c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x43af8c | 114 |
| expr_229 | ExprNode | (unique, 0x10000296, 8) (register, 0x40a0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x43af8c | 115 |
| expr_231 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x43af8c | 116 |
| expr_233 | ExprNode | (unique, 0x100002a6, 8) (register, 0x40a0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x43af8c | 117 |
| expr_235 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x43af8c | 118 |
| expr_237 | ExprNode | (unique, 0x100002b6, 8) (register, 0x40a0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x43af8c | 119 |
| expr_239 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100002be, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x43af8c | 120 |
| expr_241 | ExprNode | (unique, 0x100002c6, 8) (register, 0x40a0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x43af8c | 121 |
| expr_243 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_244 | StmtNode | store | 0x43af90 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x43af90 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x43af90 | 124 |
| expr_249 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xcc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43af90 | 125 |
| expr_251 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xcd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x43af90 | 126 |
| expr_253 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002d6, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x43af90 | 127 |
| expr_255 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x9, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x43af90 | 128 |
| expr_257 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0xa, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x43af90 | 129 |
| expr_259 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0xb, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x43af90 | 130 |
| expr_261 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x43af90 | 131 |
| expr_263 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0xd, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x43af90 | 132 |
| expr_265 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0xe, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x43af90 | 133 |
| expr_267 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000346, 8), (const, 0xf, 8) | — | — |
| stmt_268 | StmtNode | store | 0x43af90 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x24, 1) | — | — |
| stmt_270 | StmtNode | store | 0x43af90 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x74, 1) | — | — |
| stmt_272 | StmtNode | store | 0x43af90 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0xc9, 1) | — | — |
| stmt_274 | StmtNode | store | 0x43af90 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | store | 0x43af90 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x24, 1) | — | — |
| stmt_278 | StmtNode | store | 0x43af90 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x74, 1) | — | — |
| stmt_280 | StmtNode | store | 0x43af90 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x49, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x43af90 | 141 |
| expr_283 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x43af90 | 142 |
| expr_285 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x43af90 | 143 |
| expr_287 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000376, 8), (const, 0x2, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x43af90 | 144 |
| expr_289 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000386, 8), (const, 0x3, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x43af90 | 145 |
| expr_291 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x43af90 | 146 |
| expr_293 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x5, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x43af90 | 147 |
| expr_295 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x6, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43af90 | 148 |
| expr_297 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x7, 8) | — | — |
| stmt_298 | StmtNode | store | 0x43af90 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x24, 1) | — | — |
| stmt_300 | StmtNode | store | 0x43af90 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x74, 1) | — | — |
| stmt_302 | StmtNode | store | 0x43af90 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x49, 1) | — | — |
| stmt_304 | StmtNode | store | 0x43af90 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | store | 0x43af90 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x24, 1) | — | — |
| stmt_308 | StmtNode | store | 0x43af90 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x74, 1) | — | — |
| stmt_310 | StmtNode | store | 0x43af90 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0xc9, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x43af90 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d6, 8) (register, 0x40a0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x43af90 | 157 |
| expr_315 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100002de, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x43af90 | 158 |
| expr_317 | ExprNode | (unique, 0x100002e6, 8) (register, 0x40a0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x43af90 | 159 |
| expr_319 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100002ee, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x43af90 | 160 |
| expr_321 | ExprNode | (unique, 0x100002f6, 8) (register, 0x40a0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x43af90 | 161 |
| expr_323 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x43af90 | 162 |
| expr_325 | ExprNode | (unique, 0x10000306, 8) (register, 0x40a0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x43af90 | 163 |
| expr_327 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000030e, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x43af90 | 164 |
| expr_329 | ExprNode | (unique, 0x10000316, 8) (register, 0x40a0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x43af90 | 165 |
| expr_331 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000031e, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x43af90 | 166 |
| expr_333 | ExprNode | (unique, 0x10000326, 8) (register, 0x40a0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x43af90 | 167 |
| expr_335 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x43af90 | 168 |
| expr_337 | ExprNode | (unique, 0x10000336, 8) (register, 0x40a0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x43af90 | 169 |
| expr_339 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000033e, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x43af90 | 170 |
| expr_341 | ExprNode | (unique, 0x10000346, 8) (register, 0x40a0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x43af90 | 171 |
| expr_343 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x43af90 | 172 |
| expr_345 | ExprNode | (unique, 0x10000356, 8) (register, 0x40a0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x43af90 | 173 |
| expr_347 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x43af90 | 174 |
| expr_349 | ExprNode | (unique, 0x10000366, 8) (register, 0x40a0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x43af90 | 175 |
| expr_351 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x43af90 | 176 |
| expr_353 | ExprNode | (unique, 0x10000376, 8) (register, 0x40a0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x43af90 | 177 |
| expr_355 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000037e, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x43af90 | 178 |
| expr_357 | ExprNode | (unique, 0x10000386, 8) (register, 0x40a0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x43af90 | 179 |
| expr_359 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000038e, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x43af90 | 180 |
| expr_361 | ExprNode | (unique, 0x10000396, 8) (register, 0x40a0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x43af90 | 181 |
| expr_363 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000039e, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x43af90 | 182 |
| expr_365 | ExprNode | (unique, 0x100003a6, 8) (register, 0x40a0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x43af90 | 183 |
| expr_367 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x43af90 | 184 |
| expr_369 | ExprNode | (unique, 0x100003b6, 8) (register, 0x40a0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x43af90 | 185 |
| expr_371 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100003be, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x43af90 | 186 |
| expr_373 | ExprNode | (unique, 0x100003c6, 8) (register, 0x40a0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x43af90 | 187 |
| expr_375 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100003ce, 8) | — | — |
| stmt_376 | StmtNode | call | 0x43af94 | 188 |
| expr_377 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100003d6, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x43af94 | 189 |
| expr_379 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xa6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x43af94 | 190 |
| expr_381 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | store | 0x43af9c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x43af9c | 192 |
| expr_385 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xaa, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x43af9c | 193 |
| expr_387 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (const, 0x2f, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x43af9c | 194 |
| expr_389 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003ee, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | store | 0x43af9c | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x43af9c | 196 |
| expr_393 | ExprNode | (unique, 0x100003de, 8) (register, 0x40a0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x43af9c | 197 |
| expr_395 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100003e6, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x43af9c | 198 |
| expr_397 | ExprNode | (unique, 0x100003ee, 8) (register, 0x40a0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x43af9c | 199 |
| expr_399 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100003f6, 8) | — | — |
| stmt_400 | StmtNode | load | 0x43afb0 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x43afb0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000095, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x43afb4 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (unique, 0x100003fe, 8), (unique, 0x10000406, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x43afb4 | 203 |
| expr_407 | ExprNode | (unique, 0x100003fe, 8) (register, 0x40a0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x43afb4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000406, 8) (register, 0x4040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x43afb8 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (unique, 0x1000040e, 8), (const, 0x2, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x43afb8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4040, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x43afbc | 207 |
| expr_415 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xc4ec4ec5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x43afbc | 208 |
| expr_417 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | return | 0x43afc4 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x43afc4 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x43afc4 | 211 |
| expr_423 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43aed8 | (unique, 0x1000020d, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x1000020d, 8) | (ram, 0x9be3a8, 8) | inferred |
| 1 | 0x43aef0 | (unique, 0x1000003c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003c, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x43aef8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x43aef8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x43aef8 | (unique, 0xef00, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0x9be3a8, 8), (const, 0x10, 8) | inferred |
| 5 | 0x43aef8 | (unique, 0x47f00, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0x9be3a8, 8), (const, 0x14, 8) | inferred |
| 6 | 0x43aefc | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 7 | 0x43aefc | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 8 | 0x43aefc | (unique, 0x10000039, 1) = phi((unique, 0x1000003c, 1), (unique, 0x1000003a, 1)) | (unique, 0x10000039, 1) | (unique, 0x1000003c, 1), (unique, 0x1000003a, 1) | inferred |
| 9 | 0x43aefc | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 10 | 0x43af00 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x43af04 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x43af04 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x34, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x34, 4) | inferred |
| 13 | 0x43af04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8), (const, 0x14, 8) | inferred |
| 14 | 0x43af08 | if ((register, 0x108, 1)) goto (ram, 0x43af1c, 1) |  | (ram, 0x43af1c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x43af0c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x43af0c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x39, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x39, 4) | inferred |
| 17 | 0x43af0c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8), (const, 0x14, 8) | inferred |
| 18 | 0x43af10 | if ((unique, 0x10000039, 1)) goto (ram, 0x43af64, 1) |  | (ram, 0x43af64, 1), (unique, 0x10000039, 1) | inferred |
| 19 | 0x43af14 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x43af18 | (unique, 0x1000003b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000003b, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x43af1c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x43af1c | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 23 | 0x43af1c | (unique, 0x1000003a, 1) = phi((unique, 0x10000039, 1), (unique, 0x1000003b, 1)) | (unique, 0x1000003a, 1) | (unique, 0x10000039, 1), (unique, 0x1000003b, 1) | inferred |
| 24 | 0x43af1c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 25 | 0x43af1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 26 | 0x43af20 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 27 | 0x43af20 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 28 | 0x43af24 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 29 | 0x43af24 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x43af28 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000215, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000215, 1) | inferred |
| 31 | 0x43af28 | if ((unique, 0x30c00, 1)) goto (ram, 0x43aefc, 1) |  | (ram, 0x43aefc, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x43af28 | (unique, 0x10000215, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000215, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x43af2c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x43af30 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 35 | 0x43af30 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x43af30 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x57, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x57, 4) | inferred |
| 37 | 0x43af34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x43af34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 39 | 0x43af38 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x43af38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8), (const, 0x14, 8) | inferred |
| 41 | 0x43af38 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x43af38 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x43af3c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 44 | 0x43af3c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x43af40 | (unique, 0x10000031, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000031, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x43af48 | (unique, 0x1000002e, 1) = int_and((unique, 0x10000031, 1), (const, 0x7f, 1)) | (unique, 0x1000002e, 1) | (unique, 0x10000031, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x43af48 | (unique, 0x1000002d, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000002d, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x43af48 | (unique, 0x74900, 1) = int_or((unique, 0x1000002d, 1), (unique, 0x1000002e, 1)) | (unique, 0x74900, 1) | (unique, 0x1000002d, 1), (unique, 0x1000002e, 1) | inferred |
| 49 | 0x43af4c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 50 | 0x43af4c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x43af4c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x79, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x79, 4) | inferred |
| 52 | 0x43af50 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 53 | 0x43af50 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 54 | 0x43af54 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x43af54 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x43af54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8), (const, 0x14, 8) | inferred |
| 57 | 0x43af5c | (register, 0x40a0, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x34, 8)) | (register, 0x40a0, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 58 | 0x43af60 | branch((ram, 0x43af68, 1)) |  | (ram, 0x43af68, 1) | inferred |
| 59 | 0x43af64 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x43af68 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 61 | 0x43af68 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 62 | 0x43af78 | (unique, 0x100000a5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x43af78 | (unique, 0x23700, 8) = ptradd((unique, 0x100000a5, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a5, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 64 | 0x43af80 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 65 | 0x43af80 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x98, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x98, 4) | inferred |
| 66 | 0x43af80 | (unique, 0x100000b5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x43af80 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x2e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b5, 8), (const, 0x2e, 8), (const, 0x1, 8) | inferred |
| 68 | 0x43af84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x43af84 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x9c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x9c, 4) | inferred |
| 70 | 0x43af84 | (unique, 0x100000c5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x43af84 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c5, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c5, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 72 | 0x43af88 | *((unique, 0x1000011d, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0xff, 1) | exact |
| 73 | 0x43af88 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x9f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x9f, 4) | inferred |
| 74 | 0x43af88 | (unique, 0x1000021e, 8) = (unique, 0x10000216, 8) + (const, 0x22, 8) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x22, 8) | exact |
| 75 | 0x43af88 | (unique, 0x1000022e, 8) = (unique, 0x10000226, 8) + (const, 0x23, 8) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x23, 8) | exact |
| 76 | 0x43af88 | (unique, 0x1000023e, 8) = (unique, 0x10000236, 8) + (const, 0x24, 8) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x24, 8) | exact |
| 77 | 0x43af88 | (unique, 0x1000024e, 8) = (unique, 0x10000246, 8) + (const, 0x25, 8) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x25, 8) | exact |
| 78 | 0x43af88 | (unique, 0x1000025e, 8) = (unique, 0x10000256, 8) + (const, 0x26, 8) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (const, 0x26, 8) | exact |
| 79 | 0x43af88 | (unique, 0x1000026e, 8) = (unique, 0x10000266, 8) + (const, 0x27, 8) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x27, 8) | exact |
| 80 | 0x43af88 | (unique, 0x1000027e, 8) = (unique, 0x10000276, 8) + (const, 0x28, 8) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (const, 0x28, 8) | exact |
| 81 | 0x43af88 | (unique, 0x1000028e, 8) = (unique, 0x10000286, 8) + (const, 0x29, 8) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x29, 8) | exact |
| 82 | 0x43af88 | *((unique, 0x10000125, 8)) = (const, 0x7f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x7f, 1) | exact |
| 83 | 0x43af88 | *((unique, 0x1000012d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 1) | exact |
| 84 | 0x43af88 | *((unique, 0x10000135, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x80, 1) | exact |
| 85 | 0x43af88 | *((unique, 0x1000013d, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0xff, 1) | exact |
| 86 | 0x43af88 | *((unique, 0x10000145, 8)) = (const, 0x7f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x7f, 1) | exact |
| 87 | 0x43af88 | *((unique, 0x1000014d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 1) | exact |
| 88 | 0x43af88 | *((unique, 0x10000155, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x80, 1) | exact |
| 89 | 0x43af88 | (unique, 0x10000216, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000216, 8) | (register, 0x40a0, 8) | inferred |
| 90 | 0x43af88 | (unique, 0x1000011d, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0x1000011d, 8) | (unique, 0x1000021e, 8) | inferred |
| 91 | 0x43af88 | (unique, 0x10000226, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000226, 8) | (register, 0x40a0, 8) | inferred |
| 92 | 0x43af88 | (unique, 0x10000125, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000022e, 8) | inferred |
| 93 | 0x43af88 | (unique, 0x10000236, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000236, 8) | (register, 0x40a0, 8) | inferred |
| 94 | 0x43af88 | (unique, 0x1000012d, 8) = cast((unique, 0x1000023e, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000023e, 8) | inferred |
| 95 | 0x43af88 | (unique, 0x10000246, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000246, 8) | (register, 0x40a0, 8) | inferred |
| 96 | 0x43af88 | (unique, 0x10000135, 8) = cast((unique, 0x1000024e, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000024e, 8) | inferred |
| 97 | 0x43af88 | (unique, 0x10000256, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000256, 8) | (register, 0x40a0, 8) | inferred |
| 98 | 0x43af88 | (unique, 0x1000013d, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000025e, 8) | inferred |
| 99 | 0x43af88 | (unique, 0x10000266, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000266, 8) | (register, 0x40a0, 8) | inferred |
| 100 | 0x43af88 | (unique, 0x10000145, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000026e, 8) | inferred |
| 101 | 0x43af88 | (unique, 0x10000276, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000276, 8) | (register, 0x40a0, 8) | inferred |
| 102 | 0x43af88 | (unique, 0x1000014d, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000027e, 8) | inferred |
| 103 | 0x43af88 | (unique, 0x10000286, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000286, 8) | (register, 0x40a0, 8) | inferred |
| 104 | 0x43af88 | (unique, 0x10000155, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000028e, 8) | inferred |
| 105 | 0x43af8c | *((unique, 0x1000015d, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0xff, 1) | exact |
| 106 | 0x43af8c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xa2, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xa2, 4) | inferred |
| 107 | 0x43af8c | (unique, 0x1000029e, 8) = (unique, 0x10000296, 8) + (const, 0x2a, 8) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0x2a, 8) | exact |
| 108 | 0x43af8c | (unique, 0x100002ae, 8) = (unique, 0x100002a6, 8) + (const, 0x2b, 8) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x2b, 8) | exact |
| 109 | 0x43af8c | (unique, 0x100002be, 8) = (unique, 0x100002b6, 8) + (const, 0x2c, 8) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x2c, 8) | exact |
| 110 | 0x43af8c | (unique, 0x100002ce, 8) = (unique, 0x100002c6, 8) + (const, 0x2d, 8) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (const, 0x2d, 8) | exact |
| 111 | 0x43af8c | *((unique, 0x10000165, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0xff, 1) | exact |
| 112 | 0x43af8c | *((unique, 0x1000016d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | exact |
| 113 | 0x43af8c | *((unique, 0x10000175, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | exact |
| 114 | 0x43af8c | (unique, 0x10000296, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000296, 8) | (register, 0x40a0, 8) | inferred |
| 115 | 0x43af8c | (unique, 0x1000015d, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000029e, 8) | inferred |
| 116 | 0x43af8c | (unique, 0x100002a6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002a6, 8) | (register, 0x40a0, 8) | inferred |
| 117 | 0x43af8c | (unique, 0x10000165, 8) = cast((unique, 0x100002ae, 8)) | (unique, 0x10000165, 8) | (unique, 0x100002ae, 8) | inferred |
| 118 | 0x43af8c | (unique, 0x100002b6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002b6, 8) | (register, 0x40a0, 8) | inferred |
| 119 | 0x43af8c | (unique, 0x1000016d, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100002be, 8) | inferred |
| 120 | 0x43af8c | (unique, 0x100002c6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002c6, 8) | (register, 0x40a0, 8) | inferred |
| 121 | 0x43af8c | (unique, 0x10000175, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x10000175, 8) | (unique, 0x100002ce, 8) | inferred |
| 122 | 0x43af90 | *((unique, 0x1000017d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | exact |
| 123 | 0x43af90 | *((unique, 0x100001bd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 1) | exact |
| 124 | 0x43af90 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xcc, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xcc, 4) | inferred |
| 125 | 0x43af90 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xcd, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xcd, 4) | inferred |
| 126 | 0x43af90 | (unique, 0x100002de, 8) = (unique, 0x100002d6, 8) + (const, 0x8, 8) | (unique, 0x100002de, 8) | (unique, 0x100002d6, 8), (const, 0x8, 8) | exact |
| 127 | 0x43af90 | (unique, 0x100002ee, 8) = (unique, 0x100002e6, 8) + (const, 0x9, 8) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x9, 8) | exact |
| 128 | 0x43af90 | (unique, 0x100002fe, 8) = (unique, 0x100002f6, 8) + (const, 0xa, 8) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0xa, 8) | exact |
| 129 | 0x43af90 | (unique, 0x1000030e, 8) = (unique, 0x10000306, 8) + (const, 0xb, 8) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0xb, 8) | exact |
| 130 | 0x43af90 | (unique, 0x1000031e, 8) = (unique, 0x10000316, 8) + (const, 0xc, 8) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0xc, 8) | exact |
| 131 | 0x43af90 | (unique, 0x1000032e, 8) = (unique, 0x10000326, 8) + (const, 0xd, 8) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0xd, 8) | exact |
| 132 | 0x43af90 | (unique, 0x1000033e, 8) = (unique, 0x10000336, 8) + (const, 0xe, 8) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0xe, 8) | exact |
| 133 | 0x43af90 | (unique, 0x1000034e, 8) = (unique, 0x10000346, 8) + (const, 0xf, 8) | (unique, 0x1000034e, 8) | (unique, 0x10000346, 8), (const, 0xf, 8) | exact |
| 134 | 0x43af90 | *((unique, 0x10000185, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x24, 1) | exact |
| 135 | 0x43af90 | *((unique, 0x1000018d, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x74, 1) | exact |
| 136 | 0x43af90 | *((unique, 0x10000195, 8)) = (const, 0xc9, 1) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0xc9, 1) | exact |
| 137 | 0x43af90 | *((unique, 0x1000019d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 1) | exact |
| 138 | 0x43af90 | *((unique, 0x100001a5, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x24, 1) | exact |
| 139 | 0x43af90 | *((unique, 0x100001ad, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x74, 1) | exact |
| 140 | 0x43af90 | *((unique, 0x100001b5, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x49, 1) | exact |
| 141 | 0x43af90 | (unique, 0x1000035e, 8) = (unique, 0x10000356, 8) + (const, 0x0, 8) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | exact |
| 142 | 0x43af90 | (unique, 0x1000036e, 8) = (unique, 0x10000366, 8) + (const, 0x1, 8) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x1, 8) | exact |
| 143 | 0x43af90 | (unique, 0x1000037e, 8) = (unique, 0x10000376, 8) + (const, 0x2, 8) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0x2, 8) | exact |
| 144 | 0x43af90 | (unique, 0x1000038e, 8) = (unique, 0x10000386, 8) + (const, 0x3, 8) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8), (const, 0x3, 8) | exact |
| 145 | 0x43af90 | (unique, 0x1000039e, 8) = (unique, 0x10000396, 8) + (const, 0x4, 8) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x4, 8) | exact |
| 146 | 0x43af90 | (unique, 0x100003ae, 8) = (unique, 0x100003a6, 8) + (const, 0x5, 8) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x5, 8) | exact |
| 147 | 0x43af90 | (unique, 0x100003be, 8) = (unique, 0x100003b6, 8) + (const, 0x6, 8) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x6, 8) | exact |
| 148 | 0x43af90 | (unique, 0x100003ce, 8) = (unique, 0x100003c6, 8) + (const, 0x7, 8) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x7, 8) | exact |
| 149 | 0x43af90 | *((unique, 0x100001c5, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x24, 1) | exact |
| 150 | 0x43af90 | *((unique, 0x100001cd, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x74, 1) | exact |
| 151 | 0x43af90 | *((unique, 0x100001d5, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x49, 1) | exact |
| 152 | 0x43af90 | *((unique, 0x100001dd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 1) | exact |
| 153 | 0x43af90 | *((unique, 0x100001e5, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x24, 1) | exact |
| 154 | 0x43af90 | *((unique, 0x100001ed, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x74, 1) | exact |
| 155 | 0x43af90 | *((unique, 0x100001f5, 8)) = (const, 0xc9, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0xc9, 1) | exact |
| 156 | 0x43af90 | (unique, 0x100002d6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002d6, 8) | (register, 0x40a0, 8) | inferred |
| 157 | 0x43af90 | (unique, 0x1000017d, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100002de, 8) | inferred |
| 158 | 0x43af90 | (unique, 0x100002e6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002e6, 8) | (register, 0x40a0, 8) | inferred |
| 159 | 0x43af90 | (unique, 0x10000185, 8) = cast((unique, 0x100002ee, 8)) | (unique, 0x10000185, 8) | (unique, 0x100002ee, 8) | inferred |
| 160 | 0x43af90 | (unique, 0x100002f6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002f6, 8) | (register, 0x40a0, 8) | inferred |
| 161 | 0x43af90 | (unique, 0x1000018d, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100002fe, 8) | inferred |
| 162 | 0x43af90 | (unique, 0x10000306, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000306, 8) | (register, 0x40a0, 8) | inferred |
| 163 | 0x43af90 | (unique, 0x10000195, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000030e, 8) | inferred |
| 164 | 0x43af90 | (unique, 0x10000316, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000316, 8) | (register, 0x40a0, 8) | inferred |
| 165 | 0x43af90 | (unique, 0x1000019d, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000031e, 8) | inferred |
| 166 | 0x43af90 | (unique, 0x10000326, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000326, 8) | (register, 0x40a0, 8) | inferred |
| 167 | 0x43af90 | (unique, 0x100001a5, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000032e, 8) | inferred |
| 168 | 0x43af90 | (unique, 0x10000336, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000336, 8) | (register, 0x40a0, 8) | inferred |
| 169 | 0x43af90 | (unique, 0x100001ad, 8) = cast((unique, 0x1000033e, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000033e, 8) | inferred |
| 170 | 0x43af90 | (unique, 0x10000346, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000346, 8) | (register, 0x40a0, 8) | inferred |
| 171 | 0x43af90 | (unique, 0x100001b5, 8) = cast((unique, 0x1000034e, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000034e, 8) | inferred |
| 172 | 0x43af90 | (unique, 0x10000356, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000356, 8) | (register, 0x40a0, 8) | inferred |
| 173 | 0x43af90 | (unique, 0x100001bd, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000035e, 8) | inferred |
| 174 | 0x43af90 | (unique, 0x10000366, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000366, 8) | (register, 0x40a0, 8) | inferred |
| 175 | 0x43af90 | (unique, 0x100001c5, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000036e, 8) | inferred |
| 176 | 0x43af90 | (unique, 0x10000376, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000376, 8) | (register, 0x40a0, 8) | inferred |
| 177 | 0x43af90 | (unique, 0x100001cd, 8) = cast((unique, 0x1000037e, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000037e, 8) | inferred |
| 178 | 0x43af90 | (unique, 0x10000386, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000386, 8) | (register, 0x40a0, 8) | inferred |
| 179 | 0x43af90 | (unique, 0x100001d5, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000038e, 8) | inferred |
| 180 | 0x43af90 | (unique, 0x10000396, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000396, 8) | (register, 0x40a0, 8) | inferred |
| 181 | 0x43af90 | (unique, 0x100001dd, 8) = cast((unique, 0x1000039e, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000039e, 8) | inferred |
| 182 | 0x43af90 | (unique, 0x100003a6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003a6, 8) | (register, 0x40a0, 8) | inferred |
| 183 | 0x43af90 | (unique, 0x100001e5, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100003ae, 8) | inferred |
| 184 | 0x43af90 | (unique, 0x100003b6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003b6, 8) | (register, 0x40a0, 8) | inferred |
| 185 | 0x43af90 | (unique, 0x100001ed, 8) = cast((unique, 0x100003be, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100003be, 8) | inferred |
| 186 | 0x43af90 | (unique, 0x100003c6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003c6, 8) | (register, 0x40a0, 8) | inferred |
| 187 | 0x43af90 | (unique, 0x100001f5, 8) = cast((unique, 0x100003ce, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100003ce, 8) | inferred |
| 188 | 0x43af94 | (ram, 0x32b850, 8)((unique, 0x100003d6, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100003d6, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x43af94 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xa6, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xa6, 4) | inferred |
| 190 | 0x43af94 | (unique, 0x100003d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d6, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x43af9c | *((unique, 0x100001fd, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x1, 1) | exact |
| 192 | 0x43af9c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xaa, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xaa, 4) | inferred |
| 193 | 0x43af9c | (unique, 0x100003e6, 8) = (unique, 0x100003de, 8) + (const, 0x2f, 8) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x2f, 8) | exact |
| 194 | 0x43af9c | (unique, 0x100003f6, 8) = (unique, 0x100003ee, 8) + (const, 0x30, 8) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x30, 8) | exact |
| 195 | 0x43af9c | *((unique, 0x10000205, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 1) | exact |
| 196 | 0x43af9c | (unique, 0x100003de, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003de, 8) | (register, 0x40a0, 8) | inferred |
| 197 | 0x43af9c | (unique, 0x100001fd, 8) = cast((unique, 0x100003e6, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100003e6, 8) | inferred |
| 198 | 0x43af9c | (unique, 0x100003ee, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003ee, 8) | (register, 0x40a0, 8) | inferred |
| 199 | 0x43af9c | (unique, 0x10000205, 8) = cast((unique, 0x100003f6, 8)) | (unique, 0x10000205, 8) | (unique, 0x100003f6, 8) | inferred |
| 200 | 0x43afb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 201 | 0x43afb0 | (unique, 0x10000095, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 202 | 0x43afb4 | (register, 0x4040, 8) = (unique, 0x100003fe, 8) - (unique, 0x10000406, 8) | (register, 0x4040, 8) | (unique, 0x100003fe, 8), (unique, 0x10000406, 8) | exact |
| 203 | 0x43afb4 | (unique, 0x100003fe, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003fe, 8) | (register, 0x40a0, 8) | inferred |
| 204 | 0x43afb4 | (unique, 0x10000406, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000406, 8) | (register, 0x4040, 8) | inferred |
| 205 | 0x43afb8 | (register, 0x4040, 8) = int_right((unique, 0x1000040e, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x1000040e, 8), (const, 0x2, 8) | inferred |
| 206 | 0x43afb8 | (unique, 0x1000040e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000040e, 8) | (register, 0x4040, 8) | inferred |
| 207 | 0x43afbc | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xc4ec4ec5, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xc4ec4ec5, 4) | inferred |
| 208 | 0x43afbc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 209 | 0x43afc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 210 | 0x43afc4 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 211 | 0x43afc4 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x43aed8\n0x43aef8"]
    BB1["Block 1\n0x43aefc\n0x43af08"]
    BB2["Block 2\n0x43af0c\n0x43af10"]
    BB3["Block 3\n0x43af64\n0x43af64"]
    BB4["Block 4\n0x43af14\n0x43af18"]
    BB5["Block 5\n0x43af1c\n0x43af28"]
    BB6["Block 6\n0x43af2c\n0x43af60"]
    BB7["Block 7\n0x43af68\n0x43afc4"]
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
| 0 | 0x43aed8 | 0x43aef8 | 0 | 1 |
| 1 | 0x43aefc | 0x43af08 | 2 | 2 |
| 2 | 0x43af0c | 0x43af10 | 1 | 2 |
| 3 | 0x43af64 | 0x43af64 | 1 | 1 |
| 4 | 0x43af14 | 0x43af18 | 1 | 1 |
| 5 | 0x43af1c | 0x43af28 | 2 | 2 |
| 6 | 0x43af2c | 0x43af60 | 1 | 1 |
| 7 | 0x43af68 | 0x43afc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x43aed8\n0x43aefb"]
    BB1["Block 1\n0x43aefc\n0x43af0b"]
    BB2["Block 2\n0x43af0c\n0x43af13"]
    BB3["Block 3\n0x43af14\n0x43af1b"]
    BB4["Block 4\n0x43af1c\n0x43af2b"]
    BB5["Block 5\n0x43af2c\n0x43af63"]
    BB6["Block 6\n0x43af64\n0x43af67"]
    BB7["Block 7\n0x43af68\n0x43afc7"]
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
| 0 | 0x43aed8 | 0x43aefb | 9 |
| 1 | 0x43aefc | 0x43af0b | 4 |
| 2 | 0x43af0c | 0x43af13 | 2 |
| 3 | 0x43af14 | 0x43af1b | 2 |
| 4 | 0x43af1c | 0x43af2b | 4 |
| 5 | 0x43af2c | 0x43af63 | 14 |
| 6 | 0x43af64 | 0x43af67 | 1 |
| 7 | 0x43af68 | 0x43afc7 | 24 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0x1000012d, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| global_write | addr: (unique, 0x1000013d, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x1000015d, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0x100001bd, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0x1000018d, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x100001a5, 8) |
| global_write | addr: (unique, 0x100001ad, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| global_write | addr: (unique, 0x100001cd, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |

## Call Graph

```mermaid
flowchart LR
    AddIplSlot["AddIplSlot"]
    Initialise_caller["Initialise"]
    Initialise_caller --> AddIplSlot
    AddIplSlot_caller["AddIplSlot"]
    AddIplSlot_caller --> AddIplSlot
    strcpy_callee["strcpy"]
    AddIplSlot -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CIplStore` | `0x43adc8` |
| `AddIplSlot` | `CIplStore` | `0x321910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x43af94` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d38` | — | — | DATA | No | Yes |
| `0x32191c` | CIplStore::AddIplSlot | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e120` | — | — | INDIRECTION | No | Yes |
| `0x8a5620` | — | — | DATA | No | Yes |
| `0x43ae90` | CIplStore::Initialise | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CIplStore::AddIplSlot | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

