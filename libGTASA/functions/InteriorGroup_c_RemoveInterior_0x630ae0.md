# Function: `RemoveInterior`

> **Qualified Name:** `InteriorGroup_c::RemoveInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630ae0` |
| **Signature** | `bool8 RemoveInterior(InteriorGroup_c * this, Interior_c * pInterior)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x630ae0` .. `0x630bbf` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:187
DWARF DIE: b4964a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 RemoveInterior(InteriorGroup_c * this, Interior_c * pInterior)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x630ae0
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: bool8 RemoveInterior(InteriorGroup_c * this, Interior_c * pInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Interior_c * | Interior_c
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:187
   DWARF DIE: b4964a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 RemoveInterior(InteriorGroup_c * this, Interior_c * pInterior) */

bool8 __thiscall InteriorGroup_c::RemoveInterior(InteriorGroup_c *this,Interior_c *pInterior)

{
  Interior_c **ppIVar1;
  Interior_c *pIVar2;
  
  ppIVar1 = this->m_pInteriors;
                    /* Unresolved local var: bool8 isEmpty@[???]
                       Unresolved local var: int32 i@[???] */
  pIVar2 = *ppIVar1;
  if ((((pIVar2 == pInterior) || (ppIVar1 = this->m_pInteriors + 1, *ppIVar1 == pInterior)) ||
      (ppIVar1 = this->m_pInteriors + 2, *ppIVar1 == pInterior)) ||
     (((ppIVar1 = this->m_pInteriors + 3, *ppIVar1 == pInterior ||
       (ppIVar1 = this->m_pInteriors + 4, *ppIVar1 == pInterior)) ||
      ((ppIVar1 = this->m_pInteriors + 5, *ppIVar1 == pInterior ||
       ((ppIVar1 = this->m_pInteriors + 6, *ppIVar1 == pInterior ||
        (ppIVar1 = this->m_pInteriors + 7, *ppIVar1 == pInterior)))))))) {
    *ppIVar1 = (Interior_c *)0x0;
    pIVar2 = this->m_pInteriors[0];
    this->m_numInteriors = this->m_numInteriors + -1;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (((((pIVar2 == (Interior_c *)0x0) && (this->m_pInteriors[1] == (Interior_c *)0x0)) &&
       (this->m_pInteriors[2] == (Interior_c *)0x0)) &&
      ((this->m_pInteriors[3] == (Interior_c *)0x0 && (this->m_pInteriors[4] == (Interior_c *)0x0)))
      ) && ((this->m_pInteriors[5] == (Interior_c *)0x0 &&
            (this->m_pInteriors[6] == (Interior_c *)0x0)))) {
    return this->m_pInteriors[7] == (Interior_c *)0x0;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x630ae4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1 | `0x630ae4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x630ae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x630aec` | **CBRANCH** | `` | `(ram, 0x630b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x630af4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x630af4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x630af4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000005d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x630af8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 8 | `0x630afc` | **CBRANCH** | `` | `(ram, 0x630b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x630b04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 10 | `0x630b04` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x630b04` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x630b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x630b0c` | **CBRANCH** | `` | `(ram, 0x630b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x630b14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 15 | `0x630b14` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x630b14` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000007d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x630b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 18 | `0x630b1c` | **CBRANCH** | `` | `(ram, 0x630b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x630b24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 20 | `0x630b24` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x630b24` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x630b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x630b2c` | **CBRANCH** | `` | `(ram, 0x630b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x630b34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 25 | `0x630b34` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x630b34` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000009d, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x630b38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x630b3c` | **CBRANCH** | `` | `(ram, 0x630b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x630b44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 30 | `0x630b44` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x630b44` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000ad, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x630b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x630b4c` | **CBRANCH** | `` | `(ram, 0x630b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x630b54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 35 | `0x630b54` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x630b54` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000bd, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x630b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 38 | `0x630b5c` | **CBRANCH** | `` | `(ram, 0x630b74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x630b60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x630b60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x630b64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x630b64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x630b68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x630b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x630b6c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 46 | `0x630b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 47 | `0x630b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x630b74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x630b74` | **CBRANCH** | `` | `(ram, 0x630ba8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x630b74` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x630b78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x630b78` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x630b78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x630b7c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x630b7c` | **CBRANCH** | `` | `(ram, 0x630ba8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x630b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x630b80` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x630b80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x630b84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x630b84` | **CBRANCH** | `` | `(ram, 0x630ba8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x630b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x630b88` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x630b88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x630b8c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x630b8c` | **CBRANCH** | `` | `(ram, 0x630ba8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x630b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x630b90` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x630b90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x630b94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x630b94` | **CBRANCH** | `` | `(ram, 0x630ba8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x630b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x630b98` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x630b98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x630b9c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x630b9c` | **CBRANCH** | `` | `(ram, 0x630ba8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x630ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x630ba0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x630ba0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x630ba4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x630ba4` | **CBRANCH** | `` | `(ram, 0x630bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x630bac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x630bac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x630bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x630bb0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x630bb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x630bb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x630bbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x630bbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInterior | (register, 0x4008, 8) | ? | — | 7 | 98 | 91 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 107 | 199 | 92 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 2 | 226 | 224 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 15 | 258 | 243 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 28 | 259 | 231 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 41 | 260 | 219 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 54 | 261 | 207 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 67 | 262 | 195 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 80 | 263 | 183 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 93 | 264 | 171 |
| this | (register, 0x4000, 8) | ? | — | 226 | 256 | 30 |
| pIVar2 | (register, 0x4048, 8) | ? | — | 118 | 201 | 83 |
| pIVar2 | (register, 0x4048, 8) | ? | — | 2 | 201 | 199 |
| pIVar2 | (register, 0x4048, 8) | ? | — | 112 | 201 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInterior | Interior_c * | 1 |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppIVar1 | (register, 0x4040, 8) | 0x630b60 | STORE@0x630b60 |
| pIVar2 | (register, 0x4048, 8) | 0x630b74 | INT_EQUAL@0x630b74 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 59

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x630ae0 | — |
| block_1 | BlockNode | B1 | 0x630af0 | — |
| block_2 | BlockNode | B2 | 0x630b00 | — |
| block_3 | BlockNode | B3 | 0x630b10 | — |
| block_4 | BlockNode | B4 | 0x630b20 | — |
| block_5 | BlockNode | B5 | 0x630b30 | — |
| block_6 | BlockNode | B6 | 0x630b40 | — |
| block_7 | BlockNode | B7 | 0x630b50 | — |
| block_8 | BlockNode | B8 | 0x630b60 | — |
| block_9 | BlockNode | B9 | 0x630b74 | — |
| block_10 | BlockNode | B10 | 0x630b78 | — |
| block_11 | BlockNode | B11 | 0x630b80 | — |
| block_12 | BlockNode | B12 | 0x630b88 | — |
| block_13 | BlockNode | B13 | 0x630b90 | — |
| block_14 | BlockNode | B14 | 0x630b98 | — |
| block_15 | BlockNode | B15 | 0x630ba0 | — |
| block_16 | BlockNode | B16 | 0x630bb0 | — |
| block_17 | BlockNode | B17 | 0x630ba8 | — |
| stmt_0 | StmtNode | load | 0x630ae4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x630ae4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x630ae8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x630aec | 3 |
| expr_7 | ExprNode | None (ram, 0x630b60, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x630af4 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x630af4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x630af4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x630af8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x630afc | 8 |
| expr_17 | ExprNode | None (ram, 0x630b60, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x630b04 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x630b04 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x630b04 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x630b08 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x630b0c | 13 |
| expr_27 | ExprNode | None (ram, 0x630b60, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x630b14 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x630b14 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x630b14 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007d, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x630b18 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x630b1c | 18 |
| expr_37 | ExprNode | None (ram, 0x630b60, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x630b24 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x630b24 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x630b24 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008d, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x630b28 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x630b2c | 23 |
| expr_47 | ExprNode | None (ram, 0x630b60, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x630b34 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x630b34 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x630b34 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009d, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x630b38 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x630b3c | 28 |
| expr_57 | ExprNode | None (ram, 0x630b60, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x630b44 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x630b44 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x630b44 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ad, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x630b48 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x630b4c | 33 |
| expr_67 | ExprNode | None (ram, 0x630b60, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x630b54 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x630b54 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x630b54 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x100000bd, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x630b58 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x630b5c | 38 |
| expr_77 | ExprNode | None (ram, 0x630b74, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | store | 0x630b60 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x630b60 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_82 | StmtNode | load | 0x630b64 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x630b64 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_86 | StmtNode | load | 0x630b68 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x630b68 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x630b6c | 45 |
| expr_91 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_92 | StmtNode | store | 0x630b70 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x630b70 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x630b74 | 48 |
| expr_97 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x630b74 | 49 |
| expr_99 | ExprNode | None (ram, 0x630ba8, 1), (unique, 0x31400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x630b74 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | load | 0x630b78 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x630b78 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x630b78 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x630b7c | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x630b7c | 55 |
| expr_111 | ExprNode | None (ram, 0x630ba8, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | load | 0x630b80 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x630b80 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x630b80 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x630b84 | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x630b84 | 60 |
| expr_121 | ExprNode | None (ram, 0x630ba8, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | load | 0x630b88 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x630b88 | 62 |
| expr_125 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x630b88 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x630b8c | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x630b8c | 65 |
| expr_131 | ExprNode | None (ram, 0x630ba8, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | load | 0x630b90 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x630b90 | 67 |
| expr_135 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x630b90 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x630b94 | 69 |
| expr_139 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x630b94 | 70 |
| expr_141 | ExprNode | None (ram, 0x630ba8, 1), (unique, 0x31400, 1) | — | — |
| stmt_142 | StmtNode | load | 0x630b98 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x630b98 | 72 |
| expr_145 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x630b98 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x630b9c | 74 |
| expr_149 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x630b9c | 75 |
| expr_151 | ExprNode | None (ram, 0x630ba8, 1), (unique, 0x31400, 1) | — | — |
| stmt_152 | StmtNode | load | 0x630ba0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x630ba0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x630ba0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x630ba4 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x630ba4 | 80 |
| expr_161 | ExprNode | None (ram, 0x630bb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | return | 0x630bac | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x630bac | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | load | 0x630bb0 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x630bb0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x630bb0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x630bb4 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | return | 0x630bbc | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x630bbc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x630ae4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 1 | 0x630ae4 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x630ae8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x630aec | if ((register, 0x108, 1)) goto (ram, 0x630b60, 1) |  | (ram, 0x630b60, 1), (register, 0x108, 1) | inferred |
| 4 | 0x630af4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x630af4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x630af4 | (register, 0x4040, 8) = ptradd((unique, 0x1000005d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000005d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x630af8 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x630afc | if ((register, 0x108, 1)) goto (ram, 0x630b60, 1) |  | (ram, 0x630b60, 1), (register, 0x108, 1) | inferred |
| 9 | 0x630b04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 10 | 0x630b04 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x630b04 | (register, 0x4040, 8) = ptradd((unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x630b08 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x630b0c | if ((register, 0x108, 1)) goto (ram, 0x630b60, 1) |  | (ram, 0x630b60, 1), (register, 0x108, 1) | inferred |
| 14 | 0x630b14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 15 | 0x630b14 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x630b14 | (register, 0x4040, 8) = ptradd((unique, 0x1000007d, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000007d, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x630b18 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x630b1c | if ((register, 0x108, 1)) goto (ram, 0x630b60, 1) |  | (ram, 0x630b60, 1), (register, 0x108, 1) | inferred |
| 19 | 0x630b24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 20 | 0x630b24 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x630b24 | (register, 0x4040, 8) = ptradd((unique, 0x1000008d, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x630b28 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x630b2c | if ((register, 0x108, 1)) goto (ram, 0x630b60, 1) |  | (ram, 0x630b60, 1), (register, 0x108, 1) | inferred |
| 24 | 0x630b34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 25 | 0x630b34 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x630b34 | (register, 0x4040, 8) = ptradd((unique, 0x1000009d, 8), (const, 0x5, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000009d, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x630b38 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x630b3c | if ((register, 0x108, 1)) goto (ram, 0x630b60, 1) |  | (ram, 0x630b60, 1), (register, 0x108, 1) | inferred |
| 29 | 0x630b44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 30 | 0x630b44 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x630b44 | (register, 0x4040, 8) = ptradd((unique, 0x100000ad, 8), (const, 0x6, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000ad, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x630b48 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x630b4c | if ((register, 0x108, 1)) goto (ram, 0x630b60, 1) |  | (ram, 0x630b60, 1), (register, 0x108, 1) | inferred |
| 34 | 0x630b54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 35 | 0x630b54 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x630b54 | (register, 0x4040, 8) = ptradd((unique, 0x100000bd, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000bd, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x630b58 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x630b5c | if ((register, 0x108, 1)) goto (ram, 0x630b74, 1) |  | (ram, 0x630b74, 1), (register, 0x108, 1) | inferred |
| 39 | 0x630b60 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 40 | 0x630b60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 41 | 0x630b64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x630b64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 43 | 0x630b68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x630b68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x630b6c | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 46 | 0x630b70 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 47 | 0x630b70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 48 | 0x630b74 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x630b74 | if ((unique, 0x31400, 1)) goto (ram, 0x630ba8, 1) |  | (ram, 0x630ba8, 1), (unique, 0x31400, 1) | inferred |
| 50 | 0x630b74 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 51 | 0x630b78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x630b78 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x630b78 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x630b7c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x630b7c | if ((unique, 0x31400, 1)) goto (ram, 0x630ba8, 1) |  | (ram, 0x630ba8, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x630b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x630b80 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x630b80 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 59 | 0x630b84 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x630b84 | if ((unique, 0x31400, 1)) goto (ram, 0x630ba8, 1) |  | (ram, 0x630ba8, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x630b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x630b88 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 63 | 0x630b88 | (unique, 0xc200, 8) = ptradd((unique, 0x10000105, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 64 | 0x630b8c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x630b8c | if ((unique, 0x31400, 1)) goto (ram, 0x630ba8, 1) |  | (ram, 0x630ba8, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x630b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x630b90 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x630b90 | (unique, 0xc200, 8) = ptradd((unique, 0x10000115, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 69 | 0x630b94 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x630b94 | if ((unique, 0x31400, 1)) goto (ram, 0x630ba8, 1) |  | (ram, 0x630ba8, 1), (unique, 0x31400, 1) | inferred |
| 71 | 0x630b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x630b98 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 73 | 0x630b98 | (unique, 0xc200, 8) = ptradd((unique, 0x10000125, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 74 | 0x630b9c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x630b9c | if ((unique, 0x31400, 1)) goto (ram, 0x630ba8, 1) |  | (ram, 0x630ba8, 1), (unique, 0x31400, 1) | inferred |
| 76 | 0x630ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x630ba0 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x630ba0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000135, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 79 | 0x630ba4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x630ba4 | if ((unique, 0x31600, 1)) goto (ram, 0x630bb0, 1) |  | (ram, 0x630bb0, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x630bac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x630bac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x630bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x630bb0 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x630bb0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000145, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 86 | 0x630bb4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x630bbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x630bbc | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x630ae0\n0x630aec"]
    BB1["Block 1\n0x630af0\n0x630afc"]
    BB2["Block 2\n0x630b00\n0x630b0c"]
    BB3["Block 3\n0x630b10\n0x630b1c"]
    BB4["Block 4\n0x630b20\n0x630b2c"]
    BB5["Block 5\n0x630b30\n0x630b3c"]
    BB6["Block 6\n0x630b40\n0x630b4c"]
    BB7["Block 7\n0x630b50\n0x630b5c"]
    BB8["Block 8\n0x630b60\n0x630b70"]
    BB9["Block 9\n0x630b74\n0x630b74"]
    BB10["Block 10\n0x630b78\n0x630b7c"]
    BB11["Block 11\n0x630b80\n0x630b84"]
    BB12["Block 12\n0x630b88\n0x630b8c"]
    BB13["Block 13\n0x630b90\n0x630b94"]
    BB14["Block 14\n0x630b98\n0x630b9c"]
    BB15["Block 15\n0x630ba0\n0x630ba4"]
    BB16["Block 16\n0x630bb0\n0x630bbc"]
    BB17["Block 17\n0x630ba8\n0x630bac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630ae0 | 0x630aec | 0 | 2 |
| 1 | 0x630af0 | 0x630afc | 1 | 2 |
| 2 | 0x630b00 | 0x630b0c | 1 | 2 |
| 3 | 0x630b10 | 0x630b1c | 1 | 2 |
| 4 | 0x630b20 | 0x630b2c | 1 | 2 |
| 5 | 0x630b30 | 0x630b3c | 1 | 2 |
| 6 | 0x630b40 | 0x630b4c | 1 | 2 |
| 7 | 0x630b50 | 0x630b5c | 1 | 2 |
| 8 | 0x630b60 | 0x630b70 | 8 | 1 |
| 9 | 0x630b74 | 0x630b74 | 2 | 2 |
| 10 | 0x630b78 | 0x630b7c | 1 | 2 |
| 11 | 0x630b80 | 0x630b84 | 1 | 2 |
| 12 | 0x630b88 | 0x630b8c | 1 | 2 |
| 13 | 0x630b90 | 0x630b94 | 1 | 2 |
| 14 | 0x630b98 | 0x630b9c | 1 | 2 |
| 15 | 0x630ba0 | 0x630ba4 | 1 | 2 |
| 16 | 0x630bb0 | 0x630bbc | 1 | 0 |
| 17 | 0x630ba8 | 0x630bac | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x630ae0\n0x630aef"]
    BB1["Block 1\n0x630af0\n0x630aff"]
    BB2["Block 2\n0x630b00\n0x630b0f"]
    BB3["Block 3\n0x630b10\n0x630b1f"]
    BB4["Block 4\n0x630b20\n0x630b2f"]
    BB5["Block 5\n0x630b30\n0x630b3f"]
    BB6["Block 6\n0x630b40\n0x630b4f"]
    BB7["Block 7\n0x630b50\n0x630b5f"]
    BB8["Block 8\n0x630b60\n0x630b73"]
    BB9["Block 9\n0x630b74\n0x630b77"]
    BB10["Block 10\n0x630b78\n0x630b7f"]
    BB11["Block 11\n0x630b80\n0x630b87"]
    BB12["Block 12\n0x630b88\n0x630b8f"]
    BB13["Block 13\n0x630b90\n0x630b97"]
    BB14["Block 14\n0x630b98\n0x630b9f"]
    BB15["Block 15\n0x630ba0\n0x630ba7"]
    BB16["Block 16\n0x630ba8\n0x630baf"]
    BB17["Block 17\n0x630bb0\n0x630bbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x630ae0 | 0x630aef | 4 |
| 1 | 0x630af0 | 0x630aff | 4 |
| 2 | 0x630b00 | 0x630b0f | 4 |
| 3 | 0x630b10 | 0x630b1f | 4 |
| 4 | 0x630b20 | 0x630b2f | 4 |
| 5 | 0x630b30 | 0x630b3f | 4 |
| 6 | 0x630b40 | 0x630b4f | 4 |
| 7 | 0x630b50 | 0x630b5f | 4 |
| 8 | 0x630b60 | 0x630b73 | 5 |
| 9 | 0x630b74 | 0x630b77 | 1 |
| 10 | 0x630b78 | 0x630b7f | 2 |
| 11 | 0x630b80 | 0x630b87 | 2 |
| 12 | 0x630b88 | 0x630b8f | 2 |
| 13 | 0x630b90 | 0x630b97 | 2 |
| 14 | 0x630b98 | 0x630b9f | 2 |
| 15 | 0x630ba0 | 0x630ba7 | 2 |
| 16 | 0x630ba8 | 0x630baf | 2 |
| 17 | 0x630bb0 | 0x630bbf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 9 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInterior | Interior_c * |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a738` | — | — | INDIRECTION | No | Yes |
| `0x8d85e8` | — | — | DATA | No | Yes |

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

