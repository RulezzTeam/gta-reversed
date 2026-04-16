# Function: `_rwRasterOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372fe8` |
| **Signature** | `void * _rwRasterOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x372fe8` .. `0x37310f` |

## Function Metadata

**Comment:**

baraster.cpp:1385
DWARF DIE: e9e43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372fe8
 * Signature: void * _rwRasterOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: long | long
 * TYPE: void * | void
 */

/* baraster.cpp:1385
   DWARF DIE: e9e43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwRasterOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  RwFreeList *pRVar1;
  long lVar2;
  
  lVar2 = (long)offset;
  _ZL12rasterModule_0 = offset;
  memset((void *)((long)RwEngineInstance + lVar2 + 0x58),0,0x48);
  *(undefined4 *)((long)RwEngineInstance + lVar2 + 0x70) = 0;
  *(undefined4 *)((long)RwEngineInstance + lVar2 + 0x74) = 0;
  *(undefined4 *)((long)RwEngineInstance + lVar2 + 0x78) = 0;
  *(undefined1 *)((long)RwEngineInstance + lVar2 + 0x85) = 0x80;
  *(undefined8 *)((long)RwEngineInstance + lVar2 + 0x60) = 0;
  *(undefined8 *)((long)RwEngineInstance + lVar2 + 0x68) = 0;
  *(undefined1 *)((long)RwEngineInstance + lVar2 + 0x84) = 0;
  *(undefined4 *)((long)RwEngineInstance + lVar2 + 0x50) = 0;
  *(long *)((long)RwEngineInstance + lVar2) = (long)((long *)((long)RwEngineInstance + lVar2) + 0xb)
  ;
  pRVar1 = RwFreeListCreateAndPreallocateSpace
                     (rasterTKList.sizeOfStruct,_rwRasterFreeListBlockSize,4,
                      _rwRasterFreeListPreallocBlocks,&_rwRasterFreeList);
  lVar2 = (long)_ZL12rasterModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar2 + 0xa0) = pRVar1;
  if (*(long *)((long)RwEngineInstance + lVar2 + 0xa0) == 0) {
    instance = (void *)0x0;
  }
  else {
    _ZL12rasterModule_1 = _ZL12rasterModule_1 + 1;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373000` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373020` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (unique, 0x1000001a, 8)` | Integer addition |
| 2 | `0x373020` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(register, 0x40b0, 8), (const, 0x58, 8)` | Integer addition |
| 3 | `0x373020` | **CAST** | `(unique, 0x1000007e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x373020` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 5 | `0x373024` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 6 | `0x373024` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x373024` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x373024` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x373024` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(unique, 0x1000007a, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x373024` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x373024` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x373024` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 13 | `0x37303c` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (unique, 0x10000022, 8)` | Integer addition |
| 14 | `0x37303c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x37303c` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37303c` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37303c` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37303c` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x37303c` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x37303c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37303c` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(register, 0x40b0, 8), (const, 0x70, 8)` | Integer addition |
| 22 | `0x37303c` | **CAST** | `(unique, 0x1000008e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 23 | `0x37303c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 24 | `0x37304c` | **INT_ADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (unique, 0x1000002a, 8)` | Integer addition |
| 25 | `0x37304c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x37304c` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x37304c` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x37304c` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x37304c` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37304c` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x37304c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x37304c` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(register, 0x40b0, 8), (const, 0x74, 8)` | Integer addition |
| 33 | `0x37304c` | **CAST** | `(unique, 0x1000009e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 34 | `0x37304c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 35 | `0x373058` | **INT_ADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (unique, 0x10000032, 8)` | Integer addition |
| 36 | `0x373058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x373058` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x373058` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x373058` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x373058` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x373058` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x373058` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x373058` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(register, 0x40b0, 8), (const, 0x78, 8)` | Integer addition |
| 44 | `0x373058` | **CAST** | `(unique, 0x100000ae, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 45 | `0x373058` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 46 | `0x373064` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (unique, 0x1000003a, 8)` | Integer addition |
| 47 | `0x373064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1)` | Store value to memory address |
| 48 | `0x373064` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x373064` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x373064` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x373064` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x373064` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x373064` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x373064` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(register, 0x40b0, 8), (const, 0x85, 8)` | Integer addition |
| 55 | `0x373064` | **CAST** | `(unique, 0x100000be, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 56 | `0x373064` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 57 | `0x373074` | **INT_ADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (unique, 0x10000042, 8)` | Integer addition |
| 58 | `0x373074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x373074` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x373074` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x373074` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x373074` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x373074` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x373074` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x373074` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(register, 0x40b0, 8), (const, 0x60, 8)` | Integer addition |
| 66 | `0x373074` | **CAST** | `(unique, 0x100000ce, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 67 | `0x373074` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 68 | `0x373080` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (unique, 0x1000004a, 8)` | Integer addition |
| 69 | `0x373080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x373080` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x373080` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x373080` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x373080` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x373080` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x373080` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x373080` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(register, 0x40b0, 8), (const, 0x68, 8)` | Integer addition |
| 77 | `0x373080` | **CAST** | `(unique, 0x100000de, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 78 | `0x373080` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 79 | `0x37308c` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (unique, 0x10000052, 8)` | Integer addition |
| 80 | `0x37308c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x37308c` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x37308c` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x37308c` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x37308c` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x37308c` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x37308c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x37308c` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x40b0, 8), (const, 0x84, 8)` | Integer addition |
| 88 | `0x37308c` | **CAST** | `(unique, 0x100000ee, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 89 | `0x37308c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 90 | `0x373098` | **INT_ADD** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (unique, 0x1000005a, 8)` | Integer addition |
| 91 | `0x373098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x373098` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x373098` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x373098` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x373098` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x373098` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x373098` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x373098` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(register, 0x40b0, 8), (const, 0x50, 8)` | Integer addition |
| 99 | `0x373098` | **CAST** | `(unique, 0x100000fe, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 100 | `0x373098` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 101 | `0x3730a0` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (register, 0x40b0, 8)` | Integer addition |
| 102 | `0x3730a0` | **CAST** | `(unique, 0x1000010e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 103 | `0x3730a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 104 | `0x3730a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3730a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000011e, 8)` | Store value to memory address |
| 106 | `0x3730a8` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3730a8` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3730a8` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3730a8` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3730a8` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3730a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3730a8` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x3730c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (ram, 0x95a680, 4), (ram, 0x95a6a0, 4), (const, 0...` | Direct function call |
| 114 | `0x3730c0` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3730c0` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3730c0` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3730c0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3730c0` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3730c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3730c0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x99a6a8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3730c8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x3730d0` | **INT_ADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (unique, 0x1000006a, 8)` | Integer addition |
| 123 | `0x3730d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 124 | `0x3730d0` | **INDIRECT** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3730d0` | **INDIRECT** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3730d0` | **INDIRECT** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3730d0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3730d0` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3730d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3730d0` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Integer addition |
| 131 | `0x3730d0` | **CAST** | `(unique, 0x10000126, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 132 | `0x3730d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 133 | `0x3730dc` | **INT_ADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (unique, 0x10000072, 8)` | Integer addition |
| 134 | `0x3730dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x3730dc` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Integer addition |
| 136 | `0x3730dc` | **CAST** | `(unique, 0x10000136, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 137 | `0x3730dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 138 | `0x3730e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 139 | `0x3730e0` | **CBRANCH** | `` | `(ram, 0x3730f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3730ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a6e4, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x3730f4` | **BRANCH** | `` | `(ram, 0x3730fc, 1)` | Unconditional jump to target address |
| 142 | `0x3730f8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x3730fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 144 | `0x3730fc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3730fc` | **MULTIEQUAL** | `(ram, 0x99a6e4, 4)` | `(unique, 0x22f00, 4), (ram, 0x99a6e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x37310c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 147 | `0x37310c` | **COPY** | `(ram, 0x95a680, 4)` | `(ram, 0x95a680, 4)` | Direct copy/assignment of a value |
| 148 | `0x37310c` | **COPY** | `(ram, 0x95a6a0, 4)` | `(ram, 0x95a6a0, 4)` | Direct copy/assignment of a value |
| 149 | `0x37310c` | **COPY** | `(ram, 0x95a6a4, 4)` | `(ram, 0x95a6a4, 4)` | Direct copy/assignment of a value |
| 150 | `0x37310c` | **COPY** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4)` | Direct copy/assignment of a value |
| 151 | `0x37310c` | **COPY** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4)` | Direct copy/assignment of a value |
| 152 | `0x37310c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 192 | 206 | 14 |
| lVar2 | (register, 0x4048, 8) | ? | — | 197 | 427 | 230 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 28 | 424 | 396 |
| instance | (register, 0x4000, 8) | ? | — | 313 | 313 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 234 | 313 | 79 |
| instance | (register, 0x4098, 8) | ? | — | 256 | 313 | 57 |
| offset | (register, 0x4008, 4) | ? | — | 28 | 428 | 400 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| instance | void * | 3 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFreeList * | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x3730fc | COPY@0x3730fc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372fe8 | — |
| block_1 | BlockNode | B1 | 0x3730f8 | — |
| block_2 | BlockNode | B2 | 0x3730e4 | — |
| block_3 | BlockNode | B3 | 0x3730fc | — |
| stmt_0 | StmtNode | assignment | 0x373000 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373020 | 1 |
| expr_3 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x373020 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x40b0, 8), (const, 0x58, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x373020 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373020 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000086, 8) | — | — |
| stmt_10 | StmtNode | call | 0x373024 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x373024 | 6 |
| expr_13 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x373024 | 7 |
| expr_15 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x373024 | 8 |
| expr_17 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x373024 | 9 |
| expr_19 | ExprNode | (ram, 0x99a6e0, 4) (unique, 0x1000007a, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x373024 | 10 |
| expr_21 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x373024 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x373024 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37303c | 13 |
| expr_27 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (unique, 0x10000022, 8) | — | — |
| stmt_28 | StmtNode | store | 0x37303c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37303c | 15 |
| expr_31 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0x4a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37303c | 16 |
| expr_33 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37303c | 17 |
| expr_35 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0x4a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37303c | 18 |
| expr_37 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x4a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37303c | 19 |
| expr_39 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37303c | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37303c | 21 |
| expr_43 | ExprNode | (unique, 0x10000022, 8) (register, 0x40b0, 8), (const, 0x70, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37303c | 22 |
| expr_45 | ExprNode | (unique, 0x1000008e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37303c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37304c | 24 |
| expr_49 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_50 | StmtNode | store | 0x37304c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37304c | 26 |
| expr_53 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37304c | 27 |
| expr_55 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37304c | 28 |
| expr_57 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37304c | 29 |
| expr_59 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37304c | 30 |
| expr_61 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37304c | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37304c | 32 |
| expr_65 | ExprNode | (unique, 0x1000002a, 8) (register, 0x40b0, 8), (const, 0x74, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37304c | 33 |
| expr_67 | ExprNode | (unique, 0x1000009e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37304c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x373058 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (unique, 0x10000032, 8) | — | — |
| stmt_72 | StmtNode | store | 0x373058 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x373058 | 37 |
| expr_75 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x373058 | 38 |
| expr_77 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x373058 | 39 |
| expr_79 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x373058 | 40 |
| expr_81 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x373058 | 41 |
| expr_83 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x373058 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x373058 | 43 |
| expr_87 | ExprNode | (unique, 0x10000032, 8) (register, 0x40b0, 8), (const, 0x78, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x373058 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ae, 8) (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x373058 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x373064 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_94 | StmtNode | store | 0x373064 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x373064 | 48 |
| expr_97 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0x6f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x373064 | 49 |
| expr_99 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x373064 | 50 |
| expr_101 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x373064 | 51 |
| expr_103 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x373064 | 52 |
| expr_105 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x373064 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x373064 | 54 |
| expr_109 | ExprNode | (unique, 0x1000003a, 8) (register, 0x40b0, 8), (const, 0x85, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x373064 | 55 |
| expr_111 | ExprNode | (unique, 0x100000be, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x373064 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x373074 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (unique, 0x10000042, 8) | — | — |
| stmt_116 | StmtNode | store | 0x373074 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x373074 | 59 |
| expr_119 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0x7c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x373074 | 60 |
| expr_121 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0x7c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x373074 | 61 |
| expr_123 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0x7c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x373074 | 62 |
| expr_125 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x7c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x373074 | 63 |
| expr_127 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x7c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x373074 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x373074 | 65 |
| expr_131 | ExprNode | (unique, 0x10000042, 8) (register, 0x40b0, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x373074 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ce, 8) (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x373074 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x373080 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_138 | StmtNode | store | 0x373080 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x373080 | 70 |
| expr_141 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0x88, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x373080 | 71 |
| expr_143 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0x88, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x373080 | 72 |
| expr_145 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0x88, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x373080 | 73 |
| expr_147 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x88, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x373080 | 74 |
| expr_149 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x88, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x373080 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x88, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x373080 | 76 |
| expr_153 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40b0, 8), (const, 0x68, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x373080 | 77 |
| expr_155 | ExprNode | (unique, 0x100000de, 8) (ram, 0x99a358, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x373080 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37308c | 79 |
| expr_159 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (unique, 0x10000052, 8) | — | — |
| stmt_160 | StmtNode | store | 0x37308c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x37308c | 81 |
| expr_163 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0x95, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37308c | 82 |
| expr_165 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0x95, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37308c | 83 |
| expr_167 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0x95, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37308c | 84 |
| expr_169 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x95, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37308c | 85 |
| expr_171 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37308c | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x95, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37308c | 87 |
| expr_175 | ExprNode | (unique, 0x10000052, 8) (register, 0x40b0, 8), (const, 0x84, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37308c | 88 |
| expr_177 | ExprNode | (unique, 0x100000ee, 8) (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37308c | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x373098 | 90 |
| expr_181 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_182 | StmtNode | store | 0x373098 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x373098 | 92 |
| expr_185 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0xa1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x373098 | 93 |
| expr_187 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0xa1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x373098 | 94 |
| expr_189 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0xa1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x373098 | 95 |
| expr_191 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0xa1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x373098 | 96 |
| expr_193 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0xa1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x373098 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x373098 | 98 |
| expr_197 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40b0, 8), (const, 0x50, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x373098 | 99 |
| expr_199 | ExprNode | (unique, 0x100000fe, 8) (ram, 0x99a358, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x373098 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3730a0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (register, 0x40b0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3730a0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000010e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3730a0 | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000116, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3730a4 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3730a8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3730a8 | 106 |
| expr_213 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0xb3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3730a8 | 107 |
| expr_215 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0xb3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3730a8 | 108 |
| expr_217 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0xb3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3730a8 | 109 |
| expr_219 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0xb3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3730a8 | 110 |
| expr_221 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0xb3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3730a8 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3730a8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | call | 0x3730c0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (ram, 0x95a680, 4), (ram, 0x95a6a0,... | — | — |
| stmt_228 | StmtNode | assignment | 0x3730c0 | 114 |
| expr_229 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0xc0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3730c0 | 115 |
| expr_231 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0xc0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3730c0 | 116 |
| expr_233 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0xc0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3730c0 | 117 |
| expr_235 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0xc0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3730c0 | 118 |
| expr_237 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0xc0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3730c0 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3730c0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x99a6a8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3730c8 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3730d0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_246 | StmtNode | store | 0x3730d0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3730d0 | 124 |
| expr_249 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4), (const, 0xce, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3730d0 | 125 |
| expr_251 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4), (const, 0xce, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3730d0 | 126 |
| expr_253 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4), (const, 0xce, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3730d0 | 127 |
| expr_255 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0xce, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3730d0 | 128 |
| expr_257 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0xce, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3730d0 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xce, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3730d0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3730d0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000126, 8) (ram, 0x99a358, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3730d0 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3730dc | 133 |
| expr_267 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (unique, 0x10000072, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3730dc | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3730dc | 135 |
| expr_271 | ExprNode | (unique, 0x10000072, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3730dc | 136 |
| expr_273 | ExprNode | (unique, 0x10000136, 8) (ram, 0x99a358, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3730dc | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3730e0 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x3730e0 | 139 |
| expr_279 | ExprNode | None (ram, 0x3730f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3730ec | 140 |
| expr_281 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a6e4, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x3730f4 | 141 |
| expr_283 | ExprNode | None (ram, 0x3730fc, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3730f8 | 142 |
| expr_285 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3730fc | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3730fc | 144 |
| expr_289 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3730fc | 145 |
| expr_291 | ExprNode | (ram, 0x99a6e4, 4) (unique, 0x22f00, 4), (ram, 0x99a6e4, 4) | — | — |
| stmt_292 | StmtNode | return | 0x37310c | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37310c | 147 |
| expr_295 | ExprNode | (ram, 0x95a680, 4) (ram, 0x95a680, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x37310c | 148 |
| expr_297 | ExprNode | (ram, 0x95a6a0, 4) (ram, 0x95a6a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x37310c | 149 |
| expr_299 | ExprNode | (ram, 0x95a6a4, 4) (ram, 0x95a6a4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x37310c | 150 |
| expr_301 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x37310c | 151 |
| expr_303 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37310c | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373000 | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x373020 | (unique, 0x10000086, 8) = (unique, 0x1000007e, 8) + (unique, 0x1000001a, 8) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (unique, 0x1000001a, 8) | exact |
| 2 | 0x373020 | (unique, 0x1000001a, 8) = (register, 0x40b0, 8) + (const, 0x58, 8) | (unique, 0x1000001a, 8) | (register, 0x40b0, 8), (const, 0x58, 8) | exact |
| 3 | 0x373020 | (unique, 0x1000007e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007e, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x373020 | (unique, 0x23700, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x23700, 8) | (unique, 0x10000086, 8) | inferred |
| 5 | 0x373024 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x48, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 6 | 0x373024 | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0x35, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0x35, 4) | inferred |
| 7 | 0x373024 | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0x35, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0x35, 4) | inferred |
| 8 | 0x373024 | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0x35, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0x35, 4) | inferred |
| 9 | 0x373024 | (ram, 0x99a6e0, 4) = indirect((unique, 0x1000007a, 4), (const, 0x35, 4)) | (ram, 0x99a6e0, 4) | (unique, 0x1000007a, 4), (const, 0x35, 4) | inferred |
| 10 | 0x373024 | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x35, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x35, 4) | inferred |
| 11 | 0x373024 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 12 | 0x373024 | (unique, 0x1000007a, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000007a, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x37303c | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (unique, 0x10000022, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (unique, 0x10000022, 8) | exact |
| 14 | 0x37303c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x37303c | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0x4a, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0x4a, 4) | inferred |
| 16 | 0x37303c | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0x4a, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0x4a, 4) | inferred |
| 17 | 0x37303c | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0x4a, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0x4a, 4) | inferred |
| 18 | 0x37303c | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x4a, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x4a, 4) | inferred |
| 19 | 0x37303c | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x4a, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x4a, 4) | inferred |
| 20 | 0x37303c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 21 | 0x37303c | (unique, 0x10000022, 8) = (register, 0x40b0, 8) + (const, 0x70, 8) | (unique, 0x10000022, 8) | (register, 0x40b0, 8), (const, 0x70, 8) | exact |
| 22 | 0x37303c | (unique, 0x1000008e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000008e, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x37303c | (unique, 0xc000, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8) | inferred |
| 24 | 0x37304c | (unique, 0x100000a6, 8) = (unique, 0x1000009e, 8) + (unique, 0x1000002a, 8) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (unique, 0x1000002a, 8) | exact |
| 25 | 0x37304c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x37304c | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0x57, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0x57, 4) | inferred |
| 27 | 0x37304c | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0x57, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0x57, 4) | inferred |
| 28 | 0x37304c | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0x57, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0x57, 4) | inferred |
| 29 | 0x37304c | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x57, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x57, 4) | inferred |
| 30 | 0x37304c | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x57, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x57, 4) | inferred |
| 31 | 0x37304c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 32 | 0x37304c | (unique, 0x1000002a, 8) = (register, 0x40b0, 8) + (const, 0x74, 8) | (unique, 0x1000002a, 8) | (register, 0x40b0, 8), (const, 0x74, 8) | exact |
| 33 | 0x37304c | (unique, 0x1000009e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009e, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x37304c | (unique, 0xc000, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8) | inferred |
| 35 | 0x373058 | (unique, 0x100000b6, 8) = (unique, 0x100000ae, 8) + (unique, 0x10000032, 8) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (unique, 0x10000032, 8) | exact |
| 36 | 0x373058 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x373058 | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0x63, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0x63, 4) | inferred |
| 38 | 0x373058 | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0x63, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0x63, 4) | inferred |
| 39 | 0x373058 | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0x63, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0x63, 4) | inferred |
| 40 | 0x373058 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x63, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x63, 4) | inferred |
| 41 | 0x373058 | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x63, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x63, 4) | inferred |
| 42 | 0x373058 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 43 | 0x373058 | (unique, 0x10000032, 8) = (register, 0x40b0, 8) + (const, 0x78, 8) | (unique, 0x10000032, 8) | (register, 0x40b0, 8), (const, 0x78, 8) | exact |
| 44 | 0x373058 | (unique, 0x100000ae, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ae, 8) | (ram, 0x99a358, 8) | inferred |
| 45 | 0x373058 | (unique, 0xc000, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8) | inferred |
| 46 | 0x373064 | (unique, 0x100000c6, 8) = (unique, 0x100000be, 8) + (unique, 0x1000003a, 8) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (unique, 0x1000003a, 8) | exact |
| 47 | 0x373064 | *((unique, 0xbc00, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1) | exact |
| 48 | 0x373064 | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0x6f, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0x6f, 4) | inferred |
| 49 | 0x373064 | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0x6f, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0x6f, 4) | inferred |
| 50 | 0x373064 | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0x6f, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0x6f, 4) | inferred |
| 51 | 0x373064 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x6f, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x6f, 4) | inferred |
| 52 | 0x373064 | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x6f, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x6f, 4) | inferred |
| 53 | 0x373064 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 54 | 0x373064 | (unique, 0x1000003a, 8) = (register, 0x40b0, 8) + (const, 0x85, 8) | (unique, 0x1000003a, 8) | (register, 0x40b0, 8), (const, 0x85, 8) | exact |
| 55 | 0x373064 | (unique, 0x100000be, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000be, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x373064 | (unique, 0xbc00, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c6, 8) | inferred |
| 57 | 0x373074 | (unique, 0x100000d6, 8) = (unique, 0x100000ce, 8) + (unique, 0x10000042, 8) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (unique, 0x10000042, 8) | exact |
| 58 | 0x373074 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 59 | 0x373074 | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0x7c, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0x7c, 4) | inferred |
| 60 | 0x373074 | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0x7c, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0x7c, 4) | inferred |
| 61 | 0x373074 | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0x7c, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0x7c, 4) | inferred |
| 62 | 0x373074 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x7c, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x7c, 4) | inferred |
| 63 | 0x373074 | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x7c, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x7c, 4) | inferred |
| 64 | 0x373074 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 65 | 0x373074 | (unique, 0x10000042, 8) = (register, 0x40b0, 8) + (const, 0x60, 8) | (unique, 0x10000042, 8) | (register, 0x40b0, 8), (const, 0x60, 8) | exact |
| 66 | 0x373074 | (unique, 0x100000ce, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ce, 8) | (ram, 0x99a358, 8) | inferred |
| 67 | 0x373074 | (unique, 0xc200, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8) | inferred |
| 68 | 0x373080 | (unique, 0x100000e6, 8) = (unique, 0x100000de, 8) + (unique, 0x1000004a, 8) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (unique, 0x1000004a, 8) | exact |
| 69 | 0x373080 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x373080 | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0x88, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0x88, 4) | inferred |
| 71 | 0x373080 | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0x88, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0x88, 4) | inferred |
| 72 | 0x373080 | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0x88, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0x88, 4) | inferred |
| 73 | 0x373080 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x88, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x88, 4) | inferred |
| 74 | 0x373080 | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x88, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x88, 4) | inferred |
| 75 | 0x373080 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x88, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x88, 4) | inferred |
| 76 | 0x373080 | (unique, 0x1000004a, 8) = (register, 0x40b0, 8) + (const, 0x68, 8) | (unique, 0x1000004a, 8) | (register, 0x40b0, 8), (const, 0x68, 8) | exact |
| 77 | 0x373080 | (unique, 0x100000de, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000de, 8) | (ram, 0x99a358, 8) | inferred |
| 78 | 0x373080 | (unique, 0xc200, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8) | inferred |
| 79 | 0x37308c | (unique, 0x100000f6, 8) = (unique, 0x100000ee, 8) + (unique, 0x10000052, 8) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (unique, 0x10000052, 8) | exact |
| 80 | 0x37308c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x37308c | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0x95, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0x95, 4) | inferred |
| 82 | 0x37308c | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0x95, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0x95, 4) | inferred |
| 83 | 0x37308c | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0x95, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0x95, 4) | inferred |
| 84 | 0x37308c | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x95, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x95, 4) | inferred |
| 85 | 0x37308c | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x95, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x95, 4) | inferred |
| 86 | 0x37308c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x95, 4) | inferred |
| 87 | 0x37308c | (unique, 0x10000052, 8) = (register, 0x40b0, 8) + (const, 0x84, 8) | (unique, 0x10000052, 8) | (register, 0x40b0, 8), (const, 0x84, 8) | exact |
| 88 | 0x37308c | (unique, 0x100000ee, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ee, 8) | (ram, 0x99a358, 8) | inferred |
| 89 | 0x37308c | (unique, 0xbc00, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f6, 8) | inferred |
| 90 | 0x373098 | (unique, 0x10000106, 8) = (unique, 0x100000fe, 8) + (unique, 0x1000005a, 8) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (unique, 0x1000005a, 8) | exact |
| 91 | 0x373098 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 92 | 0x373098 | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0xa1, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0xa1, 4) | inferred |
| 93 | 0x373098 | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0xa1, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0xa1, 4) | inferred |
| 94 | 0x373098 | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0xa1, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0xa1, 4) | inferred |
| 95 | 0x373098 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0xa1, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0xa1, 4) | inferred |
| 96 | 0x373098 | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0xa1, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0xa1, 4) | inferred |
| 97 | 0x373098 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa1, 4) | inferred |
| 98 | 0x373098 | (unique, 0x1000005a, 8) = (register, 0x40b0, 8) + (const, 0x50, 8) | (unique, 0x1000005a, 8) | (register, 0x40b0, 8), (const, 0x50, 8) | exact |
| 99 | 0x373098 | (unique, 0x100000fe, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000fe, 8) | (ram, 0x99a358, 8) | inferred |
| 100 | 0x373098 | (unique, 0xc000, 8) = cast((unique, 0x10000106, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8) | inferred |
| 101 | 0x3730a0 | (unique, 0x10000116, 8) = (unique, 0x1000010e, 8) + (register, 0x40b0, 8) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (register, 0x40b0, 8) | exact |
| 102 | 0x3730a0 | (unique, 0x1000010e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000010e, 8) | (ram, 0x99a358, 8) | inferred |
| 103 | 0x3730a0 | (unique, 0x24100, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x24100, 8) | (unique, 0x10000116, 8) | inferred |
| 104 | 0x3730a4 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3730a8 | *((unique, 0x24100, 8)) = (unique, 0x1000011e, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000011e, 8) | exact |
| 106 | 0x3730a8 | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0xb3, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0xb3, 4) | inferred |
| 107 | 0x3730a8 | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0xb3, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0xb3, 4) | inferred |
| 108 | 0x3730a8 | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0xb3, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0xb3, 4) | inferred |
| 109 | 0x3730a8 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0xb3, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0xb3, 4) | inferred |
| 110 | 0x3730a8 | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0xb3, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0xb3, 4) | inferred |
| 111 | 0x3730a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 112 | 0x3730a8 | (unique, 0x1000011e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011e, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x3730c0 | (register, 0x4000, 8) = (ram, 0x322520, 8)((ram, 0x95a680, 4), (ram, 0x95a6a0, 4), (const, 0x4, 4), (ram, 0x95a6a4, 4), (unique, 0x10000012, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (ram, 0x95a680, 4), (ram, 0x95a6a0, 4), (const,... | inferred |
| 114 | 0x3730c0 | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0xc0, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0xc0, 4) | inferred |
| 115 | 0x3730c0 | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0xc0, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0xc0, 4) | inferred |
| 116 | 0x3730c0 | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0xc0, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0xc0, 4) | inferred |
| 117 | 0x3730c0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0xc0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0xc0, 4) | inferred |
| 118 | 0x3730c0 | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0xc0, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0xc0, 4) | inferred |
| 119 | 0x3730c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 120 | 0x3730c0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x99a6a8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x99a6a8, 8) | inferred |
| 121 | 0x3730c8 | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 122 | 0x3730d0 | (unique, 0x1000012e, 8) = (unique, 0x10000126, 8) + (unique, 0x1000006a, 8) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (unique, 0x1000006a, 8) | exact |
| 123 | 0x3730d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 124 | 0x3730d0 | (ram, 0x95a680, 4) = indirect((ram, 0x95a680, 4), (const, 0xce, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4), (const, 0xce, 4) | inferred |
| 125 | 0x3730d0 | (ram, 0x95a6a0, 4) = indirect((ram, 0x95a6a0, 4), (const, 0xce, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4), (const, 0xce, 4) | inferred |
| 126 | 0x3730d0 | (ram, 0x95a6a4, 4) = indirect((ram, 0x95a6a4, 4), (const, 0xce, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4), (const, 0xce, 4) | inferred |
| 127 | 0x3730d0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0xce, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0xce, 4) | inferred |
| 128 | 0x3730d0 | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0xce, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0xce, 4) | inferred |
| 129 | 0x3730d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xce, 4) | inferred |
| 130 | 0x3730d0 | (unique, 0x1000006a, 8) = (register, 0x4048, 8) + (const, 0xa0, 8) | (unique, 0x1000006a, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | exact |
| 131 | 0x3730d0 | (unique, 0x10000126, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000126, 8) | (ram, 0x99a358, 8) | inferred |
| 132 | 0x3730d0 | (unique, 0xc200, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8) | inferred |
| 133 | 0x3730dc | (unique, 0x1000013e, 8) = (unique, 0x10000136, 8) + (unique, 0x10000072, 8) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (unique, 0x10000072, 8) | exact |
| 134 | 0x3730dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x3730dc | (unique, 0x10000072, 8) = (register, 0x4048, 8) + (const, 0xa0, 8) | (unique, 0x10000072, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | exact |
| 136 | 0x3730dc | (unique, 0x10000136, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000136, 8) | (ram, 0x99a358, 8) | inferred |
| 137 | 0x3730dc | (unique, 0xc200, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8) | inferred |
| 138 | 0x3730e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3730e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3730f8, 1) |  | (ram, 0x3730f8, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x3730ec | (unique, 0x22f00, 4) = (ram, 0x99a6e4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a6e4, 4), (const, 0x1, 4) | exact |
| 141 | 0x3730f4 | branch((ram, 0x3730fc, 1)) |  | (ram, 0x3730fc, 1) | inferred |
| 142 | 0x3730f8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x3730fc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 144 | 0x3730fc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 145 | 0x3730fc | (ram, 0x99a6e4, 4) = phi((unique, 0x22f00, 4), (ram, 0x99a6e4, 4)) | (ram, 0x99a6e4, 4) | (unique, 0x22f00, 4), (ram, 0x99a6e4, 4) | inferred |
| 146 | 0x37310c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x37310c | (ram, 0x95a680, 4) = copy((ram, 0x95a680, 4)) | (ram, 0x95a680, 4) | (ram, 0x95a680, 4) | inferred |
| 148 | 0x37310c | (ram, 0x95a6a0, 4) = copy((ram, 0x95a6a0, 4)) | (ram, 0x95a6a0, 4) | (ram, 0x95a6a0, 4) | inferred |
| 149 | 0x37310c | (ram, 0x95a6a4, 4) = copy((ram, 0x95a6a4, 4)) | (ram, 0x95a6a4, 4) | (ram, 0x95a6a4, 4) | inferred |
| 150 | 0x37310c | (ram, 0x99a6e0, 4) = copy((ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4) | inferred |
| 151 | 0x37310c | (ram, 0x99a6e4, 4) = copy((ram, 0x99a6e4, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4) | inferred |
| 152 | 0x37310c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x372fe8\n0x3730e0"]
    BB1["Block 1\n0x3730f8\n0x3730f8"]
    BB2["Block 2\n0x3730e4\n0x3730f4"]
    BB3["Block 3\n0x3730fc\n0x37310c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372fe8 | 0x3730e0 | 0 | 2 |
| 1 | 0x3730f8 | 0x3730f8 | 1 | 1 |
| 2 | 0x3730e4 | 0x3730f4 | 1 | 1 |
| 3 | 0x3730fc | 0x37310c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x372fe8\n0x3730e3"]
    BB1["Block 1\n0x3730e4\n0x3730f7"]
    BB2["Block 2\n0x3730f8\n0x3730fb"]
    BB3["Block 3\n0x3730fc\n0x37310f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372fe8 | 0x3730e3 | 63 |
| 1 | 0x3730e4 | 0x3730f7 | 5 |
| 2 | 0x3730f8 | 0x3730fb | 1 |
| 3 | 0x3730fc | 0x37310f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwRasterOpen["_rwRasterOpen"]
    memset_callee["memset"]
    _rwRasterOpen -->|"call"| memset_callee
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwRasterOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x373024` | No | Yes | memset |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x3730c0` | No | Yes | RwFreeListCreateAndPreallocateSpace |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ee10` | — | — | DATA | No | Yes |
| `0x868ce0` | — | — | INDIRECTION | No | Yes |
| `0x88fdc8` | — | — | DATA | No | Yes |
| `0x36f38c` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwRasterOpen | — | WRITE | Yes | Yes |
