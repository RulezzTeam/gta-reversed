# Function: `RwTextureRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3742c8` |
| **Signature** | `RwTexture * RwTextureRead(RwChar * name, RwChar * maskName)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x3742c8` .. `0x374397` |

## Function Metadata

**Comment:**

batextur.cpp:2552
DWARF DIE: f2728
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3742c8
 * Signature: RwTexture * RwTextureRead(RwChar * name, RwChar * maskName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwLinkList * | RwLinkList
 */

/* batextur.cpp:2552
   DWARF DIE: f2728
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RwTextureRead(RwChar *name,RwChar *maskName)

{
  RwTexture *pRVar1;
  RwTexDictionary *pRVar2;
  RwLinkList *pRVar3;
  
                    /* Unresolved local var: RwTexture * result@[???] */
  pRVar1 = TextureDatabaseRuntime::GetTexture((char *)name);
  if ((pRVar1 != (RwTexture *)0x0) ||
     (pRVar1 = (RwTexture *)
               (**(code **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x30))(name),
     pRVar1 != (RwTexture *)0x0)) {
    pRVar1->refCount = pRVar1->refCount + 1;
    return pRVar1;
  }
  pRVar1 = (RwTexture *)
           (**(code **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x28))(name,maskName);
  if (pRVar1 == (RwTexture *)0x0) {
    return (RwTexture *)0x0;
  }
  pRVar2 = *(RwTexDictionary **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x20);
  if (pRVar2 == (RwTexDictionary *)0x0) {
    return pRVar1;
  }
                    /* Begin: inline RwTexture * RwTexDictionaryAddTexture(RwTexDictionary * dict,
                       RwTexture * texture) */
  if (pRVar1->dict != (RwTexDictionary *)0x0) {
    ((pRVar1->lInDictionary).prev)->next = (pRVar1->lInDictionary).next;
    ((pRVar1->lInDictionary).next)->prev = (pRVar1->lInDictionary).prev;
  }
  pRVar1->dict = pRVar2;
  pRVar3 = &pRVar2->texturesInDict;
  (pRVar1->lInDictionary).next = (pRVar3->link).next;
  (pRVar1->lInDictionary).prev = &pRVar3->link;
  ((pRVar3->link).next)->prev = &pRVar1->lInDictionary;
  (pRVar3->link).next = &pRVar1->lInDictionary;
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3742e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000012b, 8)` | Direct function call |
| 1 | `0x3742e0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3742e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3742e0` | **CAST** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x3742e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3742e4` | **CBRANCH** | `` | `(ram, 0x374310, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3742f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x374304` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (unique, 0x1000001f, 8)` | Integer addition |
| 8 | `0x374304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x374304` | **INT_ADD** | `(unique, 0x1000001f, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 10 | `0x374304` | **CAST** | `(unique, 0x10000133, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x374304` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 12 | `0x374308` | **CALLIND** | `(unique, 0x10000143, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x374308` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x374308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x374308` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 16 | `0x37430c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x37430c` | **CBRANCH** | `` | `(ram, 0x37432c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x374310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x374310` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x374310` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x374310` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x374310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x374314` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x374318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x374318` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x374318` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x374318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x37431c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x37431c` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 30 | `0x37431c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 31 | `0x37431c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x37431c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x37431c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x374328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x374328` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 36 | `0x374328` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 37 | `0x374328` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 38 | `0x374328` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 39 | `0x374328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x374328` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 41 | `0x374328` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 42 | `0x374328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x374328` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 44 | `0x374328` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 45 | `0x374328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x374330` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x374340` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (unique, 0x10000037, 8)` | Integer addition |
| 48 | `0x374340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x374340` | **INT_ADD** | `(unique, 0x10000037, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 50 | `0x374340` | **CAST** | `(unique, 0x1000014b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 51 | `0x374340` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 52 | `0x374344` | **CALLIND** | `(unique, 0x1000015b, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x374344` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x374344` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x374344` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 56 | `0x374348` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x374348` | **CBRANCH** | `` | `(ram, 0x37431c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x374350` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x374358` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (unique, 0x1000003f, 8)` | Integer addition |
| 60 | `0x374358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x374358` | **INT_ADD** | `(unique, 0x1000003f, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 62 | `0x374358` | **CAST** | `(unique, 0x10000163, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 63 | `0x374358` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 64 | `0x37435c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x37435c` | **CBRANCH** | `` | `(ram, 0x37431c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x374360` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x374360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x374364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x374368` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x374368` | **CBRANCH** | `` | `(ram, 0x37437c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x37436c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 72 | `0x37436c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 73 | `0x37436c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x37436c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x37436c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x37436c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x374370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 78 | `0x374370` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x374370` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x374370` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x374374` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 82 | `0x374374` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 83 | `0x374374` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x374374` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x374374` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x374374` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x374378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 88 | `0x374378` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x374378` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x374378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x37437c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 92 | `0x37437c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x37437c` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x37437c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x37437c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x37437c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x374380` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 98 | `0x374380` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x374380` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x374380` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x374384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (register, 0x4050, 8)` | Store value to memory address |
| 102 | `0x374384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000173, 8)` | Store value to memory address |
| 103 | `0x374384` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x374384` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x374384` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x374384` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x374384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x374384` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x374384` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x374384` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x374384` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x374388` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 113 | `0x374388` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x374388` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x37438c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 116 | `0x37438c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x37438c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x37438c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x374390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 120 | `0x374390` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x374390` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x374390` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x374390` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4000, 8) | ? | — | 52 | 394 | 342 |
| maskName | (register, 0x4008, 8) | ? | — | 106 | 106 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 234 | 359 | 125 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 28 | 235 | 207 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 53 | 397 | 344 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 107 | 400 | 293 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 122 | 374 | 252 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 374 | 403 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |
| maskName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| name | RwChar * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x374310 | PTRSUB@0x374310, PTRSUB@0x374318, COPY@0x37431c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 36

## Decompiler AST

Nodes: 259 | Edges: 258

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3742c8 | — |
| block_1 | BlockNode | B1 | 0x3742e8 | — |
| block_2 | BlockNode | B2 | 0x37432c | — |
| block_3 | BlockNode | B3 | 0x37434c | — |
| block_4 | BlockNode | B4 | 0x374360 | — |
| block_5 | BlockNode | B5 | 0x37436c | — |
| block_6 | BlockNode | B6 | 0x37431c | — |
| block_7 | BlockNode | B7 | 0x37431c | — |
| block_8 | BlockNode | B8 | 0x37431c | — |
| block_9 | BlockNode | B9 | 0x374310 | — |
| stmt_0 | StmtNode | call | 0x3742e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3742e0 | 1 |
| expr_3 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3742e0 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3742e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3742e4 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3742e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x374310, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3742f4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x374304 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (unique, 0x1000001f, 8) | — | — |
| stmt_16 | StmtNode | load | 0x374304 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x374304 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x374304 | 10 |
| expr_21 | ExprNode | (unique, 0x10000133, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x374304 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_24 | StmtNode | call | 0x374308 | 12 |
| expr_25 | ExprNode | (unique, 0x10000143, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x374308 | 13 |
| expr_27 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x374308 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x374308 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000143, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37430c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x37430c | 17 |
| expr_35 | ExprNode | None (ram, 0x37432c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x374310 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x374310 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x374310 | 20 |
| expr_41 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x374310 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x374310 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x374314 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | store | 0x374318 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x374318 | 25 |
| expr_51 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x374318 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x374318 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37431c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37431c | 29 |
| expr_59 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37431c | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37431c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37431c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37431c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x374328 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x374328 | 35 |
| expr_71 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x374328 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x374328 | 37 |
| expr_75 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x374328 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | return | 0x374328 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x374328 | 40 |
| expr_81 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x374328 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | return | 0x374328 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x374328 | 43 |
| expr_87 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x374328 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | return | 0x374328 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x374330 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x374340 | 47 |
| expr_95 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (unique, 0x10000037, 8) | — | — |
| stmt_96 | StmtNode | load | 0x374340 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x374340 | 49 |
| expr_99 | ExprNode | (unique, 0x10000037, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x374340 | 50 |
| expr_101 | ExprNode | (unique, 0x1000014b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x374340 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8) | — | — |
| stmt_104 | StmtNode | call | 0x374344 | 52 |
| expr_105 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_106 | StmtNode | assignment | 0x374344 | 53 |
| expr_107 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x374344 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x374344 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x374348 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x374348 | 57 |
| expr_115 | ExprNode | None (ram, 0x37431c, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x374350 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x374358 | 59 |
| expr_119 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_120 | StmtNode | load | 0x374358 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x374358 | 61 |
| expr_123 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x374358 | 62 |
| expr_125 | ExprNode | (unique, 0x10000163, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x374358 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37435c | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x37435c | 65 |
| expr_131 | ExprNode | None (ram, 0x37431c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x374360 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x374360 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x374364 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x374368 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x374368 | 70 |
| expr_141 | ExprNode | None (ram, 0x37437c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x37436c | 71 |
| expr_143 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_144 | StmtNode | load | 0x37436c | 72 |
| expr_145 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37436c | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37436c | 74 |
| expr_149 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37436c | 75 |
| expr_151 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37436c | 76 |
| expr_153 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x374370 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x48400, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x374370 | 78 |
| expr_157 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x8f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x374370 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x374370 | 80 |
| expr_161 | ExprNode | (unique, 0x10000077, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x374374 | 81 |
| expr_163 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_164 | StmtNode | load | 0x374374 | 82 |
| expr_165 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x374374 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x374374 | 84 |
| expr_169 | ExprNode | (unique, 0x10000087, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x374374 | 85 |
| expr_171 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x374374 | 86 |
| expr_173 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x374378 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x374378 | 88 |
| expr_177 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x97, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x374378 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x374378 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x37437c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37437c | 92 |
| expr_185 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x99, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37437c | 93 |
| expr_187 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37437c | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37437c | 95 |
| expr_191 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37437c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x374380 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x374380 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x374380 | 99 |
| expr_199 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x374380 | 100 |
| expr_201 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x374384 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bf, 8), (register, 0x4050, 8) | — | — |
| stmt_204 | StmtNode | store | 0x374384 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000173, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x374384 | 103 |
| expr_207 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x9f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x374384 | 104 |
| expr_209 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xa1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x374384 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x374384 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x374384 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x374384 | 108 |
| expr_217 | ExprNode | (unique, 0x100000bf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x374384 | 109 |
| expr_219 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x374384 | 110 |
| expr_221 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x374384 | 111 |
| expr_223 | ExprNode | (unique, 0x10000173, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | load | 0x374388 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x374388 | 113 |
| expr_227 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x374388 | 114 |
| expr_229 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | store | 0x37438c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37438c | 116 |
| expr_233 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xa5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x37438c | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x37438c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x374390 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x374390 | 120 |
| expr_241 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xa7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x374390 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x374390 | 122 |
| expr_245 | ExprNode | (unique, 0x100000df, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x374390 | 123 |
| expr_247 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3742e0 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000012b, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000012b, 8) | inferred |
| 1 | 0x3742e0 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x1c, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x3742e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 3 | 0x3742e0 | (unique, 0x1000012b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x3742e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3742e4 | if ((unique, 0x31400, 1)) goto (ram, 0x374310, 1) |  | (ram, 0x374310, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x3742f4 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 7 | 0x374304 | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (unique, 0x1000001f, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (unique, 0x1000001f, 8) | exact |
| 8 | 0x374304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x374304 | (unique, 0x1000001f, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x1000001f, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 10 | 0x374304 | (unique, 0x10000133, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000133, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x374304 | (unique, 0xc200, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8) | inferred |
| 12 | 0x374308 | (unique, 0x10000143, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000143, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x374308 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x34, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x34, 4) | inferred |
| 14 | 0x374308 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 15 | 0x374308 | (register, 0x4000, 8) = cast((unique, 0x10000143, 8)) | (register, 0x4000, 8) | (unique, 0x10000143, 8) | inferred |
| 16 | 0x37430c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37430c | if ((unique, 0x31600, 1)) goto (ram, 0x37432c, 1) |  | (ram, 0x37432c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x374310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x374310 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x374310 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 21 | 0x374310 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x374310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 23 | 0x374314 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 24 | 0x374318 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x374318 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x42, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x42, 4) | inferred |
| 26 | 0x374318 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 27 | 0x374318 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 28 | 0x37431c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x37431c | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 30 | 0x37431c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 31 | 0x37431c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x37431c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x37431c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x374328 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x374328 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 36 | 0x374328 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 37 | 0x374328 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 38 | 0x374328 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 39 | 0x374328 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x374328 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 41 | 0x374328 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 42 | 0x374328 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x374328 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 44 | 0x374328 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 45 | 0x374328 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x374330 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 47 | 0x374340 | (unique, 0x10000153, 8) = (unique, 0x1000014b, 8) + (unique, 0x10000037, 8) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (unique, 0x10000037, 8) | exact |
| 48 | 0x374340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x374340 | (unique, 0x10000037, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000037, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 50 | 0x374340 | (unique, 0x1000014b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000014b, 8) | (ram, 0x99a358, 8) | inferred |
| 51 | 0x374340 | (unique, 0xc200, 8) = cast((unique, 0x10000153, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8) | inferred |
| 52 | 0x374344 | (unique, 0x1000015b, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x1000015b, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 53 | 0x374344 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x6a, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x6a, 4) | inferred |
| 54 | 0x374344 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 55 | 0x374344 | (register, 0x4000, 8) = cast((unique, 0x1000015b, 8)) | (register, 0x4000, 8) | (unique, 0x1000015b, 8) | inferred |
| 56 | 0x374348 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x374348 | if ((unique, 0x31600, 1)) goto (ram, 0x37431c, 1) |  | (ram, 0x37431c, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x374350 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 59 | 0x374358 | (unique, 0x1000016b, 8) = (unique, 0x10000163, 8) + (unique, 0x1000003f, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (unique, 0x1000003f, 8) | exact |
| 60 | 0x374358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x374358 | (unique, 0x1000003f, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000003f, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 62 | 0x374358 | (unique, 0x10000163, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000163, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x374358 | (unique, 0xc200, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8) | inferred |
| 64 | 0x37435c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x37435c | if ((unique, 0x31600, 1)) goto (ram, 0x37431c, 1) |  | (ram, 0x37431c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x374360 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x374360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x374364 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x374368 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 70 | 0x374368 | if ((unique, 0x31600, 1)) goto (ram, 0x37437c, 1) |  | (ram, 0x37437c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x37436c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 72 | 0x37436c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 73 | 0x37436c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 74 | 0x37436c | (unique, 0x1000005f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x37436c | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 76 | 0x37436c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 77 | 0x374370 | *((unique, 0x10000077, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x48400, 8) | exact |
| 78 | 0x374370 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x8f, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x8f, 4) | inferred |
| 79 | 0x374370 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8f, 4) | inferred |
| 80 | 0x374370 | (unique, 0x10000077, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 81 | 0x374374 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 82 | 0x374374 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 83 | 0x374374 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 84 | 0x374374 | (unique, 0x10000087, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x374374 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 86 | 0x374374 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 87 | 0x374378 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 88 | 0x374378 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x97, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x97, 4) | inferred |
| 89 | 0x374378 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 90 | 0x374378 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 91 | 0x37437c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 92 | 0x37437c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x99, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x99, 4) | inferred |
| 93 | 0x37437c | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 94 | 0x37437c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 95 | 0x37437c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 96 | 0x37437c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 97 | 0x374380 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 98 | 0x374380 | (register, 0x4040, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 99 | 0x374380 | (unique, 0x100000af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x374380 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 101 | 0x374384 | *((unique, 0x100000bf, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (register, 0x4050, 8) | exact |
| 102 | 0x374384 | *((unique, 0x74100, 8)) = (unique, 0x10000173, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000173, 8) | exact |
| 103 | 0x374384 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x9f, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x9f, 4) | inferred |
| 104 | 0x374384 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xa1, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xa1, 4) | inferred |
| 105 | 0x374384 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9f, 4) | inferred |
| 106 | 0x374384 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa1, 4) | inferred |
| 107 | 0x374384 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 108 | 0x374384 | (unique, 0x100000bf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x374384 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x374384 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 111 | 0x374384 | (unique, 0x10000173, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000173, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 112 | 0x374388 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 113 | 0x374388 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x374388 | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 115 | 0x37438c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 116 | 0x37438c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xa5, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xa5, 4) | inferred |
| 117 | 0x37438c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa5, 4) | inferred |
| 118 | 0x37438c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 119 | 0x374390 | *((unique, 0x1000011b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x23700, 8) | exact |
| 120 | 0x374390 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xa7, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xa7, 4) | inferred |
| 121 | 0x374390 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa7, 4) | inferred |
| 122 | 0x374390 | (unique, 0x100000df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x374390 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3742c8\n0x3742e4"]
    BB1["Block 1\n0x3742e8\n0x37430c"]
    BB2["Block 2\n0x37432c\n0x374348"]
    BB3["Block 3\n0x37434c\n0x37435c"]
    BB4["Block 4\n0x374360\n0x374368"]
    BB5["Block 5\n0x37436c\n0x374378"]
    BB6["Block 6\n0x37431c\n0x374394"]
    BB7["Block 7\n0x37431c\n0x374328"]
    BB8["Block 8\n0x37431c\n0x374328"]
    BB9["Block 9\n0x374310\n0x374328"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3742c8 | 0x3742e4 | 0 | 2 |
| 1 | 0x3742e8 | 0x37430c | 1 | 2 |
| 2 | 0x37432c | 0x374348 | 1 | 2 |
| 3 | 0x37434c | 0x37435c | 1 | 2 |
| 4 | 0x374360 | 0x374368 | 1 | 2 |
| 5 | 0x37436c | 0x374378 | 1 | 1 |
| 6 | 0x37431c | 0x374394 | 2 | 0 |
| 7 | 0x37431c | 0x374328 | 1 | 0 |
| 8 | 0x37431c | 0x374328 | 1 | 0 |
| 9 | 0x374310 | 0x374328 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3742c8\n0x3742e7"]
    BB1["Block 1\n0x3742e8\n0x37430f"]
    BB2["Block 2\n0x374310\n0x37431b"]
    BB3["Block 3\n0x37431c\n0x37432b"]
    BB4["Block 4\n0x37432c\n0x37434b"]
    BB5["Block 5\n0x37434c\n0x37435f"]
    BB6["Block 6\n0x374360\n0x37436b"]
    BB7["Block 7\n0x37436c\n0x37437b"]
    BB8["Block 8\n0x37437c\n0x374397"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3742c8 | 0x3742e7 | 8 |
| 1 | 0x3742e8 | 0x37430f | 10 |
| 2 | 0x374310 | 0x37431b | 3 |
| 3 | 0x37431c | 0x37432b | 4 |
| 4 | 0x37432c | 0x37434b | 8 |
| 5 | 0x37434c | 0x37435f | 5 |
| 6 | 0x374360 | 0x37436b | 3 |
| 7 | 0x37436c | 0x37437b | 4 |
| 8 | 0x37437c | 0x374397 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |
| parameter | maskName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce30, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000bf, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |

## Call Graph

```mermaid
flowchart LR
    RwTextureRead["RwTextureRead"]
    RwTextureRead_caller["RwTextureRead"]
    RwTextureRead_caller --> RwTextureRead
    GetTexture_callee["GetTexture"]
    RwTextureRead -->|"call"| GetTexture_callee
    None_callee[""]
    RwTextureRead --->|"indirect"| None_callee
    None_callee[""]
    RwTextureRead --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureRead` | `—` | `0x318f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x3742e0` | No | Yes | GetTexture |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374308` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374344` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d878` | — | — | DATA | No | Yes |
| `0x318f9c` | RwTextureRead | — | COMPUTED_CALL | Yes | Yes |
| `0x868e08` | — | — | INDIRECTION | No | Yes |
| `0x890238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwTextureRead | — | WRITE | Yes | Yes |
