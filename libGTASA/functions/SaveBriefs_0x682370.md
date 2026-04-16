# Function: `SaveBriefs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x682370` |
| **Signature** | `void SaveBriefs(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 260 |
| **Body Range** | `0x682370` .. `0x68277f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4534
DWARF DIE: cf9f77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x682370
 * Signature: void SaveBriefs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* savegame_overlay.cpp:4534
   DWARF DIE: cf9f77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SaveBriefs(void)

{
  short sVar1;
  bool bVar2;
  size_t sVar3;
  short *psVar4;
  int *pData;
  undefined4 *puVar5;
  int SizeOfData;
  long lVar6;
  
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    bVar2 = UseDataFence;
    if (*(long *)(CMessages::PreviousBriefs[0].TextLabel + lVar6 + 8) == 0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int len@[???] */
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        sVar1 = (short)currentSaveFenceCount + DataFence;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        psVar4 = malloc(2);
        *psVar4 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar4,2);
        free(psVar4);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar2;
      puVar5 = malloc(4);
      *puVar5 = 0;
LAB_00682744:
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,4);
      free(puVar5);
    }
    else {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int len@[???] */
      sVar3 = strlen(CMessages::PreviousBriefs[0].TextLabel + lVar6);
      bVar2 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        sVar1 = (short)currentSaveFenceCount + DataFence;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        psVar4 = malloc(2);
        *psVar4 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar4,2);
        free(psVar4);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar2;
      pData = malloc(4);
      SizeOfData = (int)sVar3;
      *pData = SizeOfData;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
      free(pData);
      bVar2 = UseDataFence;
      if (SizeOfData != 0) {
        if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
          UseDataFence = false;
          sVar1 = (short)currentSaveFenceCount + DataFence;
          currentSaveFenceCount = currentSaveFenceCount + 1;
          psVar4 = malloc(2);
          *psVar4 = sVar1;
          CGenericGameStorage::_SaveDataToWorkBuffer(psVar4,2);
          free(psVar4);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<char>(char * pData, int32 size) */
        UseDataFence = bVar2;
        CGenericGameStorage::_SaveDataToWorkBuffer
                  (CMessages::PreviousBriefs[0].TextLabel + lVar6,SizeOfData);
        bVar2 = UseDataFence;
        if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
          UseDataFence = false;
          sVar1 = (short)currentSaveFenceCount + DataFence;
          currentSaveFenceCount = currentSaveFenceCount + 1;
          psVar4 = malloc(2);
          *psVar4 = sVar1;
          CGenericGameStorage::_SaveDataToWorkBuffer(psVar4,2);
          free(psVar4);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar2;
        puVar5 = malloc(4);
        *puVar5 = *(undefined4 *)(CMessages::PreviousBriefs[0].TextLabel + lVar6 + 0x10);
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,4);
        free(puVar5);
        bVar2 = UseDataFence;
        if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
          UseDataFence = false;
          sVar1 = (short)currentSaveFenceCount + DataFence;
          currentSaveFenceCount = currentSaveFenceCount + 1;
          psVar4 = malloc(2);
          *psVar4 = sVar1;
          CGenericGameStorage::_SaveDataToWorkBuffer(psVar4,2);
          free(psVar4);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar2;
        puVar5 = malloc(4);
        *puVar5 = *(undefined4 *)(CMessages::PreviousBriefs[0].TextLabel + lVar6 + 0x14);
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,4);
        free(puVar5);
        bVar2 = UseDataFence;
        if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
          UseDataFence = false;
          sVar1 = (short)currentSaveFenceCount + DataFence;
          currentSaveFenceCount = currentSaveFenceCount + 1;
          psVar4 = malloc(2);
          *psVar4 = sVar1;
          CGenericGameStorage::_SaveDataToWorkBuffer(psVar4,2);
          free(psVar4);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar2;
        puVar5 = malloc(4);
        *puVar5 = *(undefined4 *)(CMessages::PreviousBriefs[0].TextLabel + lVar6 + 0x18);
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,4);
        free(puVar5);
        bVar2 = UseDataFence;
        if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
          UseDataFence = false;
          sVar1 = (short)currentSaveFenceCount + DataFence;
          currentSaveFenceCount = currentSaveFenceCount + 1;
          psVar4 = malloc(2);
          *psVar4 = sVar1;
          CGenericGameStorage::_SaveDataToWorkBuffer(psVar4,2);
          free(psVar4);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar2;
        puVar5 = malloc(4);
        *puVar5 = *(undefined4 *)(CMessages::PreviousBriefs[0].TextLabel + lVar6 + 0x1c);
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,4);
        free(puVar5);
        bVar2 = UseDataFence;
        if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
          UseDataFence = false;
          sVar1 = (short)currentSaveFenceCount + DataFence;
          currentSaveFenceCount = currentSaveFenceCount + 1;
          psVar4 = malloc(2);
          *psVar4 = sVar1;
          CGenericGameStorage::_SaveDataToWorkBuffer(psVar4,2);
          free(psVar4);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar2;
        puVar5 = malloc(4);
        *puVar5 = *(undefined4 *)(CMessages::PreviousBriefs[0].TextLabel + lVar6 + 0x20);
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,4);
        free(puVar5);
        bVar2 = UseDataFence;
        if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
          UseDataFence = false;
          sVar1 = (short)currentSaveFenceCount + DataFence;
          currentSaveFenceCount = currentSaveFenceCount + 1;
          psVar4 = malloc(2);
          *psVar4 = sVar1;
          CGenericGameStorage::_SaveDataToWorkBuffer(psVar4,2);
          free(psVar4);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar2;
        puVar5 = malloc(4);
        *puVar5 = *(undefined4 *)(CMessages::PreviousBriefs[0].TextLabel + lVar6 + 0x24);
        goto LAB_00682744;
      }
    }
    lVar6 = lVar6 + 0x30;
    if (lVar6 == 0x3c0) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6823ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6823b0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x6823b0` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6823b0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6823b0` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6823b0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6823b0` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6823b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000282, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6823b0` | **COPY** | `(unique, 0x1000033a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 9 | `0x6823b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 10 | `0x6823b4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6823b4` | **INT_ADD** | `(unique, 0x10000292, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 12 | `0x6823b4` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6823b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8), (unique, 0x10000292, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6823b4` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 15 | `0x6823b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6823b8` | **CBRANCH** | `` | `(ram, 0x6826f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6823c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x24100, 8)` | Direct function call |
| 18 | `0x6823c0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6823c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6823c0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6823c0` | **COPY** | `(unique, 0x1000033b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 22 | `0x6823cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x6823cc` | **CBRANCH** | `` | `(ram, 0x68240c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6823dc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x6823e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x6823e8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001db, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 27 | `0x6823ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 28 | `0x6823ec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6823ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6823ec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000350, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6823ec` | **COPY** | `(unique, 0x10000350, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 32 | `0x6823f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 33 | `0x6823f8` | **SUBPIECE** | `(unique, 0x100001db, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x6823f8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6823f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6823f8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6823fc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 38 | `0x6823fc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6823fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6823fc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x682404` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x682404` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x682404` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x682404` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x68240c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x68240c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x682410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 48 | `0x682410` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x682410` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000344, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x682410` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x682410` | **COPY** | `(unique, 0x10000344, 1)` | `(unique, 0x1000033b, 1)` | Direct copy/assignment of a value |
| 52 | `0x68241c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 53 | `0x68241c` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x68241c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68241c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68241c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x682420` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x682420` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x682420` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x682420` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x682428` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x682428` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x682428` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x682428` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x682428` | **COPY** | `(unique, 0x1000033c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 66 | `0x68242c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x68242c` | **CBRANCH** | `` | `(ram, 0x682758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x682434` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x682434` | **CBRANCH** | `` | `(ram, 0x682474, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x682444` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x682448` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x682450` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001df, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 73 | `0x682454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 74 | `0x682454` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x682454` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x682454` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000354, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x682454` | **COPY** | `(unique, 0x10000354, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 78 | `0x682460` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 79 | `0x682460` | **SUBPIECE** | `(unique, 0x100001df, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x682460` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x682460` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x682460` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x682464` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 84 | `0x682464` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x682464` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x682464` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x68246c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x68246c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x68246c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x68246c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x682474` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x682474` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x68247c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x24100, 8), (register, 0x40a0, 4)` | Direct function call |
| 94 | `0x68247c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68247c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000345, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x68247c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x68247c` | **COPY** | `(unique, 0x1000033d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 98 | `0x68247c` | **COPY** | `(unique, 0x10000345, 1)` | `(unique, 0x1000033c, 1)` | Direct copy/assignment of a value |
| 99 | `0x682484` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x682484` | **CBRANCH** | `` | `(ram, 0x6824c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x682494` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 102 | `0x682498` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x6824a0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001e3, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 104 | `0x6824a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 105 | `0x6824a4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6824a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6824a4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000358, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6824a4` | **COPY** | `(unique, 0x10000358, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 109 | `0x6824b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 110 | `0x6824b0` | **SUBPIECE** | `(unique, 0x100001e3, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x6824b0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6824b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6824b0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6824b4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 115 | `0x6824b4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6824b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6824b4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6824bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x6824bc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6824bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6824bc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6824c4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6824c4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6824cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 125 | `0x6824cc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6824cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000346, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6824cc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6824cc` | **COPY** | `(unique, 0x10000346, 1)` | `(unique, 0x1000033d, 1)` | Direct copy/assignment of a value |
| 129 | `0x6824d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 130 | `0x6824d0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6824d0` | **INT_ADD** | `(unique, 0x1000029a, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 132 | `0x6824d0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6824d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (unique, 0x1000029a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6824d0` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 135 | `0x6824dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 136 | `0x6824dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6824dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6824dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6824e0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 140 | `0x6824e0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6824e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6824e0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6824e8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x6824e8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6824e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6824e8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6824e8` | **COPY** | `(unique, 0x1000033e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 148 | `0x6824f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 149 | `0x6824f0` | **CBRANCH** | `` | `(ram, 0x682530, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x682500` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x682504` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x68250c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001e7, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 153 | `0x682510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 154 | `0x682510` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x682510` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x682510` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000035c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x682510` | **COPY** | `(unique, 0x1000035c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 158 | `0x68251c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 159 | `0x68251c` | **SUBPIECE** | `(unique, 0x100001e7, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x68251c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x68251c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x68251c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x682520` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 164 | `0x682520` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x682520` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x682520` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x682528` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 168 | `0x682528` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x682528` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x682528` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x682530` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x682530` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x682534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 174 | `0x682534` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x682534` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000347, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x682534` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x682534` | **COPY** | `(unique, 0x10000347, 1)` | `(unique, 0x1000033e, 1)` | Direct copy/assignment of a value |
| 178 | `0x682538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 179 | `0x682538` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x682538` | **INT_ADD** | `(unique, 0x100002a2, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Integer addition |
| 181 | `0x682538` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x682538` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8), (unique, 0x100002a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x682538` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 184 | `0x682544` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 185 | `0x682544` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x682544` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x682544` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x682548` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 189 | `0x682548` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x682548` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x682548` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x682550` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x682550` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x682550` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x682550` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x682550` | **COPY** | `(unique, 0x1000033f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 197 | `0x682558` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 198 | `0x682558` | **CBRANCH** | `` | `(ram, 0x682598, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x682568` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x68256c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 201 | `0x682574` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001eb, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 202 | `0x682578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 203 | `0x682578` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x682578` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x682578` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000360, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x682578` | **COPY** | `(unique, 0x10000360, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 207 | `0x682584` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 208 | `0x682584` | **SUBPIECE** | `(unique, 0x100001eb, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x682584` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x682584` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x682584` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x682588` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 213 | `0x682588` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x682588` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x682588` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x682590` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 217 | `0x682590` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x682590` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x682590` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x682598` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x682598` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6825a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 223 | `0x6825a0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6825a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000348, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6825a0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6825a0` | **COPY** | `(unique, 0x10000348, 1)` | `(unique, 0x1000033f, 1)` | Direct copy/assignment of a value |
| 227 | `0x6825a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 228 | `0x6825a4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6825a4` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Integer addition |
| 230 | `0x6825a4` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6825a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002fa, 8), (unique, 0x100002aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x6825a4` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 233 | `0x6825b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 234 | `0x6825b0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6825b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6825b0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6825b4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 238 | `0x6825b4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6825b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6825b4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6825bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 242 | `0x6825bc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6825bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6825bc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6825bc` | **COPY** | `(unique, 0x10000340, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 246 | `0x6825c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 247 | `0x6825c4` | **CBRANCH** | `` | `(ram, 0x682604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6825d4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 249 | `0x6825d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 250 | `0x6825e0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001ef, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 251 | `0x6825e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 252 | `0x6825e4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6825e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6825e4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000364, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6825e4` | **COPY** | `(unique, 0x10000364, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 256 | `0x6825f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 257 | `0x6825f0` | **SUBPIECE** | `(unique, 0x100001ef, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x6825f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6825f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6825f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6825f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 262 | `0x6825f4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6825f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6825f4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6825fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 266 | `0x6825fc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6825fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6825fc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x682604` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x682604` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x682608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 272 | `0x682608` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x682608` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000349, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x682608` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x682608` | **COPY** | `(unique, 0x10000349, 1)` | `(unique, 0x10000340, 1)` | Direct copy/assignment of a value |
| 276 | `0x68260c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000390, 8)` | Load value from memory address |
| 277 | `0x68260c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x68260c` | **INT_ADD** | `(unique, 0x100002b2, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Integer addition |
| 279 | `0x68260c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x68260c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000030a, 8), (unique, 0x100002b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x68260c` | **CAST** | `(unique, 0x10000390, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 282 | `0x682618` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 283 | `0x682618` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x682618` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x682618` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x68261c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 287 | `0x68261c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x68261c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x68261c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x682624` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 291 | `0x682624` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x682624` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x682624` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x682624` | **COPY** | `(unique, 0x10000341, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 295 | `0x68262c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 296 | `0x68262c` | **CBRANCH** | `` | `(ram, 0x68266c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x68263c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 298 | `0x682640` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 299 | `0x682648` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001f3, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 300 | `0x68264c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 301 | `0x68264c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x68264c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x68264c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000368, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x68264c` | **COPY** | `(unique, 0x10000368, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 305 | `0x682658` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 306 | `0x682658` | **SUBPIECE** | `(unique, 0x100001f3, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x682658` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x682658` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x682658` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x68265c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 311 | `0x68265c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x68265c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x68265c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x682664` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 315 | `0x682664` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x682664` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x682664` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x68266c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x68266c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x682674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 321 | `0x682674` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x682674` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000034a, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x682674` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x682674` | **COPY** | `(unique, 0x1000034a, 1)` | `(unique, 0x10000341, 1)` | Direct copy/assignment of a value |
| 325 | `0x682678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 326 | `0x682678` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x682678` | **INT_ADD** | `(unique, 0x100002ba, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 328 | `0x682678` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x682678` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (unique, 0x100002ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x682678` | **CAST** | `(unique, 0x10000398, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 331 | `0x682684` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 332 | `0x682684` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x682684` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x682684` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x682688` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 336 | `0x682688` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x682688` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x682688` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x682690` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 340 | `0x682690` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x682690` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x682690` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x682690` | **COPY** | `(unique, 0x10000342, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 344 | `0x682698` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 345 | `0x682698` | **CBRANCH** | `` | `(ram, 0x6826d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 346 | `0x6826a8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 347 | `0x6826ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 348 | `0x6826b4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001f7, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 349 | `0x6826b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 350 | `0x6826b8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6826b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6826b8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000036c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6826b8` | **COPY** | `(unique, 0x1000036c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 354 | `0x6826c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 355 | `0x6826c4` | **SUBPIECE** | `(unique, 0x100001f7, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x6826c4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6826c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6826c4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6826c8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 360 | `0x6826c8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6826c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6826c8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6826d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 364 | `0x6826d0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6826d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6826d0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6826d8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6826d8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6826dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 370 | `0x6826dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6826dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000034b, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6826dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6826dc` | **COPY** | `(unique, 0x1000034b, 1)` | `(unique, 0x10000342, 1)` | Direct copy/assignment of a value |
| 374 | `0x6826e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8)` | Load value from memory address |
| 375 | `0x6826e0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6826e0` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Integer addition |
| 377 | `0x6826e0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6826e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8), (unique, 0x100002c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x6826e0` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 380 | `0x6826e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 381 | `0x6826e8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6826e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6826e8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6826ec` | **BRANCH** | `` | `(ram, 0x682744, 1)` | Unconditional jump to target address |
| 385 | `0x6826f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 386 | `0x6826f4` | **CBRANCH** | `` | `(ram, 0x682734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 387 | `0x682704` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 388 | `0x682708` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 389 | `0x682710` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001fb, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 390 | `0x682714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 391 | `0x682714` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x682714` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x682714` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000034c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x682714` | **COPY** | `(unique, 0x1000034c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 395 | `0x682720` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 396 | `0x682720` | **SUBPIECE** | `(unique, 0x100001fb, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x682720` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x682720` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x682720` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x682724` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 401 | `0x682724` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x682724` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x682724` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x68272c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 405 | `0x68272c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x68272c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x68272c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x682734` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x682734` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x682738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 411 | `0x682738` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x682738` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000343, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x682738` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x682738` | **COPY** | `(unique, 0x10000343, 1)` | `(unique, 0x1000033a, 1)` | Direct copy/assignment of a value |
| 415 | `0x682740` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 416 | `0x682740` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x682740` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x682740` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x682744` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x682744` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x682744` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x682744` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x68274c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4098, 8), (const, 0x4, 4)` | Direct function call |
| 424 | `0x68274c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x68274c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x68274c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x682754` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 428 | `0x682754` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x682754` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x682754` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x682758` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Integer addition |
| 432 | `0x682758` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x682758` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x682758` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x68275c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c0, 8)` | Integer equality comparison (==) |
| 436 | `0x682760` | **CBRANCH** | `` | `(ram, 0x6823b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x68277c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 438 | `0x68277c` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 439 | `0x68277c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 440 | `0x68277c` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 120 | 129 | 9 |
| puVar5 | (register, 0x4000, 8) | ? | — | 563 | 2012 | 1449 |
| puVar5 | (register, 0x4000, 8) | ? | — | 685 | 2012 | 1327 |
| puVar5 | (register, 0x4000, 8) | ? | — | 239 | 251 | 12 |
| puVar5 | (register, 0x4000, 8) | ? | — | 301 | 313 | 12 |
| puVar5 | (register, 0x4000, 8) | ? | — | 370 | 382 | 12 |
| puVar5 | (register, 0x4000, 8) | ? | — | 432 | 444 | 12 |
| puVar5 | (register, 0x4000, 8) | ? | — | 501 | 513 | 12 |
| puVar5 | (register, 0x4098, 8) | ? | — | 574 | 2012 | 1438 |
| SizeOfData | (register, 0x40a0, 4) | ? | — | 124 | 2022 | 1898 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 581 | 2055 | 1474 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 581 | 3175 | 2594 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 55 | 2055 | 2000 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 664 | 674 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 99 | 109 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 160 | 170 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 211 | 221 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 280 | 290 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 342 | 352 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 411 | 421 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 473 | 483 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 542 | 552 | 10 |
| bVar2 | (unique, 0x1000033a, 1) | ? | — | 3190 | 3199 | 9 |
| bVar2 | (unique, 0x1000033b, 1) | ? | — | 3191 | 3200 | 9 |
| bVar2 | (unique, 0x1000033c, 1) | ? | — | 3192 | 3201 | 9 |
| bVar2 | (unique, 0x1000033d, 1) | ? | — | 3193 | 3202 | 9 |
| bVar2 | (unique, 0x1000033e, 1) | ? | — | 3194 | 3203 | 9 |
| bVar2 | (unique, 0x1000033f, 1) | ? | — | 3195 | 3204 | 9 |
| bVar2 | (unique, 0x10000340, 1) | ? | — | 3196 | 3205 | 9 |
| bVar2 | (unique, 0x10000341, 1) | ? | — | 3197 | 3206 | 9 |
| bVar2 | (unique, 0x10000342, 1) | ? | — | 3198 | 3207 | 9 |
| sVar3 | (register, 0x4000, 8) | ? | — | 69 | 2022 | 1953 |
| psVar4 | (register, 0x4000, 8) | ? | — | 669 | 679 | 10 |
| psVar4 | (register, 0x4000, 8) | ? | — | 104 | 114 | 10 |
| psVar4 | (register, 0x4000, 8) | ? | — | 165 | 175 | 10 |
| psVar4 | (register, 0x4000, 8) | ? | — | 216 | 226 | 10 |
| psVar4 | (register, 0x4000, 8) | ? | — | 285 | 295 | 10 |
| psVar4 | (register, 0x4000, 8) | ? | — | 347 | 357 | 10 |
| psVar4 | (register, 0x4000, 8) | ? | — | 416 | 426 | 10 |
| psVar4 | (register, 0x4000, 8) | ? | — | 478 | 488 | 10 |
| psVar4 | (register, 0x4000, 8) | ? | — | 547 | 557 | 10 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar5 | (register, 0x4098, 8) | 0x682744 | CALL@0x68274c, CALL@0x682754 |
| lVar6 | (register, 0x40b0, 8) | 0x6823b0 | PTRADD@0x6823b0, INT_ADD@0x6823b4, INT_ADD@0x6824d0, INT_ADD@0x682538, INT_ADD@0x6825a4... |

### SSA Def-Use Graph

Nodes: 41 | Edges: 126

## Decompiler AST

Nodes: 909 | Edges: 908

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x682370 | — |
| block_1 | BlockNode | B1 | 0x6823b0 | — |
| block_2 | BlockNode | B2 | 0x6826f0 | — |
| block_3 | BlockNode | B3 | 0x6826f8 | — |
| block_4 | BlockNode | B4 | 0x682734 | — |
| block_5 | BlockNode | B5 | 0x6823bc | — |
| block_6 | BlockNode | B6 | 0x6823d0 | — |
| block_7 | BlockNode | B7 | 0x68240c | — |
| block_8 | BlockNode | B8 | 0x682430 | — |
| block_9 | BlockNode | B9 | 0x682438 | — |
| block_10 | BlockNode | B10 | 0x682474 | — |
| block_11 | BlockNode | B11 | 0x682488 | — |
| block_12 | BlockNode | B12 | 0x6824c4 | — |
| block_13 | BlockNode | B13 | 0x6824f4 | — |
| block_14 | BlockNode | B14 | 0x682530 | — |
| block_15 | BlockNode | B15 | 0x68255c | — |
| block_16 | BlockNode | B16 | 0x682598 | — |
| block_17 | BlockNode | B17 | 0x6825c8 | — |
| block_18 | BlockNode | B18 | 0x682604 | — |
| block_19 | BlockNode | B19 | 0x682630 | — |
| block_20 | BlockNode | B20 | 0x68266c | — |
| block_21 | BlockNode | B21 | 0x68269c | — |
| block_22 | BlockNode | B22 | 0x6826d8 | — |
| block_23 | BlockNode | B23 | 0x682744 | — |
| block_24 | BlockNode | B24 | 0x682758 | — |
| block_25 | BlockNode | B25 | 0x682764 | — |
| stmt_0 | StmtNode | assignment | 0x6823ac | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6823b0 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6823b0 | 2 |
| expr_5 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x6823b0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6823b0 | 4 |
| expr_9 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6823b0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000020a, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6823b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6823b0 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000282, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x6823b0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000033a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6823b4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000370, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6823b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000212, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6823b4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000292, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6823b4 | 12 |
| expr_25 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6823b4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ca, 8), (unique, 0x10000292, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x6823b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000370, 8) (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6823b8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6823b8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6826f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6823c0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x24100, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6823c0 | 18 |
| expr_37 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6823c0 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6823c0 | 20 |
| expr_41 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6823c0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000033b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6823cc | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6823cc | 23 |
| expr_47 | ExprNode | None (ram, 0x68240c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6823dc | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6823e0 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6823e8 | 26 |
| expr_53 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001db, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_54 | StmtNode | call | 0x6823ec | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6823ec | 28 |
| expr_57 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x68, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6823ec | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6823ec | 30 |
| expr_61 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000350, 4), (const, 0x68, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6823ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000350, 4) (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6823f8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6823f8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001db, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6823f8 | 34 |
| expr_69 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6823f8 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6823f8 | 36 |
| expr_73 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | call | 0x6823fc | 37 |
| expr_75 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6823fc | 38 |
| expr_77 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6823fc | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6823fc | 40 |
| expr_81 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6f, 4) | — | — |
| stmt_82 | StmtNode | call | 0x682404 | 41 |
| expr_83 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x682404 | 42 |
| expr_85 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x72, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x682404 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x682404 | 44 |
| expr_89 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x72, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68240c | 45 |
| expr_91 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x68240c | 46 |
| expr_93 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_94 | StmtNode | call | 0x682410 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x682410 | 48 |
| expr_97 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x682410 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000344, 1), (const, 0x78, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x682410 | 50 |
| expr_101 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x682410 | 51 |
| expr_103 | ExprNode | (unique, 0x10000344, 1) (unique, 0x1000033b, 1) | — | — |
| stmt_104 | StmtNode | store | 0x68241c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x68241c | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68241c | 54 |
| expr_109 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68241c | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68241c | 56 |
| expr_113 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | call | 0x682420 | 57 |
| expr_115 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x682420 | 58 |
| expr_117 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x7e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x682420 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x682420 | 60 |
| expr_121 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x7e, 4) | — | — |
| stmt_122 | StmtNode | call | 0x682428 | 61 |
| expr_123 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x682428 | 62 |
| expr_125 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x682428 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x682428 | 64 |
| expr_129 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x682428 | 65 |
| expr_131 | ExprNode | (unique, 0x1000033c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x68242c | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x68242c | 67 |
| expr_135 | ExprNode | None (ram, 0x682758, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x682434 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x682434 | 69 |
| expr_139 | ExprNode | None (ram, 0x682474, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x682444 | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x682448 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x682450 | 72 |
| expr_145 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001df, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_146 | StmtNode | call | 0x682454 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x682454 | 74 |
| expr_149 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x682454 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x682454 | 76 |
| expr_153 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000354, 4), (const, 0xa5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x682454 | 77 |
| expr_155 | ExprNode | (unique, 0x10000354, 4) (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | store | 0x682460 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x682460 | 79 |
| expr_159 | ExprNode | (unique, 0x100001df, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x682460 | 80 |
| expr_161 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x682460 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x682460 | 82 |
| expr_165 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | call | 0x682464 | 83 |
| expr_167 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x682464 | 84 |
| expr_169 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xac, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x682464 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xac, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x682464 | 86 |
| expr_173 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xac, 4) | — | — |
| stmt_174 | StmtNode | call | 0x68246c | 87 |
| expr_175 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x68246c | 88 |
| expr_177 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xaf, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x68246c | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68246c | 90 |
| expr_181 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xaf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x682474 | 91 |
| expr_183 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x682474 | 92 |
| expr_185 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_186 | StmtNode | call | 0x68247c | 93 |
| expr_187 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x24100, 8), (register, 0x40a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x68247c | 94 |
| expr_189 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68247c | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000345, 1), (const, 0xb6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68247c | 96 |
| expr_193 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x68247c | 97 |
| expr_195 | ExprNode | (unique, 0x1000033d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x68247c | 98 |
| expr_197 | ExprNode | (unique, 0x10000345, 1) (unique, 0x1000033c, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x682484 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x682484 | 100 |
| expr_201 | ExprNode | None (ram, 0x6824c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x682494 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x682498 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6824a0 | 103 |
| expr_207 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001e3, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_208 | StmtNode | call | 0x6824a4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6824a4 | 105 |
| expr_211 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xd8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6824a4 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6824a4 | 107 |
| expr_215 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000358, 4), (const, 0xd8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6824a4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000358, 4) (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | store | 0x6824b0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x6824b0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e3, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6824b0 | 111 |
| expr_223 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xdd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6824b0 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6824b0 | 113 |
| expr_227 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xdd, 4) | — | — |
| stmt_228 | StmtNode | call | 0x6824b4 | 114 |
| expr_229 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6824b4 | 115 |
| expr_231 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xdf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6824b4 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6824b4 | 117 |
| expr_235 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xdf, 4) | — | — |
| stmt_236 | StmtNode | call | 0x6824bc | 118 |
| expr_237 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6824bc | 119 |
| expr_239 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6824bc | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6824bc | 121 |
| expr_243 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6824c4 | 122 |
| expr_245 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x6824c4 | 123 |
| expr_247 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_248 | StmtNode | call | 0x6824cc | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6824cc | 125 |
| expr_251 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xef, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6824cc | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000346, 1), (const, 0xef, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6824cc | 127 |
| expr_255 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xef, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6824cc | 128 |
| expr_257 | ExprNode | (unique, 0x10000346, 1) (unique, 0x1000033d, 1) | — | — |
| stmt_258 | StmtNode | load | 0x6824d0 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6824d0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000222, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6824d0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000029a, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6824d0 | 132 |
| expr_265 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6824d0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8), (unique, 0x1000029a, 8), (const,... | — | — |
| stmt_268 | StmtNode | assignment | 0x6824d0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000378, 8) (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | store | 0x6824dc | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6824dc | 136 |
| expr_273 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xf6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6824dc | 137 |
| expr_275 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6824dc | 138 |
| expr_277 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xf6, 4) | — | — |
| stmt_278 | StmtNode | call | 0x6824e0 | 139 |
| expr_279 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6824e0 | 140 |
| expr_281 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xf8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6824e0 | 141 |
| expr_283 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6824e0 | 142 |
| expr_285 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xf8, 4) | — | — |
| stmt_286 | StmtNode | call | 0x6824e8 | 143 |
| expr_287 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6824e8 | 144 |
| expr_289 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xfb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6824e8 | 145 |
| expr_291 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6824e8 | 146 |
| expr_293 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xfb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6824e8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000033e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6824f0 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x6824f0 | 149 |
| expr_299 | ExprNode | None (ram, 0x682530, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x682500 | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x682504 | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x68250c | 152 |
| expr_305 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001e7, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_306 | StmtNode | call | 0x682510 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x682510 | 154 |
| expr_309 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x11d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x682510 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x682510 | 156 |
| expr_313 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000035c, 4), (const, 0x11d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x682510 | 157 |
| expr_315 | ExprNode | (unique, 0x1000035c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | store | 0x68251c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x68251c | 159 |
| expr_319 | ExprNode | (unique, 0x100001e7, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68251c | 160 |
| expr_321 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x122, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68251c | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x122, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68251c | 162 |
| expr_325 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x122, 4) | — | — |
| stmt_326 | StmtNode | call | 0x682520 | 163 |
| expr_327 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x682520 | 164 |
| expr_329 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x124, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x682520 | 165 |
| expr_331 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x124, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x682520 | 166 |
| expr_333 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x124, 4) | — | — |
| stmt_334 | StmtNode | call | 0x682528 | 167 |
| expr_335 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x682528 | 168 |
| expr_337 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x127, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x682528 | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x127, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x682528 | 170 |
| expr_341 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x127, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x682530 | 171 |
| expr_343 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x682530 | 172 |
| expr_345 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_346 | StmtNode | call | 0x682534 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x682534 | 174 |
| expr_349 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x12d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x682534 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000347, 1), (const, 0x12d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x682534 | 176 |
| expr_353 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x12d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x682534 | 177 |
| expr_355 | ExprNode | (unique, 0x10000347, 1) (unique, 0x1000033e, 1) | — | — |
| stmt_356 | StmtNode | load | 0x682538 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000380, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x682538 | 179 |
| expr_359 | ExprNode | (unique, 0x10000232, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x682538 | 180 |
| expr_361 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x682538 | 181 |
| expr_363 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x682538 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ea, 8), (unique, 0x100002a2, 8), (const,... | — | — |
| stmt_366 | StmtNode | assignment | 0x682538 | 183 |
| expr_367 | ExprNode | (unique, 0x10000380, 8) (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | store | 0x682544 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x682544 | 185 |
| expr_371 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x134, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x682544 | 186 |
| expr_373 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x134, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x682544 | 187 |
| expr_375 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x134, 4) | — | — |
| stmt_376 | StmtNode | call | 0x682548 | 188 |
| expr_377 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x682548 | 189 |
| expr_379 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x136, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x682548 | 190 |
| expr_381 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x136, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x682548 | 191 |
| expr_383 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x136, 4) | — | — |
| stmt_384 | StmtNode | call | 0x682550 | 192 |
| expr_385 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x682550 | 193 |
| expr_387 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x139, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x682550 | 194 |
| expr_389 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x139, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x682550 | 195 |
| expr_391 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x139, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x682550 | 196 |
| expr_393 | ExprNode | (unique, 0x1000033f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x682558 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x682558 | 198 |
| expr_397 | ExprNode | None (ram, 0x682598, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x682568 | 199 |
| expr_399 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x68256c | 200 |
| expr_401 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x682574 | 201 |
| expr_403 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001eb, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_404 | StmtNode | call | 0x682578 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x682578 | 203 |
| expr_407 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x15b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x682578 | 204 |
| expr_409 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x15b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x682578 | 205 |
| expr_411 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000360, 4), (const, 0x15b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x682578 | 206 |
| expr_413 | ExprNode | (unique, 0x10000360, 4) (unique, 0x22f00, 4) | — | — |
| stmt_414 | StmtNode | store | 0x682584 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x682584 | 208 |
| expr_417 | ExprNode | (unique, 0x100001eb, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x682584 | 209 |
| expr_419 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x160, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x682584 | 210 |
| expr_421 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x160, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x682584 | 211 |
| expr_423 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x160, 4) | — | — |
| stmt_424 | StmtNode | call | 0x682588 | 212 |
| expr_425 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x682588 | 213 |
| expr_427 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x162, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x682588 | 214 |
| expr_429 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x162, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x682588 | 215 |
| expr_431 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x162, 4) | — | — |
| stmt_432 | StmtNode | call | 0x682590 | 216 |
| expr_433 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x682590 | 217 |
| expr_435 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x165, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x682590 | 218 |
| expr_437 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x165, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x682590 | 219 |
| expr_439 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x165, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x682598 | 220 |
| expr_441 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x682598 | 221 |
| expr_443 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_444 | StmtNode | call | 0x6825a0 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6825a0 | 223 |
| expr_447 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x172, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6825a0 | 224 |
| expr_449 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000348, 1), (const, 0x172, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6825a0 | 225 |
| expr_451 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x172, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6825a0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000348, 1) (unique, 0x1000033f, 1) | — | — |
| stmt_454 | StmtNode | load | 0x6825a4 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000388, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6825a4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000242, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6825a4 | 229 |
| expr_459 | ExprNode | (unique, 0x100002aa, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6825a4 | 230 |
| expr_461 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6825a4 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fa, 8), (unique, 0x100002aa, 8), (const,... | — | — |
| stmt_464 | StmtNode | assignment | 0x6825a4 | 232 |
| expr_465 | ExprNode | (unique, 0x10000388, 8) (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | store | 0x6825b0 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6825b0 | 234 |
| expr_469 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x179, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6825b0 | 235 |
| expr_471 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x179, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6825b0 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6823ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6823b0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6823b0 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 3 | 0x6823b0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 4 | 0x6823b0 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 5 | 0x6823b0 | (unique, 0x1000020a, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x1000020a, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 6 | 0x6823b0 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6823b0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000282, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000282, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 8 | 0x6823b0 | (unique, 0x1000033a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000033a, 1) | (ram, 0xd88608, 1) | inferred |
| 9 | 0x6823b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 10 | 0x6823b4 | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 11 | 0x6823b4 | (unique, 0x10000292, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x10000292, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 12 | 0x6823b4 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6823b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100002ca, 8), (unique, 0x10000292, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8), (unique, 0x10000292, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6823b4 | (unique, 0x10000370, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000370, 8) | (unique, 0xc200, 8) | inferred |
| 15 | 0x6823b8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6823b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6826f0, 1) |  | (ram, 0x6826f0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6823c0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x24100, 8) | inferred |
| 18 | 0x6823c0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x45, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x45, 4) | inferred |
| 19 | 0x6823c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x45, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x45, 4) | inferred |
| 20 | 0x6823c0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x45, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x45, 4) | inferred |
| 21 | 0x6823c0 | (unique, 0x1000033b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000033b, 1) | (ram, 0xd88608, 1) | inferred |
| 22 | 0x6823cc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 23 | 0x6823cc | if ((unique, 0x31500, 1)) goto (ram, 0x68240c, 1) |  | (ram, 0x68240c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x6823dc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x6823e0 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 26 | 0x6823e8 | (unique, 0x74a00, 2) = (unique, 0x100001db, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100001db, 2), (ram, 0x98bdbe, 2) | exact |
| 27 | 0x6823ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 28 | 0x6823ec | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x68, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x68, 4) | inferred |
| 29 | 0x6823ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 30 | 0x6823ec | (ram, 0xd88610, 4) = indirect((unique, 0x10000350, 4), (const, 0x68, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000350, 4), (const, 0x68, 4) | inferred |
| 31 | 0x6823ec | (unique, 0x10000350, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000350, 4) | (unique, 0x22f00, 4) | inferred |
| 32 | 0x6823f8 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 33 | 0x6823f8 | (unique, 0x100001db, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100001db, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6823f8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6d, 4) | inferred |
| 35 | 0x6823f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 36 | 0x6823f8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6d, 4) | inferred |
| 37 | 0x6823fc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 38 | 0x6823fc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6f, 4) | inferred |
| 39 | 0x6823fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 40 | 0x6823fc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6f, 4) | inferred |
| 41 | 0x682404 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x682404 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x72, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x72, 4) | inferred |
| 43 | 0x682404 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 44 | 0x682404 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x72, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x72, 4) | inferred |
| 45 | 0x68240c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 46 | 0x68240c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 47 | 0x682410 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 48 | 0x682410 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x78, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x78, 4) | inferred |
| 49 | 0x682410 | (ram, 0xd88608, 1) = indirect((unique, 0x10000344, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000344, 1), (const, 0x78, 4) | inferred |
| 50 | 0x682410 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x78, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x78, 4) | inferred |
| 51 | 0x682410 | (unique, 0x10000344, 1) = copy((unique, 0x1000033b, 1)) | (unique, 0x10000344, 1) | (unique, 0x1000033b, 1) | inferred |
| 52 | 0x68241c | *((register, 0x4000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | exact |
| 53 | 0x68241c | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x68241c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x7c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x7c, 4) | inferred |
| 55 | 0x68241c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 56 | 0x68241c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x7c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x7c, 4) | inferred |
| 57 | 0x682420 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 58 | 0x682420 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x7e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x7e, 4) | inferred |
| 59 | 0x682420 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7e, 4) | inferred |
| 60 | 0x682420 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x7e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x7e, 4) | inferred |
| 61 | 0x682428 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x682428 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x81, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x81, 4) | inferred |
| 63 | 0x682428 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 64 | 0x682428 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x81, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x81, 4) | inferred |
| 65 | 0x682428 | (unique, 0x1000033c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000033c, 1) | (ram, 0xd88608, 1) | inferred |
| 66 | 0x68242c | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 67 | 0x68242c | if ((unique, 0x31500, 1)) goto (ram, 0x682758, 1) |  | (ram, 0x682758, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x682434 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 69 | 0x682434 | if ((unique, 0x31500, 1)) goto (ram, 0x682474, 1) |  | (ram, 0x682474, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x682444 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x682448 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 72 | 0x682450 | (unique, 0x74a00, 2) = (unique, 0x100001df, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100001df, 2), (ram, 0x98bdbe, 2) | exact |
| 73 | 0x682454 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 74 | 0x682454 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa5, 4) | inferred |
| 75 | 0x682454 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 76 | 0x682454 | (ram, 0xd88610, 4) = indirect((unique, 0x10000354, 4), (const, 0xa5, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000354, 4), (const, 0xa5, 4) | inferred |
| 77 | 0x682454 | (unique, 0x10000354, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000354, 4) | (unique, 0x22f00, 4) | inferred |
| 78 | 0x682460 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 79 | 0x682460 | (unique, 0x100001df, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100001df, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 80 | 0x682460 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xaa, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xaa, 4) | inferred |
| 81 | 0x682460 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 82 | 0x682460 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xaa, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xaa, 4) | inferred |
| 83 | 0x682464 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 84 | 0x682464 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xac, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xac, 4) | inferred |
| 85 | 0x682464 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xac, 4) | inferred |
| 86 | 0x682464 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xac, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xac, 4) | inferred |
| 87 | 0x68246c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x68246c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xaf, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xaf, 4) | inferred |
| 89 | 0x68246c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaf, 4) | inferred |
| 90 | 0x68246c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xaf, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xaf, 4) | inferred |
| 91 | 0x682474 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 92 | 0x682474 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 93 | 0x68247c | (ram, 0x32eaa0, 8)((unique, 0x24100, 8), (register, 0x40a0, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x24100, 8), (register, 0x40a0, 4) | inferred |
| 94 | 0x68247c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb6, 4) | inferred |
| 95 | 0x68247c | (ram, 0xd88608, 1) = indirect((unique, 0x10000345, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000345, 1), (const, 0xb6, 4) | inferred |
| 96 | 0x68247c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb6, 4) | inferred |
| 97 | 0x68247c | (unique, 0x1000033d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000033d, 1) | (ram, 0xd88608, 1) | inferred |
| 98 | 0x68247c | (unique, 0x10000345, 1) = copy((unique, 0x1000033c, 1)) | (unique, 0x10000345, 1) | (unique, 0x1000033c, 1) | inferred |
| 99 | 0x682484 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 100 | 0x682484 | if ((unique, 0x31500, 1)) goto (ram, 0x6824c4, 1) |  | (ram, 0x6824c4, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x682494 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 102 | 0x682498 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 103 | 0x6824a0 | (unique, 0x74a00, 2) = (unique, 0x100001e3, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100001e3, 2), (ram, 0x98bdbe, 2) | exact |
| 104 | 0x6824a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 105 | 0x6824a4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xd8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xd8, 4) | inferred |
| 106 | 0x6824a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd8, 4) | inferred |
| 107 | 0x6824a4 | (ram, 0xd88610, 4) = indirect((unique, 0x10000358, 4), (const, 0xd8, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000358, 4), (const, 0xd8, 4) | inferred |
| 108 | 0x6824a4 | (unique, 0x10000358, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000358, 4) | (unique, 0x22f00, 4) | inferred |
| 109 | 0x6824b0 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 110 | 0x6824b0 | (unique, 0x100001e3, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100001e3, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 111 | 0x6824b0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xdd, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xdd, 4) | inferred |
| 112 | 0x6824b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdd, 4) | inferred |
| 113 | 0x6824b0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xdd, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xdd, 4) | inferred |
| 114 | 0x6824b4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 115 | 0x6824b4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xdf, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xdf, 4) | inferred |
| 116 | 0x6824b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdf, 4) | inferred |
| 117 | 0x6824b4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xdf, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xdf, 4) | inferred |
| 118 | 0x6824bc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x6824bc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe2, 4) | inferred |
| 120 | 0x6824bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 121 | 0x6824bc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe2, 4) | inferred |
| 122 | 0x6824c4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 123 | 0x6824c4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 124 | 0x6824cc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 125 | 0x6824cc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xef, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xef, 4) | inferred |
| 126 | 0x6824cc | (ram, 0xd88608, 1) = indirect((unique, 0x10000346, 1), (const, 0xef, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000346, 1), (const, 0xef, 4) | inferred |
| 127 | 0x6824cc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xef, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xef, 4) | inferred |
| 128 | 0x6824cc | (unique, 0x10000346, 1) = copy((unique, 0x1000033d, 1)) | (unique, 0x10000346, 1) | (unique, 0x1000033d, 1) | inferred |
| 129 | 0x6824d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 130 | 0x6824d0 | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 131 | 0x6824d0 | (unique, 0x1000029a, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x1000029a, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 132 | 0x6824d0 | (unique, 0x100002da, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6824d0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002da, 8), (unique, 0x1000029a, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (unique, 0x1000029a, 8), (const, 0x1, 8) | inferred |
| 134 | 0x6824d0 | (unique, 0x10000378, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000378, 8) | (unique, 0xc000, 8) | inferred |
| 135 | 0x6824dc | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 136 | 0x6824dc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xf6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xf6, 4) | inferred |
| 137 | 0x6824dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf6, 4) | inferred |
| 138 | 0x6824dc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xf6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xf6, 4) | inferred |
| 139 | 0x6824e0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 140 | 0x6824e0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xf8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xf8, 4) | inferred |
| 141 | 0x6824e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf8, 4) | inferred |
| 142 | 0x6824e0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xf8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xf8, 4) | inferred |
| 143 | 0x6824e8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x6824e8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xfb, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xfb, 4) | inferred |
| 145 | 0x6824e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfb, 4) | inferred |
| 146 | 0x6824e8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xfb, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xfb, 4) | inferred |
| 147 | 0x6824e8 | (unique, 0x1000033e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000033e, 1) | (ram, 0xd88608, 1) | inferred |
| 148 | 0x6824f0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 149 | 0x6824f0 | if ((unique, 0x31500, 1)) goto (ram, 0x682530, 1) |  | (ram, 0x682530, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x682500 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x682504 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 152 | 0x68250c | (unique, 0x74a00, 2) = (unique, 0x100001e7, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100001e7, 2), (ram, 0x98bdbe, 2) | exact |
| 153 | 0x682510 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 154 | 0x682510 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x11d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x11d, 4) | inferred |
| 155 | 0x682510 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11d, 4) | inferred |
| 156 | 0x682510 | (ram, 0xd88610, 4) = indirect((unique, 0x1000035c, 4), (const, 0x11d, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000035c, 4), (const, 0x11d, 4) | inferred |
| 157 | 0x682510 | (unique, 0x1000035c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000035c, 4) | (unique, 0x22f00, 4) | inferred |
| 158 | 0x68251c | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 159 | 0x68251c | (unique, 0x100001e7, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100001e7, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 160 | 0x68251c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x122, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x122, 4) | inferred |
| 161 | 0x68251c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x122, 4) | inferred |
| 162 | 0x68251c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x122, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x122, 4) | inferred |
| 163 | 0x682520 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 164 | 0x682520 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x124, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x124, 4) | inferred |
| 165 | 0x682520 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x124, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x124, 4) | inferred |
| 166 | 0x682520 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x124, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x124, 4) | inferred |
| 167 | 0x682528 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x682528 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x127, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x127, 4) | inferred |
| 169 | 0x682528 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x127, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x127, 4) | inferred |
| 170 | 0x682528 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x127, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x127, 4) | inferred |
| 171 | 0x682530 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 172 | 0x682530 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 173 | 0x682534 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 174 | 0x682534 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x12d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x12d, 4) | inferred |
| 175 | 0x682534 | (ram, 0xd88608, 1) = indirect((unique, 0x10000347, 1), (const, 0x12d, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000347, 1), (const, 0x12d, 4) | inferred |
| 176 | 0x682534 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x12d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x12d, 4) | inferred |
| 177 | 0x682534 | (unique, 0x10000347, 1) = copy((unique, 0x1000033e, 1)) | (unique, 0x10000347, 1) | (unique, 0x1000033e, 1) | inferred |
| 178 | 0x682538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000380, 8) | exact |
| 179 | 0x682538 | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 180 | 0x682538 | (unique, 0x100002a2, 8) = (register, 0x40b0, 8) + (const, 0x14, 8) | (unique, 0x100002a2, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | exact |
| 181 | 0x682538 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 182 | 0x682538 | (unique, 0xc000, 8) = ptradd((unique, 0x100002ea, 8), (unique, 0x100002a2, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ea, 8), (unique, 0x100002a2, 8), (const, 0x1, 8) | inferred |
| 183 | 0x682538 | (unique, 0x10000380, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000380, 8) | (unique, 0xc000, 8) | inferred |
| 184 | 0x682544 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 185 | 0x682544 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x134, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x134, 4) | inferred |
| 186 | 0x682544 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x134, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x134, 4) | inferred |
| 187 | 0x682544 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x134, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x134, 4) | inferred |
| 188 | 0x682548 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 189 | 0x682548 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x136, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x136, 4) | inferred |
| 190 | 0x682548 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x136, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x136, 4) | inferred |
| 191 | 0x682548 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x136, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x136, 4) | inferred |
| 192 | 0x682550 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x682550 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x139, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x139, 4) | inferred |
| 194 | 0x682550 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x139, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x139, 4) | inferred |
| 195 | 0x682550 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x139, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x139, 4) | inferred |
| 196 | 0x682550 | (unique, 0x1000033f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000033f, 1) | (ram, 0xd88608, 1) | inferred |
| 197 | 0x682558 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 198 | 0x682558 | if ((unique, 0x31500, 1)) goto (ram, 0x682598, 1) |  | (ram, 0x682598, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x682568 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x68256c | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 201 | 0x682574 | (unique, 0x74a00, 2) = (unique, 0x100001eb, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100001eb, 2), (ram, 0x98bdbe, 2) | exact |
| 202 | 0x682578 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 203 | 0x682578 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x15b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x15b, 4) | inferred |
| 204 | 0x682578 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15b, 4) | inferred |
| 205 | 0x682578 | (ram, 0xd88610, 4) = indirect((unique, 0x10000360, 4), (const, 0x15b, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000360, 4), (const, 0x15b, 4) | inferred |
| 206 | 0x682578 | (unique, 0x10000360, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000360, 4) | (unique, 0x22f00, 4) | inferred |
| 207 | 0x682584 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 208 | 0x682584 | (unique, 0x100001eb, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100001eb, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 209 | 0x682584 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x160, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x160, 4) | inferred |
| 210 | 0x682584 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x160, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x160, 4) | inferred |
| 211 | 0x682584 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x160, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x160, 4) | inferred |
| 212 | 0x682588 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 213 | 0x682588 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x162, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x162, 4) | inferred |
| 214 | 0x682588 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x162, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x162, 4) | inferred |
| 215 | 0x682588 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x162, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x162, 4) | inferred |
| 216 | 0x682590 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x682590 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x165, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x165, 4) | inferred |
| 218 | 0x682590 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x165, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x165, 4) | inferred |
| 219 | 0x682590 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x165, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x165, 4) | inferred |
| 220 | 0x682598 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 221 | 0x682598 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 222 | 0x6825a0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 223 | 0x6825a0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x172, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x172, 4) | inferred |
| 224 | 0x6825a0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000348, 1), (const, 0x172, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000348, 1), (const, 0x172, 4) | inferred |
| 225 | 0x6825a0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x172, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x172, 4) | inferred |
| 226 | 0x6825a0 | (unique, 0x10000348, 1) = copy((unique, 0x1000033f, 1)) | (unique, 0x10000348, 1) | (unique, 0x1000033f, 1) | inferred |
| 227 | 0x6825a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 228 | 0x6825a4 | (unique, 0x10000242, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000242, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 229 | 0x6825a4 | (unique, 0x100002aa, 8) = (register, 0x40b0, 8) + (const, 0x18, 8) | (unique, 0x100002aa, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | exact |
| 230 | 0x6825a4 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6825a4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002fa, 8), (unique, 0x100002aa, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fa, 8), (unique, 0x100002aa, 8), (const, 0x1, 8) | inferred |
| 232 | 0x6825a4 | (unique, 0x10000388, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000388, 8) | (unique, 0xc000, 8) | inferred |
| 233 | 0x6825b0 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 234 | 0x6825b0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x179, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x179, 4) | inferred |
| 235 | 0x6825b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x179, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x179, 4) | inferred |
| 236 | 0x6825b0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x179, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x179, 4) | inferred |
| 237 | 0x6825b4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 238 | 0x6825b4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x17b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x17b, 4) | inferred |
| 239 | 0x6825b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x17b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x17b, 4) | inferred |
| 240 | 0x6825b4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x17b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x17b, 4) | inferred |
| 241 | 0x6825bc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x6825bc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x17e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x17e, 4) | inferred |
| 243 | 0x6825bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x17e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x17e, 4) | inferred |
| 244 | 0x6825bc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x17e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x17e, 4) | inferred |
| 245 | 0x6825bc | (unique, 0x10000340, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000340, 1) | (ram, 0xd88608, 1) | inferred |
| 246 | 0x6825c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 247 | 0x6825c4 | if ((unique, 0x31500, 1)) goto (ram, 0x682604, 1) |  | (ram, 0x682604, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x6825d4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 249 | 0x6825d8 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 250 | 0x6825e0 | (unique, 0x74a00, 2) = (unique, 0x100001ef, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100001ef, 2), (ram, 0x98bdbe, 2) | exact |
| 251 | 0x6825e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 252 | 0x6825e4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a0, 4) | inferred |
| 253 | 0x6825e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a0, 4) | inferred |
| 254 | 0x6825e4 | (ram, 0xd88610, 4) = indirect((unique, 0x10000364, 4), (const, 0x1a0, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000364, 4), (const, 0x1a0, 4) | inferred |
| 255 | 0x6825e4 | (unique, 0x10000364, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000364, 4) | (unique, 0x22f00, 4) | inferred |
| 256 | 0x6825f0 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 257 | 0x6825f0 | (unique, 0x100001ef, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100001ef, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 258 | 0x6825f0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a5, 4) | inferred |
| 259 | 0x6825f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a5, 4) | inferred |
| 260 | 0x6825f0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a5, 4) | inferred |
| 261 | 0x6825f4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 262 | 0x6825f4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a7, 4) | inferred |
| 263 | 0x6825f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a7, 4) | inferred |
| 264 | 0x6825f4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a7, 4) | inferred |
| 265 | 0x6825fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 266 | 0x6825fc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1aa, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1aa, 4) | inferred |
| 267 | 0x6825fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1aa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1aa, 4) | inferred |
| 268 | 0x6825fc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1aa, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1aa, 4) | inferred |
| 269 | 0x682604 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 270 | 0x682604 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 271 | 0x682608 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 272 | 0x682608 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1b0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1b0, 4) | inferred |
| 273 | 0x682608 | (ram, 0xd88608, 1) = indirect((unique, 0x10000349, 1), (const, 0x1b0, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000349, 1), (const, 0x1b0, 4) | inferred |
| 274 | 0x682608 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1b0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1b0, 4) | inferred |
| 275 | 0x682608 | (unique, 0x10000349, 1) = copy((unique, 0x10000340, 1)) | (unique, 0x10000349, 1) | (unique, 0x10000340, 1) | inferred |
| 276 | 0x68260c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000390, 8) | exact |
| 277 | 0x68260c | (unique, 0x10000252, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000252, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 278 | 0x68260c | (unique, 0x100002b2, 8) = (register, 0x40b0, 8) + (const, 0x1c, 8) | (unique, 0x100002b2, 8) | (register, 0x40b0, 8), (const, 0x1c, 8) | exact |
| 279 | 0x68260c | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 280 | 0x68260c | (unique, 0xc000, 8) = ptradd((unique, 0x1000030a, 8), (unique, 0x100002b2, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030a, 8), (unique, 0x100002b2, 8), (const, 0x1, 8) | inferred |
| 281 | 0x68260c | (unique, 0x10000390, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000390, 8) | (unique, 0xc000, 8) | inferred |
| 282 | 0x682618 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 283 | 0x682618 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1b7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1b7, 4) | inferred |
| 284 | 0x682618 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1b7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1b7, 4) | inferred |
| 285 | 0x682618 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1b7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1b7, 4) | inferred |
| 286 | 0x68261c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 287 | 0x68261c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1b9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1b9, 4) | inferred |
| 288 | 0x68261c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1b9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1b9, 4) | inferred |
| 289 | 0x68261c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1b9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1b9, 4) | inferred |
| 290 | 0x682624 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 291 | 0x682624 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1bc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1bc, 4) | inferred |
| 292 | 0x682624 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1bc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1bc, 4) | inferred |
| 293 | 0x682624 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1bc, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1bc, 4) | inferred |
| 294 | 0x682624 | (unique, 0x10000341, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000341, 1) | (ram, 0xd88608, 1) | inferred |
| 295 | 0x68262c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 296 | 0x68262c | if ((unique, 0x31500, 1)) goto (ram, 0x68266c, 1) |  | (ram, 0x68266c, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x68263c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 298 | 0x682640 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 299 | 0x682648 | (unique, 0x74a00, 2) = (unique, 0x100001f3, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100001f3, 2), (ram, 0x98bdbe, 2) | exact |
| 300 | 0x68264c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 301 | 0x68264c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1de, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1de, 4) | inferred |
| 302 | 0x68264c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1de, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1de, 4) | inferred |
| 303 | 0x68264c | (ram, 0xd88610, 4) = indirect((unique, 0x10000368, 4), (const, 0x1de, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000368, 4), (const, 0x1de, 4) | inferred |
| 304 | 0x68264c | (unique, 0x10000368, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000368, 4) | (unique, 0x22f00, 4) | inferred |
| 305 | 0x682658 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 306 | 0x682658 | (unique, 0x100001f3, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100001f3, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 307 | 0x682658 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1e3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1e3, 4) | inferred |
| 308 | 0x682658 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1e3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1e3, 4) | inferred |
| 309 | 0x682658 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1e3, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1e3, 4) | inferred |
| 310 | 0x68265c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 311 | 0x68265c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1e5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1e5, 4) | inferred |
| 312 | 0x68265c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1e5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1e5, 4) | inferred |
| 313 | 0x68265c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1e5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1e5, 4) | inferred |
| 314 | 0x682664 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 315 | 0x682664 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1e8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1e8, 4) | inferred |
| 316 | 0x682664 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1e8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1e8, 4) | inferred |
| 317 | 0x682664 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1e8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1e8, 4) | inferred |
| 318 | 0x68266c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 319 | 0x68266c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 320 | 0x682674 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 321 | 0x682674 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1f5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1f5, 4) | inferred |
| 322 | 0x682674 | (ram, 0xd88608, 1) = indirect((unique, 0x1000034a, 1), (const, 0x1f5, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000034a, 1), (const, 0x1f5, 4) | inferred |
| 323 | 0x682674 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1f5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1f5, 4) | inferred |
| 324 | 0x682674 | (unique, 0x1000034a, 1) = copy((unique, 0x10000341, 1)) | (unique, 0x1000034a, 1) | (unique, 0x10000341, 1) | inferred |
| 325 | 0x682678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 326 | 0x682678 | (unique, 0x10000262, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000262, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 327 | 0x682678 | (unique, 0x100002ba, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x100002ba, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 328 | 0x682678 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 329 | 0x682678 | (unique, 0xc000, 8) = ptradd((unique, 0x1000031a, 8), (unique, 0x100002ba, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (unique, 0x100002ba, 8), (const, 0x1, 8) | inferred |
| 330 | 0x682678 | (unique, 0x10000398, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000398, 8) | (unique, 0xc000, 8) | inferred |
| 331 | 0x682684 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 332 | 0x682684 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1fc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1fc, 4) | inferred |
| 333 | 0x682684 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1fc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1fc, 4) | inferred |
| 334 | 0x682684 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1fc, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1fc, 4) | inferred |
| 335 | 0x682688 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 336 | 0x682688 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1fe, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1fe, 4) | inferred |
| 337 | 0x682688 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1fe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1fe, 4) | inferred |
| 338 | 0x682688 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1fe, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1fe, 4) | inferred |
| 339 | 0x682690 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 340 | 0x682690 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x201, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x201, 4) | inferred |
| 341 | 0x682690 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x201, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x201, 4) | inferred |
| 342 | 0x682690 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x201, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x201, 4) | inferred |
| 343 | 0x682690 | (unique, 0x10000342, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000342, 1) | (ram, 0xd88608, 1) | inferred |
| 344 | 0x682698 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 345 | 0x682698 | if ((unique, 0x31500, 1)) goto (ram, 0x6826d8, 1) |  | (ram, 0x6826d8, 1), (unique, 0x31500, 1) | inferred |
| 346 | 0x6826a8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 347 | 0x6826ac | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 348 | 0x6826b4 | (unique, 0x74a00, 2) = (unique, 0x100001f7, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100001f7, 2), (ram, 0x98bdbe, 2) | exact |
| 349 | 0x6826b8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 350 | 0x6826b8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x223, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x223, 4) | inferred |
| 351 | 0x6826b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x223, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x223, 4) | inferred |
| 352 | 0x6826b8 | (ram, 0xd88610, 4) = indirect((unique, 0x1000036c, 4), (const, 0x223, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000036c, 4), (const, 0x223, 4) | inferred |
| 353 | 0x6826b8 | (unique, 0x1000036c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000036c, 4) | (unique, 0x22f00, 4) | inferred |
| 354 | 0x6826c4 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 355 | 0x6826c4 | (unique, 0x100001f7, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100001f7, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 356 | 0x6826c4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x228, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x228, 4) | inferred |
| 357 | 0x6826c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x228, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x228, 4) | inferred |
| 358 | 0x6826c4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x228, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x228, 4) | inferred |
| 359 | 0x6826c8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 360 | 0x6826c8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x22a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x22a, 4) | inferred |
| 361 | 0x6826c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x22a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x22a, 4) | inferred |
| 362 | 0x6826c8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x22a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x22a, 4) | inferred |
| 363 | 0x6826d0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 364 | 0x6826d0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x22d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x22d, 4) | inferred |
| 365 | 0x6826d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x22d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x22d, 4) | inferred |
| 366 | 0x6826d0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x22d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x22d, 4) | inferred |
| 367 | 0x6826d8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 368 | 0x6826d8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 369 | 0x6826dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 370 | 0x6826dc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x233, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x233, 4) | inferred |
| 371 | 0x6826dc | (ram, 0xd88608, 1) = indirect((unique, 0x1000034b, 1), (const, 0x233, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000034b, 1), (const, 0x233, 4) | inferred |
| 372 | 0x6826dc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x233, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x233, 4) | inferred |
| 373 | 0x6826dc | (unique, 0x1000034b, 1) = copy((unique, 0x10000342, 1)) | (unique, 0x1000034b, 1) | (unique, 0x10000342, 1) | inferred |
| 374 | 0x6826e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003a0, 8) | exact |
| 375 | 0x6826e0 | (unique, 0x10000272, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000272, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 376 | 0x6826e0 | (unique, 0x100002c2, 8) = (register, 0x40b0, 8) + (const, 0x24, 8) | (unique, 0x100002c2, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | exact |
| 377 | 0x6826e0 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6826e0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000032a, 8), (unique, 0x100002c2, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032a, 8), (unique, 0x100002c2, 8), (const, 0x1, 8) | inferred |
| 379 | 0x6826e0 | (unique, 0x100003a0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003a0, 8) | (unique, 0xc000, 8) | inferred |
| 380 | 0x6826e8 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 381 | 0x6826e8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x239, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x239, 4) | inferred |
| 382 | 0x6826e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x239, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x239, 4) | inferred |
| 383 | 0x6826e8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x239, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x239, 4) | inferred |
| 384 | 0x6826ec | branch((ram, 0x682744, 1)) |  | (ram, 0x682744, 1) | inferred |
| 385 | 0x6826f4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 386 | 0x6826f4 | if ((unique, 0x31500, 1)) goto (ram, 0x682734, 1) |  | (ram, 0x682734, 1), (unique, 0x31500, 1) | inferred |
| 387 | 0x682704 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 388 | 0x682708 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 389 | 0x682710 | (unique, 0x74a00, 2) = (unique, 0x100001fb, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100001fb, 2), (ram, 0x98bdbe, 2) | exact |
| 390 | 0x682714 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 391 | 0x682714 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x29d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x29d, 4) | inferred |
| 392 | 0x682714 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29d, 4) | inferred |
| 393 | 0x682714 | (ram, 0xd88610, 4) = indirect((unique, 0x1000034c, 4), (const, 0x29d, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000034c, 4), (const, 0x29d, 4) | inferred |
| 394 | 0x682714 | (unique, 0x1000034c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000034c, 4) | (unique, 0x22f00, 4) | inferred |
| 395 | 0x682720 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 396 | 0x682720 | (unique, 0x100001fb, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100001fb, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 397 | 0x682720 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x2a2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x2a2, 4) | inferred |
| 398 | 0x682720 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2a2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2a2, 4) | inferred |
| 399 | 0x682720 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x2a2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x2a2, 4) | inferred |
| 400 | 0x682724 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 401 | 0x682724 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x2a4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x2a4, 4) | inferred |
| 402 | 0x682724 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2a4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2a4, 4) | inferred |
| 403 | 0x682724 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x2a4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x2a4, 4) | inferred |
| 404 | 0x68272c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 405 | 0x68272c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x2a7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x2a7, 4) | inferred |
| 406 | 0x68272c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2a7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2a7, 4) | inferred |
| 407 | 0x68272c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x2a7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x2a7, 4) | inferred |
| 408 | 0x682734 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 409 | 0x682734 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 410 | 0x682738 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 411 | 0x682738 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x2ad, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x2ad, 4) | inferred |
| 412 | 0x682738 | (ram, 0xd88608, 1) = indirect((unique, 0x10000343, 1), (const, 0x2ad, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000343, 1), (const, 0x2ad, 4) | inferred |
| 413 | 0x682738 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x2ad, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x2ad, 4) | inferred |
| 414 | 0x682738 | (unique, 0x10000343, 1) = copy((unique, 0x1000033a, 1)) | (unique, 0x10000343, 1) | (unique, 0x1000033a, 1) | inferred |
| 415 | 0x682740 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 416 | 0x682740 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x2b1, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x2b1, 4) | inferred |
| 417 | 0x682740 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b1, 4) | inferred |
| 418 | 0x682740 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x2b1, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x2b1, 4) | inferred |
| 419 | 0x682744 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 420 | 0x682744 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 421 | 0x682744 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 422 | 0x682744 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 423 | 0x68274c | (ram, 0x32eaa0, 8)((register, 0x4098, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4098, 8), (const, 0x4, 4) | inferred |
| 424 | 0x68274c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x23e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x23e, 4) | inferred |
| 425 | 0x68274c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x23e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x23e, 4) | inferred |
| 426 | 0x68274c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x23e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x23e, 4) | inferred |
| 427 | 0x682754 | (ram, 0x32dd10, 8)((register, 0x4098, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4098, 8) | inferred |
| 428 | 0x682754 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x241, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x241, 4) | inferred |
| 429 | 0x682754 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x241, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x241, 4) | inferred |
| 430 | 0x682754 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x241, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x241, 4) | inferred |
| 431 | 0x682758 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | exact |
| 432 | 0x682758 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 433 | 0x682758 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 434 | 0x682758 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 435 | 0x68275c | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x3c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3c0, 8) | inferred |
| 436 | 0x682760 | if ((register, 0x108, 1)) goto (ram, 0x6823b0, 1) |  | (ram, 0x6823b0, 1), (register, 0x108, 1) | inferred |
| 437 | 0x68277c | return  |  | (const, 0x0, 8) | inferred |
| 438 | 0x68277c | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 439 | 0x68277c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 440 | 0x68277c | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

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

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x682370\n0x6823ac"]
    BB1["Block 1\n0x6823b0\n0x6823b8"]
    BB2["Block 2\n0x6826f0\n0x6826f4"]
    BB3["Block 3\n0x6826f8\n0x682730"]
    BB4["Block 4\n0x682734\n0x682740"]
    BB5["Block 5\n0x6823bc\n0x6823cc"]
    BB6["Block 6\n0x6823d0\n0x682408"]
    BB7["Block 7\n0x68240c\n0x68242c"]
    BB8["Block 8\n0x682430\n0x682434"]
    BB9["Block 9\n0x682438\n0x682470"]
    BB10["Block 10\n0x682474\n0x682484"]
    BB11["Block 11\n0x682488\n0x6824c0"]
    BB12["Block 12\n0x6824c4\n0x6824f0"]
    BB13["Block 13\n0x6824f4\n0x68252c"]
    BB14["Block 14\n0x682530\n0x682558"]
    BB15["Block 15\n0x68255c\n0x682594"]
    BB16["Block 16\n0x682598\n0x6825c4"]
    BB17["Block 17\n0x6825c8\n0x682600"]
    BB18["Block 18\n0x682604\n0x68262c"]
    BB19["Block 19\n0x682630\n0x682668"]
    BB20["Block 20\n0x68266c\n0x682698"]
    BB21["Block 21\n0x68269c\n0x6826d4"]
    BB22["Block 22\n0x6826d8\n0x6826ec"]
    BB23["Block 23\n0x682744\n0x682754"]
    BB24["Block 24\n0x682758\n0x682760"]
    BB25["Block 25\n0x682764\n0x68277c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB23
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB1
    BB24 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x682370 | 0x6823ac | 0 | 1 |
| 1 | 0x6823b0 | 0x6823b8 | 2 | 2 |
| 2 | 0x6826f0 | 0x6826f4 | 1 | 2 |
| 3 | 0x6826f8 | 0x682730 | 1 | 1 |
| 4 | 0x682734 | 0x682740 | 2 | 1 |
| 5 | 0x6823bc | 0x6823cc | 1 | 2 |
| 6 | 0x6823d0 | 0x682408 | 1 | 1 |
| 7 | 0x68240c | 0x68242c | 2 | 2 |
| 8 | 0x682430 | 0x682434 | 1 | 2 |
| 9 | 0x682438 | 0x682470 | 1 | 1 |
| 10 | 0x682474 | 0x682484 | 2 | 2 |
| 11 | 0x682488 | 0x6824c0 | 1 | 1 |
| 12 | 0x6824c4 | 0x6824f0 | 2 | 2 |
| 13 | 0x6824f4 | 0x68252c | 1 | 1 |
| 14 | 0x682530 | 0x682558 | 2 | 2 |
| 15 | 0x68255c | 0x682594 | 1 | 1 |
| 16 | 0x682598 | 0x6825c4 | 2 | 2 |
| 17 | 0x6825c8 | 0x682600 | 1 | 1 |
| 18 | 0x682604 | 0x68262c | 2 | 2 |
| 19 | 0x682630 | 0x682668 | 1 | 1 |
| 20 | 0x68266c | 0x682698 | 2 | 2 |
| 21 | 0x68269c | 0x6826d4 | 1 | 1 |
| 22 | 0x6826d8 | 0x6826ec | 2 | 1 |
| 23 | 0x682744 | 0x682754 | 2 | 1 |
| 24 | 0x682758 | 0x682760 | 2 | 2 |
| 25 | 0x682764 | 0x68277c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x682370\n0x6823af"]
    BB1["Block 1\n0x6823b0\n0x6823bb"]
    BB2["Block 2\n0x6823bc\n0x6823cf"]
    BB3["Block 3\n0x6823d0\n0x68240b"]
    BB4["Block 4\n0x68240c\n0x68242f"]
    BB5["Block 5\n0x682430\n0x682437"]
    BB6["Block 6\n0x682438\n0x682473"]
    BB7["Block 7\n0x682474\n0x682487"]
    BB8["Block 8\n0x682488\n0x6824c3"]
    BB9["Block 9\n0x6824c4\n0x6824f3"]
    BB10["Block 10\n0x6824f4\n0x68252f"]
    BB11["Block 11\n0x682530\n0x68255b"]
    BB12["Block 12\n0x68255c\n0x682597"]
    BB13["Block 13\n0x682598\n0x6825c7"]
    BB14["Block 14\n0x6825c8\n0x682603"]
    BB15["Block 15\n0x682604\n0x68262f"]
    BB16["Block 16\n0x682630\n0x68266b"]
    BB17["Block 17\n0x68266c\n0x68269b"]
    BB18["Block 18\n0x68269c\n0x6826d7"]
    BB19["Block 19\n0x6826d8\n0x6826ef"]
    BB20["Block 20\n0x6826f0\n0x6826f7"]
    BB21["Block 21\n0x6826f8\n0x682733"]
    BB22["Block 22\n0x682734\n0x682743"]
    BB23["Block 23\n0x682744\n0x682757"]
    BB24["Block 24\n0x682758\n0x682763"]
    BB25["Block 25\n0x682764\n0x68277f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB1
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x682370 | 0x6823af | 16 |
| 1 | 0x6823b0 | 0x6823bb | 3 |
| 2 | 0x6823bc | 0x6823cf | 5 |
| 3 | 0x6823d0 | 0x68240b | 15 |
| 4 | 0x68240c | 0x68242f | 9 |
| 5 | 0x682430 | 0x682437 | 2 |
| 6 | 0x682438 | 0x682473 | 15 |
| 7 | 0x682474 | 0x682487 | 5 |
| 8 | 0x682488 | 0x6824c3 | 15 |
| 9 | 0x6824c4 | 0x6824f3 | 12 |
| 10 | 0x6824f4 | 0x68252f | 15 |
| 11 | 0x682530 | 0x68255b | 11 |
| 12 | 0x68255c | 0x682597 | 15 |
| 13 | 0x682598 | 0x6825c7 | 12 |
| 14 | 0x6825c8 | 0x682603 | 15 |
| 15 | 0x682604 | 0x68262f | 11 |
| 16 | 0x682630 | 0x68266b | 15 |
| 17 | 0x68266c | 0x68269b | 12 |
| 18 | 0x68269c | 0x6826d7 | 15 |
| 19 | 0x6826d8 | 0x6826ef | 6 |
| 20 | 0x6826f0 | 0x6826f7 | 2 |
| 21 | 0x6826f8 | 0x682733 | 15 |
| 22 | 0x682734 | 0x682743 | 4 |
| 23 | 0x682744 | 0x682757 | 5 |
| 24 | 0x682758 | 0x682763 | 3 |
| 25 | 0x682764 | 0x68277f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 1 | 23 |
| 1 | 24 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |

## Call Graph

```mermaid
flowchart LR
    SaveBriefs["SaveBriefs"]
    SaveBriefs_caller["SaveBriefs"]
    SaveBriefs_caller --> SaveBriefs
    strlen_callee["strlen"]
    SaveBriefs -->|"call"| strlen_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveBriefs -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveBriefs -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveBriefs -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveBriefs` | `—` | `0x325b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x6823c0` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6823ec` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6823fc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682404` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682410` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682420` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682428` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682454` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682464` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68246c` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68247c` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6824a4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6824b4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6824bc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6824cc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6824e0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6824e8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682510` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682520` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682528` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682534` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682548` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682550` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682578` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682588` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682590` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6825a0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6825b4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6825bc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6825e4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6825f4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6825fc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682608` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68261c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682624` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68264c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68265c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682664` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682674` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682688` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682690` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6826b8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6826c8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6826d0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6826dc` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682714` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682724` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68272c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682738` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68274c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682754` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e58` | — | — | DATA | No | Yes |
| `0x325b5c` | SaveBriefs | — | COMPUTED_CALL | Yes | Yes |
| `0x87c2b8` | — | — | INDIRECTION | No | Yes |
| `0x8dfec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | SaveBriefs | — | WRITE | Yes | Yes |
