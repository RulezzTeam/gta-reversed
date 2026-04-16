# Function: `AddColSlot`

> **Qualified Name:** `CColStore::AddColSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a51c4` |
| **Signature** | `int32 AddColSlot(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 162 |
| **Body Range** | `0x4a51c4` .. `0x4a544b` |

## Function Metadata

**Comment:**

ColStore.cpp:75
DWARF DIE: 4b9a07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a51c4
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: int32 AddColSlot(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: CPool<ColDef,_ColDef> * | CPool<ColDef,_ColDef>
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

/* ColStore.cpp:75
   DWARF DIE: 4b9a07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CColStore::AddColSlot(char *pName)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CPool<ColDef,_ColDef> *pCVar4;
  int iVar5;
  StorageType *pauVar6;
  
                    /* Unresolved local var: ColDef * pColDef@[???] */
  pCVar4 = ms_pColPool;
  bVar3 = false;
  iVar1 = ms_pColPool->m_nSize;
  iVar5 = ms_pColPool->m_nFreeIndex;
  do {
                    /* Begin: inline anon_struct_44_9_a495ec7f * New(CPool<ColDef,_ColDef> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar5 = iVar5 + 1;
    pCVar4->m_nFreeIndex = iVar5;
    if (iVar5 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        pauVar6 = (StorageType *)0x0;
        goto LAB_004a5258;
      }
      iVar5 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<ColDef,_ColDef> * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[iVar5];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<ColDef,_ColDef> * this, int32 index, bool
                       bIsFree) */
  pCVar4->m_aFlags[iVar5] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<ColDef,_ColDef> * this, int32 index)
                        */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<ColDef,_ColDef> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pauVar6 = pCVar4->m_aStorage + pCVar4->m_nFreeIndex;
LAB_004a5258:
                    /* Begin: inline void Init(CRect * this) */
  *(uint8 *)((long)pauVar6 + 0x28) = '\0';
  *(uint8 *)((long)pauVar6 + 0x29) = '\0';
  *(uint8 *)((long)pauVar6 + 0x2a) = '\0';
  *(uint8 *)((long)pauVar6 + 0x2b) = '\0';
  *(uint8 *)((long)pauVar6 + 0x22) = 0xff;
  *(uint8 *)((long)pauVar6 + 0x23) = '\x7f';
  *(uint8 *)((long)pauVar6 + 0x24) = '\0';
  *(uint8 *)((long)pauVar6 + 0x25) = 0x80;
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
  *(uint8 *)((long)pauVar6 + 0x26) = '\0';
  *(uint8 *)((long)pauVar6 + 0x27) = '\0';
  iVar5 = strcasecmp(pName,"procobj");
  if (((iVar5 == 0) || (iVar5 = strcasecmp(pName,"proc_int"), iVar5 == 0)) ||
     (iVar5 = strcasecmp(pName,"proc_int2"), iVar5 == 0)) {
    (*pauVar6)[0x2a] = '\x01';
  }
  iVar5 = strncasecmp(pName,"int_la",6);
  if ((((iVar5 == 0) || (iVar5 = strncasecmp(pName,"int_sf",6), iVar5 == 0)) ||
      ((iVar5 = strncasecmp(pName,"int_veg",7), iVar5 == 0 ||
       ((iVar5 = strncasecmp(pName,"int_cont",8), iVar5 == 0 ||
        (iVar5 = strncasecmp(pName,"gen_int1",8), iVar5 == 0)))))) ||
     ((iVar5 = strncasecmp(pName,"gen_int2",8), iVar5 == 0 ||
      ((((((iVar5 = strncasecmp(pName,"gen_int3",8), iVar5 == 0 ||
           (iVar5 = strncasecmp(pName,"gen_int4",8), iVar5 == 0)) ||
          (iVar5 = strncasecmp(pName,"gen_int5",8), iVar5 == 0)) ||
         ((iVar5 = strncasecmp(pName,"gen_intb",8), iVar5 == 0 ||
          (iVar5 = strncasecmp(pName,"savehous",8), iVar5 == 0)))) ||
        ((iVar5 = strcasecmp(pName,"props"), iVar5 == 0 ||
         ((iVar5 = strcasecmp(pName,"props2"), iVar5 == 0 ||
          (iVar5 = strncasecmp(pName,"levelmap",8), iVar5 == 0)))))) ||
       (iVar5 = strncasecmp(pName,"stadint",7), iVar5 == 0)))))) {
    (*pauVar6)[0x2b] = '\x01';
  }
                    /* Begin: inline int32 GetJustIndex(CPool<ColDef,_ColDef> * this,
                       anon_struct_44_9_a495ec7f * pT)
                       Unresolved local var: int32 index@[???] */
  return (int)((ulong)((long)pauVar6 - (long)ms_pColPool->m_aStorage) >> 2) * -0x45d1745d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a51c4` | **COPY** | `(unique, 0x10000308, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 1 | `0x4a51e0` | **COPY** | `(unique, 0x100000d5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x4a51e8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x4a51e8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x4a51e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xa76090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a51e8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xa76090, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a51ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x4a51ec` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4a51ec` | **MULTIEQUAL** | `(unique, 0x100000d2, 1)` | `(unique, 0x100000d5, 1), (unique, 0x100000d3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4a51ec` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4a51f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x4a51f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x4a51f4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4a51f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a51f8` | **CBRANCH** | `` | `(ram, 0x4a520c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4a51fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x4a51fc` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4a51fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a5200` | **CBRANCH** | `` | `(ram, 0x4a5254, 1), (unique, 0x100000d2, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4a5204` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x4a5208` | **COPY** | `(unique, 0x100000d4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x4a520c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4a520c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4a520c` | **MULTIEQUAL** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d2, 1), (unique, 0x100000d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4a520c` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4a520c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a5210` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4a5210` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4a5214` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4a5214` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x4a5218` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000310, 1)` | Signed integer less-than (<) |
| 31 | `0x4a5218` | **CBRANCH** | `` | `(ram, 0x4a51ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4a5218` | **CAST** | `(unique, 0x10000310, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x4a521c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x4a5220` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4a5220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x4a5220` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4a5224` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4a5224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a5228` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x4a5228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a5228` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x4a5228` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4a522c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4a522c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x4a5230` | **INT_ADD** | `(unique, 0x100000ca, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x4a5238` | **INT_AND** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000ca, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x4a5238` | **INT_AND** | `(unique, 0x100000c6, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x4a5238` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100000c6, 1), (unique, 0x100000c7, 1)` | Bitwise OR |
| 49 | `0x4a523c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4a523c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x4a523c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4a5240` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 53 | `0x4a5240` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a5244` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x4a5244` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4a5244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a524c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4a5250` | **BRANCH** | `` | `(ram, 0x4a5258, 1)` | Unconditional jump to target address |
| 59 | `0x4a5254` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x4a5258` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4a5258` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4a5270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x4a5270` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4a5270` | **INT_ADD** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (const, 0x28, 8)` | Integer addition |
| 65 | `0x4a5270` | **INT_ADD** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x29, 8)` | Integer addition |
| 66 | `0x4a5270` | **INT_ADD** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x2a, 8)` | Integer addition |
| 67 | `0x4a5270` | **INT_ADD** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x2b, 8)` | Integer addition |
| 68 | `0x4a5270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x4a5270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x4a5270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x4a5270` | **CAST** | `(unique, 0x10000311, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 72 | `0x4a5270` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x10000319, 8)` | Type cast without changing bit representation |
| 73 | `0x4a5270` | **CAST** | `(unique, 0x10000321, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 74 | `0x4a5270` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x10000329, 8)` | Type cast without changing bit representation |
| 75 | `0x4a5270` | **CAST** | `(unique, 0x10000331, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 76 | `0x4a5270` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 77 | `0x4a5270` | **CAST** | `(unique, 0x10000341, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 78 | `0x4a5270` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 79 | `0x4a5274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0xff, 1)` | Store value to memory address |
| 80 | `0x4a5274` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4a5274` | **INT_ADD** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0x22, 8)` | Integer addition |
| 82 | `0x4a5274` | **INT_ADD** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x23, 8)` | Integer addition |
| 83 | `0x4a5274` | **INT_ADD** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x24, 8)` | Integer addition |
| 84 | `0x4a5274` | **INT_ADD** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x25, 8)` | Integer addition |
| 85 | `0x4a5274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x7f, 1)` | Store value to memory address |
| 86 | `0x4a5274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x4a5274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x80, 1)` | Store value to memory address |
| 88 | `0x4a5274` | **CAST** | `(unique, 0x10000351, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 89 | `0x4a5274` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 90 | `0x4a5274` | **CAST** | `(unique, 0x10000361, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 91 | `0x4a5274` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 92 | `0x4a5274` | **CAST** | `(unique, 0x10000371, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 93 | `0x4a5274` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0x10000379, 8)` | Type cast without changing bit representation |
| 94 | `0x4a5274` | **CAST** | `(unique, 0x10000381, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 95 | `0x4a5274` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0x10000389, 8)` | Type cast without changing bit representation |
| 96 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x4a5278` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4a5278` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (const, 0x8, 8)` | Integer addition |
| 101 | `0x4a5278` | **INT_ADD** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x9, 8)` | Integer addition |
| 102 | `0x4a5278` | **INT_ADD** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0xa, 8)` | Integer addition |
| 103 | `0x4a5278` | **INT_ADD** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0xb, 8)` | Integer addition |
| 104 | `0x4a5278` | **INT_ADD** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003d1, 8), (const, 0xc, 8)` | Integer addition |
| 105 | `0x4a5278` | **INT_ADD** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003e1, 8), (const, 0xd, 8)` | Integer addition |
| 106 | `0x4a5278` | **INT_ADD** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0xe, 8)` | Integer addition |
| 107 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0xf, 8)` | Integer addition |
| 108 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x24, 1)` | Store value to memory address |
| 109 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x74, 1)` | Store value to memory address |
| 110 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0xc9, 1)` | Store value to memory address |
| 111 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x24, 1)` | Store value to memory address |
| 113 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x74, 1)` | Store value to memory address |
| 114 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (const, 0x49, 1)` | Store value to memory address |
| 115 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Integer addition |
| 116 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x1, 8)` | Integer addition |
| 117 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000439, 8)` | `(unique, 0x10000431, 8), (const, 0x2, 8)` | Integer addition |
| 118 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (const, 0x3, 8)` | Integer addition |
| 119 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x4, 8)` | Integer addition |
| 120 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x5, 8)` | Integer addition |
| 121 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000479, 8)` | `(unique, 0x10000471, 8), (const, 0x6, 8)` | Integer addition |
| 122 | `0x4a5278` | **INT_ADD** | `(unique, 0x10000489, 8)` | `(unique, 0x10000481, 8), (const, 0x7, 8)` | Integer addition |
| 123 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x24, 1)` | Store value to memory address |
| 124 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x74, 1)` | Store value to memory address |
| 125 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x49, 1)` | Store value to memory address |
| 126 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x24, 1)` | Store value to memory address |
| 128 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x74, 1)` | Store value to memory address |
| 129 | `0x4a5278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0xc9, 1)` | Store value to memory address |
| 130 | `0x4a5278` | **CAST** | `(unique, 0x10000391, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 131 | `0x4a5278` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x10000399, 8)` | Type cast without changing bit representation |
| 132 | `0x4a5278` | **CAST** | `(unique, 0x100003a1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 133 | `0x4a5278` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0x100003a9, 8)` | Type cast without changing bit representation |
| 134 | `0x4a5278` | **CAST** | `(unique, 0x100003b1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 135 | `0x4a5278` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 136 | `0x4a5278` | **CAST** | `(unique, 0x100003c1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 137 | `0x4a5278` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 138 | `0x4a5278` | **CAST** | `(unique, 0x100003d1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 139 | `0x4a5278` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0x100003d9, 8)` | Type cast without changing bit representation |
| 140 | `0x4a5278` | **CAST** | `(unique, 0x100003e1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 141 | `0x4a5278` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0x100003e9, 8)` | Type cast without changing bit representation |
| 142 | `0x4a5278` | **CAST** | `(unique, 0x100003f1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 143 | `0x4a5278` | **CAST** | `(unique, 0x100002a8, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 144 | `0x4a5278` | **CAST** | `(unique, 0x10000401, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 145 | `0x4a5278` | **CAST** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000409, 8)` | Type cast without changing bit representation |
| 146 | `0x4a5278` | **CAST** | `(unique, 0x10000411, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 147 | `0x4a5278` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000419, 8)` | Type cast without changing bit representation |
| 148 | `0x4a5278` | **CAST** | `(unique, 0x10000421, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 149 | `0x4a5278` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000429, 8)` | Type cast without changing bit representation |
| 150 | `0x4a5278` | **CAST** | `(unique, 0x10000431, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 151 | `0x4a5278` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000439, 8)` | Type cast without changing bit representation |
| 152 | `0x4a5278` | **CAST** | `(unique, 0x10000441, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 153 | `0x4a5278` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |
| 154 | `0x4a5278` | **CAST** | `(unique, 0x10000451, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 155 | `0x4a5278` | **CAST** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 156 | `0x4a5278` | **CAST** | `(unique, 0x10000461, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 157 | `0x4a5278` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 158 | `0x4a5278` | **CAST** | `(unique, 0x10000471, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 159 | `0x4a5278` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000479, 8)` | Type cast without changing bit representation |
| 160 | `0x4a5278` | **CAST** | `(unique, 0x10000481, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 161 | `0x4a5278` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000489, 8)` | Type cast without changing bit representation |
| 162 | `0x4a527c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 163 | `0x4a527c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4a527c` | **INT_ADD** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x26, 8)` | Integer addition |
| 165 | `0x4a527c` | **INT_ADD** | `(unique, 0x100004a9, 8)` | `(unique, 0x100004a1, 8), (const, 0x27, 8)` | Integer addition |
| 166 | `0x4a527c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x4a527c` | **CAST** | `(unique, 0x10000491, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 168 | `0x4a527c` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000499, 8)` | Type cast without changing bit representation |
| 169 | `0x4a527c` | **CAST** | `(unique, 0x100004a1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 170 | `0x4a527c` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0x100004a9, 8)` | Type cast without changing bit representation |
| 171 | `0x4a5280` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000140, 8)` | Direct function call |
| 172 | `0x4a5280` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4a5280` | **COPY** | `(unique, 0x10000140, 8)` | `(const, 0x83e90c, 8)` | Direct copy/assignment of a value |
| 174 | `0x4a5284` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x4a5284` | **CBRANCH** | `` | `(ram, 0x4a52b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x4a5294` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000148, 8)` | Direct function call |
| 177 | `0x4a5294` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4a5294` | **COPY** | `(unique, 0x10000148, 8)` | `(const, 0x83e914, 8)` | Direct copy/assignment of a value |
| 179 | `0x4a5298` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x4a5298` | **CBRANCH** | `` | `(ram, 0x4a52b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4a52a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000150, 8)` | Direct function call |
| 182 | `0x4a52a8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4a52a8` | **COPY** | `(unique, 0x10000150, 8)` | `(const, 0x83e91d, 8)` | Direct copy/assignment of a value |
| 184 | `0x4a52ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 185 | `0x4a52ac` | **CBRANCH** | `` | `(ram, 0x4a52b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4a52b0` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4a52b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 188 | `0x4a52b4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4a52b4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4a52b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000218, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4a52b8` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4a52c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000118, 8), (...` | Direct function call |
| 193 | `0x4a52c8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4a52c8` | **COPY** | `(unique, 0x10000118, 8)` | `(const, 0x83910c, 8)` | Direct copy/assignment of a value |
| 195 | `0x4a52cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x4a52cc` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x4a52e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000120, 8), (...` | Direct function call |
| 198 | `0x4a52e0` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4a52e0` | **COPY** | `(unique, 0x10000120, 8)` | `(const, 0x839113, 8)` | Direct copy/assignment of a value |
| 200 | `0x4a52e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 201 | `0x4a52e4` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x4a52f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000128, 8), (...` | Direct function call |
| 203 | `0x4a52f8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4a52f8` | **COPY** | `(unique, 0x10000128, 8)` | `(const, 0x83911a, 8)` | Direct copy/assignment of a value |
| 205 | `0x4a52fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 206 | `0x4a52fc` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 207 | `0x4a5310` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000130, 8), (...` | Direct function call |
| 208 | `0x4a5310` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4a5310` | **COPY** | `(unique, 0x10000130, 8)` | `(const, 0x839122, 8)` | Direct copy/assignment of a value |
| 210 | `0x4a5314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 211 | `0x4a5314` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4a5328` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000d8, 8), (...` | Direct function call |
| 213 | `0x4a5328` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4a5328` | **COPY** | `(unique, 0x100000d8, 8)` | `(const, 0x8390c5, 8)` | Direct copy/assignment of a value |
| 215 | `0x4a532c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x4a532c` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4a5340` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000e0, 8), (...` | Direct function call |
| 218 | `0x4a5340` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4a5340` | **COPY** | `(unique, 0x100000e0, 8)` | `(const, 0x8390ce, 8)` | Direct copy/assignment of a value |
| 220 | `0x4a5344` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x4a5344` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4a5358` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8), (...` | Direct function call |
| 223 | `0x4a5358` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4a5358` | **COPY** | `(unique, 0x100000e8, 8)` | `(const, 0x8390d7, 8)` | Direct copy/assignment of a value |
| 225 | `0x4a535c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x4a535c` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4a5370` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8), (...` | Direct function call |
| 228 | `0x4a5370` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4a5370` | **COPY** | `(unique, 0x100000f0, 8)` | `(const, 0x8390e0, 8)` | Direct copy/assignment of a value |
| 230 | `0x4a5374` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x4a5374` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 232 | `0x4a5388` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000f8, 8), (...` | Direct function call |
| 233 | `0x4a5388` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4a5388` | **COPY** | `(unique, 0x100000f8, 8)` | `(const, 0x8390e9, 8)` | Direct copy/assignment of a value |
| 235 | `0x4a538c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 236 | `0x4a538c` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 237 | `0x4a53a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000100, 8), (...` | Direct function call |
| 238 | `0x4a53a0` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4a53a0` | **COPY** | `(unique, 0x10000100, 8)` | `(const, 0x8390f2, 8)` | Direct copy/assignment of a value |
| 240 | `0x4a53a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x4a53a4` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x4a53b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000108, 8), (...` | Direct function call |
| 243 | `0x4a53b8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4a53b8` | **COPY** | `(unique, 0x10000108, 8)` | `(const, 0x8390fb, 8)` | Direct copy/assignment of a value |
| 245 | `0x4a53bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 246 | `0x4a53bc` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 247 | `0x4a53cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000158, 8)` | Direct function call |
| 248 | `0x4a53cc` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4a53cc` | **COPY** | `(unique, 0x10000158, 8)` | `(const, 0x83e927, 8)` | Direct copy/assignment of a value |
| 250 | `0x4a53d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x4a53d0` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4a53e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000160, 8)` | Direct function call |
| 253 | `0x4a53e0` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4a53e0` | **COPY** | `(unique, 0x10000160, 8)` | `(const, 0x83e92d, 8)` | Direct copy/assignment of a value |
| 255 | `0x4a53e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 256 | `0x4a53e4` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 257 | `0x4a53f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000138, 8), (...` | Direct function call |
| 258 | `0x4a53f8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4a53f8` | **COPY** | `(unique, 0x10000138, 8)` | `(const, 0x83912b, 8)` | Direct copy/assignment of a value |
| 260 | `0x4a53fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x4a53fc` | **CBRANCH** | `` | `(ram, 0x4a5418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4a5410` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000110, 8), (...` | Direct function call |
| 263 | `0x4a5410` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4a5410` | **COPY** | `(unique, 0x10000110, 8)` | `(const, 0x839104, 8)` | Direct copy/assignment of a value |
| 265 | `0x4a5414` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x4a5414` | **CBRANCH** | `` | `(ram, 0x4a5420, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 267 | `0x4a5418` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4a541c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 269 | `0x4a541c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4a541c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4a541c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000228, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4a5420` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4a5430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 274 | `0x4a5430` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4a5438` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100004b1, 8), (unique, 0x100004b9, 8)` | Integer subtraction |
| 276 | `0x4a5438` | **CAST** | `(unique, 0x100004b1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 277 | `0x4a5438` | **CAST** | `(unique, 0x100004b9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 278 | `0x4a543c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100004c1, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 279 | `0x4a543c` | **CAST** | `(unique, 0x100004c1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 280 | `0x4a5440` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 281 | `0x4a5440` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x4a5448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 283 | `0x4a5448` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 284 | `0x4a5448` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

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
| pauVar6 | (register, 0x40a8, 8) | ? | — | 1131 | 1607 | 476 |
| pauVar6 | (register, 0x40a8, 8) | ? | — | 1131 | 1488 | 357 |
| pauVar6 | (register, 0x40a8, 8) | ? | — | 446 | 1131 | 685 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 41 | 1233 | 1192 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 34 | 1232 | 1198 |
| iVar5 | (register, 0x4000, 4) | ? | — | 164 | 165 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 177 | 178 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 190 | 191 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 210 | 211 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 226 | 227 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 242 | 243 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 256 | 257 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 270 | 271 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 284 | 285 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 298 | 299 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 312 | 313 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 326 | 327 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 340 | 341 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 354 | 355 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 367 | 368 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 380 | 381 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 394 | 395 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 410 | 411 | 1 |
| iVar5 | (register, 0x4050, 4) | ? | — | 41 | 1232 | 1191 |
| iVar5 | (register, 0x4050, 4) | ? | — | 1232 | 1503 | 271 |
| iVar5 | (register, 0x4050, 4) | ? | — | 1233 | 1234 | 1 |
| pCVar4 | (unique, 0x10000308, 8) | ? | — | 1478 | 1553 | 75 |
| pName | (register, 0x4000, 8) | ? | — | 164 | 410 | 246 |
| bVar3 | (unique, 0x100000d2, 1) | ? | — | 65 | 1416 | 1351 |
| bVar3 | (unique, 0x100000d3, 1) | ? | — | 1415 | 1416 | 1 |
| bVar3 | (unique, 0x100000d4, 1) | ? | — | 1416 | 1417 | 1 |
| bVar3 | (unique, 0x100000d5, 1) | ? | — | 1415 | 1418 | 3 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 100 | 116 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 76 | 1554 | 1478 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 31 | 49 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar6 | (register, 0x40a8, 8) | 0x4a5258 | CAST@0x4a5270, CAST@0x4a5270, CAST@0x4a5270, CAST@0x4a5270, CAST@0x4a5274, CAST@0x4a527... |
| iVar5 | (register, 0x4050, 4) | 0x4a51ec | INT_ADD@0x4a51ec |
| iVar5 | (register, 0x4050, 4) | 0x4a520c | MULTIEQUAL@0x4a51ec, INT_SEXT@0x4a5210, INT_SEXT@0x4a5210 |
| bVar3 | (unique, 0x100000d2, 1) | 0x4a51ec | CBRANCH@0x4a5200, MULTIEQUAL@0x4a520c |
| bVar3 | (unique, 0x100000d3, 1) | 0x4a520c | MULTIEQUAL@0x4a51ec |

### SSA Def-Use Graph

Nodes: 35 | Edges: 127

## Decompiler AST

Nodes: 599 | Edges: 598

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a51c4 | — |
| block_1 | BlockNode | B1 | 0x4a51ec | — |
| block_2 | BlockNode | B2 | 0x4a51fc | — |
| block_3 | BlockNode | B3 | 0x4a5254 | — |
| block_4 | BlockNode | B4 | 0x4a5204 | — |
| block_5 | BlockNode | B5 | 0x4a520c | — |
| block_6 | BlockNode | B6 | 0x4a521c | — |
| block_7 | BlockNode | B7 | 0x4a5258 | — |
| block_8 | BlockNode | B8 | 0x4a5288 | — |
| block_9 | BlockNode | B9 | 0x4a529c | — |
| block_10 | BlockNode | B10 | 0x4a52b0 | — |
| block_11 | BlockNode | B11 | 0x4a52b8 | — |
| block_12 | BlockNode | B12 | 0x4a52d0 | — |
| block_13 | BlockNode | B13 | 0x4a52e8 | — |
| block_14 | BlockNode | B14 | 0x4a5300 | — |
| block_15 | BlockNode | B15 | 0x4a5318 | — |
| block_16 | BlockNode | B16 | 0x4a5330 | — |
| block_17 | BlockNode | B17 | 0x4a5348 | — |
| block_18 | BlockNode | B18 | 0x4a5360 | — |
| block_19 | BlockNode | B19 | 0x4a5378 | — |
| block_20 | BlockNode | B20 | 0x4a5390 | — |
| block_21 | BlockNode | B21 | 0x4a53a8 | — |
| block_22 | BlockNode | B22 | 0x4a53c0 | — |
| block_23 | BlockNode | B23 | 0x4a53d4 | — |
| block_24 | BlockNode | B24 | 0x4a53e8 | — |
| block_25 | BlockNode | B25 | 0x4a5400 | — |
| block_26 | BlockNode | B26 | 0x4a5418 | — |
| block_27 | BlockNode | B27 | 0x4a5420 | — |
| stmt_0 | StmtNode | assignment | 0x4a51c4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000308, 8) (ram, 0xa76090, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a51e0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d5, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4a51e8 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4a51e8 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a51e8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xa76090, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a51e8 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xa76090, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a51ec | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a51ec | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a51ec | 8 |
| expr_17 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x100000d5, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a51ec | 9 |
| expr_19 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a51f0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x4a51f4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a51f4 | 12 |
| expr_25 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a51f4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4a51f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x4a520c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x4a51fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a51fc | 16 |
| expr_33 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a51fc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4a5200 | 18 |
| expr_37 | ExprNode | None (ram, 0x4a5254, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a5204 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a5208 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4a520c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a520c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a520c | 23 |
| expr_47 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x100000d2, 1), (unique, 0x100000d4, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a520c | 24 |
| expr_49 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a520c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000308, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a5210 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a5210 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a5214 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x4a5214 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5218 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000310, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4a5218 | 31 |
| expr_63 | ExprNode | None (ram, 0x4a51ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a5218 | 32 |
| expr_65 | ExprNode | (unique, 0x10000310, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a521c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a5220 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x4a5220 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a5220 | 36 |
| expr_73 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | load | 0x4a5224 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a5224 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000308, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4a5228 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a5228 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a5228 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5228 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a522c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x4a522c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a5230 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a5238 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000ca, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a5238 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a5238 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x100000c6, 1), (unique, 0x100000c7, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a523c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x4a523c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a523c | 51 |
| expr_103 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x7c, 4) | — | — |
| stmt_104 | StmtNode | load | 0x4a5240 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a5240 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4a5244 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a5244 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a5244 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a524c | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | branch | 0x4a5250 | 58 |
| expr_117 | ExprNode | None (ram, 0x4a5258, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a5254 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a5258 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a5258 | 61 |
| expr_123 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4a5270 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a5270 | 63 |
| expr_127 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x99, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a5270 | 64 |
| expr_129 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000311, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a5270 | 65 |
| expr_131 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000321, 8), (const, 0x29, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a5270 | 66 |
| expr_133 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x2a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a5270 | 67 |
| expr_135 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x2b, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4a5270 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | store | 0x4a5270 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | store | 0x4a5270 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a5270 | 71 |
| expr_143 | ExprNode | (unique, 0x10000311, 8) (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a5270 | 72 |
| expr_145 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000319, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a5270 | 73 |
| expr_147 | ExprNode | (unique, 0x10000321, 8) (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a5270 | 74 |
| expr_149 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000329, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a5270 | 75 |
| expr_151 | ExprNode | (unique, 0x10000331, 8) (register, 0x40a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a5270 | 76 |
| expr_153 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000339, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a5270 | 77 |
| expr_155 | ExprNode | (unique, 0x10000341, 8) (register, 0x40a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a5270 | 78 |
| expr_157 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000349, 8) | — | — |
| stmt_158 | StmtNode | store | 0x4a5274 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0xff, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a5274 | 80 |
| expr_161 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x9c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a5274 | 81 |
| expr_163 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000351, 8), (const, 0x22, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a5274 | 82 |
| expr_165 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000361, 8), (const, 0x23, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a5274 | 83 |
| expr_167 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000371, 8), (const, 0x24, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a5274 | 84 |
| expr_169 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000381, 8), (const, 0x25, 8) | — | — |
| stmt_170 | StmtNode | store | 0x4a5274 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x7f, 1) | — | — |
| stmt_172 | StmtNode | store | 0x4a5274 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | store | 0x4a5274 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x80, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a5274 | 88 |
| expr_177 | ExprNode | (unique, 0x10000351, 8) (register, 0x40a8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a5274 | 89 |
| expr_179 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000359, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a5274 | 90 |
| expr_181 | ExprNode | (unique, 0x10000361, 8) (register, 0x40a8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a5274 | 91 |
| expr_183 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000369, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a5274 | 92 |
| expr_185 | ExprNode | (unique, 0x10000371, 8) (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a5274 | 93 |
| expr_187 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000379, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a5274 | 94 |
| expr_189 | ExprNode | (unique, 0x10000381, 8) (register, 0x40a8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a5274 | 95 |
| expr_191 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000389, 8) | — | — |
| stmt_192 | StmtNode | store | 0x4a5278 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | store | 0x4a5278 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a5278 | 98 |
| expr_197 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x1f8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a5278 | 99 |
| expr_199 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x1f9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a5278 | 100 |
| expr_201 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a5278 | 101 |
| expr_203 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100003a1, 8), (const, 0x9, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a5278 | 102 |
| expr_205 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003b1, 8), (const, 0xa, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a5278 | 103 |
| expr_207 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003c1, 8), (const, 0xb, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a5278 | 104 |
| expr_209 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100003d1, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a5278 | 105 |
| expr_211 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100003e1, 8), (const, 0xd, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a5278 | 106 |
| expr_213 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0xe, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a5278 | 107 |
| expr_215 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000401, 8), (const, 0xf, 8) | — | — |
| stmt_216 | StmtNode | store | 0x4a5278 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x24, 1) | — | — |
| stmt_218 | StmtNode | store | 0x4a5278 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x74, 1) | — | — |
| stmt_220 | StmtNode | store | 0x4a5278 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0xc9, 1) | — | — |
| stmt_222 | StmtNode | store | 0x4a5278 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | store | 0x4a5278 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x24, 1) | — | — |
| stmt_226 | StmtNode | store | 0x4a5278 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x74, 1) | — | — |
| stmt_228 | StmtNode | store | 0x4a5278 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b0, 8), (const, 0x49, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a5278 | 115 |
| expr_231 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a5278 | 116 |
| expr_233 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000421, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a5278 | 117 |
| expr_235 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000431, 8), (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a5278 | 118 |
| expr_237 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000441, 8), (const, 0x3, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a5278 | 119 |
| expr_239 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000451, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a5278 | 120 |
| expr_241 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (const, 0x5, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a5278 | 121 |
| expr_243 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000471, 8), (const, 0x6, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a5278 | 122 |
| expr_245 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000481, 8), (const, 0x7, 8) | — | — |
| stmt_246 | StmtNode | store | 0x4a5278 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x24, 1) | — | — |
| stmt_248 | StmtNode | store | 0x4a5278 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x74, 1) | — | — |
| stmt_250 | StmtNode | store | 0x4a5278 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x49, 1) | — | — |
| stmt_252 | StmtNode | store | 0x4a5278 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x4a5278 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x24, 1) | — | — |
| stmt_256 | StmtNode | store | 0x4a5278 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x74, 1) | — | — |
| stmt_258 | StmtNode | store | 0x4a5278 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0xc9, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a5278 | 130 |
| expr_261 | ExprNode | (unique, 0x10000391, 8) (register, 0x40a8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a5278 | 131 |
| expr_263 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000399, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a5278 | 132 |
| expr_265 | ExprNode | (unique, 0x100003a1, 8) (register, 0x40a8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a5278 | 133 |
| expr_267 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100003a9, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a5278 | 134 |
| expr_269 | ExprNode | (unique, 0x100003b1, 8) (register, 0x40a8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a5278 | 135 |
| expr_271 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a5278 | 136 |
| expr_273 | ExprNode | (unique, 0x100003c1, 8) (register, 0x40a8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a5278 | 137 |
| expr_275 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a5278 | 138 |
| expr_277 | ExprNode | (unique, 0x100003d1, 8) (register, 0x40a8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a5278 | 139 |
| expr_279 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100003d9, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a5278 | 140 |
| expr_281 | ExprNode | (unique, 0x100003e1, 8) (register, 0x40a8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a5278 | 141 |
| expr_283 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100003e9, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a5278 | 142 |
| expr_285 | ExprNode | (unique, 0x100003f1, 8) (register, 0x40a8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a5278 | 143 |
| expr_287 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100003f9, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a5278 | 144 |
| expr_289 | ExprNode | (unique, 0x10000401, 8) (register, 0x40a8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a5278 | 145 |
| expr_291 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000409, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a5278 | 146 |
| expr_293 | ExprNode | (unique, 0x10000411, 8) (register, 0x40a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a5278 | 147 |
| expr_295 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000419, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a5278 | 148 |
| expr_297 | ExprNode | (unique, 0x10000421, 8) (register, 0x40a8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a5278 | 149 |
| expr_299 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000429, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a5278 | 150 |
| expr_301 | ExprNode | (unique, 0x10000431, 8) (register, 0x40a8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a5278 | 151 |
| expr_303 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000439, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a5278 | 152 |
| expr_305 | ExprNode | (unique, 0x10000441, 8) (register, 0x40a8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a5278 | 153 |
| expr_307 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000449, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a5278 | 154 |
| expr_309 | ExprNode | (unique, 0x10000451, 8) (register, 0x40a8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a5278 | 155 |
| expr_311 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000459, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a5278 | 156 |
| expr_313 | ExprNode | (unique, 0x10000461, 8) (register, 0x40a8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a5278 | 157 |
| expr_315 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000469, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a5278 | 158 |
| expr_317 | ExprNode | (unique, 0x10000471, 8) (register, 0x40a8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a5278 | 159 |
| expr_319 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000479, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a5278 | 160 |
| expr_321 | ExprNode | (unique, 0x10000481, 8) (register, 0x40a8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a5278 | 161 |
| expr_323 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000489, 8) | — | — |
| stmt_324 | StmtNode | store | 0x4a527c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a527c | 163 |
| expr_327 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xa2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a527c | 164 |
| expr_329 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000491, 8), (const, 0x26, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a527c | 165 |
| expr_331 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100004a1, 8), (const, 0x27, 8) | — | — |
| stmt_332 | StmtNode | store | 0x4a527c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a527c | 167 |
| expr_335 | ExprNode | (unique, 0x10000491, 8) (register, 0x40a8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a527c | 168 |
| expr_337 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000499, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a527c | 169 |
| expr_339 | ExprNode | (unique, 0x100004a1, 8) (register, 0x40a8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a527c | 170 |
| expr_341 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100004a9, 8) | — | — |
| stmt_342 | StmtNode | call | 0x4a5280 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_344 | StmtNode | assignment | 0x4a5280 | 172 |
| expr_345 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xa4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a5280 | 173 |
| expr_347 | ExprNode | (unique, 0x10000140, 8) (const, 0x83e90c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a5284 | 174 |
| expr_349 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x4a5284 | 175 |
| expr_351 | ExprNode | None (ram, 0x4a52b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_352 | StmtNode | call | 0x4a5294 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_354 | StmtNode | assignment | 0x4a5294 | 177 |
| expr_355 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xb1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a5294 | 178 |
| expr_357 | ExprNode | (unique, 0x10000148, 8) (const, 0x83e914, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a5298 | 179 |
| expr_359 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x4a5298 | 180 |
| expr_361 | ExprNode | None (ram, 0x4a52b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_362 | StmtNode | call | 0x4a52a8 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_364 | StmtNode | assignment | 0x4a52a8 | 182 |
| expr_365 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xbe, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a52a8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000150, 8) (const, 0x83e91d, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a52ac | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x4a52ac | 185 |
| expr_371 | ExprNode | None (ram, 0x4a52b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a52b0 | 186 |
| expr_373 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_374 | StmtNode | store | 0x4a52b4 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a52b4 | 188 |
| expr_377 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xc4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a52b4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000218, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a52b4 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000218, 8), (const, 0x2a, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a52b8 | 191 |
| expr_383 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_384 | StmtNode | call | 0x4a52c8 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_386 | StmtNode | assignment | 0x4a52c8 | 193 |
| expr_387 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xd2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a52c8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000118, 8) (const, 0x83910c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a52cc | 195 |
| expr_391 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x4a52cc | 196 |
| expr_393 | ExprNode | None (ram, 0x4a5418, 1), (unique, 0x31500, 1) | — | — |
| stmt_394 | StmtNode | call | 0x4a52e0 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_396 | StmtNode | assignment | 0x4a52e0 | 198 |
| expr_397 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xe2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a52e0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000120, 8) (const, 0x839113, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a52e4 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x4a52e4 | 201 |
| expr_403 | ExprNode | None (ram, 0x4a5418, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | call | 0x4a52f8 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_406 | StmtNode | assignment | 0x4a52f8 | 203 |
| expr_407 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xf2, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a52f8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000128, 8) (const, 0x83911a, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a52fc | 205 |
| expr_411 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x4a52fc | 206 |
| expr_413 | ExprNode | None (ram, 0x4a5418, 1), (unique, 0x31500, 1) | — | — |
| stmt_414 | StmtNode | call | 0x4a5310 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_416 | StmtNode | assignment | 0x4a5310 | 208 |
| expr_417 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x100, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a5310 | 209 |
| expr_419 | ExprNode | (unique, 0x10000130, 8) (const, 0x839122, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4a5314 | 210 |
| expr_421 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x4a5314 | 211 |
| expr_423 | ExprNode | None (ram, 0x4a5418, 1), (unique, 0x31500, 1) | — | — |
| stmt_424 | StmtNode | call | 0x4a5328 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_426 | StmtNode | assignment | 0x4a5328 | 213 |
| expr_427 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x10e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a5328 | 214 |
| expr_429 | ExprNode | (unique, 0x100000d8, 8) (const, 0x8390c5, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a532c | 215 |
| expr_431 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x4a532c | 216 |
| expr_433 | ExprNode | None (ram, 0x4a5418, 1), (unique, 0x31500, 1) | — | — |
| stmt_434 | StmtNode | call | 0x4a5340 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_436 | StmtNode | assignment | 0x4a5340 | 218 |
| expr_437 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x11c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4a5340 | 219 |
| expr_439 | ExprNode | (unique, 0x100000e0, 8) (const, 0x8390ce, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a5344 | 220 |
| expr_441 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x4a5344 | 221 |
| expr_443 | ExprNode | None (ram, 0x4a5418, 1), (unique, 0x31500, 1) | — | — |
| stmt_444 | StmtNode | call | 0x4a5358 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_446 | StmtNode | assignment | 0x4a5358 | 223 |
| expr_447 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x12a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4a5358 | 224 |
| expr_449 | ExprNode | (unique, 0x100000e8, 8) (const, 0x8390d7, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a535c | 225 |
| expr_451 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x4a535c | 226 |
| expr_453 | ExprNode | None (ram, 0x4a5418, 1), (unique, 0x31500, 1) | — | — |
| stmt_454 | StmtNode | call | 0x4a5370 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_456 | StmtNode | assignment | 0x4a5370 | 228 |
| expr_457 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x138, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4a5370 | 229 |
| expr_459 | ExprNode | (unique, 0x100000f0, 8) (const, 0x8390e0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4a5374 | 230 |
| expr_461 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x4a5374 | 231 |
| expr_463 | ExprNode | None (ram, 0x4a5418, 1), (unique, 0x31500, 1) | — | — |
| stmt_464 | StmtNode | call | 0x4a5388 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_466 | StmtNode | assignment | 0x4a5388 | 233 |
| expr_467 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x146, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4a5388 | 234 |
| expr_469 | ExprNode | (unique, 0x100000f8, 8) (const, 0x8390e9, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4a538c | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a51c4 | (unique, 0x10000308, 8) = copy((ram, 0xa76090, 8)) | (unique, 0x10000308, 8) | (ram, 0xa76090, 8) | inferred |
| 1 | 0x4a51e0 | (unique, 0x100000d5, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d5, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x4a51e8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x4a51e8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x4a51e8 | (unique, 0xef00, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xa76090, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4a51e8 | (unique, 0x47f00, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xa76090, 8), (const, 0x14, 8) | inferred |
| 6 | 0x4a51ec | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x4a51ec | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x4a51ec | (unique, 0x100000d2, 1) = phi((unique, 0x100000d5, 1), (unique, 0x100000d3, 1)) | (unique, 0x100000d2, 1) | (unique, 0x100000d5, 1), (unique, 0x100000d3, 1) | inferred |
| 9 | 0x4a51ec | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 10 | 0x4a51f0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x4a51f4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x4a51f4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x37, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x37, 4) | inferred |
| 13 | 0x4a51f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x14, 8) | inferred |
| 14 | 0x4a51f8 | if ((register, 0x108, 1)) goto (ram, 0x4a520c, 1) |  | (ram, 0x4a520c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4a51fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x4a51fc | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x3c, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x3c, 4) | inferred |
| 17 | 0x4a51fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x14, 8) | inferred |
| 18 | 0x4a5200 | if ((unique, 0x100000d2, 1)) goto (ram, 0x4a5254, 1) |  | (ram, 0x4a5254, 1), (unique, 0x100000d2, 1) | inferred |
| 19 | 0x4a5204 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x4a5208 | (unique, 0x100000d4, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d4, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x4a520c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4a520c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x4a520c | (unique, 0x100000d3, 1) = phi((unique, 0x100000d2, 1), (unique, 0x100000d4, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000d2, 1), (unique, 0x100000d4, 1) | inferred |
| 24 | 0x4a520c | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 25 | 0x4a520c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4a5210 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x4a5210 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x4a5214 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4a5214 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x4a5218 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000310, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000310, 1) | inferred |
| 31 | 0x4a5218 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a51ec, 1) |  | (ram, 0x4a51ec, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x4a5218 | (unique, 0x10000310, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000310, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x4a521c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x4a5220 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x4a5220 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x4a5220 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x5a, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x5a, 4) | inferred |
| 37 | 0x4a5224 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4a5224 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4a5228 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x4a5228 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x14, 8) | inferred |
| 41 | 0x4a5228 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x4a5228 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x4a522c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x4a522c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x4a5230 | (unique, 0x100000ca, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100000ca, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x4a5238 | (unique, 0x100000c7, 1) = int_and((unique, 0x100000ca, 1), (const, 0x7f, 1)) | (unique, 0x100000c7, 1) | (unique, 0x100000ca, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x4a5238 | (unique, 0x100000c6, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100000c6, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x4a5238 | (unique, 0x74900, 1) = int_or((unique, 0x100000c6, 1), (unique, 0x100000c7, 1)) | (unique, 0x74900, 1) | (unique, 0x100000c6, 1), (unique, 0x100000c7, 1) | inferred |
| 49 | 0x4a523c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x4a523c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x4a523c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x7c, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x7c, 4) | inferred |
| 52 | 0x4a5240 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 53 | 0x4a5240 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4a5244 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x4a5244 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x4a5244 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x14, 8) | inferred |
| 57 | 0x4a524c | (register, 0x40a8, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (register, 0x40a8, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x4a5250 | branch((ram, 0x4a5258, 1)) |  | (ram, 0x4a5258, 1) | inferred |
| 59 | 0x4a5254 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x4a5258 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 61 | 0x4a5258 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 62 | 0x4a5270 | *((unique, 0x10000238, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1) | exact |
| 63 | 0x4a5270 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x99, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x99, 4) | inferred |
| 64 | 0x4a5270 | (unique, 0x10000319, 8) = (unique, 0x10000311, 8) + (const, 0x28, 8) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (const, 0x28, 8) | exact |
| 65 | 0x4a5270 | (unique, 0x10000329, 8) = (unique, 0x10000321, 8) + (const, 0x29, 8) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x29, 8) | exact |
| 66 | 0x4a5270 | (unique, 0x10000339, 8) = (unique, 0x10000331, 8) + (const, 0x2a, 8) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x2a, 8) | exact |
| 67 | 0x4a5270 | (unique, 0x10000349, 8) = (unique, 0x10000341, 8) + (const, 0x2b, 8) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x2b, 8) | exact |
| 68 | 0x4a5270 | *((unique, 0x10000240, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x0, 1) | exact |
| 69 | 0x4a5270 | *((unique, 0x10000248, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1) | exact |
| 70 | 0x4a5270 | *((unique, 0x10000250, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1) | exact |
| 71 | 0x4a5270 | (unique, 0x10000311, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000311, 8) | (register, 0x40a8, 8) | inferred |
| 72 | 0x4a5270 | (unique, 0x10000238, 8) = cast((unique, 0x10000319, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000319, 8) | inferred |
| 73 | 0x4a5270 | (unique, 0x10000321, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000321, 8) | (register, 0x40a8, 8) | inferred |
| 74 | 0x4a5270 | (unique, 0x10000240, 8) = cast((unique, 0x10000329, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000329, 8) | inferred |
| 75 | 0x4a5270 | (unique, 0x10000331, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000331, 8) | (register, 0x40a8, 8) | inferred |
| 76 | 0x4a5270 | (unique, 0x10000248, 8) = cast((unique, 0x10000339, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000339, 8) | inferred |
| 77 | 0x4a5270 | (unique, 0x10000341, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000341, 8) | (register, 0x40a8, 8) | inferred |
| 78 | 0x4a5270 | (unique, 0x10000250, 8) = cast((unique, 0x10000349, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000349, 8) | inferred |
| 79 | 0x4a5274 | *((unique, 0x10000258, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0xff, 1) | exact |
| 80 | 0x4a5274 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x9c, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x9c, 4) | inferred |
| 81 | 0x4a5274 | (unique, 0x10000359, 8) = (unique, 0x10000351, 8) + (const, 0x22, 8) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (const, 0x22, 8) | exact |
| 82 | 0x4a5274 | (unique, 0x10000369, 8) = (unique, 0x10000361, 8) + (const, 0x23, 8) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x23, 8) | exact |
| 83 | 0x4a5274 | (unique, 0x10000379, 8) = (unique, 0x10000371, 8) + (const, 0x24, 8) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (const, 0x24, 8) | exact |
| 84 | 0x4a5274 | (unique, 0x10000389, 8) = (unique, 0x10000381, 8) + (const, 0x25, 8) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x25, 8) | exact |
| 85 | 0x4a5274 | *((unique, 0x10000260, 8)) = (const, 0x7f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x7f, 1) | exact |
| 86 | 0x4a5274 | *((unique, 0x10000268, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1) | exact |
| 87 | 0x4a5274 | *((unique, 0x10000270, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x80, 1) | exact |
| 88 | 0x4a5274 | (unique, 0x10000351, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000351, 8) | (register, 0x40a8, 8) | inferred |
| 89 | 0x4a5274 | (unique, 0x10000258, 8) = cast((unique, 0x10000359, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000359, 8) | inferred |
| 90 | 0x4a5274 | (unique, 0x10000361, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000361, 8) | (register, 0x40a8, 8) | inferred |
| 91 | 0x4a5274 | (unique, 0x10000260, 8) = cast((unique, 0x10000369, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000369, 8) | inferred |
| 92 | 0x4a5274 | (unique, 0x10000371, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000371, 8) | (register, 0x40a8, 8) | inferred |
| 93 | 0x4a5274 | (unique, 0x10000268, 8) = cast((unique, 0x10000379, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000379, 8) | inferred |
| 94 | 0x4a5274 | (unique, 0x10000381, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000381, 8) | (register, 0x40a8, 8) | inferred |
| 95 | 0x4a5274 | (unique, 0x10000270, 8) = cast((unique, 0x10000389, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000389, 8) | inferred |
| 96 | 0x4a5278 | *((unique, 0x10000278, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1) | exact |
| 97 | 0x4a5278 | *((unique, 0x100002b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 1) | exact |
| 98 | 0x4a5278 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1f8, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1f8, 4) | inferred |
| 99 | 0x4a5278 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1f9, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1f9, 4) | inferred |
| 100 | 0x4a5278 | (unique, 0x10000399, 8) = (unique, 0x10000391, 8) + (const, 0x8, 8) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (const, 0x8, 8) | exact |
| 101 | 0x4a5278 | (unique, 0x100003a9, 8) = (unique, 0x100003a1, 8) + (const, 0x9, 8) | (unique, 0x100003a9, 8) | (unique, 0x100003a1, 8), (const, 0x9, 8) | exact |
| 102 | 0x4a5278 | (unique, 0x100003b9, 8) = (unique, 0x100003b1, 8) + (const, 0xa, 8) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0xa, 8) | exact |
| 103 | 0x4a5278 | (unique, 0x100003c9, 8) = (unique, 0x100003c1, 8) + (const, 0xb, 8) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0xb, 8) | exact |
| 104 | 0x4a5278 | (unique, 0x100003d9, 8) = (unique, 0x100003d1, 8) + (const, 0xc, 8) | (unique, 0x100003d9, 8) | (unique, 0x100003d1, 8), (const, 0xc, 8) | exact |
| 105 | 0x4a5278 | (unique, 0x100003e9, 8) = (unique, 0x100003e1, 8) + (const, 0xd, 8) | (unique, 0x100003e9, 8) | (unique, 0x100003e1, 8), (const, 0xd, 8) | exact |
| 106 | 0x4a5278 | (unique, 0x100003f9, 8) = (unique, 0x100003f1, 8) + (const, 0xe, 8) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0xe, 8) | exact |
| 107 | 0x4a5278 | (unique, 0x10000409, 8) = (unique, 0x10000401, 8) + (const, 0xf, 8) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0xf, 8) | exact |
| 108 | 0x4a5278 | *((unique, 0x10000280, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x24, 1) | exact |
| 109 | 0x4a5278 | *((unique, 0x10000288, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x74, 1) | exact |
| 110 | 0x4a5278 | *((unique, 0x10000290, 8)) = (const, 0xc9, 1) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0xc9, 1) | exact |
| 111 | 0x4a5278 | *((unique, 0x10000298, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0x0, 1) | exact |
| 112 | 0x4a5278 | *((unique, 0x100002a0, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x24, 1) | exact |
| 113 | 0x4a5278 | *((unique, 0x100002a8, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x74, 1) | exact |
| 114 | 0x4a5278 | *((unique, 0x100002b0, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (const, 0x49, 1) | exact |
| 115 | 0x4a5278 | (unique, 0x10000419, 8) = (unique, 0x10000411, 8) + (const, 0x0, 8) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | exact |
| 116 | 0x4a5278 | (unique, 0x10000429, 8) = (unique, 0x10000421, 8) + (const, 0x1, 8) | (unique, 0x10000429, 8) | (unique, 0x10000421, 8), (const, 0x1, 8) | exact |
| 117 | 0x4a5278 | (unique, 0x10000439, 8) = (unique, 0x10000431, 8) + (const, 0x2, 8) | (unique, 0x10000439, 8) | (unique, 0x10000431, 8), (const, 0x2, 8) | exact |
| 118 | 0x4a5278 | (unique, 0x10000449, 8) = (unique, 0x10000441, 8) + (const, 0x3, 8) | (unique, 0x10000449, 8) | (unique, 0x10000441, 8), (const, 0x3, 8) | exact |
| 119 | 0x4a5278 | (unique, 0x10000459, 8) = (unique, 0x10000451, 8) + (const, 0x4, 8) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (const, 0x4, 8) | exact |
| 120 | 0x4a5278 | (unique, 0x10000469, 8) = (unique, 0x10000461, 8) + (const, 0x5, 8) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x5, 8) | exact |
| 121 | 0x4a5278 | (unique, 0x10000479, 8) = (unique, 0x10000471, 8) + (const, 0x6, 8) | (unique, 0x10000479, 8) | (unique, 0x10000471, 8), (const, 0x6, 8) | exact |
| 122 | 0x4a5278 | (unique, 0x10000489, 8) = (unique, 0x10000481, 8) + (const, 0x7, 8) | (unique, 0x10000489, 8) | (unique, 0x10000481, 8), (const, 0x7, 8) | exact |
| 123 | 0x4a5278 | *((unique, 0x100002c0, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x24, 1) | exact |
| 124 | 0x4a5278 | *((unique, 0x100002c8, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x74, 1) | exact |
| 125 | 0x4a5278 | *((unique, 0x100002d0, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x49, 1) | exact |
| 126 | 0x4a5278 | *((unique, 0x100002d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1) | exact |
| 127 | 0x4a5278 | *((unique, 0x100002e0, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x24, 1) | exact |
| 128 | 0x4a5278 | *((unique, 0x100002e8, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x74, 1) | exact |
| 129 | 0x4a5278 | *((unique, 0x100002f0, 8)) = (const, 0xc9, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0xc9, 1) | exact |
| 130 | 0x4a5278 | (unique, 0x10000391, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000391, 8) | (register, 0x40a8, 8) | inferred |
| 131 | 0x4a5278 | (unique, 0x10000278, 8) = cast((unique, 0x10000399, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000399, 8) | inferred |
| 132 | 0x4a5278 | (unique, 0x100003a1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003a1, 8) | (register, 0x40a8, 8) | inferred |
| 133 | 0x4a5278 | (unique, 0x10000280, 8) = cast((unique, 0x100003a9, 8)) | (unique, 0x10000280, 8) | (unique, 0x100003a9, 8) | inferred |
| 134 | 0x4a5278 | (unique, 0x100003b1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003b1, 8) | (register, 0x40a8, 8) | inferred |
| 135 | 0x4a5278 | (unique, 0x10000288, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0x10000288, 8) | (unique, 0x100003b9, 8) | inferred |
| 136 | 0x4a5278 | (unique, 0x100003c1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003c1, 8) | (register, 0x40a8, 8) | inferred |
| 137 | 0x4a5278 | (unique, 0x10000290, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0x10000290, 8) | (unique, 0x100003c9, 8) | inferred |
| 138 | 0x4a5278 | (unique, 0x100003d1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003d1, 8) | (register, 0x40a8, 8) | inferred |
| 139 | 0x4a5278 | (unique, 0x10000298, 8) = cast((unique, 0x100003d9, 8)) | (unique, 0x10000298, 8) | (unique, 0x100003d9, 8) | inferred |
| 140 | 0x4a5278 | (unique, 0x100003e1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003e1, 8) | (register, 0x40a8, 8) | inferred |
| 141 | 0x4a5278 | (unique, 0x100002a0, 8) = cast((unique, 0x100003e9, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100003e9, 8) | inferred |
| 142 | 0x4a5278 | (unique, 0x100003f1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003f1, 8) | (register, 0x40a8, 8) | inferred |
| 143 | 0x4a5278 | (unique, 0x100002a8, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100003f9, 8) | inferred |
| 144 | 0x4a5278 | (unique, 0x10000401, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000401, 8) | (register, 0x40a8, 8) | inferred |
| 145 | 0x4a5278 | (unique, 0x100002b0, 8) = cast((unique, 0x10000409, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000409, 8) | inferred |
| 146 | 0x4a5278 | (unique, 0x10000411, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000411, 8) | (register, 0x40a8, 8) | inferred |
| 147 | 0x4a5278 | (unique, 0x100002b8, 8) = cast((unique, 0x10000419, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000419, 8) | inferred |
| 148 | 0x4a5278 | (unique, 0x10000421, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000421, 8) | (register, 0x40a8, 8) | inferred |
| 149 | 0x4a5278 | (unique, 0x100002c0, 8) = cast((unique, 0x10000429, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000429, 8) | inferred |
| 150 | 0x4a5278 | (unique, 0x10000431, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000431, 8) | (register, 0x40a8, 8) | inferred |
| 151 | 0x4a5278 | (unique, 0x100002c8, 8) = cast((unique, 0x10000439, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000439, 8) | inferred |
| 152 | 0x4a5278 | (unique, 0x10000441, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000441, 8) | (register, 0x40a8, 8) | inferred |
| 153 | 0x4a5278 | (unique, 0x100002d0, 8) = cast((unique, 0x10000449, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000449, 8) | inferred |
| 154 | 0x4a5278 | (unique, 0x10000451, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000451, 8) | (register, 0x40a8, 8) | inferred |
| 155 | 0x4a5278 | (unique, 0x100002d8, 8) = cast((unique, 0x10000459, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000459, 8) | inferred |
| 156 | 0x4a5278 | (unique, 0x10000461, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000461, 8) | (register, 0x40a8, 8) | inferred |
| 157 | 0x4a5278 | (unique, 0x100002e0, 8) = cast((unique, 0x10000469, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000469, 8) | inferred |
| 158 | 0x4a5278 | (unique, 0x10000471, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000471, 8) | (register, 0x40a8, 8) | inferred |
| 159 | 0x4a5278 | (unique, 0x100002e8, 8) = cast((unique, 0x10000479, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000479, 8) | inferred |
| 160 | 0x4a5278 | (unique, 0x10000481, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000481, 8) | (register, 0x40a8, 8) | inferred |
| 161 | 0x4a5278 | (unique, 0x100002f0, 8) = cast((unique, 0x10000489, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000489, 8) | inferred |
| 162 | 0x4a527c | *((unique, 0x100002f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | exact |
| 163 | 0x4a527c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xa2, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xa2, 4) | inferred |
| 164 | 0x4a527c | (unique, 0x10000499, 8) = (unique, 0x10000491, 8) + (const, 0x26, 8) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x26, 8) | exact |
| 165 | 0x4a527c | (unique, 0x100004a9, 8) = (unique, 0x100004a1, 8) + (const, 0x27, 8) | (unique, 0x100004a9, 8) | (unique, 0x100004a1, 8), (const, 0x27, 8) | exact |
| 166 | 0x4a527c | *((unique, 0x10000300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 1) | exact |
| 167 | 0x4a527c | (unique, 0x10000491, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000491, 8) | (register, 0x40a8, 8) | inferred |
| 168 | 0x4a527c | (unique, 0x100002f8, 8) = cast((unique, 0x10000499, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000499, 8) | inferred |
| 169 | 0x4a527c | (unique, 0x100004a1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004a1, 8) | (register, 0x40a8, 8) | inferred |
| 170 | 0x4a527c | (unique, 0x10000300, 8) = cast((unique, 0x100004a9, 8)) | (unique, 0x10000300, 8) | (unique, 0x100004a9, 8) | inferred |
| 171 | 0x4a5280 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000140, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000140, 8) | inferred |
| 172 | 0x4a5280 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xa4, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xa4, 4) | inferred |
| 173 | 0x4a5280 | (unique, 0x10000140, 8) = copy((const, 0x83e90c, 8)) | (unique, 0x10000140, 8) | (const, 0x83e90c, 8) | inferred |
| 174 | 0x4a5284 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 175 | 0x4a5284 | if ((unique, 0x31500, 1)) goto (ram, 0x4a52b0, 1) |  | (ram, 0x4a52b0, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x4a5294 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000148, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000148, 8) | inferred |
| 177 | 0x4a5294 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xb1, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xb1, 4) | inferred |
| 178 | 0x4a5294 | (unique, 0x10000148, 8) = copy((const, 0x83e914, 8)) | (unique, 0x10000148, 8) | (const, 0x83e914, 8) | inferred |
| 179 | 0x4a5298 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 180 | 0x4a5298 | if ((unique, 0x31500, 1)) goto (ram, 0x4a52b0, 1) |  | (ram, 0x4a52b0, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x4a52a8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000150, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000150, 8) | inferred |
| 182 | 0x4a52a8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xbe, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xbe, 4) | inferred |
| 183 | 0x4a52a8 | (unique, 0x10000150, 8) = copy((const, 0x83e91d, 8)) | (unique, 0x10000150, 8) | (const, 0x83e91d, 8) | inferred |
| 184 | 0x4a52ac | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 185 | 0x4a52ac | if ((unique, 0x31300, 1)) goto (ram, 0x4a52b8, 1) |  | (ram, 0x4a52b8, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x4a52b0 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 187 | 0x4a52b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 188 | 0x4a52b4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xc4, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xc4, 4) | inferred |
| 189 | 0x4a52b4 | (unique, 0x10000218, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4a52b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000218, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000218, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 191 | 0x4a52b8 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 192 | 0x4a52c8 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x10000118, 8), (const, 0x6, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000118, 8),... | inferred |
| 193 | 0x4a52c8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xd2, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xd2, 4) | inferred |
| 194 | 0x4a52c8 | (unique, 0x10000118, 8) = copy((const, 0x83910c, 8)) | (unique, 0x10000118, 8) | (const, 0x83910c, 8) | inferred |
| 195 | 0x4a52cc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 196 | 0x4a52cc | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x4a52e0 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x10000120, 8), (const, 0x6, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000120, 8),... | inferred |
| 198 | 0x4a52e0 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xe2, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xe2, 4) | inferred |
| 199 | 0x4a52e0 | (unique, 0x10000120, 8) = copy((const, 0x839113, 8)) | (unique, 0x10000120, 8) | (const, 0x839113, 8) | inferred |
| 200 | 0x4a52e4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 201 | 0x4a52e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x4a52f8 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x10000128, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000128, 8),... | inferred |
| 203 | 0x4a52f8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xf2, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xf2, 4) | inferred |
| 204 | 0x4a52f8 | (unique, 0x10000128, 8) = copy((const, 0x83911a, 8)) | (unique, 0x10000128, 8) | (const, 0x83911a, 8) | inferred |
| 205 | 0x4a52fc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 206 | 0x4a52fc | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 207 | 0x4a5310 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x10000130, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000130, 8),... | inferred |
| 208 | 0x4a5310 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x100, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x100, 4) | inferred |
| 209 | 0x4a5310 | (unique, 0x10000130, 8) = copy((const, 0x839122, 8)) | (unique, 0x10000130, 8) | (const, 0x839122, 8) | inferred |
| 210 | 0x4a5314 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 211 | 0x4a5314 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x4a5328 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x100000d8, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000d8, 8),... | inferred |
| 213 | 0x4a5328 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x10e, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x10e, 4) | inferred |
| 214 | 0x4a5328 | (unique, 0x100000d8, 8) = copy((const, 0x8390c5, 8)) | (unique, 0x100000d8, 8) | (const, 0x8390c5, 8) | inferred |
| 215 | 0x4a532c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 216 | 0x4a532c | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x4a5340 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x100000e0, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000e0, 8),... | inferred |
| 218 | 0x4a5340 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x11c, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x11c, 4) | inferred |
| 219 | 0x4a5340 | (unique, 0x100000e0, 8) = copy((const, 0x8390ce, 8)) | (unique, 0x100000e0, 8) | (const, 0x8390ce, 8) | inferred |
| 220 | 0x4a5344 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 221 | 0x4a5344 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x4a5358 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x100000e8, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8),... | inferred |
| 223 | 0x4a5358 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x12a, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x12a, 4) | inferred |
| 224 | 0x4a5358 | (unique, 0x100000e8, 8) = copy((const, 0x8390d7, 8)) | (unique, 0x100000e8, 8) | (const, 0x8390d7, 8) | inferred |
| 225 | 0x4a535c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 226 | 0x4a535c | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x4a5370 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x100000f0, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8),... | inferred |
| 228 | 0x4a5370 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x138, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x138, 4) | inferred |
| 229 | 0x4a5370 | (unique, 0x100000f0, 8) = copy((const, 0x8390e0, 8)) | (unique, 0x100000f0, 8) | (const, 0x8390e0, 8) | inferred |
| 230 | 0x4a5374 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 231 | 0x4a5374 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 232 | 0x4a5388 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x100000f8, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x100000f8, 8),... | inferred |
| 233 | 0x4a5388 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x146, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x146, 4) | inferred |
| 234 | 0x4a5388 | (unique, 0x100000f8, 8) = copy((const, 0x8390e9, 8)) | (unique, 0x100000f8, 8) | (const, 0x8390e9, 8) | inferred |
| 235 | 0x4a538c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 236 | 0x4a538c | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 237 | 0x4a53a0 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x10000100, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000100, 8),... | inferred |
| 238 | 0x4a53a0 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x154, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x154, 4) | inferred |
| 239 | 0x4a53a0 | (unique, 0x10000100, 8) = copy((const, 0x8390f2, 8)) | (unique, 0x10000100, 8) | (const, 0x8390f2, 8) | inferred |
| 240 | 0x4a53a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 241 | 0x4a53a4 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x4a53b8 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x10000108, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000108, 8),... | inferred |
| 243 | 0x4a53b8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x162, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x162, 4) | inferred |
| 244 | 0x4a53b8 | (unique, 0x10000108, 8) = copy((const, 0x8390fb, 8)) | (unique, 0x10000108, 8) | (const, 0x8390fb, 8) | inferred |
| 245 | 0x4a53bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 246 | 0x4a53bc | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 247 | 0x4a53cc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000158, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000158, 8) | inferred |
| 248 | 0x4a53cc | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x16f, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x16f, 4) | inferred |
| 249 | 0x4a53cc | (unique, 0x10000158, 8) = copy((const, 0x83e927, 8)) | (unique, 0x10000158, 8) | (const, 0x83e927, 8) | inferred |
| 250 | 0x4a53d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 251 | 0x4a53d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x4a53e0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000160, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000160, 8) | inferred |
| 253 | 0x4a53e0 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x17c, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x17c, 4) | inferred |
| 254 | 0x4a53e0 | (unique, 0x10000160, 8) = copy((const, 0x83e92d, 8)) | (unique, 0x10000160, 8) | (const, 0x83e92d, 8) | inferred |
| 255 | 0x4a53e4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 256 | 0x4a53e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 257 | 0x4a53f8 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x10000138, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000138, 8),... | inferred |
| 258 | 0x4a53f8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x18a, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x18a, 4) | inferred |
| 259 | 0x4a53f8 | (unique, 0x10000138, 8) = copy((const, 0x83912b, 8)) | (unique, 0x10000138, 8) | (const, 0x83912b, 8) | inferred |
| 260 | 0x4a53fc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 261 | 0x4a53fc | if ((unique, 0x31500, 1)) goto (ram, 0x4a5418, 1) |  | (ram, 0x4a5418, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x4a5410 | (register, 0x4000, 4) = (ram, 0x325660, 8)((register, 0x4000, 8), (unique, 0x10000110, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (register, 0x4000, 8), (unique, 0x10000110, 8),... | inferred |
| 263 | 0x4a5410 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x19a, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x19a, 4) | inferred |
| 264 | 0x4a5410 | (unique, 0x10000110, 8) = copy((const, 0x839104, 8)) | (unique, 0x10000110, 8) | (const, 0x839104, 8) | inferred |
| 265 | 0x4a5414 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 266 | 0x4a5414 | if ((unique, 0x31300, 1)) goto (ram, 0x4a5420, 1) |  | (ram, 0x4a5420, 1), (unique, 0x31300, 1) | inferred |
| 267 | 0x4a5418 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 268 | 0x4a541c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 269 | 0x4a541c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1a0, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1a0, 4) | inferred |
| 270 | 0x4a541c | (unique, 0x10000228, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4a541c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000228, 8), (const, 0x2b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000228, 8), (const, 0x2b, 8), (const, 0x1, 8) | inferred |
| 272 | 0x4a5420 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 273 | 0x4a5430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 274 | 0x4a5430 | (unique, 0x100001c0, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4a5438 | (register, 0x4040, 8) = (unique, 0x100004b1, 8) - (unique, 0x100004b9, 8) | (register, 0x4040, 8) | (unique, 0x100004b1, 8), (unique, 0x100004b9, 8) | exact |
| 276 | 0x4a5438 | (unique, 0x100004b1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004b1, 8) | (register, 0x40a8, 8) | inferred |
| 277 | 0x4a5438 | (unique, 0x100004b9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004b9, 8) | (register, 0x4040, 8) | inferred |
| 278 | 0x4a543c | (register, 0x4040, 8) = int_right((unique, 0x100004c1, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100004c1, 8), (const, 0x2, 8) | inferred |
| 279 | 0x4a543c | (unique, 0x100004c1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004c1, 8) | (register, 0x4040, 8) | inferred |
| 280 | 0x4a5440 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xba2e8ba3, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xba2e8ba3, 4) | inferred |
| 281 | 0x4a5440 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 282 | 0x4a5448 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 283 | 0x4a5448 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 284 | 0x4a5448 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4a51c4\n0x4a51e8"]
    BB1["Block 1\n0x4a51ec\n0x4a51f8"]
    BB2["Block 2\n0x4a51fc\n0x4a5200"]
    BB3["Block 3\n0x4a5254\n0x4a5254"]
    BB4["Block 4\n0x4a5204\n0x4a5208"]
    BB5["Block 5\n0x4a520c\n0x4a5218"]
    BB6["Block 6\n0x4a521c\n0x4a5250"]
    BB7["Block 7\n0x4a5258\n0x4a5284"]
    BB8["Block 8\n0x4a5288\n0x4a5298"]
    BB9["Block 9\n0x4a529c\n0x4a52ac"]
    BB10["Block 10\n0x4a52b0\n0x4a52b4"]
    BB11["Block 11\n0x4a52b8\n0x4a52cc"]
    BB12["Block 12\n0x4a52d0\n0x4a52e4"]
    BB13["Block 13\n0x4a52e8\n0x4a52fc"]
    BB14["Block 14\n0x4a5300\n0x4a5314"]
    BB15["Block 15\n0x4a5318\n0x4a532c"]
    BB16["Block 16\n0x4a5330\n0x4a5344"]
    BB17["Block 17\n0x4a5348\n0x4a535c"]
    BB18["Block 18\n0x4a5360\n0x4a5374"]
    BB19["Block 19\n0x4a5378\n0x4a538c"]
    BB20["Block 20\n0x4a5390\n0x4a53a4"]
    BB21["Block 21\n0x4a53a8\n0x4a53bc"]
    BB22["Block 22\n0x4a53c0\n0x4a53d0"]
    BB23["Block 23\n0x4a53d4\n0x4a53e4"]
    BB24["Block 24\n0x4a53e8\n0x4a53fc"]
    BB25["Block 25\n0x4a5400\n0x4a5414"]
    BB26["Block 26\n0x4a5418\n0x4a541c"]
    BB27["Block 27\n0x4a5420\n0x4a5448"]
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
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB26
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB26
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB26
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB26
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB26
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a51c4 | 0x4a51e8 | 0 | 1 |
| 1 | 0x4a51ec | 0x4a51f8 | 2 | 2 |
| 2 | 0x4a51fc | 0x4a5200 | 1 | 2 |
| 3 | 0x4a5254 | 0x4a5254 | 1 | 1 |
| 4 | 0x4a5204 | 0x4a5208 | 1 | 1 |
| 5 | 0x4a520c | 0x4a5218 | 2 | 2 |
| 6 | 0x4a521c | 0x4a5250 | 1 | 1 |
| 7 | 0x4a5258 | 0x4a5284 | 2 | 2 |
| 8 | 0x4a5288 | 0x4a5298 | 1 | 2 |
| 9 | 0x4a529c | 0x4a52ac | 1 | 2 |
| 10 | 0x4a52b0 | 0x4a52b4 | 3 | 1 |
| 11 | 0x4a52b8 | 0x4a52cc | 2 | 2 |
| 12 | 0x4a52d0 | 0x4a52e4 | 1 | 2 |
| 13 | 0x4a52e8 | 0x4a52fc | 1 | 2 |
| 14 | 0x4a5300 | 0x4a5314 | 1 | 2 |
| 15 | 0x4a5318 | 0x4a532c | 1 | 2 |
| 16 | 0x4a5330 | 0x4a5344 | 1 | 2 |
| 17 | 0x4a5348 | 0x4a535c | 1 | 2 |
| 18 | 0x4a5360 | 0x4a5374 | 1 | 2 |
| 19 | 0x4a5378 | 0x4a538c | 1 | 2 |
| 20 | 0x4a5390 | 0x4a53a4 | 1 | 2 |
| 21 | 0x4a53a8 | 0x4a53bc | 1 | 2 |
| 22 | 0x4a53c0 | 0x4a53d0 | 1 | 2 |
| 23 | 0x4a53d4 | 0x4a53e4 | 1 | 2 |
| 24 | 0x4a53e8 | 0x4a53fc | 1 | 2 |
| 25 | 0x4a5400 | 0x4a5414 | 1 | 2 |
| 26 | 0x4a5418 | 0x4a541c | 15 | 1 |
| 27 | 0x4a5420 | 0x4a5448 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4a51c4\n0x4a51eb"]
    BB1["Block 1\n0x4a51ec\n0x4a51fb"]
    BB2["Block 2\n0x4a51fc\n0x4a5203"]
    BB3["Block 3\n0x4a5204\n0x4a520b"]
    BB4["Block 4\n0x4a520c\n0x4a521b"]
    BB5["Block 5\n0x4a521c\n0x4a5253"]
    BB6["Block 6\n0x4a5254\n0x4a5257"]
    BB7["Block 7\n0x4a5258\n0x4a5287"]
    BB8["Block 8\n0x4a5288\n0x4a529b"]
    BB9["Block 9\n0x4a529c\n0x4a52af"]
    BB10["Block 10\n0x4a52b0\n0x4a52b7"]
    BB11["Block 11\n0x4a52b8\n0x4a52cf"]
    BB12["Block 12\n0x4a52d0\n0x4a52e7"]
    BB13["Block 13\n0x4a52e8\n0x4a52ff"]
    BB14["Block 14\n0x4a5300\n0x4a5317"]
    BB15["Block 15\n0x4a5318\n0x4a532f"]
    BB16["Block 16\n0x4a5330\n0x4a5347"]
    BB17["Block 17\n0x4a5348\n0x4a535f"]
    BB18["Block 18\n0x4a5360\n0x4a5377"]
    BB19["Block 19\n0x4a5378\n0x4a538f"]
    BB20["Block 20\n0x4a5390\n0x4a53a7"]
    BB21["Block 21\n0x4a53a8\n0x4a53bf"]
    BB22["Block 22\n0x4a53c0\n0x4a53d3"]
    BB23["Block 23\n0x4a53d4\n0x4a53e7"]
    BB24["Block 24\n0x4a53e8\n0x4a53ff"]
    BB25["Block 25\n0x4a5400\n0x4a5417"]
    BB26["Block 26\n0x4a5418\n0x4a541f"]
    BB27["Block 27\n0x4a5420\n0x4a544b"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a51c4 | 0x4a51eb | 10 |
| 1 | 0x4a51ec | 0x4a51fb | 4 |
| 2 | 0x4a51fc | 0x4a5203 | 2 |
| 3 | 0x4a5204 | 0x4a520b | 2 |
| 4 | 0x4a520c | 0x4a521b | 4 |
| 5 | 0x4a521c | 0x4a5253 | 14 |
| 6 | 0x4a5254 | 0x4a5257 | 1 |
| 7 | 0x4a5258 | 0x4a5287 | 12 |
| 8 | 0x4a5288 | 0x4a529b | 5 |
| 9 | 0x4a529c | 0x4a52af | 5 |
| 10 | 0x4a52b0 | 0x4a52b7 | 2 |
| 11 | 0x4a52b8 | 0x4a52cf | 6 |
| 12 | 0x4a52d0 | 0x4a52e7 | 6 |
| 13 | 0x4a52e8 | 0x4a52ff | 6 |
| 14 | 0x4a5300 | 0x4a5317 | 6 |
| 15 | 0x4a5318 | 0x4a532f | 6 |
| 16 | 0x4a5330 | 0x4a5347 | 6 |
| 17 | 0x4a5348 | 0x4a535f | 6 |
| 18 | 0x4a5360 | 0x4a5377 | 6 |
| 19 | 0x4a5378 | 0x4a538f | 6 |
| 20 | 0x4a5390 | 0x4a53a7 | 6 |
| 21 | 0x4a53a8 | 0x4a53bf | 6 |
| 22 | 0x4a53c0 | 0x4a53d3 | 5 |
| 23 | 0x4a53d4 | 0x4a53e7 | 5 |
| 24 | 0x4a53e8 | 0x4a53ff | 6 |
| 25 | 0x4a5400 | 0x4a5417 | 6 |
| 26 | 0x4a5418 | 0x4a541f | 2 |
| 27 | 0x4a5420 | 0x4a544b | 11 |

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
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 11 | 26 |
| 11 | 27 |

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
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
| global_write | addr: (unique, 0x10000248, 8) |
| global_write | addr: (unique, 0x10000250, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x100002b8, 8) |
| global_write | addr: (unique, 0x10000280, 8) |
| global_write | addr: (unique, 0x10000288, 8) |
| global_write | addr: (unique, 0x10000290, 8) |
| global_write | addr: (unique, 0x10000298, 8) |
| global_write | addr: (unique, 0x100002a0, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0x100002b0, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0x100002c8, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x100002e0, 8) |
| global_write | addr: (unique, 0x100002e8, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| global_write | addr: (unique, 0x100002f8, 8) |
| global_write | addr: (unique, 0x10000300, 8) |

## Call Graph

```mermaid
flowchart LR
    AddColSlot["AddColSlot"]
    AddColSlot_caller["AddColSlot"]
    AddColSlot_caller --> AddColSlot
    Initialise_caller["Initialise"]
    Initialise_caller --> AddColSlot
    strcasecmp_callee["strcasecmp"]
    AddColSlot -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    AddColSlot -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    AddColSlot -->|"call"| strcasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strcasecmp_callee["strcasecmp"]
    AddColSlot -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    AddColSlot -->|"call"| strcasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    AddColSlot -->|"call"| strncasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddColSlot` | `CColStore` | `0x32c990` |
| `Initialise` | `CColStore` | `0x4a50c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4a5280` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4a5294` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4a52a8` | No | Yes | strcasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a52c8` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a52e0` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a52f8` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a5310` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a5328` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a5340` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a5358` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a5370` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a5388` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a53a0` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a53b8` | No | Yes | strncasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4a53cc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4a53e0` | No | Yes | strcasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a53f8` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4a5410` | No | Yes | strncasecmp |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947578` | — | — | DATA | No | Yes |
| `0x32c99c` | CColStore::AddColSlot | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871078` | — | — | INDIRECTION | No | Yes |
| `0x8b1aa0` | — | — | DATA | No | Yes |
| `0x4a518c` | CColStore::Initialise | CColStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CColStore::AddColSlot | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

