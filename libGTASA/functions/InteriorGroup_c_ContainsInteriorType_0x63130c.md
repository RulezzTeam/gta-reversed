# Function: `ContainsInteriorType`

> **Qualified Name:** `InteriorGroup_c::ContainsInteriorType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63130c` |
| **Signature** | `bool8 ContainsInteriorType(InteriorGroup_c * this, int32 interiorType)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x63130c` .. `0x6313db` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1594
DWARF DIE: b49cf0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 ContainsInteriorType(InteriorGroup_c * this, int32 interiorType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63130c
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: bool8 ContainsInteriorType(InteriorGroup_c * this, int32 interiorType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1594
   DWARF DIE: b49cf0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 ContainsInteriorType(InteriorGroup_c * this, int32 interiorType)
    */

bool8 __thiscall InteriorGroup_c::ContainsInteriorType(InteriorGroup_c *this,int32 interiorType)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (((((((this->m_pInteriors[0] == (Interior_c *)0x0) ||
          ((uint)this->m_pInteriors[0]->m_box->m_type != interiorType)) &&
         ((this->m_pInteriors[1] == (Interior_c *)0x0 ||
          ((uint)this->m_pInteriors[1]->m_box->m_type != interiorType)))) &&
        ((this->m_pInteriors[2] == (Interior_c *)0x0 ||
         ((uint)this->m_pInteriors[2]->m_box->m_type != interiorType)))) &&
       ((this->m_pInteriors[3] == (Interior_c *)0x0 ||
        ((uint)this->m_pInteriors[3]->m_box->m_type != interiorType)))) &&
      ((((this->m_pInteriors[4] == (Interior_c *)0x0 ||
         ((uint)this->m_pInteriors[4]->m_box->m_type != interiorType)) &&
        ((this->m_pInteriors[5] == (Interior_c *)0x0 ||
         ((uint)this->m_pInteriors[5]->m_box->m_type != interiorType)))) &&
       ((this->m_pInteriors[6] == (Interior_c *)0x0 ||
        ((uint)this->m_pInteriors[6]->m_box->m_type != interiorType)))))) &&
     ((this->m_pInteriors[7] == (Interior_c *)0x0 ||
      ((uint)this->m_pInteriors[7]->m_box->m_type != interiorType)))) {
    return '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63130c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x63130c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x631310` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x631310` | **CBRANCH** | `` | `(ram, 0x631324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x631314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x631314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x631318` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 7 | `0x631318` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63131c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 9 | `0x63131c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x631320` | **CBRANCH** | `` | `(ram, 0x6313cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x631324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x631324` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x631324` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x631328` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x631328` | **CBRANCH** | `` | `(ram, 0x63133c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x63132c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x63132c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x631330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 19 | `0x631330` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x631334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 21 | `0x631334` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x631338` | **CBRANCH** | `` | `(ram, 0x6313cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x63133c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x63133c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63133c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x631340` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x631340` | **CBRANCH** | `` | `(ram, 0x631354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x631344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x631344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x631348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 31 | `0x631348` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63134c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 33 | `0x63134c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x631350` | **CBRANCH** | `` | `(ram, 0x6313cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x631354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x631354` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x631354` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x631358` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x631358` | **CBRANCH** | `` | `(ram, 0x63136c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x63135c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x63135c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x631360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 43 | `0x631360` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x631364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 45 | `0x631364` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x631368` | **CBRANCH** | `` | `(ram, 0x6313cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x63136c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x63136c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63136c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x631370` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x631370` | **CBRANCH** | `` | `(ram, 0x631384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x631374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x631374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x631378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 55 | `0x631378` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63137c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 57 | `0x63137c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x631380` | **CBRANCH** | `` | `(ram, 0x6313cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x631384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x631384` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x631384` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x631388` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x631388` | **CBRANCH** | `` | `(ram, 0x63139c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x63138c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x63138c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x631390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 67 | `0x631390` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x631394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 69 | `0x631394` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x631398` | **CBRANCH** | `` | `(ram, 0x6313cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x63139c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x63139c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x63139c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6313a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x6313a0` | **CBRANCH** | `` | `(ram, 0x6313b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6313a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6313a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6313a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 79 | `0x6313a8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6313ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 81 | `0x6313ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x6313b0` | **CBRANCH** | `` | `(ram, 0x6313cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6313b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6313b4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6313b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6313b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x6313b8` | **CBRANCH** | `` | `(ram, 0x6313d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6313bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6313bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6313c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 91 | `0x6313c0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6313c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 93 | `0x6313c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x6313c8` | **CBRANCH** | `` | `(ram, 0x6313d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6313d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x6313d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x6313d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x6313d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 349 | 376 | 27 |
| interiorType | (register, 0x4008, 4) | ? | — | 13 | 146 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |
| interiorType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63130c | — |
| block_1 | BlockNode | B1 | 0x631314 | — |
| block_2 | BlockNode | B2 | 0x631324 | — |
| block_3 | BlockNode | B3 | 0x63132c | — |
| block_4 | BlockNode | B4 | 0x63133c | — |
| block_5 | BlockNode | B5 | 0x631344 | — |
| block_6 | BlockNode | B6 | 0x631354 | — |
| block_7 | BlockNode | B7 | 0x63135c | — |
| block_8 | BlockNode | B8 | 0x63136c | — |
| block_9 | BlockNode | B9 | 0x631374 | — |
| block_10 | BlockNode | B10 | 0x631384 | — |
| block_11 | BlockNode | B11 | 0x63138c | — |
| block_12 | BlockNode | B12 | 0x63139c | — |
| block_13 | BlockNode | B13 | 0x6313a4 | — |
| block_14 | BlockNode | B14 | 0x6313b4 | — |
| block_15 | BlockNode | B15 | 0x6313bc | — |
| block_16 | BlockNode | B16 | 0x6313d4 | — |
| block_17 | BlockNode | B17 | 0x6313cc | — |
| stmt_0 | StmtNode | load | 0x63130c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63130c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x631310 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x631310 | 3 |
| expr_7 | ExprNode | None (ram, 0x631324, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x631314 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x631314 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x631318 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x631318 | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63131c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63131c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x631320 | 10 |
| expr_21 | ExprNode | None (ram, 0x6313cc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x631324 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x631324 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x631324 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x631328 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x631328 | 15 |
| expr_31 | ExprNode | None (ram, 0x63133c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x63132c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63132c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x631330 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x631330 | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x631334 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x631334 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x631338 | 22 |
| expr_45 | ExprNode | None (ram, 0x6313cc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x63133c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63133c | 24 |
| expr_49 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63133c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x631340 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x631340 | 27 |
| expr_55 | ExprNode | None (ram, 0x631354, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x631344 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x631344 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | load | 0x631348 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x631348 | 31 |
| expr_63 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63134c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63134c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x631350 | 34 |
| expr_69 | ExprNode | None (ram, 0x6313cc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x631354 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x631354 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x631354 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x631358 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x631358 | 39 |
| expr_79 | ExprNode | None (ram, 0x63136c, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x63135c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63135c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | load | 0x631360 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x631360 | 43 |
| expr_87 | ExprNode | (unique, 0x10000097, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x631364 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x631364 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x631368 | 46 |
| expr_93 | ExprNode | None (ram, 0x6313cc, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x63136c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63136c | 48 |
| expr_97 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63136c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x631370 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x631370 | 51 |
| expr_103 | ExprNode | None (ram, 0x631384, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x631374 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x631374 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | load | 0x631378 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x631378 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63137c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63137c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x631380 | 58 |
| expr_117 | ExprNode | None (ram, 0x6313cc, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x631384 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x631384 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x631384 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x631388 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x631388 | 63 |
| expr_127 | ExprNode | None (ram, 0x63139c, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x63138c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63138c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | load | 0x631390 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x631390 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x631394 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x631394 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x631398 | 70 |
| expr_141 | ExprNode | None (ram, 0x6313cc, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x63139c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63139c | 72 |
| expr_145 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63139c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6313a0 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6313a0 | 75 |
| expr_151 | ExprNode | None (ram, 0x6313b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6313a4 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6313a4 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6313a8 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6313a8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6313ac | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6313ac | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6313b0 | 82 |
| expr_165 | ExprNode | None (ram, 0x6313cc, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6313b4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6313b4 | 84 |
| expr_169 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6313b4 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6313b8 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6313b8 | 87 |
| expr_175 | ExprNode | None (ram, 0x6313d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6313bc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6313bc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6313c0 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6313c0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000117, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6313c4 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6313c4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x6313c8 | 94 |
| expr_189 | ExprNode | None (ram, 0x6313d4, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | return | 0x6313d0 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6313d0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | return | 0x6313d8 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6313d8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63130c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x63130c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x631310 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x631310 | if ((unique, 0x31600, 1)) goto (ram, 0x631324, 1) |  | (ram, 0x631324, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x631314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x631314 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 6 | 0x631318 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 7 | 0x631318 | (unique, 0x10000037, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63131c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x63131c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x631320 | if ((register, 0x108, 1)) goto (ram, 0x6313cc, 1) |  | (ram, 0x6313cc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x631324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x631324 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x631324 | (unique, 0xc200, 8) = ptradd((unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x631328 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x631328 | if ((unique, 0x31600, 1)) goto (ram, 0x63133c, 1) |  | (ram, 0x63133c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x63132c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x63132c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 18 | 0x631330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 19 | 0x631330 | (unique, 0x10000057, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x631334 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 21 | 0x631334 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x631338 | if ((register, 0x108, 1)) goto (ram, 0x6313cc, 1) |  | (ram, 0x6313cc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x63133c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x63133c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x63133c | (unique, 0xc200, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x631340 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x631340 | if ((unique, 0x31600, 1)) goto (ram, 0x631354, 1) |  | (ram, 0x631354, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x631344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x631344 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 30 | 0x631348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 31 | 0x631348 | (unique, 0x10000077, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x63134c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x63134c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x631350 | if ((register, 0x108, 1)) goto (ram, 0x6313cc, 1) |  | (ram, 0x6313cc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x631354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x631354 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x631354 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 38 | 0x631358 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x631358 | if ((unique, 0x31600, 1)) goto (ram, 0x63136c, 1) |  | (ram, 0x63136c, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x63135c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x63135c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 42 | 0x631360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 43 | 0x631360 | (unique, 0x10000097, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x631364 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 45 | 0x631364 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x631368 | if ((register, 0x108, 1)) goto (ram, 0x6313cc, 1) |  | (ram, 0x6313cc, 1), (register, 0x108, 1) | inferred |
| 47 | 0x63136c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x63136c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x63136c | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x631370 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x631370 | if ((unique, 0x31600, 1)) goto (ram, 0x631384, 1) |  | (ram, 0x631384, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x631374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x631374 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 54 | 0x631378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 55 | 0x631378 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x63137c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 57 | 0x63137c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x631380 | if ((register, 0x108, 1)) goto (ram, 0x6313cc, 1) |  | (ram, 0x6313cc, 1), (register, 0x108, 1) | inferred |
| 59 | 0x631384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x631384 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x631384 | (unique, 0xc200, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x631388 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x631388 | if ((unique, 0x31600, 1)) goto (ram, 0x63139c, 1) |  | (ram, 0x63139c, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x63138c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x63138c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 66 | 0x631390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 67 | 0x631390 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x631394 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 69 | 0x631394 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x631398 | if ((register, 0x108, 1)) goto (ram, 0x6313cc, 1) |  | (ram, 0x6313cc, 1), (register, 0x108, 1) | inferred |
| 71 | 0x63139c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x63139c | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 73 | 0x63139c | (unique, 0xc200, 8) = ptradd((unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6313a0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6313a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6313b4, 1) |  | (ram, 0x6313b4, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x6313a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6313a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 78 | 0x6313a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 79 | 0x6313a8 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6313ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 81 | 0x6313ac | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x6313b0 | if ((register, 0x108, 1)) goto (ram, 0x6313cc, 1) |  | (ram, 0x6313cc, 1), (register, 0x108, 1) | inferred |
| 83 | 0x6313b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6313b4 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x6313b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6313b8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6313b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6313d4, 1) |  | (ram, 0x6313d4, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x6313bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6313bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 90 | 0x6313c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 91 | 0x6313c0 | (unique, 0x10000117, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6313c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 93 | 0x6313c4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x6313c8 | if ((register, 0x108, 1)) goto (ram, 0x6313d4, 1) |  | (ram, 0x6313d4, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6313d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x6313d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x6313d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x6313d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x63130c\n0x631310"]
    BB1["Block 1\n0x631314\n0x631320"]
    BB2["Block 2\n0x631324\n0x631328"]
    BB3["Block 3\n0x63132c\n0x631338"]
    BB4["Block 4\n0x63133c\n0x631340"]
    BB5["Block 5\n0x631344\n0x631350"]
    BB6["Block 6\n0x631354\n0x631358"]
    BB7["Block 7\n0x63135c\n0x631368"]
    BB8["Block 8\n0x63136c\n0x631370"]
    BB9["Block 9\n0x631374\n0x631380"]
    BB10["Block 10\n0x631384\n0x631388"]
    BB11["Block 11\n0x63138c\n0x631398"]
    BB12["Block 12\n0x63139c\n0x6313a0"]
    BB13["Block 13\n0x6313a4\n0x6313b0"]
    BB14["Block 14\n0x6313b4\n0x6313b8"]
    BB15["Block 15\n0x6313bc\n0x6313c8"]
    BB16["Block 16\n0x6313d4\n0x6313d8"]
    BB17["Block 17\n0x6313cc\n0x6313d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63130c | 0x631310 | 0 | 2 |
| 1 | 0x631314 | 0x631320 | 1 | 2 |
| 2 | 0x631324 | 0x631328 | 2 | 2 |
| 3 | 0x63132c | 0x631338 | 1 | 2 |
| 4 | 0x63133c | 0x631340 | 2 | 2 |
| 5 | 0x631344 | 0x631350 | 1 | 2 |
| 6 | 0x631354 | 0x631358 | 2 | 2 |
| 7 | 0x63135c | 0x631368 | 1 | 2 |
| 8 | 0x63136c | 0x631370 | 2 | 2 |
| 9 | 0x631374 | 0x631380 | 1 | 2 |
| 10 | 0x631384 | 0x631388 | 2 | 2 |
| 11 | 0x63138c | 0x631398 | 1 | 2 |
| 12 | 0x63139c | 0x6313a0 | 2 | 2 |
| 13 | 0x6313a4 | 0x6313b0 | 1 | 2 |
| 14 | 0x6313b4 | 0x6313b8 | 2 | 2 |
| 15 | 0x6313bc | 0x6313c8 | 1 | 2 |
| 16 | 0x6313d4 | 0x6313d8 | 2 | 0 |
| 17 | 0x6313cc | 0x6313d0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x63130c\n0x631313"]
    BB1["Block 1\n0x631314\n0x631323"]
    BB2["Block 2\n0x631324\n0x63132b"]
    BB3["Block 3\n0x63132c\n0x63133b"]
    BB4["Block 4\n0x63133c\n0x631343"]
    BB5["Block 5\n0x631344\n0x631353"]
    BB6["Block 6\n0x631354\n0x63135b"]
    BB7["Block 7\n0x63135c\n0x63136b"]
    BB8["Block 8\n0x63136c\n0x631373"]
    BB9["Block 9\n0x631374\n0x631383"]
    BB10["Block 10\n0x631384\n0x63138b"]
    BB11["Block 11\n0x63138c\n0x63139b"]
    BB12["Block 12\n0x63139c\n0x6313a3"]
    BB13["Block 13\n0x6313a4\n0x6313b3"]
    BB14["Block 14\n0x6313b4\n0x6313bb"]
    BB15["Block 15\n0x6313bc\n0x6313cb"]
    BB16["Block 16\n0x6313cc\n0x6313d3"]
    BB17["Block 17\n0x6313d4\n0x6313db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63130c | 0x631313 | 2 |
| 1 | 0x631314 | 0x631323 | 4 |
| 2 | 0x631324 | 0x63132b | 2 |
| 3 | 0x63132c | 0x63133b | 4 |
| 4 | 0x63133c | 0x631343 | 2 |
| 5 | 0x631344 | 0x631353 | 4 |
| 6 | 0x631354 | 0x63135b | 2 |
| 7 | 0x63135c | 0x63136b | 4 |
| 8 | 0x63136c | 0x631373 | 2 |
| 9 | 0x631374 | 0x631383 | 4 |
| 10 | 0x631384 | 0x63138b | 2 |
| 11 | 0x63138c | 0x63139b | 4 |
| 12 | 0x63139c | 0x6313a3 | 2 |
| 13 | 0x6313a4 | 0x6313b3 | 4 |
| 14 | 0x6313b4 | 0x6313bb | 2 |
| 15 | 0x6313bc | 0x6313cb | 4 |
| 16 | 0x6313cc | 0x6313d3 | 2 |
| 17 | 0x6313d4 | 0x6313db | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |
| parameter | interiorType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ContainsInteriorType["ContainsInteriorType"]
    Setup_caller["Setup"]
    Setup_caller --> ContainsInteriorType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Setup` | `InteriorGroup_c` | `0x631218` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a788` | — | — | INDIRECTION | No | Yes |
| `0x8d8718` | — | — | DATA | No | Yes |
| `0x63122c` | InteriorGroup_c::Setup | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631254` | InteriorGroup_c::Setup | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631268` | InteriorGroup_c::Setup | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6312f8` | InteriorGroup_c::Setup | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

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

