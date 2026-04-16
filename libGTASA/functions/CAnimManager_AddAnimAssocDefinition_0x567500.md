# Function: `AddAnimAssocDefinition`

> **Qualified Name:** `CAnimManager::AddAnimAssocDefinition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x567500` |
| **Signature** | `AnimAssocDefinition * AddAnimAssocDefinition(char * pName, char * pFile, uint32 modelId, uint32 numAnims, AnimDescriptor * pAnimDescs)` |
| **Return Type** | `AnimAssocDefinition *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x567500` .. `0x56763b` |

## Function Metadata

**Comment:**

AnimManager.cpp:695
DWARF DIE: 846d91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x567500
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: AnimAssocDefinition * AddAnimAssocDefinition(char * pName, char * pFile, uint32 modelId, uint32 numAnims, AnimDescriptor * pAnimDescs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: char * * | char
 * TYPE: long | long
 * TYPE: AnimAssocDefinition * | AnimAssocDefinition
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: AnimDescriptor * | AnimDescriptor
 */

/* AnimManager.cpp:695
   DWARF DIE: 846d91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

AnimAssocDefinition *
CAnimManager::AddAnimAssocDefinition
          (char *pName,char *pFile,uint32 modelId,uint32 numAnims,AnimDescriptor *pAnimDescs)

{
  bool bVar1;
  int iVar2;
  char ***pppcVar3;
  ulong uVar4;
  char **ppcVar5;
  char *pcVar6;
  char **ppcVar7;
  ulong uVar8;
  AnimAssocDefinition *__dest;
  long lVar9;
  
                    /* Unresolved local var: char * pAnimNames@[???]
                       Unresolved local var: AnimAssocDefinition * pDef@[???] */
  lVar9 = (long)ms_numAnimAssocDefinitions;
  __dest = ms_aAnimAssocDefinitions + lVar9;
  if (__dest->pName[0] != '\0') {
    __dest = ms_aAnimAssocDefinitions + lVar9;
    do {
      __dest = __dest + 1;
      lVar9 = lVar9 + 1;
    } while (__dest->pName[0] != '\0');
    ms_numAnimAssocDefinitions = (int32)lVar9;
  }
  strcpy(__dest->pName,pName);
  strcpy(ms_aAnimAssocDefinitions[lVar9].pBlockName,pFile);
  ms_aAnimAssocDefinitions[lVar9].associatedClumpId = modelId;
  ms_aAnimAssocDefinitions[lVar9].numReqAnims = numAnims;
  ms_aAnimAssocDefinitions[lVar9].aAnimDesc = pAnimDescs;
  ppcVar5 = operator_new__((ulong)numAnims << 3);
  ms_aAnimAssocDefinitions[lVar9].aReqAnims = ppcVar5;
  pcVar6 = operator_new__((ulong)(numAnims * 0x18));
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (numAnims != 0) {
    pppcVar3 = &ms_aAnimAssocDefinitions[lVar9].aReqAnims;
    ppcVar7 = *pppcVar3;
    *ppcVar5 = pcVar6;
    **ppcVar7 = '\0';
    if (numAnims != 1) {
      uVar8 = 1;
      do {
        pcVar6 = pcVar6 + 0x18;
        uVar4 = uVar8 + 1;
        (*pppcVar3)[uVar8] = pcVar6;
        *(*pppcVar3)[uVar8] = '\0';
        uVar8 = uVar4;
      } while (numAnims != uVar4);
    }
  }
  iVar2 = ms_numAnimAssocDefinitions + 1;
  bVar1 = ms_numAnimAssocDefinitions < 0x90;
  ms_numAnimAssocDefinitions = iVar2;
  if (bVar1) {
    ms_aAnimAssocDefinitions[iVar2].pName[0] = '\0';
  }
  return __dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56752c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(ram, 0xca8918, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x567540` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x567540` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000044, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x567544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 4 | `0x567544` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56754c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x56754c` | **CBRANCH** | `` | `(ram, 0x567568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x567554` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x567554` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000004c, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x567558` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 10 | `0x567558` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x567558` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x567558` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x567558` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56755c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x567560` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x567560` | **CBRANCH** | `` | `(ram, 0x567558, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x567564` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x567568` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x567568` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x567568` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x567570` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100001ac, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x567570` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x567570` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x56757c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56757c` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000005c, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x56757c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x567584` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x567584` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x567588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 30 | `0x567588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 31 | `0x567588` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x567588` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x567588` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x567588` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x567588` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000006c, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x567588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000012c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x567588` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000007c, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x567588` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000013c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x56758c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x567590` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Left bit shift |
| 41 | `0x567594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 42 | `0x567594` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x567594` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x567594` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000ac, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x567594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x567598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x567598` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5675a4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x18, 4)` | Integer multiplication |
| 49 | `0x5675a4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x5675a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x5675a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5675a8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5675a8` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000008c, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5675a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5675ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x5675ac` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5675b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x5675b0` | **CBRANCH** | `` | `(ram, 0x567600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5675b4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5675b4` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000009c, 8), (register, 0x40d0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5675b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5675b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 63 | `0x5675bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 64 | `0x5675bc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5675c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 66 | `0x5675c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 67 | `0x5675c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x5675c8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5675cc` | **CBRANCH** | `` | `(ram, 0x567600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5675d0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000038, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5675d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 72 | `0x5675d4` | **COPY** | `(unique, 0x10000194, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 73 | `0x5675d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 74 | `0x5675d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000194, 8), (unique, 0x1000019c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5675d8` | **MULTIEQUAL** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5675d8` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5675e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x5675e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 79 | `0x5675e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 80 | `0x5675e8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5675e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5675ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 83 | `0x5675f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x5675f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5675f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x5675f8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5675fc` | **CBRANCH** | `` | `(ram, 0x5675d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5675fc` | **COPY** | `(unique, 0x1000019c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 89 | `0x567600` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x567604` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xca8918, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x567610` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xca8918, 4), (const, 0x90, 4)` | Signed integer less-than (<) |
| 92 | `0x567610` | **CBRANCH** | `` | `(ram, 0x567620, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 93 | `0x567610` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 94 | `0x567618` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x56761c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x56761c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(unique, 0x100001a8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x56761c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x56761c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000054, 8), (unique, 0x70200, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x56761c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x567620` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 101 | `0x567620` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(unique, 0x100001a8, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x567638` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x567638` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x10000194, 8) | ? | — | 452 | 596 | 144 |
| uVar8 | (unique, 0x1000019c, 8) | ? | — | 452 | 597 | 145 |
| uVar8 | (register, 0x4050, 8) | ? | — | 170 | 594 | 424 |
| ppcVar7 | (register, 0x4048, 8) | ? | — | 136 | 150 | 14 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 72 | 480 | 408 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 480 | 591 | 111 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 72 | 479 | 407 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 47 | 571 | 524 |
| __dest | (register, 0x4098, 8) | ? | — | 246 | 600 | 354 |
| __dest | (register, 0x4098, 8) | ? | — | 466 | 570 | 104 |
| __dest | (register, 0x4098, 8) | ? | — | 465 | 572 | 107 |
| __dest | (register, 0x4098, 8) | ? | — | 465 | 571 | 106 |
| __dest | (register, 0x4098, 8) | ? | — | 465 | 573 | 108 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 170 | 597 | 427 |
| pppcVar3 | (unique, 0x23700, 8) | ? | — | 136 | 592 | 456 |
| pcVar6 | (unique, 0x10000038, 8) | ? | — | 159 | 491 | 332 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 125 | 491 | 366 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 159 | 491 | 332 |
| ppcVar5 | (register, 0x4000, 8) | ? | — | 110 | 138 | 28 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 215 | 599 | 384 |
| bVar1 | (unique, 0x2200, 1) | ? | — | 231 | 232 | 1 |
| pFile | (register, 0x4008, 8) | ? | — | 98 | 98 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 83 | 83 | 0 |
| numAnims | (register, 0x4018, 4) | ? | — | 104 | 144 | 40 |
| modelId | (register, 0x4010, 4) | ? | — | 102 | 102 | 0 |
| pAnimDescs | (register, 0x4020, 8) | ? | — | 108 | 108 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFile | char * | 1 |
| pName | char * | 1 |
| numAnims | typedef uint32 dword | 1 |
| modelId | typedef uint32 dword | 1 |
| pAnimDescs | AnimDescriptor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar6 | char * | (register, 0x4000, 8) |
| ppcVar5 | char * * | (register, 0x4000, 8) |
| pName | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4050, 8) | 0x5675d8 | INT_ADD@0x5675e0, PTRADD@0x5675e8, PTRADD@0x5675f4 |
| lVar9 | (register, 0x40d0, 8) | 0x567568 | PTRADD@0x56757c, PTRADD@0x567588, PTRADD@0x567588, PTRADD@0x567594, PTRADD@0x5675a8, PT... |
| lVar9 | (register, 0x40d0, 8) | 0x567558 | INT_ADD@0x56755c |
| __dest | (register, 0x4098, 8) | 0x567568 | PTRSUB@0x567570, COPY@0x567620 |
| __dest | (register, 0x4098, 8) | 0x567558 | PTRADD@0x567558 |
| pcVar6 | (unique, 0x10000038, 8) | 0x5675d8 | PTRADD@0x5675d0 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 74

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x567500 | — |
| block_1 | BlockNode | B1 | 0x567550 | — |
| block_2 | BlockNode | B2 | 0x567558 | — |
| block_3 | BlockNode | B3 | 0x567564 | — |
| block_4 | BlockNode | B4 | 0x567568 | — |
| block_5 | BlockNode | B5 | 0x5675b4 | — |
| block_6 | BlockNode | B6 | 0x5675d0 | — |
| block_7 | BlockNode | B7 | 0x5675d8 | — |
| block_8 | BlockNode | B8 | 0x567600 | — |
| block_9 | BlockNode | B9 | 0x567614 | — |
| block_10 | BlockNode | B10 | 0x567620 | — |
| stmt_0 | StmtNode | assignment | 0x56752c | 0 |
| expr_1 | ExprNode | (register, 0x40d0, 8) (ram, 0xca8918, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x567540 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x567540 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (unique, 0x10000044, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_6 | StmtNode | load | 0x567544 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x567544 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56754c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x56754c | 6 |
| expr_13 | ExprNode | None (ram, 0x567568, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x567554 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x567554 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (unique, 0x1000004c, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_18 | StmtNode | load | 0x567558 | 9 |
| expr_19 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x567558 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x567558 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x567558 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x567558 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56755c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x567560 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x567560 | 16 |
| expr_33 | ExprNode | None (ram, 0x567558, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x567564 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x567568 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x567568 | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x567568 | 20 |
| expr_41 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (register, 0x40d0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x567570 | 21 |
| expr_43 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100001ac, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x567570 | 22 |
| expr_45 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x567570 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56757c | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56757c | 25 |
| expr_51 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000005c, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x56757c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011c, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | call | 0x567584 | 27 |
| expr_55 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x567584 | 28 |
| expr_57 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x62, 4) | — | — |
| stmt_58 | StmtNode | store | 0x567588 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | store | 0x567588 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x567588 | 31 |
| expr_63 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x567588 | 32 |
| expr_65 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x567588 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x567588 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x567588 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000006c, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x567588 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012c, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x567588 | 37 |
| expr_75 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000007c, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x567588 | 38 |
| expr_77 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000013c, 8), (const, 0x24, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56758c | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (register, 0x4018, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x567590 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_82 | StmtNode | store | 0x567594 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x567594 | 42 |
| expr_85 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x6c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x567594 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x567594 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000ac, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x567594 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014c, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | call | 0x567598 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x567598 | 47 |
| expr_95 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x6e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5675a4 | 48 |
| expr_97 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x18, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5675a4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_100 | StmtNode | store | 0x5675a8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5675a8 | 51 |
| expr_103 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x7b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5675a8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5675a8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000008c, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x5675a8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | call | 0x5675ac | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5675ac | 56 |
| expr_113 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x7d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5675b0 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5675b0 | 58 |
| expr_117 | ExprNode | None (ram, 0x567600, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5675b4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5675b4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000009c, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x5675b4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016c, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5675b8 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5675bc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5675bc | 64 |
| expr_129 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x8a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5675c0 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5675c4 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5675c8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5675c8 | 68 |
| expr_137 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5675cc | 69 |
| expr_139 | ExprNode | None (ram, 0x567600, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5675d0 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x10000038, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5675d4 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5675d4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000194, 8) (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5675d8 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5675d8 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x10000194, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5675d8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5675d8 | 76 |
| expr_153 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5675e0 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5675e4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5675e8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5675e8 | 80 |
| expr_161 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xbc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5675e8 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_164 | StmtNode | load | 0x5675ec | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5675f4 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5675f4 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_170 | StmtNode | store | 0x5675f8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5675f8 | 86 |
| expr_173 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xce, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x5675fc | 87 |
| expr_175 | ExprNode | None (ram, 0x5675d8, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5675fc | 88 |
| expr_177 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x567600 | 89 |
| expr_179 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x567604 | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (ram, 0xca8918, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x567610 | 91 |
| expr_183 | ExprNode | (unique, 0x2200, 1) (ram, 0xca8918, 4), (const, 0x90, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x567610 | 92 |
| expr_185 | ExprNode | None (ram, 0x567620, 1), (unique, 0x2200, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x567610 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x567618 | 94 |
| expr_189 | ExprNode | (unique, 0x70200, 8) (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | store | 0x56761c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x56761c | 96 |
| expr_193 | ExprNode | (ram, 0xca8918, 4) (unique, 0x100001a8, 4), (const, 0xf5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x56761c | 97 |
| expr_195 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x56761c | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000054, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x56761c | 99 |
| expr_199 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x567620 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x567620 | 101 |
| expr_203 | ExprNode | (ram, 0xca8918, 4) (unique, 0x100001a8, 4), (ram, 0xca8918, 4) | — | — |
| stmt_204 | StmtNode | return | 0x567638 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x567638 | 103 |
| expr_207 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56752c | (register, 0x40d0, 8) = int_sext((ram, 0xca8918, 4)) | (register, 0x40d0, 8) | (ram, 0xca8918, 4) | inferred |
| 1 | 0x567540 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 2 | 0x567540 | (register, 0x4098, 8) = ptradd((unique, 0x10000044, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (register, 0x4098, 8) | (unique, 0x10000044, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 3 | 0x567544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 4 | 0x567544 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56754c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x56754c | if ((unique, 0x31500, 1)) goto (ram, 0x567568, 1) |  | (ram, 0x567568, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x567554 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 8 | 0x567554 | (register, 0x4098, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (register, 0x4098, 8) | (unique, 0x1000004c, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 9 | 0x567558 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 10 | 0x567558 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x567558 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x567558 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 13 | 0x567558 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 14 | 0x56755c | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 15 | 0x567560 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 16 | 0x567560 | if ((unique, 0x31300, 1)) goto (ram, 0x567558, 1) |  | (ram, 0x567558, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x567564 | (register, 0x40d0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 18 | 0x567568 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 19 | 0x567568 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x567568 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (register, 0x40d0, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (register, 0x40d0, 4) | inferred |
| 21 | 0x567570 | (ram, 0x32b850, 8)((unique, 0x100001ac, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100001ac, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x567570 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x53, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x53, 4) | inferred |
| 23 | 0x567570 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100001ac, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 24 | 0x56757c | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 25 | 0x56757c | (unique, 0x1000011c, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000005c, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 26 | 0x56757c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011c, 8), (const, 0x10, 8) | inferred |
| 27 | 0x567584 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x567584 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x62, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x62, 4) | inferred |
| 29 | 0x567588 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 30 | 0x567588 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 31 | 0x567588 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x66, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x66, 4) | inferred |
| 32 | 0x567588 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x68, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x68, 4) | inferred |
| 33 | 0x567588 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 34 | 0x567588 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 35 | 0x567588 | (unique, 0x1000012c, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000006c, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 36 | 0x567588 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012c, 8), (const, 0x20, 8) | inferred |
| 37 | 0x567588 | (unique, 0x1000013c, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000007c, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 38 | 0x567588 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000013c, 8), (const, 0x24, 8) | inferred |
| 39 | 0x56758c | (register, 0x40b0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b0, 8) | (register, 0x4018, 4) | inferred |
| 40 | 0x567590 | (register, 0x4000, 8) = int_left((register, 0x40b0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 41 | 0x567594 | *((unique, 0xc200, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | exact |
| 42 | 0x567594 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x6c, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x6c, 4) | inferred |
| 43 | 0x567594 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 44 | 0x567594 | (unique, 0x1000014c, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000ac, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 45 | 0x567594 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014c, 8), (const, 0x30, 8) | inferred |
| 46 | 0x567598 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x567598 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x6e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x6e, 4) | inferred |
| 48 | 0x5675a4 | (unique, 0x4fd00, 4) = int_mult((register, 0x4018, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x18, 4) | inferred |
| 49 | 0x5675a4 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 50 | 0x5675a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 51 | 0x5675a8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x7b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x7b, 4) | inferred |
| 52 | 0x5675a8 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 53 | 0x5675a8 | (unique, 0x1000015c, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000008c, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 54 | 0x5675a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (const, 0x28, 8) | inferred |
| 55 | 0x5675ac | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x5675ac | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x7d, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x7d, 4) | inferred |
| 57 | 0x5675b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 58 | 0x5675b0 | if ((unique, 0x31500, 1)) goto (ram, 0x567600, 1) |  | (ram, 0x567600, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x5675b4 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 60 | 0x5675b4 | (unique, 0x1000016c, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x40d0, 8), (const, 0x38, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000009c, 8), (register, 0x40d0, 8), (const, 0x38, 8) | inferred |
| 61 | 0x5675b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016c, 8), (const, 0x28, 8) | inferred |
| 62 | 0x5675b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 63 | 0x5675bc | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 64 | 0x5675bc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8a, 4) | inferred |
| 65 | 0x5675c0 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 66 | 0x5675c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 67 | 0x5675c8 | *((register, 0x4048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | exact |
| 68 | 0x5675c8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x9a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x9a, 4) | inferred |
| 69 | 0x5675cc | if ((register, 0x108, 1)) goto (ram, 0x567600, 1) |  | (ram, 0x567600, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5675d0 | (register, 0x4048, 8) = ptradd((unique, 0x10000038, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000038, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 71 | 0x5675d4 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 72 | 0x5675d4 | (unique, 0x10000194, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000194, 8) | (register, 0x4050, 8) | inferred |
| 73 | 0x5675d8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 74 | 0x5675d8 | (register, 0x4050, 8) = phi((unique, 0x10000194, 8), (unique, 0x1000019c, 8)) | (register, 0x4050, 8) | (unique, 0x10000194, 8), (unique, 0x1000019c, 8) | inferred |
| 75 | 0x5675d8 | (unique, 0x10000038, 8) = phi((register, 0x4000, 8), (register, 0x4048, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (register, 0x4048, 8) | inferred |
| 76 | 0x5675d8 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 77 | 0x5675e0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 78 | 0x5675e4 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x5675e8 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 80 | 0x5675e8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xbc, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xbc, 4) | inferred |
| 81 | 0x5675e8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5675ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 83 | 0x5675f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x5675f4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5675f8 | *((register, 0x4058, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x0, 1) | exact |
| 86 | 0x5675f8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xce, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xce, 4) | inferred |
| 87 | 0x5675fc | if ((register, 0x108, 1)) goto (ram, 0x5675d8, 1) |  | (ram, 0x5675d8, 1), (register, 0x108, 1) | inferred |
| 88 | 0x5675fc | (unique, 0x1000019c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000019c, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x567600 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 90 | 0x567604 | (unique, 0x22f00, 4) = (ram, 0xca8918, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xca8918, 4), (const, 0x1, 4) | exact |
| 91 | 0x567610 | (unique, 0x2200, 1) = int_sless((ram, 0xca8918, 4), (const, 0x90, 4)) | (unique, 0x2200, 1) | (ram, 0xca8918, 4), (const, 0x90, 4) | inferred |
| 92 | 0x567610 | if ((unique, 0x2200, 1)) goto (ram, 0x567620, 1) |  | (ram, 0x567620, 1), (unique, 0x2200, 1) | inferred |
| 93 | 0x567610 | (unique, 0x100001a8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001a8, 4) | (unique, 0x22f00, 4) | inferred |
| 94 | 0x567618 | (unique, 0x70200, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x70200, 8) | (unique, 0x22f00, 4) | inferred |
| 95 | 0x56761c | *((unique, 0x1000018c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 1) | exact |
| 96 | 0x56761c | (ram, 0xca8918, 4) = indirect((unique, 0x100001a8, 4), (const, 0xf5, 4)) | (ram, 0xca8918, 4) | (unique, 0x100001a8, 4), (const, 0xf5, 4) | inferred |
| 97 | 0x56761c | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 98 | 0x56761c | (unique, 0xe300, 8) = ptradd((unique, 0x10000054, 8), (unique, 0x70200, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (unique, 0x10000054, 8), (unique, 0x70200, 8), (const, 0x38, 8) | inferred |
| 99 | 0x56761c | (unique, 0x1000018c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 100 | 0x567620 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 101 | 0x567620 | (ram, 0xca8918, 4) = phi((unique, 0x100001a8, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (unique, 0x100001a8, 4), (ram, 0xca8918, 4) | inferred |
| 102 | 0x567638 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x567638 | (ram, 0xca8918, 4) = copy((ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x567500\n0x56754c"]
    BB1["Block 1\n0x567550\n0x567554"]
    BB2["Block 2\n0x567558\n0x567560"]
    BB3["Block 3\n0x567564\n0x567564"]
    BB4["Block 4\n0x567568\n0x5675b0"]
    BB5["Block 5\n0x5675b4\n0x5675cc"]
    BB6["Block 6\n0x5675d0\n0x5675d4"]
    BB7["Block 7\n0x5675d8\n0x5675fc"]
    BB8["Block 8\n0x567600\n0x567610"]
    BB9["Block 9\n0x567614\n0x56761c"]
    BB10["Block 10\n0x567620\n0x567638"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x567500 | 0x56754c | 0 | 2 |
| 1 | 0x567550 | 0x567554 | 1 | 1 |
| 2 | 0x567558 | 0x567560 | 2 | 2 |
| 3 | 0x567564 | 0x567564 | 1 | 1 |
| 4 | 0x567568 | 0x5675b0 | 2 | 2 |
| 5 | 0x5675b4 | 0x5675cc | 1 | 2 |
| 6 | 0x5675d0 | 0x5675d4 | 1 | 1 |
| 7 | 0x5675d8 | 0x5675fc | 2 | 2 |
| 8 | 0x567600 | 0x567610 | 3 | 2 |
| 9 | 0x567614 | 0x56761c | 1 | 1 |
| 10 | 0x567620 | 0x567638 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x567500\n0x56754f"]
    BB1["Block 1\n0x567550\n0x567557"]
    BB2["Block 2\n0x567558\n0x567563"]
    BB3["Block 3\n0x567564\n0x567567"]
    BB4["Block 4\n0x567568\n0x5675b3"]
    BB5["Block 5\n0x5675b4\n0x5675cf"]
    BB6["Block 6\n0x5675d0\n0x5675d7"]
    BB7["Block 7\n0x5675d8\n0x5675ff"]
    BB8["Block 8\n0x567600\n0x567613"]
    BB9["Block 9\n0x567614\n0x56761f"]
    BB10["Block 10\n0x567620\n0x56763b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x567500 | 0x56754f | 20 |
| 1 | 0x567550 | 0x567557 | 2 |
| 2 | 0x567558 | 0x567563 | 3 |
| 3 | 0x567564 | 0x567567 | 1 |
| 4 | 0x567568 | 0x5675b3 | 19 |
| 5 | 0x5675b4 | 0x5675cf | 7 |
| 6 | 0x5675d0 | 0x5675d7 | 2 |
| 7 | 0x5675d8 | 0x5675ff | 10 |
| 8 | 0x567600 | 0x567613 | 5 |
| 9 | 0x567614 | 0x56761f | 3 |
| 10 | 0x567620 | 0x56763b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFile | char * |
| parameter | pName | char * |
| parameter | numAnims | typedef uint32 dword |
| parameter | modelId | typedef uint32 dword |
| parameter | pAnimDescs | AnimDescriptor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddAnimAssocDefinition["AddAnimAssocDefinition"]
    AddAnimAssocDefinition_caller["AddAnimAssocDefinition"]
    AddAnimAssocDefinition_caller --> AddAnimAssocDefinition
    strcpy_callee["strcpy"]
    AddAnimAssocDefinition -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    AddAnimAssocDefinition -->|"call"| strcpy_callee
    operator_new___callee["operator.new[]"]
    AddAnimAssocDefinition -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    AddAnimAssocDefinition -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAnimAssocDefinition` | `CAnimManager` | `0x322930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x567570` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x567584` | No | Yes | strcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x567598` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x5675ac` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942548` | — | — | DATA | No | Yes |
| `0x32293c` | CAnimManager::AddAnimAssocDefinition | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875f50` | — | — | INDIRECTION | No | Yes |
| `0x8c5b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAnimManager::AddAnimAssocDefinition | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

