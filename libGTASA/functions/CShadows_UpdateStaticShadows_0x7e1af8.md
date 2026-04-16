# Function: `UpdateStaticShadows`

> **Qualified Name:** `CShadows::UpdateStaticShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e1af8` |
| **Signature** | `void UpdateStaticShadows(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x7e1af8` .. `0x7e1bc3` |

## Function Metadata

**Comment:**

Shadows.cpp:3622
DWARF DIE: 12801f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e1af8
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void UpdateStaticShadows(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPolyBunch * | CPolyBunch
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CStaticShadow * | CStaticShadow
 */

/* Shadows.cpp:3622
   DWARF DIE: 12801f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShadows::UpdateStaticShadows(void)

{
  CStaticShadow *pCVar1;
  uint32 uVar2;
  long lVar3;
  CPolyBunch *pCVar4;
  CPolyBunch *pCVar5;
  CPolyBunch *pCVar6;
  
                    /* Begin: inline int32 Get(MobileSetting setting) */
  uVar2 = CTimer::m_snTimeInMilliseconds;
  MAX_DISTANCE_PED_SHADOWS = 32.0;
  if (MobileSettings::settings[5].value != 2) {
    MAX_DISTANCE_PED_SHADOWS = 15.0;
  }
  MAX_DISTANCE_PED_SHADOWS_SQR = MAX_DISTANCE_PED_SHADOWS * MAX_DISTANCE_PED_SHADOWS;
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 C@[???] */
    pCVar4 = aStaticShadows[lVar3].pFirstBunch;
    pCVar1 = aStaticShadows + lVar3;
    if (((pCVar4 != (CPolyBunch *)0x0) && (pCVar1->UpdatedThisFrame == '\0')) &&
       ((pCVar6 = pCVar4, aStaticShadows[lVar3].bFromTree == false ||
        (aStaticShadows[lVar3].TimeAdded + 5000 < uVar2)))) {
      do {
        pCVar5 = pCVar6;
        pCVar6 = pCVar5->pNext;
      } while (pCVar6 != (CPolyBunch *)0x0);
      pCVar5->pNext = pEmptyBunchList;
      pEmptyBunchList = pCVar4;
      aStaticShadows[lVar3].ID = 0;
      aStaticShadows[lVar3].pFirstBunch = (CPolyBunch *)0x0;
    }
    lVar3 = lVar3 + 1;
    pCVar1->UpdatedThisFrame = '\0';
  } while (lVar3 != 0x30);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e1af8` | **COPY** | `(unique, 0x10000104, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e1b18` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42000000, 4)` | Direct copy/assignment of a value |
| 2 | `0x7e1b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7e1b30` | **CBRANCH** | `` | `(ram, 0x7e1b34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7e1b30` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7e1b34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e1b48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x7e1b4c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7e1b5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7e1b5c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e1b5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7e1b5c` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7e1b5c` | **MULTIEQUAL** | `(ram, 0xdf76e0, 4)` | `(register, 0x5000, 4), (ram, 0xdf76e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7e1b5c` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(register, 0x5000, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7e1b5c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e1b5c` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10000014, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7e1b60` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7e1b60` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e1b60` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7e1b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e1b64` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e1b64` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7e1b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bc, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7e1b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7e1b68` | **CBRANCH** | `` | `(ram, 0x7e1bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7e1b6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 26 | `0x7e1b70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x7e1b70` | **CBRANCH** | `` | `(ram, 0x7e1bb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7e1b78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7e1b78` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e1b78` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7e1b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e1b7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x7e1b7c` | **CBRANCH** | `` | `(ram, 0x7e1b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7e1b7c` | **COPY** | `(unique, 0x10000110, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 35 | `0x7e1b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7e1b84` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e1b84` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7e1b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7e1b88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1388, 4)` | Integer addition |
| 40 | `0x7e1b90` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000104, 4)` | Unsigned integer less-than (<) |
| 41 | `0x7e1b90` | **CBRANCH** | `` | `(ram, 0x7e1bb0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7e1b90` | **COPY** | `(unique, 0x10000118, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 43 | `0x7e1b9c` | **MULTIEQUAL** | `(unique, 0x10000120, 8)` | `(unique, 0x10000108, 8), (unique, 0x10000110, 8), (unique, 0x10000118...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7e1b9c` | **COPY** | `(register, 0x4080, 8)` | `(unique, 0x10000120, 8)` | Direct copy/assignment of a value |
| 45 | `0x7e1ba0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7e1ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e1ba4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x7e1ba4` | **CBRANCH** | `` | `(ram, 0x7e1b9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7e1ba4` | **COPY** | `(unique, 0x10000108, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 50 | `0x7e1ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdf6aa8, 8)` | Store value to memory address |
| 51 | `0x7e1ba8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e1ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e1ba8` | **INDIRECT** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e1ba8` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e1ba8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e1ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7e1ba8` | **COPY** | `(unique, 0x10000128, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 58 | `0x7e1ba8` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(unique, 0x10000130, 8)` | Direct copy/assignment of a value |
| 59 | `0x7e1bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x7e1bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x7e1bac` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e1bac` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e1bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e1bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e1bac` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e1bac` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e1bac` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e1bac` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e1bac` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e1bac` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e1bac` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7e1bac` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7e1bac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7e1bac` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7e1bb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 76 | `0x7e1bb0` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7e1bb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7e1bb0` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7e1bb0` | **MULTIEQUAL** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7e1bb0` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7e1bb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 82 | `0x7e1bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x7e1bb8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e1bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e1bb8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e1bb8` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e1bb8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e1bbc` | **CBRANCH** | `` | `(ram, 0x7e1b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7e1bc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x7e1bc0` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 91 | `0x7e1bc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 92 | `0x7e1bc0` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8)` | Direct copy/assignment of a value |
| 93 | `0x7e1bc0` | **COPY** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4)` | Direct copy/assignment of a value |
| 94 | `0x7e1bc0` | **COPY** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (unique, 0x10000128, 8) | ? | — | 308 | 363 | 55 |
| pCVar4 | (unique, 0x10000130, 8) | ? | — | 308 | 364 | 56 |
| pCVar4 | (register, 0x4080, 8) | ? | — | 73 | 363 | 290 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 141 | 250 | 109 |
| lVar3 | (register, 0x4040, 8) | ? | — | 141 | 355 | 214 |
| lVar3 | (register, 0x4040, 8) | ? | — | 65 | 250 | 185 |
| uVar2 | (unique, 0x10000104, 4) | ? | — | 117 | 358 | 241 |
| pCVar1 | (unique, 0x100000bc, 8) | ? | — | 349 | 350 | 1 |
| pCVar6 | (unique, 0x10000108, 8) | ? | — | 260 | 359 | 99 |
| pCVar6 | (unique, 0x10000110, 8) | ? | — | 260 | 360 | 100 |
| pCVar6 | (unique, 0x10000118, 8) | ? | — | 260 | 361 | 101 |
| pCVar6 | (unique, 0x10000120, 8) | ? | — | 260 | 362 | 102 |
| pCVar6 | (register, 0x4080, 8) | ? | — | 125 | 359 | 234 |
| pCVar5 | (register, 0x4080, 8) | ? | — | 344 | 362 | 18 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x7e1b5c | PTRADD@0x7e1b5c, PTRADD@0x7e1b60, PTRADD@0x7e1b64, PTRADD@0x7e1b78, PTRADD@0x7e1b84, PT... |
| pCVar6 | (unique, 0x10000120, 8) | 0x7e1b9c | COPY@0x7e1b9c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e1af8 | — |
| block_1 | BlockNode | B1 | 0x7e1b30 | — |
| block_2 | BlockNode | B2 | 0x7e1b34 | — |
| block_3 | BlockNode | B3 | 0x7e1b5c | — |
| block_4 | BlockNode | B4 | 0x7e1b6c | — |
| block_5 | BlockNode | B5 | 0x7e1b74 | — |
| block_6 | BlockNode | B6 | 0x7e1b80 | — |
| block_7 | BlockNode | B7 | 0x7e1b9c | — |
| block_8 | BlockNode | B8 | 0x7e1ba8 | — |
| block_9 | BlockNode | B9 | 0x7e1bb0 | — |
| block_10 | BlockNode | B10 | 0x7e1bc0 | — |
| stmt_0 | StmtNode | assignment | 0x7e1af8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000104, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e1b18 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x42000000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e1b28 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7e1b30 | 3 |
| expr_7 | ExprNode | None (ram, 0x7e1b34, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e1b30 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e1b34 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e1b48 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e1b4c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e1b5c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e1b5c | 9 |
| expr_19 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e1b5c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e1b5c | 11 |
| expr_23 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e1b5c | 12 |
| expr_25 | ExprNode | (ram, 0xdf76e0, 4) (register, 0x5000, 4), (ram, 0xdf76e0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e1b5c | 13 |
| expr_27 | ExprNode | (ram, 0xdf76e4, 4) (register, 0x5000, 4), (ram, 0xdf76e4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e1b5c | 14 |
| expr_29 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e1b5c | 15 |
| expr_31 | ExprNode | (register, 0x4078, 8) (unique, 0x10000014, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_32 | StmtNode | load | 0x7e1b60 | 16 |
| expr_33 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e1b60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e1b60 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000001c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x7e1b60 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e1b64 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e1b64 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x7e1b64 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bc, 8), (const, 0x46, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e1b68 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7e1b68 | 24 |
| expr_49 | ExprNode | None (ram, 0x7e1bb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7e1b6c | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e1b70 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x7e1b70 | 27 |
| expr_55 | ExprNode | None (ram, 0x7e1bb0, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7e1b78 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e1b78 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e1b78 | 30 |
| expr_61 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x7e1b78 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e1b7c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x7e1b7c | 33 |
| expr_67 | ExprNode | None (ram, 0x7e1b94, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e1b7c | 34 |
| expr_69 | ExprNode | (unique, 0x10000110, 8) (register, 0x4080, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7e1b84 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e1b84 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e1b84 | 37 |
| expr_75 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000003c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x7e1b84 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e1b88 | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1388, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e1b90 | 40 |
| expr_81 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x10000104, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7e1b90 | 41 |
| expr_83 | ExprNode | None (ram, 0x7e1bb0, 1), (unique, 0x2000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e1b90 | 42 |
| expr_85 | ExprNode | (unique, 0x10000118, 8) (register, 0x4080, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e1b9c | 43 |
| expr_87 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000108, 8), (unique, 0x10000110, 8), (un... | — | — |
| stmt_88 | StmtNode | assignment | 0x7e1b9c | 44 |
| expr_89 | ExprNode | (register, 0x4080, 8) (unique, 0x10000120, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7e1ba0 | 45 |
| expr_91 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e1ba0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4080, 8), (const, 0x58, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e1ba4 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7e1ba4 | 48 |
| expr_97 | ExprNode | None (ram, 0x7e1b9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e1ba4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000108, 8) (register, 0x4080, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7e1ba8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdf6aa8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e1ba8 | 51 |
| expr_103 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x81, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e1ba8 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e1ba8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x81, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e1ba8 | 54 |
| expr_109 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x81, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e1ba8 | 55 |
| expr_111 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x81, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e1ba8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4080, 8), (const, 0x58, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e1ba8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000128, 8) (register, 0x4080, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e1ba8 | 58 |
| expr_117 | ExprNode | (ram, 0xdf6aa8, 8) (unique, 0x10000130, 8) | — | — |
| stmt_118 | StmtNode | store | 0x7e1bac | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7e1bac | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e1bac | 61 |
| expr_123 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x87, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e1bac | 62 |
| expr_125 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e1bac | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e1bac | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e1bac | 65 |
| expr_131 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e1bac | 66 |
| expr_133 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x89, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e1bac | 67 |
| expr_135 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e1bac | 68 |
| expr_137 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x89, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e1bac | 69 |
| expr_139 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x87, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e1bac | 70 |
| expr_141 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x89, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e1bac | 71 |
| expr_143 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e1bac | 72 |
| expr_145 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x7e1bac | 73 |
| expr_147 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e1bac | 74 |
| expr_149 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e1bb0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e1bb0 | 76 |
| expr_153 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x7e1bb0 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_156 | StmtNode | assignment | 0x7e1bb0 | 78 |
| expr_157 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)... | — | — |
| stmt_158 | StmtNode | assignment | 0x7e1bb0 | 79 |
| expr_159 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)... | — | — |
| stmt_160 | StmtNode | assignment | 0x7e1bb0 | 80 |
| expr_161 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x7e1bb4 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7e1bb8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e1bb8 | 83 |
| expr_167 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x9e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e1bb8 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e1bb8 | 85 |
| expr_171 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x9e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e1bb8 | 86 |
| expr_173 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x9e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e1bb8 | 87 |
| expr_175 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x9e, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7e1bbc | 88 |
| expr_177 | ExprNode | None (ram, 0x7e1b5c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | return | 0x7e1bc0 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e1bc0 | 90 |
| expr_181 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e1bc0 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e1bc0 | 92 |
| expr_185 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e1bc0 | 93 |
| expr_187 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e1bc0 | 94 |
| expr_189 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e1af8 | (unique, 0x10000104, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000104, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7e1b18 | (register, 0x5020, 4) = copy((const, 0x42000000, 4)) | (register, 0x5020, 4) | (const, 0x42000000, 4) | inferred |
| 2 | 0x7e1b28 | (register, 0x108, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 3 | 0x7e1b30 | if ((register, 0x108, 1)) goto (ram, 0x7e1b34, 1) |  | (ram, 0x7e1b34, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7e1b30 | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 5 | 0x7e1b34 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7e1b48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x7e1b4c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7e1b5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x7e1b5c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 10 | 0x7e1b5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 11 | 0x7e1b5c | (ram, 0xdf6aa8, 8) = phi((ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8) | inferred |
| 12 | 0x7e1b5c | (ram, 0xdf76e0, 4) = phi((register, 0x5000, 4), (ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (register, 0x5000, 4), (ram, 0xdf76e0, 4) | inferred |
| 13 | 0x7e1b5c | (ram, 0xdf76e4, 4) = phi((register, 0x5000, 4), (ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (register, 0x5000, 4), (ram, 0xdf76e4, 4) | inferred |
| 14 | 0x7e1b5c | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 15 | 0x7e1b5c | (register, 0x4078, 8) = ptradd((unique, 0x10000014, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (register, 0x4078, 8) | (unique, 0x10000014, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 16 | 0x7e1b60 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7e1b60 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 18 | 0x7e1b60 | (unique, 0x100000ac, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 19 | 0x7e1b60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7e1b64 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 21 | 0x7e1b64 | (unique, 0x100000bc, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 22 | 0x7e1b64 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x46, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bc, 8), (const, 0x46, 8) | inferred |
| 23 | 0x7e1b68 | (unique, 0x31600, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7e1b68 | if ((unique, 0x31600, 1)) goto (ram, 0x7e1bb0, 1) |  | (ram, 0x7e1bb0, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x7e1b6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 26 | 0x7e1b70 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x7e1b70 | if ((unique, 0x31300, 1)) goto (ram, 0x7e1bb0, 1) |  | (ram, 0x7e1bb0, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x7e1b78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7e1b78 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 30 | 0x7e1b78 | (unique, 0x100000cc, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 31 | 0x7e1b78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x48, 8) | inferred |
| 32 | 0x7e1b7c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x7e1b7c | if ((unique, 0x31500, 1)) goto (ram, 0x7e1b94, 1) |  | (ram, 0x7e1b94, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x7e1b7c | (unique, 0x10000110, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000110, 8) | (register, 0x4080, 8) | inferred |
| 35 | 0x7e1b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7e1b84 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 37 | 0x7e1b84 | (unique, 0x100000dc, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 38 | 0x7e1b84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7e1b88 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1388, 4) | exact |
| 40 | 0x7e1b90 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (unique, 0x10000104, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x10000104, 4) | inferred |
| 41 | 0x7e1b90 | if ((unique, 0x2000, 1)) goto (ram, 0x7e1bb0, 1) |  | (ram, 0x7e1bb0, 1), (unique, 0x2000, 1) | inferred |
| 42 | 0x7e1b90 | (unique, 0x10000118, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000118, 8) | (register, 0x4080, 8) | inferred |
| 43 | 0x7e1b9c | (unique, 0x10000120, 8) = phi((unique, 0x10000108, 8), (unique, 0x10000110, 8), (unique, 0x10000118, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000108, 8), (unique, 0x10000110, 8), (unique, 0x100001... | inferred |
| 44 | 0x7e1b9c | (register, 0x4080, 8) = copy((unique, 0x10000120, 8)) | (register, 0x4080, 8) | (unique, 0x10000120, 8) | inferred |
| 45 | 0x7e1ba0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7e1ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4080, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4080, 8), (const, 0x58, 8) | inferred |
| 47 | 0x7e1ba4 | (unique, 0x31400, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7e1ba4 | if ((unique, 0x31400, 1)) goto (ram, 0x7e1b9c, 1) |  | (ram, 0x7e1b9c, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x7e1ba4 | (unique, 0x10000108, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000108, 8) | (register, 0x4080, 8) | inferred |
| 50 | 0x7e1ba8 | *((unique, 0xc200, 8)) = (ram, 0xdf6aa8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdf6aa8, 8) | exact |
| 51 | 0x7e1ba8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x81, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x81, 4) | inferred |
| 52 | 0x7e1ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 53 | 0x7e1ba8 | (unique, 0x10000130, 8) = indirect((unique, 0x10000128, 8), (const, 0x81, 4)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x81, 4) | inferred |
| 54 | 0x7e1ba8 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x81, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x81, 4) | inferred |
| 55 | 0x7e1ba8 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x81, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x81, 4) | inferred |
| 56 | 0x7e1ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4080, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4080, 8), (const, 0x58, 8) | inferred |
| 57 | 0x7e1ba8 | (unique, 0x10000128, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000128, 8) | (register, 0x4080, 8) | inferred |
| 58 | 0x7e1ba8 | (ram, 0xdf6aa8, 8) = copy((unique, 0x10000130, 8)) | (ram, 0xdf6aa8, 8) | (unique, 0x10000130, 8) | inferred |
| 59 | 0x7e1bac | *((unique, 0x100000fc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 8) | exact |
| 60 | 0x7e1bac | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 61 | 0x7e1bac | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x87, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x87, 4) | inferred |
| 62 | 0x7e1bac | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x89, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x89, 4) | inferred |
| 63 | 0x7e1bac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 64 | 0x7e1bac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 65 | 0x7e1bac | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x87, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x87, 4) | inferred |
| 66 | 0x7e1bac | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x89, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x89, 4) | inferred |
| 67 | 0x7e1bac | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x87, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x87, 4) | inferred |
| 68 | 0x7e1bac | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x89, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x89, 4) | inferred |
| 69 | 0x7e1bac | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x87, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x87, 4) | inferred |
| 70 | 0x7e1bac | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x89, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x89, 4) | inferred |
| 71 | 0x7e1bac | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 72 | 0x7e1bac | (unique, 0x100000ec, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 73 | 0x7e1bac | (unique, 0x74100, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7e1bac | (unique, 0x100000fc, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7e1bb0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 76 | 0x7e1bb0 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0... | inferred |
| 77 | 0x7e1bb0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 78 | 0x7e1bb0 | (ram, 0xdf6aa8, 8) = phi((ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0... | inferred |
| 79 | 0x7e1bb0 | (ram, 0xdf76e0, 4) = phi((ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0... | inferred |
| 80 | 0x7e1bb0 | (ram, 0xdf76e4, 4) = phi((ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0... | inferred |
| 81 | 0x7e1bb4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x30, 8) | inferred |
| 82 | 0x7e1bb8 | *((unique, 0x23700, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | exact |
| 83 | 0x7e1bb8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x9e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x9e, 4) | inferred |
| 84 | 0x7e1bb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 85 | 0x7e1bb8 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x9e, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x9e, 4) | inferred |
| 86 | 0x7e1bb8 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x9e, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x9e, 4) | inferred |
| 87 | 0x7e1bb8 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x9e, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x9e, 4) | inferred |
| 88 | 0x7e1bbc | if ((register, 0x108, 1)) goto (ram, 0x7e1b5c, 1) |  | (ram, 0x7e1b5c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x7e1bc0 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x7e1bc0 | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 91 | 0x7e1bc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 92 | 0x7e1bc0 | (ram, 0xdf6aa8, 8) = copy((ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8) | inferred |
| 93 | 0x7e1bc0 | (ram, 0xdf76e0, 4) = copy((ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4) | inferred |
| 94 | 0x7e1bc0 | (ram, 0xdf76e4, 4) = copy((ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1af8\n0x7e1b30"]
    BB1["Block 1\n0x7e1b30\n0x7e1b30"]
    BB2["Block 2\n0x7e1b34\n0x7e1b58"]
    BB3["Block 3\n0x7e1b5c\n0x7e1b68"]
    BB4["Block 4\n0x7e1b6c\n0x7e1b70"]
    BB5["Block 5\n0x7e1b74\n0x7e1b7c"]
    BB6["Block 6\n0x7e1b80\n0x7e1b90"]
    BB7["Block 7\n0x7e1b9c\n0x7e1ba4"]
    BB8["Block 8\n0x7e1ba8\n0x7e1bac"]
    BB9["Block 9\n0x7e1bb0\n0x7e1bbc"]
    BB10["Block 10\n0x7e1bc0\n0x7e1bc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e1af8 | 0x7e1b30 | 0 | 2 |
| 1 | 0x7e1b30 | 0x7e1b30 | 1 | 1 |
| 2 | 0x7e1b34 | 0x7e1b58 | 2 | 1 |
| 3 | 0x7e1b5c | 0x7e1b68 | 2 | 2 |
| 4 | 0x7e1b6c | 0x7e1b70 | 1 | 2 |
| 5 | 0x7e1b74 | 0x7e1b7c | 1 | 2 |
| 6 | 0x7e1b80 | 0x7e1b90 | 1 | 2 |
| 7 | 0x7e1b9c | 0x7e1ba4 | 3 | 2 |
| 8 | 0x7e1ba8 | 0x7e1bac | 1 | 1 |
| 9 | 0x7e1bb0 | 0x7e1bbc | 4 | 2 |
| 10 | 0x7e1bc0 | 0x7e1bc0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1af8\n0x7e1b5b"]
    BB1["Block 1\n0x7e1b5c\n0x7e1b6b"]
    BB2["Block 2\n0x7e1b6c\n0x7e1b73"]
    BB3["Block 3\n0x7e1b74\n0x7e1b7f"]
    BB4["Block 4\n0x7e1b80\n0x7e1b93"]
    BB5["Block 5\n0x7e1b94\n0x7e1b9b"]
    BB6["Block 6\n0x7e1b9c\n0x7e1ba7"]
    BB7["Block 7\n0x7e1ba8\n0x7e1baf"]
    BB8["Block 8\n0x7e1bb0\n0x7e1bbf"]
    BB9["Block 9\n0x7e1bc0\n0x7e1bc3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e1af8 | 0x7e1b5b | 25 |
| 1 | 0x7e1b5c | 0x7e1b6b | 4 |
| 2 | 0x7e1b6c | 0x7e1b73 | 2 |
| 3 | 0x7e1b74 | 0x7e1b7f | 3 |
| 4 | 0x7e1b80 | 0x7e1b93 | 5 |
| 5 | 0x7e1b94 | 0x7e1b9b | 2 |
| 6 | 0x7e1b9c | 0x7e1ba7 | 3 |
| 7 | 0x7e1ba8 | 0x7e1baf | 2 |
| 8 | 0x7e1bb0 | 0x7e1bbf | 4 |
| 9 | 0x7e1bc0 | 0x7e1bc3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStaticShadows["UpdateStaticShadows"]
    UpdateStaticShadows_caller["UpdateStaticShadows"]
    UpdateStaticShadows_caller --> UpdateStaticShadows
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStaticShadows` | `CShadows` | `0x327670` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944be8` | — | — | DATA | No | Yes |
| `0x32767c` | CShadows::UpdateStaticShadows | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886a98` | — | — | INDIRECTION | No | Yes |
| `0x90bd78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CShadows::UpdateStaticShadows | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

