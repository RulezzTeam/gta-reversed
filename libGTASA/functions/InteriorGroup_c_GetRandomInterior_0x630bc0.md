# Function: `GetRandomInterior`

> **Qualified Name:** `InteriorGroup_c::GetRandomInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630bc0` |
| **Signature** | `Interior_c * GetRandomInterior(InteriorGroup_c * this)` |
| **Return Type** | `Interior_c *` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x630bc0` .. `0x630cb3` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:226
DWARF DIE: b4988e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Interior_c * GetRandomInterior(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x630bc0
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: Interior_c * GetRandomInterior(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: char | char
 * TYPE: Interior_c * | Interior_c
 * TYPE: uint | uint
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:226
   DWARF DIE: b4988e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Interior_c * GetRandomInterior(InteriorGroup_c * this) */

Interior_c * __thiscall InteriorGroup_c::GetRandomInterior(InteriorGroup_c *this)

{
  char cVar1;
  uint uVar2;
  Interior_c *pIVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
                    /* Unresolved local var: int32 numInteriors@[???]
                       Unresolved local var: int32 randNum@[???] */
  cVar1 = this->m_numInteriors;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
  iVar4 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)(int)cVar1);
  if (this->m_pInteriors[0] == (Interior_c *)0x0) {
    iVar5 = 0;
    iVar6 = 0;
    pIVar3 = this->m_pInteriors[1];
  }
  else {
    if (iVar4 == 0) {
      return this->m_pInteriors[0];
    }
    iVar6 = 1;
    iVar5 = 1;
    pIVar3 = this->m_pInteriors[1];
  }
  if (pIVar3 == (Interior_c *)0x0) {
    pIVar3 = this->m_pInteriors[2];
  }
  else {
    if (iVar5 == iVar4) {
      return pIVar3;
    }
    iVar6 = iVar5 + 1;
    pIVar3 = this->m_pInteriors[2];
  }
  if (pIVar3 != (Interior_c *)0x0) {
    if (iVar6 == iVar4) {
      return pIVar3;
    }
    iVar6 = iVar6 + 1;
  }
  if (this->m_pInteriors[3] != (Interior_c *)0x0) {
    if (iVar6 == iVar4) {
      return this->m_pInteriors[3];
    }
    iVar6 = iVar6 + 1;
  }
  if (this->m_pInteriors[4] != (Interior_c *)0x0) {
    if (iVar6 == iVar4) {
      return this->m_pInteriors[4];
    }
    iVar6 = iVar6 + 1;
  }
  if (this->m_pInteriors[5] != (Interior_c *)0x0) {
    if (iVar6 == iVar4) {
      return this->m_pInteriors[5];
    }
    iVar6 = iVar6 + 1;
  }
  if (this->m_pInteriors[6] != (Interior_c *)0x0) {
    if (iVar6 == iVar4) {
      return this->m_pInteriors[6];
    }
    iVar6 = iVar6 + 1;
  }
  pIVar3 = this->m_pInteriors[7];
  if (iVar6 != iVar4 || pIVar3 == (Interior_c *)0x0) {
    pIVar3 = (Interior_c *)0x0;
  }
  return pIVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x630bd0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x630bd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x630bd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x630be0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 4 | `0x630be4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x630be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x630be8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 7 | `0x630bec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 8 | `0x630bf0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 9 | `0x630bf0` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x630bf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 11 | `0x630bf8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 12 | `0x630bfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x630bfc` | **CBRANCH** | `` | `(ram, 0x630c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x630c00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x630c00` | **CBRANCH** | `` | `(ram, 0x630ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x630c04` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x630c04` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x630c08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x630c08` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x630c08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x630c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000012e, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 22 | `0x630c14` | **CBRANCH** | `` | `(ram, 0x630ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x630c18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000012e, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x630c1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x630c1c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x630c1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x630c28` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x630c28` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x630c2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x630c2c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x630c2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x630c30` | **INT_EQUAL** | `(unique, 0x1000013a, 1)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x630c30` | **CBRANCH** | `` | `(ram, 0x630c10, 1), (unique, 0x1000013a, 1)` | Conditional branch based on boolean condition |
| 34 | `0x630c30` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(unique, 0x0, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x630c30` | **MULTIEQUAL** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x630c30` | **MULTIEQUAL** | `(unique, 0x1000013b, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x630c34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x630c34` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x630c34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x630c38` | **INT_NOTEQUAL** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x630c38` | **CBRANCH** | `` | `(ram, 0x630c48, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 42 | `0x630c38` | **MULTIEQUAL** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x630c38` | **MULTIEQUAL** | `(unique, 0x100000e1, 4)` | `(unique, 0x1000013b, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x630c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e1, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 45 | `0x630c40` | **CBRANCH** | `` | `(ram, 0x630ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x630c44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000e1, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x630c48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x630c48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x100000e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x630c48` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x630c48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x630c4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x630c4c` | **CBRANCH** | `` | `(ram, 0x630c5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x630c50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 54 | `0x630c54` | **CBRANCH** | `` | `(ram, 0x630ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x630c58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x630c5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x630c5c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x630c5c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x630c5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x630c60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x630c60` | **CBRANCH** | `` | `(ram, 0x630c70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x630c64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 63 | `0x630c68` | **CBRANCH** | `` | `(ram, 0x630ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x630c6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x630c70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x630c70` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x630c70` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x630c70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x630c74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x630c74` | **CBRANCH** | `` | `(ram, 0x630c84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x630c78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 72 | `0x630c7c` | **CBRANCH** | `` | `(ram, 0x630ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x630c80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x630c84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x630c84` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x630c84` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x630c84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x630c88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x630c88` | **CBRANCH** | `` | `(ram, 0x630c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x630c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 81 | `0x630c90` | **CBRANCH** | `` | `(ram, 0x630ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x630c94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x630c98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x630c98` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x630c98` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x630c98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x630c9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 88 | `0x630ca0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x630ca4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 90 | `0x630ca4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x630ca4` | **BOOL_OR** | `(unique, 0x10000035, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 92 | `0x630ca8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4050, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x630ca8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100000d8, 8)` | Direct copy/assignment of a value |
| 94 | `0x630ca8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 95 | `0x630ca8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x630ca8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x630ca8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x630ca8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000132, 8)` | Direct copy/assignment of a value |
| 99 | `0x630ca8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 100 | `0x630cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 101 | `0x630cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x630cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x630cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 104 | `0x630cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 105 | `0x630cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 106 | `0x630cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 107 | `0x630cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 21 | 476 | 455 |
| pIVar3 | (unique, 0x3b500, 8) | ? | — | 209 | 392 | 183 |
| pIVar3 | (unique, 0x100000d8, 8) | ? | — | 245 | 566 | 321 |
| pIVar3 | (unique, 0x10000132, 8) | ? | — | 251 | 582 | 331 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 250 | 582 | 332 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 64 | 582 | 518 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 244 | 554 | 310 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 85 | 554 | 469 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 225 | 392 | 167 |
| pIVar3 | (register, 0x4050, 8) | ? | — | 174 | 518 | 344 |
| uVar2 | (register, 0x4000, 4) | ? | — | 24 | 32 | 8 |
| this | (register, 0x4000, 8) | ? | — | 534 | 552 | 18 |
| iVar5 | (unique, 0x0, 4) | ? | — | 247 | 581 | 334 |
| iVar5 | (unique, 0x1000012e, 4) | ? | — | 71 | 581 | 510 |
| iVar5 | (register, 0x4048, 4) | ? | — | 493 | 581 | 88 |
| iVar4 | (register, 0x4040, 4) | ? | — | 56 | 230 | 174 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 239 | 498 | 259 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 106 | 499 | 393 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 127 | 500 | 373 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 148 | 501 | 353 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 169 | 502 | 333 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 80 | 556 | 476 |
| iVar6 | (unique, 0x100000e1, 4) | ? | — | 230 | 556 | 326 |
| iVar6 | (unique, 0x1000013b, 4) | ? | — | 556 | 584 | 28 |
| iVar6 | (register, 0x4048, 4) | ? | — | 179 | 502 | 323 |
| iVar6 | (register, 0x4048, 4) | ? | — | 160 | 502 | 342 |
| iVar6 | (register, 0x4048, 4) | ? | — | 139 | 501 | 362 |
| iVar6 | (register, 0x4048, 4) | ? | — | 118 | 500 | 382 |
| iVar6 | (register, 0x4048, 4) | ? | — | 97 | 499 | 402 |
| iVar6 | (register, 0x4048, 4) | ? | — | 508 | 584 | 76 |
| iVar6 | (register, 0x4048, 4) | ? | — | 509 | 584 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pIVar3 | Interior_c * | (register, 0x4000, 8) |
| pIVar3 | Interior_c * | (register, 0x4000, 8) |
| pIVar3 | Interior_c * | (register, 0x4000, 8) |
| pIVar3 | Interior_c * | (register, 0x4000, 8) |
| pIVar3 | Interior_c * | (register, 0x4000, 8) |
| this | InteriorGroup_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar3 | (unique, 0x100000d8, 8) | 0x630c38 | INT_NOTEQUAL@0x630c38, COPY@0x630ca8 |
| pIVar3 | (unique, 0x10000132, 8) | 0x630c30 | INT_EQUAL@0x630c30, COPY@0x630ca8 |
| pIVar3 | (register, 0x4000, 8) | 0x630ca8 | RETURN@0x630cb0 |
| iVar5 | (unique, 0x1000012e, 4) | 0x630c30 | INT_EQUAL@0x630c10, INT_ADD@0x630c18 |
| iVar6 | (unique, 0x100000e1, 4) | 0x630c38 | INT_EQUAL@0x630c3c, INT_ADD@0x630c44, MULTIEQUAL@0x630c48 |
| iVar6 | (unique, 0x1000013b, 4) | 0x630c30 | MULTIEQUAL@0x630c38 |
| iVar6 | (register, 0x4048, 4) | 0x630c98 | INT_NOTEQUAL@0x630c9c |
| iVar6 | (register, 0x4048, 4) | 0x630c84 | INT_EQUAL@0x630c8c, INT_ADD@0x630c94, MULTIEQUAL@0x630c98 |
| iVar6 | (register, 0x4048, 4) | 0x630c70 | INT_EQUAL@0x630c78, INT_ADD@0x630c80, MULTIEQUAL@0x630c84 |
| iVar6 | (register, 0x4048, 4) | 0x630c5c | INT_EQUAL@0x630c64, INT_ADD@0x630c6c, MULTIEQUAL@0x630c70 |
| iVar6 | (register, 0x4048, 4) | 0x630c48 | INT_EQUAL@0x630c50, INT_ADD@0x630c58, MULTIEQUAL@0x630c5c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 92

## Decompiler AST

Nodes: 250 | Edges: 249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x630bc0 | — |
| block_1 | BlockNode | B1 | 0x630c28 | — |
| block_2 | BlockNode | B2 | 0x630c00 | — |
| block_3 | BlockNode | B3 | 0x630ca8 | — |
| block_4 | BlockNode | B4 | 0x630c04 | — |
| block_5 | BlockNode | B5 | 0x630c30 | — |
| block_6 | BlockNode | B6 | 0x630c34 | — |
| block_7 | BlockNode | B7 | 0x630c10 | — |
| block_8 | BlockNode | B8 | 0x630ca8 | — |
| block_9 | BlockNode | B9 | 0x630c18 | — |
| block_10 | BlockNode | B10 | 0x630c38 | — |
| block_11 | BlockNode | B11 | 0x630c3c | — |
| block_12 | BlockNode | B12 | 0x630ca8 | — |
| block_13 | BlockNode | B13 | 0x630c44 | — |
| block_14 | BlockNode | B14 | 0x630c48 | — |
| block_15 | BlockNode | B15 | 0x630c50 | — |
| block_16 | BlockNode | B16 | 0x630ca8 | — |
| block_17 | BlockNode | B17 | 0x630c58 | — |
| block_18 | BlockNode | B18 | 0x630c5c | — |
| block_19 | BlockNode | B19 | 0x630c64 | — |
| block_20 | BlockNode | B20 | 0x630ca8 | — |
| block_21 | BlockNode | B21 | 0x630c6c | — |
| block_22 | BlockNode | B22 | 0x630c70 | — |
| block_23 | BlockNode | B23 | 0x630c78 | — |
| block_24 | BlockNode | B24 | 0x630ca8 | — |
| block_25 | BlockNode | B25 | 0x630c80 | — |
| block_26 | BlockNode | B26 | 0x630c84 | — |
| block_27 | BlockNode | B27 | 0x630c8c | — |
| block_28 | BlockNode | B28 | 0x630ca8 | — |
| block_29 | BlockNode | B29 | 0x630c94 | — |
| block_30 | BlockNode | B30 | 0x630c98 | — |
| block_31 | BlockNode | B31 | 0x630ca4 | — |
| block_32 | BlockNode | B32 | 0x630ca8 | — |
| stmt_0 | StmtNode | load | 0x630bd0 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x630bd0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_4 | StmtNode | call | 0x630bd4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x630be0 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_8 | StmtNode | load | 0x630be4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x630be4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x630be8 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x630bec | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x630bf0 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x40a0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x630bf0 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x630bf4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x630bf8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x630bfc | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x630bfc | 13 |
| expr_27 | ExprNode | None (ram, 0x630c28, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x630c00 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x630c00 | 15 |
| expr_31 | ExprNode | None (ram, 0x630ca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x630c04 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x630c04 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | load | 0x630c08 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x630c08 | 19 |
| expr_39 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x630c08 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x630c10 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x1000012e, 4), (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x630c14 | 22 |
| expr_45 | ExprNode | None (ram, 0x630ca8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x630c18 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000012e, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | load | 0x630c1c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x630c1c | 25 |
| expr_51 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x630c1c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x630c28 | 27 |
| expr_55 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x630c28 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x630c2c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x630c2c | 30 |
| expr_61 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x630c2c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x630c30 | 32 |
| expr_65 | ExprNode | (unique, 0x1000013a, 1) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x630c30 | 33 |
| expr_67 | ExprNode | None (ram, 0x630c10, 1), (unique, 0x1000013a, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x630c30 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x0, 4), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x630c30 | 35 |
| expr_71 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x630c30 | 36 |
| expr_73 | ExprNode | (unique, 0x1000013b, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | load | 0x630c34 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x630c34 | 38 |
| expr_77 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x630c34 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x630c38 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x630c38 | 41 |
| expr_83 | ExprNode | None (ram, 0x630c48, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x630c38 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x630c38 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x1000013b, 4), (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x630c3c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x100000e1, 4), (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x630c40 | 45 |
| expr_91 | ExprNode | None (ram, 0x630ca8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x630c44 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000e1, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | load | 0x630c48 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x630c48 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (unique, 0x100000e1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x630c48 | 49 |
| expr_99 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x630c48 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x630c4c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x630c4c | 52 |
| expr_105 | ExprNode | None (ram, 0x630c5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x630c50 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x630c54 | 54 |
| expr_109 | ExprNode | None (ram, 0x630ca8, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x630c58 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | load | 0x630c5c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x630c5c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x630c5c | 58 |
| expr_117 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x630c5c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x630c60 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x630c60 | 61 |
| expr_123 | ExprNode | None (ram, 0x630c70, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x630c64 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x630c68 | 63 |
| expr_127 | ExprNode | None (ram, 0x630ca8, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x630c6c | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | load | 0x630c70 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x630c70 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x630c70 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x630c70 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x630c74 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x630c74 | 70 |
| expr_141 | ExprNode | None (ram, 0x630c84, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x630c78 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x630c7c | 72 |
| expr_145 | ExprNode | None (ram, 0x630ca8, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x630c80 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | load | 0x630c84 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x630c84 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x630c84 | 76 |
| expr_153 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x630c84 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x630c88 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x630c88 | 79 |
| expr_159 | ExprNode | None (ram, 0x630c98, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x630c8c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x630c90 | 81 |
| expr_163 | ExprNode | None (ram, 0x630ca8, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x630c94 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | load | 0x630c98 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x630c98 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x630c98 | 85 |
| expr_171 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x630c98 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x630c9c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x630ca0 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x630ca4 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (unique, 0x10000035, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x630ca4 | 90 |
| expr_181 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x630ca4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000035, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x630ca8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4050, 8), (unique, 0x3b500, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x630ca8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x630ca8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x630ca8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x630ca8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x630ca8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x630ca8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x10000132, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x630ca8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | return | 0x630cb0 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x630cb0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | return | 0x630cb0 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | return | 0x630cb0 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | return | 0x630cb0 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | return | 0x630cb0 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | return | 0x630cb0 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | return | 0x630cb0 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x630bd0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x630bd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 2 | 0x630bd4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x630be0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 4 | 0x630be4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x630be4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x630be8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 7 | 0x630bec | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 8 | 0x630bf0 | (register, 0x5020, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5020, 4) | (register, 0x40a0, 4) | inferred |
| 9 | 0x630bf0 | (register, 0x40a0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a0, 4) | (unique, 0x4ab00, 1) | inferred |
| 10 | 0x630bf4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x630bf8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x630bfc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x630bfc | if ((unique, 0x31600, 1)) goto (ram, 0x630c28, 1) |  | (ram, 0x630c28, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x630c00 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 15 | 0x630c00 | if ((unique, 0x31500, 1)) goto (ram, 0x630ca8, 1) |  | (ram, 0x630ca8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x630c04 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 17 | 0x630c04 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x630c08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x630c08 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x630c08 | (unique, 0xc200, 8) = ptradd((unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x630c10 | (register, 0x108, 1) = int_equal((unique, 0x1000012e, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x1000012e, 4), (register, 0x4040, 4) | inferred |
| 22 | 0x630c14 | if ((register, 0x108, 1)) goto (ram, 0x630ca8, 1) |  | (ram, 0x630ca8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x630c18 | (unique, 0x22f00, 4) = (unique, 0x1000012e, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000012e, 4), (const, 0x1, 4) | exact |
| 24 | 0x630c1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x630c1c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x630c1c | (unique, 0xc200, 8) = ptradd((unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x630c28 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x630c28 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x630c2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x630c2c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x630c2c | (unique, 0xc200, 8) = ptradd((unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x630c30 | (unique, 0x1000013a, 1) = int_equal((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 1) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 33 | 0x630c30 | if ((unique, 0x1000013a, 1)) goto (ram, 0x630c10, 1) |  | (ram, 0x630c10, 1), (unique, 0x1000013a, 1) | inferred |
| 34 | 0x630c30 | (unique, 0x1000012e, 4) = phi((unique, 0x0, 4), (register, 0x4048, 4)) | (unique, 0x1000012e, 4) | (unique, 0x0, 4), (register, 0x4048, 4) | inferred |
| 35 | 0x630c30 | (unique, 0x10000132, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x630c30 | (unique, 0x1000013b, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x1000013b, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 37 | 0x630c34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x630c34 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x630c34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x630c38 | (unique, 0x100000e0, 1) = int_notequal((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 1) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x630c38 | if ((unique, 0x100000e0, 1)) goto (ram, 0x630c48, 1) |  | (ram, 0x630c48, 1), (unique, 0x100000e0, 1) | inferred |
| 42 | 0x630c38 | (unique, 0x100000d8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x630c38 | (unique, 0x100000e1, 4) = phi((unique, 0x1000013b, 4), (unique, 0x22f00, 4)) | (unique, 0x100000e1, 4) | (unique, 0x1000013b, 4), (unique, 0x22f00, 4) | inferred |
| 44 | 0x630c3c | (register, 0x108, 1) = int_equal((unique, 0x100000e1, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x100000e1, 4), (register, 0x4040, 4) | inferred |
| 45 | 0x630c40 | if ((register, 0x108, 1)) goto (ram, 0x630ca8, 1) |  | (ram, 0x630ca8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x630c44 | (unique, 0x22f00, 4) = (unique, 0x100000e1, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000e1, 4), (const, 0x1, 4) | exact |
| 47 | 0x630c48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x630c48 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (unique, 0x100000e1, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (unique, 0x100000e1, 4) | inferred |
| 49 | 0x630c48 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x630c48 | (unique, 0xc200, 8) = ptradd((unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 51 | 0x630c4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x630c4c | if ((unique, 0x31600, 1)) goto (ram, 0x630c5c, 1) |  | (ram, 0x630c5c, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x630c50 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 54 | 0x630c54 | if ((register, 0x108, 1)) goto (ram, 0x630ca8, 1) |  | (ram, 0x630ca8, 1), (register, 0x108, 1) | inferred |
| 55 | 0x630c58 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 56 | 0x630c5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x630c5c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 58 | 0x630c5c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x630c5c | (unique, 0xc200, 8) = ptradd((unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 60 | 0x630c60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x630c60 | if ((unique, 0x31600, 1)) goto (ram, 0x630c70, 1) |  | (ram, 0x630c70, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x630c64 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 63 | 0x630c68 | if ((register, 0x108, 1)) goto (ram, 0x630ca8, 1) |  | (ram, 0x630ca8, 1), (register, 0x108, 1) | inferred |
| 64 | 0x630c6c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 65 | 0x630c70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x630c70 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 67 | 0x630c70 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x630c70 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 69 | 0x630c74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x630c74 | if ((unique, 0x31600, 1)) goto (ram, 0x630c84, 1) |  | (ram, 0x630c84, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x630c78 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 72 | 0x630c7c | if ((register, 0x108, 1)) goto (ram, 0x630ca8, 1) |  | (ram, 0x630ca8, 1), (register, 0x108, 1) | inferred |
| 73 | 0x630c80 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 74 | 0x630c84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x630c84 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 76 | 0x630c84 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x630c84 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 78 | 0x630c88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x630c88 | if ((unique, 0x31600, 1)) goto (ram, 0x630c98, 1) |  | (ram, 0x630c98, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x630c8c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 81 | 0x630c90 | if ((register, 0x108, 1)) goto (ram, 0x630ca8, 1) |  | (ram, 0x630ca8, 1), (register, 0x108, 1) | inferred |
| 82 | 0x630c94 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 83 | 0x630c98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x630c98 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 85 | 0x630c98 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x630c98 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 87 | 0x630c9c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 88 | 0x630ca0 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 89 | 0x630ca4 | if ((unique, 0x10000035, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000035, 1) | inferred |
| 90 | 0x630ca4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x630ca4 | (unique, 0x10000035, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000035, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 92 | 0x630ca8 | (register, 0x4000, 8) = phi((register, 0x4050, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (register, 0x4050, 8), (unique, 0x3b500, 8) | inferred |
| 93 | 0x630ca8 | (register, 0x4000, 8) = copy((unique, 0x100000d8, 8)) | (register, 0x4000, 8) | (unique, 0x100000d8, 8) | inferred |
| 94 | 0x630ca8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x630ca8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x630ca8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x630ca8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x630ca8 | (register, 0x4000, 8) = copy((unique, 0x10000132, 8)) | (register, 0x4000, 8) | (unique, 0x10000132, 8) | inferred |
| 99 | 0x630ca8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x630cb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x630cb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x630cb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x630cb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x630cb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x630cb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x630cb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x630cb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x630bc0\n0x630bfc"]
    BB1["Block 1\n0x630c28\n0x630c30"]
    BB2["Block 2\n0x630c00\n0x630c00"]
    BB3["Block 3\n0x630ca8\n0x630cb0"]
    BB4["Block 4\n0x630c04\n0x630c0c"]
    BB5["Block 5\n0x630c30\n0x630c30"]
    BB6["Block 6\n0x630c34\n0x630c38"]
    BB7["Block 7\n0x630c10\n0x630c14"]
    BB8["Block 8\n0x630ca8\n0x630cb0"]
    BB9["Block 9\n0x630c18\n0x630c20"]
    BB10["Block 10\n0x630c38\n0x630c38"]
    BB11["Block 11\n0x630c3c\n0x630c40"]
    BB12["Block 12\n0x630ca8\n0x630cb0"]
    BB13["Block 13\n0x630c44\n0x630c44"]
    BB14["Block 14\n0x630c48\n0x630c4c"]
    BB15["Block 15\n0x630c50\n0x630c54"]
    BB16["Block 16\n0x630ca8\n0x630cb0"]
    BB17["Block 17\n0x630c58\n0x630c58"]
    BB18["Block 18\n0x630c5c\n0x630c60"]
    BB19["Block 19\n0x630c64\n0x630c68"]
    BB20["Block 20\n0x630ca8\n0x630cb0"]
    BB21["Block 21\n0x630c6c\n0x630c6c"]
    BB22["Block 22\n0x630c70\n0x630c74"]
    BB23["Block 23\n0x630c78\n0x630c7c"]
    BB24["Block 24\n0x630ca8\n0x630cb0"]
    BB25["Block 25\n0x630c80\n0x630c80"]
    BB26["Block 26\n0x630c84\n0x630c88"]
    BB27["Block 27\n0x630c8c\n0x630c90"]
    BB28["Block 28\n0x630ca8\n0x630cb0"]
    BB29["Block 29\n0x630c94\n0x630c94"]
    BB30["Block 30\n0x630c98\n0x630ca4"]
    BB31["Block 31\n0x630ca4\n0x630ca4"]
    BB32["Block 32\n0x630ca8\n0x630cb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB32
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB32
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB32
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB32
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB32
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB32
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB32
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630bc0 | 0x630bfc | 0 | 2 |
| 1 | 0x630c28 | 0x630c30 | 1 | 1 |
| 2 | 0x630c00 | 0x630c00 | 1 | 2 |
| 3 | 0x630ca8 | 0x630cb0 | 1 | 0 |
| 4 | 0x630c04 | 0x630c0c | 1 | 1 |
| 5 | 0x630c30 | 0x630c30 | 2 | 2 |
| 6 | 0x630c34 | 0x630c38 | 1 | 1 |
| 7 | 0x630c10 | 0x630c14 | 1 | 2 |
| 8 | 0x630ca8 | 0x630cb0 | 1 | 0 |
| 9 | 0x630c18 | 0x630c20 | 1 | 1 |
| 10 | 0x630c38 | 0x630c38 | 2 | 2 |
| 11 | 0x630c3c | 0x630c40 | 1 | 2 |
| 12 | 0x630ca8 | 0x630cb0 | 1 | 0 |
| 13 | 0x630c44 | 0x630c44 | 1 | 1 |
| 14 | 0x630c48 | 0x630c4c | 2 | 2 |
| 15 | 0x630c50 | 0x630c54 | 1 | 2 |
| 16 | 0x630ca8 | 0x630cb0 | 1 | 0 |
| 17 | 0x630c58 | 0x630c58 | 1 | 1 |
| 18 | 0x630c5c | 0x630c60 | 2 | 2 |
| 19 | 0x630c64 | 0x630c68 | 1 | 2 |
| 20 | 0x630ca8 | 0x630cb0 | 1 | 0 |
| 21 | 0x630c6c | 0x630c6c | 1 | 1 |
| 22 | 0x630c70 | 0x630c74 | 2 | 2 |
| 23 | 0x630c78 | 0x630c7c | 1 | 2 |
| 24 | 0x630ca8 | 0x630cb0 | 1 | 0 |
| 25 | 0x630c80 | 0x630c80 | 1 | 1 |
| 26 | 0x630c84 | 0x630c88 | 2 | 2 |
| 27 | 0x630c8c | 0x630c90 | 1 | 2 |
| 28 | 0x630ca8 | 0x630cb0 | 1 | 0 |
| 29 | 0x630c94 | 0x630c94 | 1 | 1 |
| 30 | 0x630c98 | 0x630ca4 | 2 | 2 |
| 31 | 0x630ca4 | 0x630ca4 | 1 | 1 |
| 32 | 0x630ca8 | 0x630cb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x630bc0\n0x630bff"]
    BB1["Block 1\n0x630c00\n0x630c03"]
    BB2["Block 2\n0x630c04\n0x630c0f"]
    BB3["Block 3\n0x630c10\n0x630c17"]
    BB4["Block 4\n0x630c18\n0x630c23"]
    BB5["Block 5\n0x630c24\n0x630c27"]
    BB6["Block 6\n0x630c28\n0x630c33"]
    BB7["Block 7\n0x630c34\n0x630c3b"]
    BB8["Block 8\n0x630c3c\n0x630c43"]
    BB9["Block 9\n0x630c44\n0x630c47"]
    BB10["Block 10\n0x630c48\n0x630c4f"]
    BB11["Block 11\n0x630c50\n0x630c57"]
    BB12["Block 12\n0x630c58\n0x630c5b"]
    BB13["Block 13\n0x630c5c\n0x630c63"]
    BB14["Block 14\n0x630c64\n0x630c6b"]
    BB15["Block 15\n0x630c6c\n0x630c6f"]
    BB16["Block 16\n0x630c70\n0x630c77"]
    BB17["Block 17\n0x630c78\n0x630c7f"]
    BB18["Block 18\n0x630c80\n0x630c83"]
    BB19["Block 19\n0x630c84\n0x630c8b"]
    BB20["Block 20\n0x630c8c\n0x630c93"]
    BB21["Block 21\n0x630c94\n0x630c97"]
    BB22["Block 22\n0x630c98\n0x630ca7"]
    BB23["Block 23\n0x630ca8\n0x630cb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x630bc0 | 0x630bff | 16 |
| 1 | 0x630c00 | 0x630c03 | 1 |
| 2 | 0x630c04 | 0x630c0f | 3 |
| 3 | 0x630c10 | 0x630c17 | 2 |
| 4 | 0x630c18 | 0x630c23 | 3 |
| 5 | 0x630c24 | 0x630c27 | 1 |
| 6 | 0x630c28 | 0x630c33 | 3 |
| 7 | 0x630c34 | 0x630c3b | 2 |
| 8 | 0x630c3c | 0x630c43 | 2 |
| 9 | 0x630c44 | 0x630c47 | 1 |
| 10 | 0x630c48 | 0x630c4f | 2 |
| 11 | 0x630c50 | 0x630c57 | 2 |
| 12 | 0x630c58 | 0x630c5b | 1 |
| 13 | 0x630c5c | 0x630c63 | 2 |
| 14 | 0x630c64 | 0x630c6b | 2 |
| 15 | 0x630c6c | 0x630c6f | 1 |
| 16 | 0x630c70 | 0x630c77 | 2 |
| 17 | 0x630c78 | 0x630c7f | 2 |
| 18 | 0x630c80 | 0x630c83 | 1 |
| 19 | 0x630c84 | 0x630c8b | 2 |
| 20 | 0x630c8c | 0x630c93 | 2 |
| 21 | 0x630c94 | 0x630c97 | 1 |
| 22 | 0x630c98 | 0x630ca7 | 4 |
| 23 | 0x630ca8 | 0x630cb3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 29 |
| 26 | 30 |
| 30 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandomInterior["GetRandomInterior"]
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> GetRandomInterior
    rand_callee["rand"]
    GetRandomInterior -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x630bd4` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a740` | — | — | INDIRECTION | No | Yes |
| `0x8d8600` | — | — | DATA | No | Yes |
| `0x631830` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorGroup_c::GetRandomInterior | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

