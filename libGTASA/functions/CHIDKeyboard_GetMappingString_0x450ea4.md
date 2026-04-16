# Function: `GetMappingString`

> **Qualified Name:** `CHIDKeyboard::GetMappingString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450ea4` |
| **Signature** | `GxtChar * GetMappingString(CHIDKeyboard * this, HIDMapping Mapping, bool bNegate)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x450ea4` .. `0x450fe3` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:513
DWARF DIE: 2b7971
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: GxtChar * GetMappingString(CHIDKeyboard * this, HIDMapping Mapping, bool bNegate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450ea4
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: GxtChar * GetMappingString(CHIDKeyboard * this, HIDMapping Mapping, bool bNegate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 */

/* HIDKeyboard.cpp:513
   DWARF DIE: 2b7971
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: GxtChar * GetMappingString(CHIDKeyboard * this, HIDMapping Mapping,
   bool bNegate) */

GxtChar * __thiscall
CHIDKeyboard::GetMappingString(CHIDKeyboard *this,HIDMapping Mapping,bool bNegate)

{
  uint uVar1;
  GxtChar *pGVar2;
  char *Ident;
  bool *pbVar3;
  char *pcVar4;
  ulong uVar5;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 != 0) {
    uVar5 = 0;
    pbVar3 = &((this->m_Mappings).dataPtr)->bNegate;
    do {
      if ((*(HIDMapping *)(pbVar3 + -4) == Mapping) && (*pbVar3 == bNegate)) {
        if ((((KeyboardButtonMapping *)(pbVar3 + -8))->key == KK_MAX) &&
           (*(MouseButtons *)(pbVar3 + 4) < NUM_MOUSE_BUTTON_MAPPINGS)) {
          Ident = (&PTR_s_KEY_LMB_00925940)[(int)*(MouseButtons *)(pbVar3 + 4)];
        }
        else {
                    /* Begin: inline GxtChar * GetMappingString(OSKeyboardKey key)
                       Begin: inline char * GetTagName(OSKeyboardKey key)
                       Begin: lexical_block_0_1_0_0_0
                       Unresolved local var: int ndx@[???]
                       Begin: inline uint n(OSArray<KeyPair> * this) */
          if (m_KeyPairs.numEntries == 0) {
            pGVar2 = CText::Get(&TheText,"KEY_UNK");
            return pGVar2;
          }
          uVar5 = 0;
          Ident = "KEY_UNK";
          pcVar4 = (m_KeyPairs.dataPtr)->m_szTag;
          do {
            if (((KeyPair *)(pcVar4 + -4))->m_key == ((KeyboardButtonMapping *)(pbVar3 + -8))->key)
            {
              pGVar2 = CText::Get(&TheText,pcVar4);
              return pGVar2;
            }
            uVar5 = uVar5 + 1;
            pcVar4 = pcVar4 + 0xc;
          } while (uVar5 < m_KeyPairs.numEntries);
        }
        goto LAB_00450f24;
      }
      uVar5 = uVar5 + 1;
      pbVar3 = pbVar3 + 0x14;
    } while (uVar5 < uVar1);
  }
                    /* Begin: inline GxtChar * GetMappingString(OSKeyboardKey key)
                       Begin: inline char * GetTagName(OSKeyboardKey key)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: int ndx@[???]
                       Begin: inline uint n(OSArray<KeyPair> * this) */
  if (m_KeyPairs.numEntries == 0) {
    pGVar2 = CText::Get(&TheText,"KEY_UNK");
    return pGVar2;
  }
  uVar5 = 0;
  Ident = "KEY_UNK";
  pcVar4 = (m_KeyPairs.dataPtr)->m_szTag;
  do {
    if (((KeyPair *)(pcVar4 + -4))->m_key == KK_MAX) {
      pGVar2 = CText::Get(&TheText,pcVar4);
      return pGVar2;
    }
    uVar5 = uVar5 + 1;
    pcVar4 = pcVar4 + 0xc;
  } while (uVar5 < m_KeyPairs.numEntries);
LAB_00450f24:
                    /* Begin: lexical_block_0_1
                       Unresolved local var: OSKeyboardKey key@[???] */
  pGVar2 = CText::Get(&TheText,Ident);
  return pGVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x450ea4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x450ea4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x450ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x450ea8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x450ea8` | **CBRANCH** | `` | `(ram, 0x450ee4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x450eac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x450eac` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x450eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x450eb0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x450eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x450ebc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x450ebc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 13 | `0x450ebc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x450ebc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x450ebc` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x450ec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 17 | `0x450ec4` | **CBRANCH** | `` | `(ram, 0x450ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x450ec8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 19 | `0x450ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4010, 1)` | Integer equality comparison (==) |
| 20 | `0x450ed0` | **CBRANCH** | `` | `(ram, 0x450f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x450ed4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x450ed8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 23 | `0x450edc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x450ee0` | **CBRANCH** | `` | `(ram, 0x450ebc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x450eec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be734, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x450ef0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be734, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x450ef0` | **CBRANCH** | `` | `(ram, 0x450f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x450efc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x450f00` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 30 | `0x450f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9be738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x450f08` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x450f08` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 33 | `0x450f08` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x450f08` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x450f08` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x450f08` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 37 | `0x450f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 38 | `0x450f10` | **CBRANCH** | `` | `(ram, 0x450f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x450f14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x450f18` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 41 | `0x450f1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x450f20` | **CBRANCH** | `` | `(ram, 0x450f08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x450f24` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x450f2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000005b, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x450f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x450f2c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x450f2c` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 48 | `0x450f2c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x450f2c` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 50 | `0x450f2c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x450f40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000063, 8), (unique, 0x10000043, 8)` | Direct function call |
| 52 | `0x450f40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 53 | `0x450f40` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x450f40` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 55 | `0x450f40` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x450f40` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 57 | `0x450f40` | **COPY** | `(unique, 0x10000043, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 58 | `0x450f40` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x450f50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000006b, 8), (register, 0x4048, 8)` | Direct function call |
| 60 | `0x450f50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x450f50` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x450f50` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 63 | `0x450f50` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x450f50` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 65 | `0x450f50` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x450f54` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x450f54` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 68 | `0x450f54` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x450f54` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 70 | `0x450f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 71 | `0x450f5c` | **CBRANCH** | `` | `(ram, 0x450f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x450f60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x450f60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 74 | `0x450f60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000103, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x450f60` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x450f60` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 77 | `0x450f64` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4cd00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 78 | `0x450f68` | **CBRANCH** | `` | `(ram, 0x450f7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x450f74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x450f74` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x925940, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x450f74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x450f78` | **BRANCH** | `` | `(ram, 0x450f24, 1)` | Unconditional jump to target address |
| 83 | `0x450f84` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be734, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x450f88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be734, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 85 | `0x450f88` | **CBRANCH** | `` | `(ram, 0x450fc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x450f94` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x450f98` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 88 | `0x450f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9be738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x450fa0` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x450fa0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 91 | `0x450fa0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x450fa0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x450fa0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x450fa0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 95 | `0x450fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x49100, 4)` | Integer equality comparison (==) |
| 96 | `0x450fa8` | **CBRANCH** | `` | `(ram, 0x450fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x450fac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 98 | `0x450fb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 99 | `0x450fb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x450fb8` | **CBRANCH** | `` | `(ram, 0x450fa0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 101 | `0x450fd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000073, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 102 | `0x450fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x450fd0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x450fd0` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 105 | `0x450fd0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x450fd0` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 107 | `0x450fd0` | **COPY** | `(unique, 0x1000004b, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 108 | `0x450fd0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x450fe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000007b, 8), (register, 0x4050, 8)` | Direct function call |
| 110 | `0x450fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 111 | `0x450fe0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x450fe0` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 113 | `0x450fe0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x450fe0` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 115 | `0x450fe0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | ? | — | 24 | 24 | 0 |
| bNegate | (register, 0x4010, 1) | ? | — | 38 | 38 | 0 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 502 | 595 | 93 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 63 | 502 | 439 |
| pbVar3 | (register, 0x4048, 8) | ? | — | 17 | 502 | 485 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 508 | 600 | 92 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 259 | 508 | 249 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 500 | 596 | 96 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 128 | 500 | 372 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 95 | 500 | 405 |
| pcVar4 | (register, 0x4050, 8) | ? | — | 227 | 508 | 281 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 47 | 512 | 465 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 243 | 524 | 281 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 112 | 510 | 398 |
| uVar5 | (register, 0x4050, 8) | ? | — | 47 | 512 | 465 |
| uVar5 | (register, 0x4050, 8) | ? | — | 7 | 512 | 505 |
| uVar5 | (register, 0x4050, 8) | ? | — | 112 | 510 | 398 |
| uVar5 | (register, 0x4050, 8) | ? | — | 80 | 510 | 430 |
| uVar5 | (register, 0x4058, 8) | ? | — | 243 | 524 | 281 |
| uVar5 | (register, 0x4058, 8) | ? | — | 212 | 524 | 312 |
| this | (register, 0x4000, 8) | ? | — | 591 | 593 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 283 | 284 | 1 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 270 | 271 | 1 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 156 | 157 | 1 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 143 | 144 | 1 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 137 | 138 | 1 |
| Ident | (unique, 0x23700, 8) | ? | — | 84 | 467 | 383 |
| Ident | (unique, 0x23700, 8) | ? | — | 216 | 467 | 251 |
| Ident | (register, 0x4008, 8) | ? | — | 137 | 467 | 330 |
| Ident | (register, 0x4008, 8) | ? | — | 199 | 467 | 268 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| bNegate | bool | 1 |
| this | CHIDKeyboard * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CHIDKeyboard * | (register, 0x4000, 8) |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar3 | (register, 0x4048, 8) | 0x450ebc | PTRADD@0x450ebc, LOAD@0x450ec8, PTRADD@0x450f54, PTRADD@0x450f60, PTRADD@0x450edc |
| pcVar4 | (register, 0x4048, 8) | 0x450f08 | PTRADD@0x450f08, CALL@0x450f50, PTRADD@0x450f1c |
| pcVar4 | (register, 0x4050, 8) | 0x450fa0 | PTRADD@0x450fa0, CALL@0x450fe0, PTRADD@0x450fb4 |
| uVar5 | (register, 0x4050, 8) | 0x450ebc | INT_ADD@0x450ed4 |
| uVar5 | (register, 0x4050, 8) | 0x450f08 | INT_ADD@0x450f14 |
| uVar5 | (register, 0x4058, 8) | 0x450fa0 | INT_ADD@0x450fac |
| Ident | (register, 0x4008, 8) | 0x450f24 | CALL@0x450f2c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 72

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450ea4 | — |
| block_1 | BlockNode | B1 | 0x450eac | — |
| block_2 | BlockNode | B2 | 0x450ebc | — |
| block_3 | BlockNode | B3 | 0x450ec8 | — |
| block_4 | BlockNode | B4 | 0x450f54 | — |
| block_5 | BlockNode | B5 | 0x450f60 | — |
| block_6 | BlockNode | B6 | 0x450f7c | — |
| block_7 | BlockNode | B7 | 0x450fc0 | — |
| block_8 | BlockNode | B8 | 0x450f8c | — |
| block_9 | BlockNode | B9 | 0x450fa0 | — |
| block_10 | BlockNode | B10 | 0x450fd4 | — |
| block_11 | BlockNode | B11 | 0x450fac | — |
| block_12 | BlockNode | B12 | 0x450f6c | — |
| block_13 | BlockNode | B13 | 0x450ed4 | — |
| block_14 | BlockNode | B14 | 0x450ee4 | — |
| block_15 | BlockNode | B15 | 0x450f30 | — |
| block_16 | BlockNode | B16 | 0x450ef4 | — |
| block_17 | BlockNode | B17 | 0x450f08 | — |
| block_18 | BlockNode | B18 | 0x450f44 | — |
| block_19 | BlockNode | B19 | 0x450f14 | — |
| block_20 | BlockNode | B20 | 0x450f24 | — |
| stmt_0 | StmtNode | load | 0x450ea4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x450ea4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x450ea4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x450ea4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x450ea8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x450ea8 | 5 |
| expr_11 | ExprNode | None (ram, 0x450ee4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x450eac | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x450eac | 7 |
| expr_15 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x450eac | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x450eb0 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450eb8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x450ebc | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_24 | StmtNode | load | 0x450ebc | 12 |
| expr_25 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x450ebc | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x450ebc | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x450ebc | 15 |
| expr_31 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x450ec0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x450ec4 | 17 |
| expr_35 | ExprNode | None (ram, 0x450ed4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x450ec8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x450ecc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4010, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x450ed0 | 20 |
| expr_41 | ExprNode | None (ram, 0x450f54, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x450ed4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x450ed8 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x450edc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x450ee0 | 24 |
| expr_49 | ExprNode | None (ram, 0x450ebc, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x450eec | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (ram, 0x9be734, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x450ef0 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be734, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x450ef0 | 27 |
| expr_55 | ExprNode | None (ram, 0x450f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x450efc | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x450f00 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (const, 0x83aa73, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x450f04 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be738, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x450f08 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_64 | StmtNode | load | 0x450f08 | 32 |
| expr_65 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x450f08 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x450f08 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x450f08 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b3, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x450f08 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x450f0c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x450f10 | 38 |
| expr_77 | ExprNode | None (ram, 0x450f44, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x450f14 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x450f18 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x450f1c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x450f20 | 42 |
| expr_85 | ExprNode | None (ram, 0x450f08, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x450f24 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0... | — | — |
| stmt_88 | StmtNode | call | 0x450f2c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000005b, 8), (register,... | — | — |
| stmt_90 | StmtNode | return | 0x450f2c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x450f2c | 46 |
| expr_93 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x89, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x450f2c | 47 |
| expr_95 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x450f2c | 48 |
| expr_97 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x89, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x450f2c | 49 |
| expr_99 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x450f2c | 50 |
| expr_101 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_102 | StmtNode | call | 0x450f40 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000063, 8), (unique, 0... | — | — |
| stmt_104 | StmtNode | return | 0x450f40 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x450f40 | 53 |
| expr_107 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x9c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x450f40 | 54 |
| expr_109 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x450f40 | 55 |
| expr_111 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x9c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x450f40 | 56 |
| expr_113 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x450f40 | 57 |
| expr_115 | ExprNode | (unique, 0x10000043, 8) (const, 0x83aa73, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x450f40 | 58 |
| expr_117 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_118 | StmtNode | call | 0x450f50 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000006b, 8), (register,... | — | — |
| stmt_120 | StmtNode | return | 0x450f50 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x450f50 | 61 |
| expr_123 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x8f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x450f50 | 62 |
| expr_125 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x450f50 | 63 |
| expr_127 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x8f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x450f50 | 64 |
| expr_129 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x450f50 | 65 |
| expr_131 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x450f54 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_134 | StmtNode | load | 0x450f54 | 67 |
| expr_135 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x450f54 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x450f54 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x450f58 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x64, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x450f5c | 71 |
| expr_143 | ExprNode | None (ram, 0x450f7c, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x450f60 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x450f60 | 73 |
| expr_147 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x450f60 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (unique, 0x10000103, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x450f60 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fb, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x450f60 | 76 |
| expr_153 | ExprNode | (unique, 0x10000103, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x450f64 | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (unique, 0x4cd00, 4), (const, 0x5, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x450f68 | 78 |
| expr_157 | ExprNode | None (ram, 0x450f7c, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | load | 0x450f74 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x450f74 | 80 |
| expr_161 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x925940, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x450f74 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | branch | 0x450f78 | 82 |
| expr_165 | ExprNode | None (ram, 0x450f24, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x450f84 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (ram, 0x9be734, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x450f88 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be734, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x450f88 | 85 |
| expr_171 | ExprNode | None (ram, 0x450fc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x450f94 | 86 |
| expr_173 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x450f98 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (const, 0x83aa73, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x450f9c | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be738, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x450fa0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000107, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_180 | StmtNode | load | 0x450fa0 | 90 |
| expr_181 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x450fa0 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x450fa0 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x450fa0 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x450fa0 | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000107, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x450fa4 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x49100, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x450fa8 | 96 |
| expr_193 | ExprNode | None (ram, 0x450fd4, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x450fac | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x450fb0 | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x450fb4 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x450fb8 | 100 |
| expr_201 | ExprNode | None (ram, 0x450fa0, 1), (register, 0x105, 1) | — | — |
| stmt_202 | StmtNode | call | 0x450fd0 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000073, 8), (unique, 0... | — | — |
| stmt_204 | StmtNode | return | 0x450fd0 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x450fd0 | 103 |
| expr_207 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x11b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x450fd0 | 104 |
| expr_209 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x450fd0 | 105 |
| expr_211 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x11b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x450fd0 | 106 |
| expr_213 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x450fd0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000004b, 8) (const, 0x83aa73, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x450fd0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_218 | StmtNode | call | 0x450fe0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000007b, 8), (register,... | — | — |
| stmt_220 | StmtNode | return | 0x450fe0 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x450fe0 | 111 |
| expr_223 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x10e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x450fe0 | 112 |
| expr_225 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x450fe0 | 113 |
| expr_227 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x10e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x450fe0 | 114 |
| expr_229 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x450fe0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x450ea4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x450ea4 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x450ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x4, 8) | inferred |
| 4 | 0x450ea8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x450ea8 | if ((unique, 0x31500, 1)) goto (ram, 0x450ee4, 1) |  | (ram, 0x450ee4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x450eac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x450eac | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x450eac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 9 | 0x450eb0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x450eb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 11 | 0x450ebc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 12 | 0x450ebc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 13 | 0x450ebc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x450ebc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x450ebc | (unique, 0x100000eb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000eb, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x450ec0 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x450ec4 | if ((register, 0x108, 1)) goto (ram, 0x450ed4, 1) |  | (ram, 0x450ed4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x450ec8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 19 | 0x450ecc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (register, 0x4010, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4010, 1) | inferred |
| 20 | 0x450ed0 | if ((register, 0x108, 1)) goto (ram, 0x450f54, 1) |  | (ram, 0x450f54, 1), (register, 0x108, 1) | inferred |
| 21 | 0x450ed4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 22 | 0x450ed8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x450edc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 24 | 0x450ee0 | if ((register, 0x105, 1)) goto (ram, 0x450ebc, 1) |  | (ram, 0x450ebc, 1), (register, 0x105, 1) | inferred |
| 25 | 0x450eec | (register, 0x4040, 8) = int_zext((ram, 0x9be734, 4)) | (register, 0x4040, 8) | (ram, 0x9be734, 4) | inferred |
| 26 | 0x450ef0 | (unique, 0x31500, 1) = int_equal((ram, 0x9be734, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be734, 4), (const, 0x0, 4) | inferred |
| 27 | 0x450ef0 | if ((unique, 0x31500, 1)) goto (ram, 0x450f30, 1) |  | (ram, 0x450f30, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x450efc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x450f00 | (unique, 0x23700, 8) = copy((const, 0x83aa73, 8)) | (unique, 0x23700, 8) | (const, 0x83aa73, 8) | inferred |
| 30 | 0x450f04 | (unique, 0x23700, 8) = ptrsub((ram, 0x9be738, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0x9be738, 8), (const, 0x4, 8) | inferred |
| 31 | 0x450f08 | (unique, 0x1000010f, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x1000010f, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 32 | 0x450f08 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 33 | 0x450f08 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x450f08 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x450f08 | (unique, 0x100000b3, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x450f08 | (unique, 0xcb00, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000010f, 8) | inferred |
| 37 | 0x450f0c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x64, 4) | inferred |
| 38 | 0x450f10 | if ((register, 0x108, 1)) goto (ram, 0x450f44, 1) |  | (ram, 0x450f44, 1), (register, 0x108, 1) | inferred |
| 39 | 0x450f14 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 40 | 0x450f18 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 41 | 0x450f1c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 42 | 0x450f20 | if ((register, 0x105, 1)) goto (ram, 0x450f08, 1) |  | (ram, 0x450f08, 1), (register, 0x105, 1) | inferred |
| 43 | 0x450f24 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x450f2c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000005b, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000005b, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x450f2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x450f2c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x89, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x89, 4) | inferred |
| 47 | 0x450f2c | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 48 | 0x450f2c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x89, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x89, 4) | inferred |
| 49 | 0x450f2c | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 50 | 0x450f2c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 51 | 0x450f40 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000063, 8), (unique, 0x10000043, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000063, 8), (unique, 0x10000043, 8) | inferred |
| 52 | 0x450f40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x450f40 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x9c, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x9c, 4) | inferred |
| 54 | 0x450f40 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 55 | 0x450f40 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x9c, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x9c, 4) | inferred |
| 56 | 0x450f40 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 57 | 0x450f40 | (unique, 0x10000043, 8) = copy((const, 0x83aa73, 8)) | (unique, 0x10000043, 8) | (const, 0x83aa73, 8) | inferred |
| 58 | 0x450f40 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 59 | 0x450f50 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000006b, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000006b, 8), (register, 0x4048, 8) | inferred |
| 60 | 0x450f50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x450f50 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x8f, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x8f, 4) | inferred |
| 62 | 0x450f50 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 63 | 0x450f50 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x8f, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x8f, 4) | inferred |
| 64 | 0x450f50 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 65 | 0x450f50 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 66 | 0x450f54 | (unique, 0x100000f3, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 67 | 0x450f54 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 68 | 0x450f54 | (unique, 0x100000bb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x450f54 | (unique, 0xcb00, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f3, 8) | inferred |
| 70 | 0x450f58 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x64, 4) | inferred |
| 71 | 0x450f5c | if ((register, 0x108, 1)) goto (ram, 0x450f7c, 1) |  | (ram, 0x450f7c, 1), (register, 0x108, 1) | inferred |
| 72 | 0x450f60 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 73 | 0x450f60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 74 | 0x450f60 | (register, 0x4048, 8) = int_sext((unique, 0x10000103, 4)) | (register, 0x4048, 8) | (unique, 0x10000103, 4) | inferred |
| 75 | 0x450f60 | (unique, 0x100000fb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000fb, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x450f60 | (unique, 0x10000103, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000103, 4) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x450f64 | (register, 0x105, 1) = int_less((unique, 0x4cd00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x4cd00, 4), (const, 0x5, 4) | inferred |
| 78 | 0x450f68 | if ((register, 0x105, 1)) goto (ram, 0x450f7c, 1) |  | (ram, 0x450f7c, 1), (register, 0x105, 1) | inferred |
| 79 | 0x450f74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x450f74 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x925940, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x925940, 8) | inferred |
| 81 | 0x450f74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 82 | 0x450f78 | branch((ram, 0x450f24, 1)) |  | (ram, 0x450f24, 1) | inferred |
| 83 | 0x450f84 | (register, 0x4048, 8) = int_zext((ram, 0x9be734, 4)) | (register, 0x4048, 8) | (ram, 0x9be734, 4) | inferred |
| 84 | 0x450f88 | (unique, 0x31500, 1) = int_equal((ram, 0x9be734, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be734, 4), (const, 0x0, 4) | inferred |
| 85 | 0x450f88 | if ((unique, 0x31500, 1)) goto (ram, 0x450fc0, 1) |  | (ram, 0x450fc0, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x450f94 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x450f98 | (unique, 0x23700, 8) = copy((const, 0x83aa73, 8)) | (unique, 0x23700, 8) | (const, 0x83aa73, 8) | inferred |
| 88 | 0x450f9c | (unique, 0x23700, 8) = ptrsub((ram, 0x9be738, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0x9be738, 8), (const, 0x4, 8) | inferred |
| 89 | 0x450fa0 | (unique, 0x10000107, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x10000107, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 90 | 0x450fa0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 91 | 0x450fa0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x450fa0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x450fa0 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x450fa0 | (unique, 0xcb00, 8) = cast((unique, 0x10000107, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000107, 8) | inferred |
| 95 | 0x450fa4 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (unique, 0x49100, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x49100, 4) | inferred |
| 96 | 0x450fa8 | if ((register, 0x108, 1)) goto (ram, 0x450fd4, 1) |  | (ram, 0x450fd4, 1), (register, 0x108, 1) | inferred |
| 97 | 0x450fac | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 98 | 0x450fb0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 99 | 0x450fb4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 100 | 0x450fb8 | if ((register, 0x105, 1)) goto (ram, 0x450fa0, 1) |  | (ram, 0x450fa0, 1), (register, 0x105, 1) | inferred |
| 101 | 0x450fd0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000073, 8), (unique, 0x1000004b, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000073, 8), (unique, 0x1000004b, 8) | inferred |
| 102 | 0x450fd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x450fd0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x11b, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x11b, 4) | inferred |
| 104 | 0x450fd0 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 105 | 0x450fd0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x11b, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x11b, 4) | inferred |
| 106 | 0x450fd0 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 107 | 0x450fd0 | (unique, 0x1000004b, 8) = copy((const, 0x83aa73, 8)) | (unique, 0x1000004b, 8) | (const, 0x83aa73, 8) | inferred |
| 108 | 0x450fd0 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 109 | 0x450fe0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000007b, 8), (register, 0x4050, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000007b, 8), (register, 0x4050, 8) | inferred |
| 110 | 0x450fe0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x450fe0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x10e, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x10e, 4) | inferred |
| 112 | 0x450fe0 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 113 | 0x450fe0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x10e, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x10e, 4) | inferred |
| 114 | 0x450fe0 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 115 | 0x450fe0 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x450ea4\n0x450ea8"]
    BB1["Block 1\n0x450eac\n0x450eb8"]
    BB2["Block 2\n0x450ebc\n0x450ec4"]
    BB3["Block 3\n0x450ec8\n0x450ed0"]
    BB4["Block 4\n0x450f54\n0x450f5c"]
    BB5["Block 5\n0x450f60\n0x450f68"]
    BB6["Block 6\n0x450f7c\n0x450f88"]
    BB7["Block 7\n0x450fc0\n0x450fd0"]
    BB8["Block 8\n0x450f8c\n0x450f9c"]
    BB9["Block 9\n0x450fa0\n0x450fa8"]
    BB10["Block 10\n0x450fd4\n0x450fe0"]
    BB11["Block 11\n0x450fac\n0x450fb8"]
    BB12["Block 12\n0x450f6c\n0x450f78"]
    BB13["Block 13\n0x450ed4\n0x450ee0"]
    BB14["Block 14\n0x450ee4\n0x450ef0"]
    BB15["Block 15\n0x450f30\n0x450f40"]
    BB16["Block 16\n0x450ef4\n0x450f04"]
    BB17["Block 17\n0x450f08\n0x450f10"]
    BB18["Block 18\n0x450f44\n0x450f50"]
    BB19["Block 19\n0x450f14\n0x450f20"]
    BB20["Block 20\n0x450f24\n0x450f2c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB9
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450ea4 | 0x450ea8 | 0 | 2 |
| 1 | 0x450eac | 0x450eb8 | 1 | 1 |
| 2 | 0x450ebc | 0x450ec4 | 2 | 2 |
| 3 | 0x450ec8 | 0x450ed0 | 1 | 2 |
| 4 | 0x450f54 | 0x450f5c | 1 | 2 |
| 5 | 0x450f60 | 0x450f68 | 1 | 2 |
| 6 | 0x450f7c | 0x450f88 | 2 | 2 |
| 7 | 0x450fc0 | 0x450fd0 | 1 | 0 |
| 8 | 0x450f8c | 0x450f9c | 1 | 1 |
| 9 | 0x450fa0 | 0x450fa8 | 2 | 2 |
| 10 | 0x450fd4 | 0x450fe0 | 1 | 0 |
| 11 | 0x450fac | 0x450fb8 | 1 | 2 |
| 12 | 0x450f6c | 0x450f78 | 1 | 1 |
| 13 | 0x450ed4 | 0x450ee0 | 2 | 2 |
| 14 | 0x450ee4 | 0x450ef0 | 2 | 2 |
| 15 | 0x450f30 | 0x450f40 | 1 | 0 |
| 16 | 0x450ef4 | 0x450f04 | 1 | 1 |
| 17 | 0x450f08 | 0x450f10 | 2 | 2 |
| 18 | 0x450f44 | 0x450f50 | 1 | 0 |
| 19 | 0x450f14 | 0x450f20 | 1 | 2 |
| 20 | 0x450f24 | 0x450f2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x450ea4\n0x450eab"]
    BB1["Block 1\n0x450eac\n0x450ebb"]
    BB2["Block 2\n0x450ebc\n0x450ec7"]
    BB3["Block 3\n0x450ec8\n0x450ed3"]
    BB4["Block 4\n0x450ed4\n0x450ee3"]
    BB5["Block 5\n0x450ee4\n0x450ef3"]
    BB6["Block 6\n0x450ef4\n0x450f07"]
    BB7["Block 7\n0x450f08\n0x450f13"]
    BB8["Block 8\n0x450f14\n0x450f23"]
    BB9["Block 9\n0x450f24\n0x450f2f"]
    BB10["Block 10\n0x450f30\n0x450f43"]
    BB11["Block 11\n0x450f44\n0x450f53"]
    BB12["Block 12\n0x450f54\n0x450f5f"]
    BB13["Block 13\n0x450f60\n0x450f6b"]
    BB14["Block 14\n0x450f6c\n0x450f7b"]
    BB15["Block 15\n0x450f7c\n0x450f8b"]
    BB16["Block 16\n0x450f8c\n0x450f9f"]
    BB17["Block 17\n0x450fa0\n0x450fab"]
    BB18["Block 18\n0x450fac\n0x450fbb"]
    BB19["Block 19\n0x450fbc\n0x450fbf"]
    BB20["Block 20\n0x450fc0\n0x450fd3"]
    BB21["Block 21\n0x450fd4\n0x450fe3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB9
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450ea4 | 0x450eab | 2 |
| 1 | 0x450eac | 0x450ebb | 4 |
| 2 | 0x450ebc | 0x450ec7 | 3 |
| 3 | 0x450ec8 | 0x450ed3 | 3 |
| 4 | 0x450ed4 | 0x450ee3 | 4 |
| 5 | 0x450ee4 | 0x450ef3 | 4 |
| 6 | 0x450ef4 | 0x450f07 | 5 |
| 7 | 0x450f08 | 0x450f13 | 3 |
| 8 | 0x450f14 | 0x450f23 | 4 |
| 9 | 0x450f24 | 0x450f2f | 3 |
| 10 | 0x450f30 | 0x450f43 | 5 |
| 11 | 0x450f44 | 0x450f53 | 4 |
| 12 | 0x450f54 | 0x450f5f | 3 |
| 13 | 0x450f60 | 0x450f6b | 3 |
| 14 | 0x450f6c | 0x450f7b | 4 |
| 15 | 0x450f7c | 0x450f8b | 4 |
| 16 | 0x450f8c | 0x450f9f | 5 |
| 17 | 0x450fa0 | 0x450fab | 3 |
| 18 | 0x450fac | 0x450fbb | 4 |
| 19 | 0x450fbc | 0x450fbf | 1 |
| 20 | 0x450fc0 | 0x450fd3 | 5 |
| 21 | 0x450fd4 | 0x450fe3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 2 | 13 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | bNegate | bool |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMappingString["GetMappingString"]
    GetMappingString_caller["GetMappingString"]
    GetMappingString_caller --> GetMappingString
    Get_callee["Get"]
    GetMappingString -->|"call"| Get_callee
    Get_callee["Get"]
    GetMappingString -->|"call"| Get_callee
    Get_callee["Get"]
    GetMappingString -->|"call"| Get_callee
    Get_callee["Get"]
    GetMappingString -->|"call"| Get_callee
    Get_callee["Get"]
    GetMappingString -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMappingString` | `CHIDKeyboard` | `0x329ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x450f2c` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x450f40` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x450f50` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x450fd0` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x450fe0` | No | Yes | Get |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946028` | — | — | DATA | No | Yes |
| `0x329efc` | CHIDKeyboard::GetMappingString | CHIDKeyboard | COMPUTED_CALL | Yes | Yes |
| `0x86e618` | — | — | INDIRECTION | No | Yes |
| `0x8a6ac0` | — | — | DATA | No | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
