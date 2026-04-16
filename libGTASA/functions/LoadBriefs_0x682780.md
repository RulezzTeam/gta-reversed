# Function: `LoadBriefs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x682780` |
| **Signature** | `void LoadBriefs(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x682780` .. `0x682957` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4555
DWARF DIE: cfa230
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x682780
 * Signature: void LoadBriefs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: GxtChar * | GxtChar
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* savegame_overlay.cpp:4555
   DWARF DIE: cfa230
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LoadBriefs(void)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  GxtChar *pGVar4;
  long lVar5;
  int local_48;
  undefined1[4] auStack_44 [4];
  
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int len@[???] */
    bVar3 = UseDataFence;
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar3;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,4);
    bVar3 = UseDataFence;
    pcVar2 = CMessages::PreviousBriefs[0].TextLabel + lVar5;
    if (local_48 < 1) {
      *pcVar2 = '\0';
      pcVar2 = CMessages::PreviousBriefs[0].TextLabel + lVar5 + 8;
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
    }
    else {
      pcVar1 = CMessages::PreviousBriefs[0].TextLabel + lVar5;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      if (bVar3 != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_44,2);
        UseDataFence = bVar3;
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(pcVar2,local_48);
      pGVar4 = CText::Get(&TheText,pcVar2);
      bVar3 = UseDataFence;
      *(GxtChar **)(CMessages::PreviousBriefs[0].TextLabel + lVar5 + 8) = pGVar4;
      if (bVar3 != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_44,2);
        UseDataFence = bVar3;
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
      CGenericGameStorage::_LoadDataFromWorkBuffer
                (CMessages::PreviousBriefs[0].TextLabel + lVar5 + 0x10,4);
      bVar3 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_44,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
      UseDataFence = bVar3;
      CGenericGameStorage::_LoadDataFromWorkBuffer
                (CMessages::PreviousBriefs[0].TextLabel + lVar5 + 0x14,4);
      bVar3 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_44,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
      UseDataFence = bVar3;
      CGenericGameStorage::_LoadDataFromWorkBuffer
                (CMessages::PreviousBriefs[0].TextLabel + lVar5 + 0x18,4);
      bVar3 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_44,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
      UseDataFence = bVar3;
      CGenericGameStorage::_LoadDataFromWorkBuffer
                (CMessages::PreviousBriefs[0].TextLabel + lVar5 + 0x1c,4);
      bVar3 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_44,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
      UseDataFence = bVar3;
      CGenericGameStorage::_LoadDataFromWorkBuffer
                (CMessages::PreviousBriefs[0].TextLabel + lVar5 + 0x20,4);
      bVar3 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_44,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
      UseDataFence = bVar3;
      CGenericGameStorage::_LoadDataFromWorkBuffer
                (CMessages::PreviousBriefs[0].TextLabel + lVar5 + 0x24,4);
    }
    lVar5 = lVar5 + 0x30;
  } while (lVar5 != 0x3c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6827b0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6827b4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x6827b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6827b4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6827b4` | **COPY** | `(unique, 0x100002f5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 5 | `0x6827b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x6827b8` | **CBRANCH** | `` | `(ram, 0x6827d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6827bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6827c4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x6827c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 10 | `0x6827c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6827c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6827d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6827d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6827d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 15 | `0x6827d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6827d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002fd, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6827d8` | **COPY** | `(unique, 0x100002f6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 18 | `0x6827d8` | **COPY** | `(unique, 0x100002fd, 1)` | `(unique, 0x100002f5, 1)` | Direct copy/assignment of a value |
| 19 | `0x6827e0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6827e0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6827e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015d, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6827e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 23 | `0x6827e8` | **CBRANCH** | `` | `(ram, 0x68292c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6827f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x6827f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6827f0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6827f0` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6827f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016d, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6827f0` | **PTRADD** | `(unique, 0x10000275, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6827f0` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6827f0` | **PTRADD** | `(unique, 0x10000285, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6827f0` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6827f0` | **PTRADD** | `(unique, 0x10000295, 8)` | `(unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6827f0` | **PTRADD** | `(unique, 0x1000029d, 8)` | `(unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6827f0` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6827f0` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6827f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x6827f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x6827f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x6827f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x6827f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x6827f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x6827f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x6827f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002f6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x6827f4` | **CBRANCH** | `` | `(ram, 0x682810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6827f4` | **COPY** | `(unique, 0x10000305, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 47 | `0x6827f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x682800` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x682804` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 50 | `0x682804` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x682804` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68280c` | **COPY** | `(unique, 0x10000306, 1)` | `(unique, 0x100002f6, 1)` | Direct copy/assignment of a value |
| 53 | `0x682810` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x682810` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x10000305, 1), (unique, 0x10000306, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x682814` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (stack, 0xffffffffffffffb8, 4)` | Direct function call |
| 56 | `0x682814` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x682814` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x682820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000145, 8), (unique, 0x24100, 8)` | Direct function call |
| 59 | `0x682820` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x682820` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x682820` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x682820` | **COPY** | `(unique, 0x100002f7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 63 | `0x68282c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000307, 8), (register, 0x4000, 8)` | Store value to memory address |
| 64 | `0x68282c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68282c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x68282c` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 67 | `0x68282c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x68282c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (unique, 0x10000185, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x68282c` | **CAST** | `(unique, 0x10000307, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 70 | `0x682830` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002f7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x682830` | **CBRANCH** | `` | `(ram, 0x682848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x682830` | **COPY** | `(unique, 0x10000303, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 73 | `0x682834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x68283c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x682840` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 76 | `0x682840` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x682840` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x682844` | **COPY** | `(unique, 0x10000304, 1)` | `(unique, 0x100002f7, 1)` | Direct copy/assignment of a value |
| 79 | `0x682848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x682848` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x10000303, 1), (unique, 0x10000304, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x682848` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x682848` | **INT_ADD** | `(unique, 0x10000195, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer addition |
| 83 | `0x682848` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x682848` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000205, 8), (unique, 0x10000195, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x682850` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 86 | `0x682850` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x682850` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x682850` | **COPY** | `(unique, 0x100002f8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 89 | `0x682858` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x682858` | **CBRANCH** | `` | `(ram, 0x682870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x68285c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x682864` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x682868` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 94 | `0x682868` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x682868` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x682870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x682874` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x682874` | **INT_ADD** | `(unique, 0x100001a5, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 99 | `0x682874` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x682874` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000215, 8), (unique, 0x100001a5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x68287c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 102 | `0x68287c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x68287c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002fe, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x68287c` | **COPY** | `(unique, 0x100002f9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 105 | `0x68287c` | **COPY** | `(unique, 0x100002fe, 1)` | `(unique, 0x100002f8, 1)` | Direct copy/assignment of a value |
| 106 | `0x682884` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x682884` | **CBRANCH** | `` | `(ram, 0x68289c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x682888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x682890` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x682894` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 111 | `0x682894` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x682894` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x68289c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x68289c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x68289c` | **INT_ADD** | `(unique, 0x100001b5, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Integer addition |
| 116 | `0x68289c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x68289c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000225, 8), (unique, 0x100001b5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6828a4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 119 | `0x6828a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6828a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002ff, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6828a4` | **COPY** | `(unique, 0x100002fa, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 122 | `0x6828a4` | **COPY** | `(unique, 0x100002ff, 1)` | `(unique, 0x100002f9, 1)` | Direct copy/assignment of a value |
| 123 | `0x6828ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x6828ac` | **CBRANCH** | `` | `(ram, 0x6828c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6828b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6828b8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x6828bc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 128 | `0x6828bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6828bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6828c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6828c8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6828c8` | **INT_ADD** | `(unique, 0x100001c5, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Integer addition |
| 133 | `0x6828c8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6828c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000235, 8), (unique, 0x100001c5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6828d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 136 | `0x6828d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6828d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000300, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6828d0` | **COPY** | `(unique, 0x100002fb, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 139 | `0x6828d0` | **COPY** | `(unique, 0x10000300, 1)` | `(unique, 0x100002fa, 1)` | Direct copy/assignment of a value |
| 140 | `0x6828d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x6828d8` | **CBRANCH** | `` | `(ram, 0x6828f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6828dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6828e4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 144 | `0x6828e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 145 | `0x6828e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6828e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6828f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6828f0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6828f0` | **INT_ADD** | `(unique, 0x100001d5, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 150 | `0x6828f0` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6828f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000245, 8), (unique, 0x100001d5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x6828f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 153 | `0x6828f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6828f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000301, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6828f8` | **COPY** | `(unique, 0x100002fc, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 156 | `0x6828f8` | **COPY** | `(unique, 0x10000301, 1)` | `(unique, 0x100002fb, 1)` | Direct copy/assignment of a value |
| 157 | `0x682900` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 158 | `0x682900` | **CBRANCH** | `` | `(ram, 0x682918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x682904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x68290c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x682910` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 162 | `0x682910` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x682910` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x682918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x68291c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x68291c` | **INT_ADD** | `(unique, 0x100001e5, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Integer addition |
| 167 | `0x68291c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x68291c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000255, 8), (unique, 0x100001e5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x682924` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 170 | `0x682924` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x682924` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000302, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x682924` | **COPY** | `(unique, 0x10000302, 1)` | `(unique, 0x100002fc, 1)` | Direct copy/assignment of a value |
| 173 | `0x682928` | **BRANCH** | `` | `(ram, 0x682934, 1)` | Unconditional jump to target address |
| 174 | `0x68292c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 175 | `0x68292c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x682930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 1)` | Store value to memory address |
| 177 | `0x682930` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x682930` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x682930` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 180 | `0x682930` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x682930` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (unique, 0x100001ed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x682930` | **PTRADD** | `(unique, 0x100002b5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x682930` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x682930` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x682930` | **PTRADD** | `(unique, 0x100002cd, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x682930` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x682930` | **PTRADD** | `(unique, 0x100002dd, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x682930` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x682930` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x682930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x682930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 192 | `0x682930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 1)` | Store value to memory address |
| 193 | `0x682930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 1)` | Store value to memory address |
| 194 | `0x682930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1)` | Store value to memory address |
| 195 | `0x682930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x682930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 197 | `0x682934` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Integer addition |
| 198 | `0x682934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x682934` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x682938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c0, 8)` | Integer inequality comparison (!=) |
| 201 | `0x68293c` | **CBRANCH** | `` | `(ram, 0x6827b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x682954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x682954` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar4 | (register, 0x4000, 8) | ? | — | 134 | 146 | 12 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 361 | 966 | 605 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 361 | 1315 | 954 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 41 | 966 | 925 |
| pcVar2 | (unique, 0xc200, 8) | ? | — | 1331 | 1354 | 23 |
| pcVar2 | (unique, 0x24100, 8) | ? | — | 130 | 1298 | 1168 |
| bVar3 | (unique, 0x100002f5, 1) | ? | — | 1362 | 1370 | 8 |
| bVar3 | (unique, 0x100002f6, 1) | ? | — | 106 | 1379 | 1273 |
| bVar3 | (unique, 0x100002f7, 1) | ? | — | 147 | 1377 | 1230 |
| bVar3 | (unique, 0x100002f8, 1) | ? | — | 1365 | 1371 | 6 |
| bVar3 | (unique, 0x100002f9, 1) | ? | — | 1366 | 1372 | 6 |
| bVar3 | (unique, 0x100002fa, 1) | ? | — | 1367 | 1373 | 6 |
| bVar3 | (unique, 0x100002fb, 1) | ? | — | 1368 | 1374 | 6 |
| bVar3 | (unique, 0x100002fc, 1) | ? | — | 1369 | 1375 | 6 |
| pcVar1 | (unique, 0xe300, 8) | ? | — | 1300 | 1339 | 39 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1018 | 1018 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 993 | 1019 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 993 | 1019 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 994 | 1019 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 94 | 1017 | 923 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 995 | 1017 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 130 | 1017 | 887 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 996 | 997 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 997 | 1016 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 998 | 1016 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 999 | 1016 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 999 | 1015 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1000 | 1015 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1001 | 1015 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1001 | 1014 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1002 | 1014 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1003 | 1014 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1003 | 1013 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1004 | 1013 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1005 | 1013 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1005 | 1012 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1006 | 1012 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1007 | 1012 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1007 | 1011 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1008 | 1011 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1009 | 1011 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1009 | 1010 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1010 | 1018 | 8 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40a8, 8) | 0x6827b4 | PTRADD@0x6827e0, INT_ADD@0x682930, PTRADD@0x6827f0, INT_ADD@0x68282c, INT_ADD@0x682848,... |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x6827b4 | INDIRECT@0x6827c8, MULTIEQUAL@0x6827d0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x6827d0 | INDIRECT@0x6827d8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x682810 | INDIRECT@0x682814, CALL@0x682814 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x682848 | INDIRECT@0x682850 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x682870 | INDIRECT@0x68287c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68289c | INDIRECT@0x6828a4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x6828c4 | INDIRECT@0x6828d0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x6828f0 | INDIRECT@0x6828f8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x682918 | INDIRECT@0x682924 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x682934 | MULTIEQUAL@0x6827b4 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 125

## Decompiler AST

Nodes: 431 | Edges: 430

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x682780 | — |
| block_1 | BlockNode | B1 | 0x6827b4 | — |
| block_2 | BlockNode | B2 | 0x6827bc | — |
| block_3 | BlockNode | B3 | 0x6827d0 | — |
| block_4 | BlockNode | B4 | 0x68292c | — |
| block_5 | BlockNode | B5 | 0x6827ec | — |
| block_6 | BlockNode | B6 | 0x6827f8 | — |
| block_7 | BlockNode | B7 | 0x682810 | — |
| block_8 | BlockNode | B8 | 0x682834 | — |
| block_9 | BlockNode | B9 | 0x682848 | — |
| block_10 | BlockNode | B10 | 0x68285c | — |
| block_11 | BlockNode | B11 | 0x682870 | — |
| block_12 | BlockNode | B12 | 0x682888 | — |
| block_13 | BlockNode | B13 | 0x68289c | — |
| block_14 | BlockNode | B14 | 0x6828b0 | — |
| block_15 | BlockNode | B15 | 0x6828c4 | — |
| block_16 | BlockNode | B16 | 0x6828dc | — |
| block_17 | BlockNode | B17 | 0x6828f0 | — |
| block_18 | BlockNode | B18 | 0x682904 | — |
| block_19 | BlockNode | B19 | 0x682918 | — |
| block_20 | BlockNode | B20 | 0x682934 | — |
| block_21 | BlockNode | B21 | 0x682940 | — |
| stmt_0 | StmtNode | assignment | 0x6827b0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6827b4 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6827b4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x6827b4 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6827b4 | 4 |
| expr_9 | ExprNode | (unique, 0x100002f5, 1) (ram, 0xd88608, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6827b8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6827b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6827d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6827bc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6827c4 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6827c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6827c8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6827c8 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6827d0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6827d0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6827d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6827d8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6827d8 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002fd, 1), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6827d8 | 17 |
| expr_35 | ExprNode | (unique, 0x100002f6, 1) (ram, 0xd88608, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6827d8 | 18 |
| expr_37 | ExprNode | (unique, 0x100002fd, 1) (unique, 0x100002f5, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6827e0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6827e0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6827e0 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015d, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x6827e8 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6827e8 | 23 |
| expr_47 | ExprNode | None (ram, 0x68292c, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | store | 0x6827f0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6827f0 | 25 |
| expr_51 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6827f0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6827f0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6827f0 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016d, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x6827f0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000275, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6827f0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000027d, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6827f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000285, 8) (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6827f0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6827f0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000295, 8) (unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6827f0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000029d, 8) (unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6827f0 | 35 |
| expr_71 | ExprNode | (unique, 0x100002a5, 8) (unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6827f0 | 36 |
| expr_73 | ExprNode | (unique, 0x100002ad, 8) (unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6827f0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x6827f0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | store | 0x6827f0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | store | 0x6827f0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x6827f0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x6827f0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a5, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x6827f0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6827f4 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x100002f6, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x6827f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x682810, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6827f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000305, 1) (ram, 0xd88608, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6827f8 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x682800 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | call | 0x682804 | 49 |
| expr_99 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x682804 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x682804 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68280c | 52 |
| expr_105 | ExprNode | (unique, 0x10000306, 1) (unique, 0x100002f6, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x682810 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x682810 | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000305, 1), (unique, 0x10000306, 1) | — | — |
| stmt_110 | StmtNode | call | 0x682814 | 55 |
| expr_111 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x682814 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x682814 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x82, 4) | — | — |
| stmt_116 | StmtNode | call | 0x682820 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000145, 8), (unique, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x682820 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x682820 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x682820 | 61 |
| expr_123 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x682820 | 62 |
| expr_125 | ExprNode | (unique, 0x100002f7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | store | 0x68282c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000307, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x68282c | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68282c | 65 |
| expr_131 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x68282c | 66 |
| expr_133 | ExprNode | (unique, 0x10000185, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x68282c | 67 |
| expr_135 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x68282c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (unique, 0x10000185, 8), (const,... | — | — |
| stmt_138 | StmtNode | assignment | 0x68282c | 69 |
| expr_139 | ExprNode | (unique, 0x10000307, 8) (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x682830 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x100002f7, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x682830 | 71 |
| expr_143 | ExprNode | None (ram, 0x682848, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x682830 | 72 |
| expr_145 | ExprNode | (unique, 0x10000303, 1) (ram, 0xd88608, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x682834 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x68283c | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | call | 0x682840 | 75 |
| expr_151 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x682840 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x682840 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x682844 | 78 |
| expr_157 | ExprNode | (unique, 0x10000304, 1) (unique, 0x100002f7, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x682848 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x682848 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000303, 1), (unique, 0x10000304, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x682848 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x682848 | 82 |
| expr_165 | ExprNode | (unique, 0x10000195, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x682848 | 83 |
| expr_167 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x682848 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000205, 8), (unique, 0x10000195, 8), (const... | — | — |
| stmt_170 | StmtNode | call | 0x682850 | 85 |
| expr_171 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x682850 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x682850 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x682850 | 88 |
| expr_177 | ExprNode | (unique, 0x100002f8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x682858 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x682858 | 90 |
| expr_181 | ExprNode | None (ram, 0x682870, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x68285c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x682864 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | call | 0x682868 | 93 |
| expr_187 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x682868 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x682868 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x682870 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x682874 | 97 |
| expr_195 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x682874 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a5, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x682874 | 99 |
| expr_199 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x682874 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000215, 8), (unique, 0x100001a5, 8), (const... | — | — |
| stmt_202 | StmtNode | call | 0x68287c | 101 |
| expr_203 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x68287c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x68287c | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002fe, 1), (const, 0xd6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x68287c | 104 |
| expr_209 | ExprNode | (unique, 0x100002f9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x68287c | 105 |
| expr_211 | ExprNode | (unique, 0x100002fe, 1) (unique, 0x100002f8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x682884 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x682884 | 107 |
| expr_215 | ExprNode | None (ram, 0x68289c, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x682888 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x682890 | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | call | 0x682894 | 110 |
| expr_221 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x682894 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x682894 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x68289c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x68289c | 114 |
| expr_229 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x68289c | 115 |
| expr_231 | ExprNode | (unique, 0x100001b5, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x68289c | 116 |
| expr_233 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x68289c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000225, 8), (unique, 0x100001b5, 8), (const... | — | — |
| stmt_236 | StmtNode | call | 0x6828a4 | 118 |
| expr_237 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6828a4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6828a4 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002ff, 1), (const, 0xf6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6828a4 | 121 |
| expr_243 | ExprNode | (unique, 0x100002fa, 1) (ram, 0xd88608, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6828a4 | 122 |
| expr_245 | ExprNode | (unique, 0x100002ff, 1) (unique, 0x100002f9, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6828ac | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x6828ac | 124 |
| expr_249 | ExprNode | None (ram, 0x6828c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6828b0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6828b8 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | call | 0x6828bc | 127 |
| expr_255 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6828bc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x109, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6828bc | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x109, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6828c4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x6828c8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6828c8 | 132 |
| expr_265 | ExprNode | (unique, 0x100001c5, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6828c8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6828c8 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000235, 8), (unique, 0x100001c5, 8), (const... | — | — |
| stmt_270 | StmtNode | call | 0x6828d0 | 135 |
| expr_271 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6828d0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6828d0 | 137 |
| expr_275 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000300, 1), (const, 0x11d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6828d0 | 138 |
| expr_277 | ExprNode | (unique, 0x100002fb, 1) (ram, 0xd88608, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6828d0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000300, 1) (unique, 0x100002fa, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6828d8 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x6828d8 | 141 |
| expr_283 | ExprNode | None (ram, 0x6828f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6828dc | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6828e4 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | call | 0x6828e8 | 144 |
| expr_289 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6828e8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x130, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6828e8 | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x130, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6828f0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x6828f0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6828f0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001d5, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6828f0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6828f0 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000245, 8), (unique, 0x100001d5, 8), (const... | — | — |
| stmt_304 | StmtNode | call | 0x6828f8 | 152 |
| expr_305 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6828f8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6828f8 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000301, 1), (const, 0x13d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6828f8 | 155 |
| expr_311 | ExprNode | (unique, 0x100002fc, 1) (ram, 0xd88608, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6828f8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000301, 1) (unique, 0x100002fb, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x682900 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x682900 | 158 |
| expr_317 | ExprNode | None (ram, 0x682918, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x682904 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x68290c | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | call | 0x682910 | 161 |
| expr_323 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x682910 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x150, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x682910 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x150, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x682918 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x68291c | 165 |
| expr_331 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x68291c | 166 |
| expr_333 | ExprNode | (unique, 0x100001e5, 8) (register, 0x40a8, 8), (const, 0x24, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x68291c | 167 |
| expr_335 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x68291c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000255, 8), (unique, 0x100001e5, 8), (const... | — | — |
| stmt_338 | StmtNode | call | 0x682924 | 169 |
| expr_339 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x682924 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x682924 | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000302, 1), (const, 0x164, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x682924 | 172 |
| expr_345 | ExprNode | (unique, 0x10000302, 1) (unique, 0x100002fc, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x682928 | 173 |
| expr_347 | ExprNode | None (ram, 0x682934, 1) | — | — |
| stmt_348 | StmtNode | store | 0x68292c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x68292c | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x19d, 4) | — | — |
| stmt_352 | StmtNode | store | 0x682930 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x682930 | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x682930 | 178 |
| expr_357 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x682930 | 179 |
| expr_359 | ExprNode | (unique, 0x100001ed, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x682930 | 180 |
| expr_361 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x682930 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (unique, 0x100001ed, 8), (const,... | — | — |
| stmt_364 | StmtNode | assignment | 0x682930 | 182 |
| expr_365 | ExprNode | (unique, 0x100002b5, 8) (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x682930 | 183 |
| expr_367 | ExprNode | (unique, 0x100002bd, 8) (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x682930 | 184 |
| expr_369 | ExprNode | (unique, 0x100002c5, 8) (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x682930 | 185 |
| expr_371 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x682930 | 186 |
| expr_373 | ExprNode | (unique, 0x100002d5, 8) (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x682930 | 187 |
| expr_375 | ExprNode | (unique, 0x100002dd, 8) (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x682930 | 188 |
| expr_377 | ExprNode | (unique, 0x100002e5, 8) (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x682930 | 189 |
| expr_379 | ExprNode | (unique, 0x100002ed, 8) (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | store | 0x682930 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | store | 0x682930 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | store | 0x682930 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | store | 0x682930 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | store | 0x682930 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | store | 0x682930 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | store | 0x682930 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x682934 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x682934 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x682934 | 199 |
| expr_399 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x682938 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x3c0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x68293c | 201 |
| expr_403 | ExprNode | None (ram, 0x6827b4, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | return | 0x682954 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x682954 | 203 |
| expr_407 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6827b0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6827b4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6827b4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 3 | 0x6827b4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 4 | 0x6827b4 | (unique, 0x100002f5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002f5, 1) | (ram, 0xd88608, 1) | inferred |
| 5 | 0x6827b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6827b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6827d0, 1) |  | (ram, 0x6827d0, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6827bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 8 | 0x6827c4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x6827c8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 10 | 0x6827c8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x6827c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x6827d0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 13 | 0x6827d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 14 | 0x6827d8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 15 | 0x6827d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x49, 4) | inferred |
| 16 | 0x6827d8 | (ram, 0xd88608, 1) = indirect((unique, 0x100002fd, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002fd, 1), (const, 0x49, 4) | inferred |
| 17 | 0x6827d8 | (unique, 0x100002f6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002f6, 1) | (ram, 0xd88608, 1) | inferred |
| 18 | 0x6827d8 | (unique, 0x100002fd, 1) = copy((unique, 0x100002f5, 1)) | (unique, 0x100002fd, 1) | (unique, 0x100002f5, 1) | inferred |
| 19 | 0x6827e0 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 20 | 0x6827e0 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6827e0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000015d, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015d, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 22 | 0x6827e8 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x1, 4) | inferred |
| 23 | 0x6827e8 | if ((unique, 0x2400, 1)) goto (ram, 0x68292c, 1) |  | (ram, 0x68292c, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x6827f0 | *((unique, 0x10000275, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 1) | exact |
| 25 | 0x6827f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 26 | 0x6827f0 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 27 | 0x6827f0 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6827f0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016d, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016d, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 29 | 0x6827f0 | (unique, 0x10000275, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000275, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 30 | 0x6827f0 | (unique, 0x1000027d, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000027d, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 31 | 0x6827f0 | (unique, 0x10000285, 8) = ptradd((unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000285, 8) | (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 32 | 0x6827f0 | (unique, 0x1000028d, 8) = ptradd((unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000028d, 8) | (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 33 | 0x6827f0 | (unique, 0x10000295, 8) = ptradd((unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000295, 8) | (unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 34 | 0x6827f0 | (unique, 0x1000029d, 8) = ptradd((unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000029d, 8) | (unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 35 | 0x6827f0 | (unique, 0x100002a5, 8) = ptradd((unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100002a5, 8) | (unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 36 | 0x6827f0 | (unique, 0x100002ad, 8) = ptradd((unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100002ad, 8) | (unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 37 | 0x6827f0 | *((unique, 0x1000027d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 1) | exact |
| 38 | 0x6827f0 | *((unique, 0x10000285, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 1) | exact |
| 39 | 0x6827f0 | *((unique, 0x1000028d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 1) | exact |
| 40 | 0x6827f0 | *((unique, 0x10000295, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1) | exact |
| 41 | 0x6827f0 | *((unique, 0x1000029d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1) | exact |
| 42 | 0x6827f0 | *((unique, 0x100002a5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a5, 8), (const, 0x0, 1) | exact |
| 43 | 0x6827f0 | *((unique, 0x100002ad, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 1) | exact |
| 44 | 0x6827f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x100002f6, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100002f6, 1), (const, 0x0, 1) | inferred |
| 45 | 0x6827f4 | if ((unique, 0x31500, 1)) goto (ram, 0x682810, 1) |  | (ram, 0x682810, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x6827f4 | (unique, 0x10000305, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000305, 1) | (ram, 0xd88608, 1) | inferred |
| 47 | 0x6827f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 48 | 0x682800 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x682804 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 50 | 0x682804 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x79, 4) | inferred |
| 51 | 0x682804 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 52 | 0x68280c | (unique, 0x10000306, 1) = copy((unique, 0x100002f6, 1)) | (unique, 0x10000306, 1) | (unique, 0x100002f6, 1) | inferred |
| 53 | 0x682810 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 54 | 0x682810 | (ram, 0xd88608, 1) = phi((unique, 0x10000305, 1), (unique, 0x10000306, 1)) | (ram, 0xd88608, 1) | (unique, 0x10000305, 1), (unique, 0x10000306, 1) | inferred |
| 55 | 0x682814 | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (stack, 0xffffffffffffffb8, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (stack, 0xffffffffffffffb... | inferred |
| 56 | 0x682814 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | inferred |
| 57 | 0x682814 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x82, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x82, 4) | inferred |
| 58 | 0x682820 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000145, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000145, 8), (unique, 0x24100, 8) | inferred |
| 59 | 0x682820 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x86, 4) | inferred |
| 60 | 0x682820 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x86, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x86, 4) | inferred |
| 61 | 0x682820 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 62 | 0x682820 | (unique, 0x100002f7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002f7, 1) | (ram, 0xd88608, 1) | inferred |
| 63 | 0x68282c | *((unique, 0x10000307, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000307, 8), (register, 0x4000, 8) | exact |
| 64 | 0x68282c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 65 | 0x68282c | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 66 | 0x68282c | (unique, 0x10000185, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x10000185, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 67 | 0x68282c | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 68 | 0x68282c | (unique, 0xc200, 8) = ptradd((unique, 0x100001f5, 8), (unique, 0x10000185, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (unique, 0x10000185, 8), (const, 0x1, 8) | inferred |
| 69 | 0x68282c | (unique, 0x10000307, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000307, 8) | (unique, 0xc200, 8) | inferred |
| 70 | 0x682830 | (unique, 0x31500, 1) = int_notequal((unique, 0x100002f7, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100002f7, 1), (const, 0x0, 1) | inferred |
| 71 | 0x682830 | if ((unique, 0x31500, 1)) goto (ram, 0x682848, 1) |  | (ram, 0x682848, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x682830 | (unique, 0x10000303, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000303, 1) | (ram, 0xd88608, 1) | inferred |
| 73 | 0x682834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 74 | 0x68283c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x682840 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 76 | 0x682840 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4) | inferred |
| 77 | 0x682840 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 78 | 0x682844 | (unique, 0x10000304, 1) = copy((unique, 0x100002f7, 1)) | (unique, 0x10000304, 1) | (unique, 0x100002f7, 1) | inferred |
| 79 | 0x682848 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 80 | 0x682848 | (ram, 0xd88608, 1) = phi((unique, 0x10000303, 1), (unique, 0x10000304, 1)) | (ram, 0xd88608, 1) | (unique, 0x10000303, 1), (unique, 0x10000304, 1) | inferred |
| 81 | 0x682848 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 82 | 0x682848 | (unique, 0x10000195, 8) = (register, 0x40a8, 8) + (const, 0x10, 8) | (unique, 0x10000195, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | exact |
| 83 | 0x682848 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 84 | 0x682848 | (unique, 0x23700, 8) = ptradd((unique, 0x10000205, 8), (unique, 0x10000195, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000205, 8), (unique, 0x10000195, 8), (const, 0x1, 8) | inferred |
| 85 | 0x682850 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 86 | 0x682850 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | inferred |
| 87 | 0x682850 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaf, 4) | inferred |
| 88 | 0x682850 | (unique, 0x100002f8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002f8, 1) | (ram, 0xd88608, 1) | inferred |
| 89 | 0x682858 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 90 | 0x682858 | if ((unique, 0x31500, 1)) goto (ram, 0x682870, 1) |  | (ram, 0x682870, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x68285c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 92 | 0x682864 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x682868 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 94 | 0x682868 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4) | inferred |
| 95 | 0x682868 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 96 | 0x682870 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 97 | 0x682874 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 98 | 0x682874 | (unique, 0x100001a5, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x100001a5, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 99 | 0x682874 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 100 | 0x682874 | (unique, 0x23700, 8) = ptradd((unique, 0x10000215, 8), (unique, 0x100001a5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000215, 8), (unique, 0x100001a5, 8), (const, 0x1, 8) | inferred |
| 101 | 0x68287c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 102 | 0x68287c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4) | inferred |
| 103 | 0x68287c | (ram, 0xd88608, 1) = indirect((unique, 0x100002fe, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002fe, 1), (const, 0xd6, 4) | inferred |
| 104 | 0x68287c | (unique, 0x100002f9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002f9, 1) | (ram, 0xd88608, 1) | inferred |
| 105 | 0x68287c | (unique, 0x100002fe, 1) = copy((unique, 0x100002f8, 1)) | (unique, 0x100002fe, 1) | (unique, 0x100002f8, 1) | inferred |
| 106 | 0x682884 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 107 | 0x682884 | if ((unique, 0x31500, 1)) goto (ram, 0x68289c, 1) |  | (ram, 0x68289c, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x682888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 109 | 0x682890 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x682894 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 111 | 0x682894 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | inferred |
| 112 | 0x682894 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe9, 4) | inferred |
| 113 | 0x68289c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 114 | 0x68289c | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 115 | 0x68289c | (unique, 0x100001b5, 8) = (register, 0x40a8, 8) + (const, 0x18, 8) | (unique, 0x100001b5, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | exact |
| 116 | 0x68289c | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 117 | 0x68289c | (unique, 0x23700, 8) = ptradd((unique, 0x10000225, 8), (unique, 0x100001b5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000225, 8), (unique, 0x100001b5, 8), (const, 0x1, 8) | inferred |
| 118 | 0x6828a4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 119 | 0x6828a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4) | inferred |
| 120 | 0x6828a4 | (ram, 0xd88608, 1) = indirect((unique, 0x100002ff, 1), (const, 0xf6, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002ff, 1), (const, 0xf6, 4) | inferred |
| 121 | 0x6828a4 | (unique, 0x100002fa, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002fa, 1) | (ram, 0xd88608, 1) | inferred |
| 122 | 0x6828a4 | (unique, 0x100002ff, 1) = copy((unique, 0x100002f9, 1)) | (unique, 0x100002ff, 1) | (unique, 0x100002f9, 1) | inferred |
| 123 | 0x6828ac | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 124 | 0x6828ac | if ((unique, 0x31500, 1)) goto (ram, 0x6828c4, 1) |  | (ram, 0x6828c4, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x6828b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 126 | 0x6828b8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x6828bc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 128 | 0x6828bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x109, 4) | inferred |
| 129 | 0x6828bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x109, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x109, 4) | inferred |
| 130 | 0x6828c4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 131 | 0x6828c8 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 132 | 0x6828c8 | (unique, 0x100001c5, 8) = (register, 0x40a8, 8) + (const, 0x1c, 8) | (unique, 0x100001c5, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | exact |
| 133 | 0x6828c8 | (unique, 0x10000235, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6828c8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000235, 8), (unique, 0x100001c5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000235, 8), (unique, 0x100001c5, 8), (const, 0x1, 8) | inferred |
| 135 | 0x6828d0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 136 | 0x6828d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4) | inferred |
| 137 | 0x6828d0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000300, 1), (const, 0x11d, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000300, 1), (const, 0x11d, 4) | inferred |
| 138 | 0x6828d0 | (unique, 0x100002fb, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002fb, 1) | (ram, 0xd88608, 1) | inferred |
| 139 | 0x6828d0 | (unique, 0x10000300, 1) = copy((unique, 0x100002fa, 1)) | (unique, 0x10000300, 1) | (unique, 0x100002fa, 1) | inferred |
| 140 | 0x6828d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 141 | 0x6828d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6828f0, 1) |  | (ram, 0x6828f0, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x6828dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 143 | 0x6828e4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 144 | 0x6828e8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 145 | 0x6828e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x130, 4) | inferred |
| 146 | 0x6828e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x130, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x130, 4) | inferred |
| 147 | 0x6828f0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 148 | 0x6828f0 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 149 | 0x6828f0 | (unique, 0x100001d5, 8) = (register, 0x40a8, 8) + (const, 0x20, 8) | (unique, 0x100001d5, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | exact |
| 150 | 0x6828f0 | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6828f0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000245, 8), (unique, 0x100001d5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000245, 8), (unique, 0x100001d5, 8), (const, 0x1, 8) | inferred |
| 152 | 0x6828f8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 153 | 0x6828f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4) | inferred |
| 154 | 0x6828f8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000301, 1), (const, 0x13d, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000301, 1), (const, 0x13d, 4) | inferred |
| 155 | 0x6828f8 | (unique, 0x100002fc, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002fc, 1) | (ram, 0xd88608, 1) | inferred |
| 156 | 0x6828f8 | (unique, 0x10000301, 1) = copy((unique, 0x100002fb, 1)) | (unique, 0x10000301, 1) | (unique, 0x100002fb, 1) | inferred |
| 157 | 0x682900 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 158 | 0x682900 | if ((unique, 0x31500, 1)) goto (ram, 0x682918, 1) |  | (ram, 0x682918, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x682904 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 160 | 0x68290c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x682910 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 162 | 0x682910 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x150, 4) | inferred |
| 163 | 0x682910 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x150, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x150, 4) | inferred |
| 164 | 0x682918 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 165 | 0x68291c | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 166 | 0x68291c | (unique, 0x100001e5, 8) = (register, 0x40a8, 8) + (const, 0x24, 8) | (unique, 0x100001e5, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | exact |
| 167 | 0x68291c | (unique, 0x10000255, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 168 | 0x68291c | (unique, 0x23700, 8) = ptradd((unique, 0x10000255, 8), (unique, 0x100001e5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000255, 8), (unique, 0x100001e5, 8), (const, 0x1, 8) | inferred |
| 169 | 0x682924 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 170 | 0x682924 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | inferred |
| 171 | 0x682924 | (ram, 0xd88608, 1) = indirect((unique, 0x10000302, 1), (const, 0x164, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000302, 1), (const, 0x164, 4) | inferred |
| 172 | 0x682924 | (unique, 0x10000302, 1) = copy((unique, 0x100002fc, 1)) | (unique, 0x10000302, 1) | (unique, 0x100002fc, 1) | inferred |
| 173 | 0x682928 | branch((ram, 0x682934, 1)) |  | (ram, 0x682934, 1) | inferred |
| 174 | 0x68292c | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 175 | 0x68292c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x19d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x19d, 4) | inferred |
| 176 | 0x682930 | *((unique, 0x100002b5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 1) | exact |
| 177 | 0x682930 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a0, 4) | inferred |
| 178 | 0x682930 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 179 | 0x682930 | (unique, 0x100001ed, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x100001ed, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 180 | 0x682930 | (unique, 0x10000265, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 181 | 0x682930 | (unique, 0xc200, 8) = ptradd((unique, 0x10000265, 8), (unique, 0x100001ed, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (unique, 0x100001ed, 8), (const, 0x1, 8) | inferred |
| 182 | 0x682930 | (unique, 0x100002b5, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002b5, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 183 | 0x682930 | (unique, 0x100002bd, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002bd, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 184 | 0x682930 | (unique, 0x100002c5, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100002c5, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 185 | 0x682930 | (unique, 0x100002cd, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100002cd, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 186 | 0x682930 | (unique, 0x100002d5, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100002d5, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 187 | 0x682930 | (unique, 0x100002dd, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100002dd, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 188 | 0x682930 | (unique, 0x100002e5, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100002e5, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 189 | 0x682930 | (unique, 0x100002ed, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100002ed, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 190 | 0x682930 | *((unique, 0x100002bd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1) | exact |
| 191 | 0x682930 | *((unique, 0x100002c5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | exact |
| 192 | 0x682930 | *((unique, 0x100002cd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 1) | exact |
| 193 | 0x682930 | *((unique, 0x100002d5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 1) | exact |
| 194 | 0x682930 | *((unique, 0x100002dd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1) | exact |
| 195 | 0x682930 | *((unique, 0x100002e5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1) | exact |
| 196 | 0x682930 | *((unique, 0x100002ed, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 1) | exact |
| 197 | 0x682934 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | exact |
| 198 | 0x682934 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 199 | 0x682934 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 200 | 0x682938 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3c0, 8) | inferred |
| 201 | 0x68293c | if ((register, 0x108, 1)) goto (ram, 0x6827b4, 1) |  | (ram, 0x6827b4, 1), (register, 0x108, 1) | inferred |
| 202 | 0x682954 | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x682954 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x682780\n0x6827b0"]
    BB1["Block 1\n0x6827b4\n0x6827b8"]
    BB2["Block 2\n0x6827bc\n0x6827cc"]
    BB3["Block 3\n0x6827d0\n0x6827e8"]
    BB4["Block 4\n0x68292c\n0x682930"]
    BB5["Block 5\n0x6827ec\n0x6827f4"]
    BB6["Block 6\n0x6827f8\n0x68280c"]
    BB7["Block 7\n0x682810\n0x682830"]
    BB8["Block 8\n0x682834\n0x682844"]
    BB9["Block 9\n0x682848\n0x682858"]
    BB10["Block 10\n0x68285c\n0x68286c"]
    BB11["Block 11\n0x682870\n0x682884"]
    BB12["Block 12\n0x682888\n0x682898"]
    BB13["Block 13\n0x68289c\n0x6828ac"]
    BB14["Block 14\n0x6828b0\n0x6828c0"]
    BB15["Block 15\n0x6828c4\n0x6828d8"]
    BB16["Block 16\n0x6828dc\n0x6828ec"]
    BB17["Block 17\n0x6828f0\n0x682900"]
    BB18["Block 18\n0x682904\n0x682914"]
    BB19["Block 19\n0x682918\n0x682928"]
    BB20["Block 20\n0x682934\n0x68293c"]
    BB21["Block 21\n0x682940\n0x682954"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x682780 | 0x6827b0 | 0 | 1 |
| 1 | 0x6827b4 | 0x6827b8 | 2 | 2 |
| 2 | 0x6827bc | 0x6827cc | 1 | 1 |
| 3 | 0x6827d0 | 0x6827e8 | 2 | 2 |
| 4 | 0x68292c | 0x682930 | 1 | 1 |
| 5 | 0x6827ec | 0x6827f4 | 1 | 2 |
| 6 | 0x6827f8 | 0x68280c | 1 | 1 |
| 7 | 0x682810 | 0x682830 | 2 | 2 |
| 8 | 0x682834 | 0x682844 | 1 | 1 |
| 9 | 0x682848 | 0x682858 | 2 | 2 |
| 10 | 0x68285c | 0x68286c | 1 | 1 |
| 11 | 0x682870 | 0x682884 | 2 | 2 |
| 12 | 0x682888 | 0x682898 | 1 | 1 |
| 13 | 0x68289c | 0x6828ac | 2 | 2 |
| 14 | 0x6828b0 | 0x6828c0 | 1 | 1 |
| 15 | 0x6828c4 | 0x6828d8 | 2 | 2 |
| 16 | 0x6828dc | 0x6828ec | 1 | 1 |
| 17 | 0x6828f0 | 0x682900 | 2 | 2 |
| 18 | 0x682904 | 0x682914 | 1 | 1 |
| 19 | 0x682918 | 0x682928 | 2 | 1 |
| 20 | 0x682934 | 0x68293c | 2 | 2 |
| 21 | 0x682940 | 0x682954 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x682780\n0x6827b3"]
    BB1["Block 1\n0x6827b4\n0x6827bb"]
    BB2["Block 2\n0x6827bc\n0x6827cf"]
    BB3["Block 3\n0x6827d0\n0x6827eb"]
    BB4["Block 4\n0x6827ec\n0x6827f7"]
    BB5["Block 5\n0x6827f8\n0x68280f"]
    BB6["Block 6\n0x682810\n0x682833"]
    BB7["Block 7\n0x682834\n0x682847"]
    BB8["Block 8\n0x682848\n0x68285b"]
    BB9["Block 9\n0x68285c\n0x68286f"]
    BB10["Block 10\n0x682870\n0x682887"]
    BB11["Block 11\n0x682888\n0x68289b"]
    BB12["Block 12\n0x68289c\n0x6828af"]
    BB13["Block 13\n0x6828b0\n0x6828c3"]
    BB14["Block 14\n0x6828c4\n0x6828db"]
    BB15["Block 15\n0x6828dc\n0x6828ef"]
    BB16["Block 16\n0x6828f0\n0x682903"]
    BB17["Block 17\n0x682904\n0x682917"]
    BB18["Block 18\n0x682918\n0x68292b"]
    BB19["Block 19\n0x68292c\n0x682933"]
    BB20["Block 20\n0x682934\n0x68293f"]
    BB21["Block 21\n0x682940\n0x682957"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x682780 | 0x6827b3 | 13 |
| 1 | 0x6827b4 | 0x6827bb | 2 |
| 2 | 0x6827bc | 0x6827cf | 5 |
| 3 | 0x6827d0 | 0x6827eb | 7 |
| 4 | 0x6827ec | 0x6827f7 | 3 |
| 5 | 0x6827f8 | 0x68280f | 6 |
| 6 | 0x682810 | 0x682833 | 9 |
| 7 | 0x682834 | 0x682847 | 5 |
| 8 | 0x682848 | 0x68285b | 5 |
| 9 | 0x68285c | 0x68286f | 5 |
| 10 | 0x682870 | 0x682887 | 6 |
| 11 | 0x682888 | 0x68289b | 5 |
| 12 | 0x68289c | 0x6828af | 5 |
| 13 | 0x6828b0 | 0x6828c3 | 5 |
| 14 | 0x6828c4 | 0x6828db | 6 |
| 15 | 0x6828dc | 0x6828ef | 5 |
| 16 | 0x6828f0 | 0x682903 | 5 |
| 17 | 0x682904 | 0x682917 | 5 |
| 18 | 0x682918 | 0x68292b | 5 |
| 19 | 0x68292c | 0x682933 | 2 |
| 20 | 0x682934 | 0x68293f | 3 |
| 21 | 0x682940 | 0x682957 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 3 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0x10000275, 8) |
| global_write | addr: (unique, 0x1000027d, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0x1000028d, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| global_write | addr: (unique, 0x100002a5, 8) |
| global_write | addr: (unique, 0x100002ad, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| global_write | addr: (unique, 0x10000307, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0x100002bd, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadBriefs["LoadBriefs"]
    LoadBriefs_caller["LoadBriefs"]
    LoadBriefs_caller --> LoadBriefs
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    Get_callee["Get"]
    LoadBriefs -->|"call"| Get_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadBriefs -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadBriefs` | `—` | `0x3203a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6827c8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6827d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682804` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682814` | No | Yes | _LoadDataFromWorkBuffer |
| `Get` | `CText` | `0x319730` | `0x682820` | No | Yes | Get |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682840` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682850` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682868` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68287c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682894` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6828a4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6828bc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6828d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6828e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6828f8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682910` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682924` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941280` | — | — | DATA | No | Yes |
| `0x3203ac` | LoadBriefs | — | COMPUTED_CALL | Yes | Yes |
| `0x87c2c0` | — | — | INDIRECTION | No | Yes |
| `0x8dfef0` | — | — | DATA | No | Yes |
