# Function: `FindUVsFromMapping`

> **Qualified Name:** `CHIDJoystickIOSSimple::FindUVsFromMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449a70` |
| **Signature** | `CRect FindUVsFromMapping(CHIDJoystickIOSSimple * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CHIDJoystickIOSSimple` |
| **Class** | `CHIDJoystickIOSSimple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x449a70` .. `0x449b43` |

## Function Metadata

**Comment:**

HIDJoystickIOSSimple.cpp:184
DWARF DIE: 29ccaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickIOSSimple * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x449a70
 * Qualified namespace: CHIDJoystickIOSSimple
 * Class / struct (namespace): CHIDJoystickIOSSimple
 * Signature: CRect FindUVsFromMapping(CHIDJoystickIOSSimple * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: CHIDJoystickIOSSimple * | CHIDJoystickIOSSimple
 * TYPE: HIDMapping | HIDMapping
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: bool | bool
 */

/* HIDJoystickIOSSimple.cpp:184
   DWARF DIE: 29ccaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickIOSSimple * this, char *
   pszCharacters, HIDMapping Mapping, bool bNegated) */

CRect __thiscall
CHIDJoystickIOSSimple::FindUVsFromMapping
          (CHIDJoystickIOSSimple *this,char *pszCharacters,HIDMapping Mapping,bool bNegated)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  HIDMapping *pHVar4;
  int iVar5;
  CRect CVar6;
  
                    /* Unresolved local var: float fUVScale@[???]
                       Unresolved local var: int nCellX@[DW_OP_consts: 0; DW_OP_stack_value]
                       Unresolved local var: int nCellY@[DW_OP_consts: 0; DW_OP_stack_value]
                       Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar1 = (this->super_CHIDJoystick).m_Mappings.numEntries;
  if (uVar1 == 0) {
    iVar5 = 0;
    iVar2 = 0;
  }
  else {
    uVar3 = 0;
    iVar2 = 0;
    iVar5 = 0;
    pHVar4 = &((this->super_CHIDJoystick).m_Mappings.dataPtr)->mapping;
    do {
      if (*pHVar4 != Mapping) goto switchD_00449ab4_caseD_5;
      switch(((JoystickButtonMapping *)(pHVar4 + -1))->nButtonID) {
      case 0:
      case 1:
      case 2:
      case 3:
        iVar2 = 1;
        iVar5 = ((JoystickButtonMapping *)(pHVar4 + -1))->nButtonID;
        break;
      case 4:
        iVar2 = 0;
        iVar5 = 1;
        break;
      case 6:
        iVar2 = 2;
        iVar5 = 2;
        break;
      case 7:
        iVar2 = 2;
        goto LAB_00449af4;
      case 0x40:
        iVar2 = 0;
        iVar5 = 2;
        break;
      case 0x41:
        iVar2 = 0;
LAB_00449af4:
        iVar5 = 3;
      }
switchD_00449ab4_caseD_5:
      uVar3 = uVar3 + 1;
      pHVar4 = pHVar4 + 5;
    } while (uVar3 < uVar1);
  }
  CVar6.bottom = (float)iVar2 * 0.25;
  CVar6.left = (float)iVar5 * 0.25;
  CVar6.right = (float)(iVar5 + 1) * 0.25;
  CVar6.top = (float)(iVar2 + 1) * 0.25;
  return CVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x449a70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x449a70` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x449a70` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x449a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x449a74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x449a74` | **CBRANCH** | `` | `(ram, 0x449b0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x449a78` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x449a78` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x449a78` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x449a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x449a80` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x449a84` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x449a88` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x449a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x449a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 16 | `0x449a94` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x449a94` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x449a94` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x449a94` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x449a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 21 | `0x449a9c` | **CBRANCH** | `` | `(ram, 0x449af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x449a9c` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 23 | `0x449aa0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 24 | `0x449aa0` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x449aa0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x449aa0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 27 | `0x449ab4` | **BRANCHIND** | `` | `(unique, 0x49100, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x449ab4` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 29 | `0x449ab8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x449ac0` | **BRANCH** | `` | `(ram, 0x449af8, 1)` | Unconditional jump to target address |
| 31 | `0x449ac0` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |
| 32 | `0x449ac4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x449ac8` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x449acc` | **BRANCH** | `` | `(ram, 0x449af8, 1)` | Unconditional jump to target address |
| 35 | `0x449acc` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 36 | `0x449ad0` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 37 | `0x449ad4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 38 | `0x449ad8` | **BRANCH** | `` | `(ram, 0x449af8, 1)` | Unconditional jump to target address |
| 39 | `0x449ad8` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 40 | `0x449adc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 41 | `0x449ae0` | **BRANCH** | `` | `(ram, 0x449af4, 1)` | Unconditional jump to target address |
| 42 | `0x449ae4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x449ae8` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 44 | `0x449aec` | **BRANCH** | `` | `(ram, 0x449af8, 1)` | Unconditional jump to target address |
| 45 | `0x449aec` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 46 | `0x449af0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x449af4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x449af4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 49 | `0x449af4` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 50 | `0x449af8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x449af8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x449af8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique, 0x100000a0...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x449afc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 54 | `0x449b00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x449b04` | **CBRANCH** | `` | `(ram, 0x449a94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x449b0c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x449b10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x449b14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x449b14` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x449b18` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 61 | `0x449b1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x449b20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x449b24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 64 | `0x449b28` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 65 | `0x449b2c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 66 | `0x449b30` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 67 | `0x449b34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 68 | `0x449b38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 69 | `0x449b3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 70 | `0x449b40` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 71 | `0x449b40` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 72 | `0x449b40` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 73 | `0x449b40` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x23700, 8) | ? | — | 75 | 301 | 226 |
| uVar3 | (register, 0x4050, 8) | ? | — | 75 | 301 | 226 |
| uVar3 | (register, 0x4050, 8) | ? | — | 8 | 301 | 293 |
| iVar2 | (register, 0x4048, 4) | ? | — | 103 | 330 | 227 |
| iVar2 | (register, 0x4048, 4) | ? | — | 330 | 331 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 328 | 329 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 327 | 328 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 328 | 330 | 2 |
| iVar2 | (register, 0x4048, 4) | ? | — | 329 | 336 | 7 |
| iVar2 | (register, 0x4048, 4) | ? | — | 329 | 335 | 6 |
| iVar2 | (register, 0x4048, 4) | ? | — | 329 | 334 | 5 |
| iVar2 | (register, 0x4048, 4) | ? | — | 329 | 333 | 4 |
| iVar2 | (register, 0x4048, 4) | ? | — | 329 | 332 | 3 |
| iVar2 | (register, 0x4048, 4) | ? | — | 336 | 338 | 2 |
| iVar2 | (register, 0x4048, 4) | ? | — | 336 | 337 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| pszCharacters | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 354 | 356 | 2 |
| Mapping | (register, 0x4010, 4) | ? | — | 34 | 34 | 0 |
| CVar6 | (VARIABLE, 0x0, 16) | ? | — | 158 | 186 | 28 |
| bNegated | (register, 0x4018, 1) | ? | — | — | — | — |
| iVar5 | (unique, 0x10000098, 4) | ? | — | 341 | 368 | 27 |
| iVar5 | (unique, 0x1000009c, 4) | ? | — | 341 | 369 | 28 |
| iVar5 | (unique, 0x100000a0, 4) | ? | — | 341 | 370 | 29 |
| iVar5 | (unique, 0x100000a4, 4) | ? | — | 341 | 371 | 30 |
| iVar5 | (unique, 0x100000a8, 4) | ? | — | 341 | 372 | 31 |
| iVar5 | (unique, 0x100000ac, 4) | ? | — | 341 | 373 | 32 |
| iVar5 | (unique, 0x100000b0, 4) | ? | — | 341 | 374 | 33 |
| iVar5 | (register, 0x4068, 4) | ? | — | 111 | 342 | 231 |
| iVar5 | (register, 0x4068, 4) | ? | — | 342 | 343 | 1 |
| iVar5 | (register, 0x4068, 4) | ? | — | 340 | 369 | 29 |
| iVar5 | (register, 0x4068, 4) | ? | — | 339 | 340 | 1 |
| iVar5 | (register, 0x4068, 4) | ? | — | 340 | 342 | 2 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 303 | 358 | 55 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 303 | 361 | 58 |
| pHVar4 | (register, 0x4058, 8) | ? | — | 28 | 361 | 333 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| this | CHIDJoystickIOSSimple * | 1 |
| Mapping | HIDMapping | 1 |
| bNegated | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar6 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 8) | 0x449a94 | INT_ADD@0x449af8 |
| iVar2 | (register, 0x4048, 4) | 0x449b14 | INT2FLOAT@0x449b18, INT_ADD@0x449b20 |
| iVar2 | (register, 0x4048, 4) | 0x449a94 | MULTIEQUAL@0x449af8, MULTIEQUAL@0x449af8 |
| iVar2 | (register, 0x4048, 4) | 0x449af8 | MULTIEQUAL@0x449a94, MULTIEQUAL@0x449b14 |
| iVar2 | (register, 0x4048, 4) | 0x449af4 | MULTIEQUAL@0x449af8 |
| iVar5 | (register, 0x4068, 4) | 0x449b14 | INT_ADD@0x449b1c, INT2FLOAT@0x449b24 |
| iVar5 | (register, 0x4068, 4) | 0x449a94 | COPY@0x449a9c, COPY@0x449ab4 |
| iVar5 | (register, 0x4068, 4) | 0x449af8 | MULTIEQUAL@0x449a94, MULTIEQUAL@0x449b14 |
| pHVar4 | (register, 0x4058, 8) | 0x449a94 | LOAD@0x449a94, PTRADD@0x449aa0, PTRADD@0x449b00 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 77

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x449a70 | — |
| block_1 | BlockNode | B1 | 0x449b0c | — |
| block_2 | BlockNode | B2 | 0x449a78 | — |
| block_3 | BlockNode | B3 | 0x449a94 | — |
| block_4 | BlockNode | B4 | 0x449aa0 | — |
| block_5 | BlockNode | B5 | 0x449af0 | — |
| block_6 | BlockNode | B6 | 0x449ae4 | — |
| block_7 | BlockNode | B7 | 0x449adc | — |
| block_8 | BlockNode | B8 | 0x449af4 | — |
| block_9 | BlockNode | B9 | 0x449ad0 | — |
| block_10 | BlockNode | B10 | 0x449ac4 | — |
| block_11 | BlockNode | B11 | 0x449ab8 | — |
| block_12 | BlockNode | B12 | 0x449af8 | — |
| block_13 | BlockNode | B13 | 0x449b14 | — |
| stmt_0 | StmtNode | load | 0x449a70 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x449a70 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x449a70 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x449a70 | 3 |
| expr_7 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x449a70 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x449a74 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x449a74 | 6 |
| expr_13 | ExprNode | None (ram, 0x449b0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x449a78 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x449a78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x449a78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x449a78 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x449a80 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x449a84 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x449a88 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x449a8c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x449a94 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x449a94 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x449a94 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x449a94 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x449a94 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x449a98 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x449a9c | 21 |
| expr_43 | ExprNode | None (ram, 0x449af8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x449a9c | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 4) (register, 0x4068, 4) | — | — |
| stmt_46 | StmtNode | load | 0x449aa0 | 23 |
| expr_47 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x449aa0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x449aa0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000058, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x449aa0 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x449ab4 | 27 |
| expr_55 | ExprNode | None (unique, 0x49100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x449ab4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4068, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x449ab8 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x449ac0 | 30 |
| expr_61 | ExprNode | None (ram, 0x449af8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x449ac0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x49100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x449ac4 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x449ac8 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x449acc | 34 |
| expr_69 | ExprNode | None (ram, 0x449af8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x449acc | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4068, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x449ad0 | 36 |
| expr_73 | ExprNode | (register, 0x4068, 4) (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x449ad4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x449ad8 | 38 |
| expr_77 | ExprNode | None (ram, 0x449af8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x449ad8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a8, 4) (register, 0x4068, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x449adc | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x449ae0 | 41 |
| expr_83 | ExprNode | None (ram, 0x449af4, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x449ae4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x449ae8 | 43 |
| expr_87 | ExprNode | (register, 0x4068, 4) (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x449aec | 44 |
| expr_89 | ExprNode | None (ram, 0x449af8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x449aec | 45 |
| expr_91 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4068, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x449af0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x449af4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x449af4 | 48 |
| expr_97 | ExprNode | (register, 0x4068, 4) (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x449af4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a0, 4) (register, 0x4068, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x449af8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x449af8 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x449af8 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 4) (unique, 0x10000098, 4), (unique, 0x1000009c, 4), (uniq... | — | — |
| stmt_106 | StmtNode | assignment | 0x449afc | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x449b00 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x449b04 | 55 |
| expr_111 | ExprNode | None (ram, 0x449a94, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x449b0c | 56 |
| expr_113 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x449b10 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x449b14 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x449b14 | 59 |
| expr_119 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x449b18 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x449b1c | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x449b20 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x449b24 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x4068, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x449b28 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x449b2c | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x449b30 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x449b34 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x449b38 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x449b3c | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x3e800000, 4) | — | — |
| stmt_140 | StmtNode | return | 0x449b40 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_142 | StmtNode | assignment | 0x449b40 | 71 |
| expr_143 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x449b40 | 72 |
| expr_145 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x449b40 | 73 |
| expr_147 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x449a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x449a70 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x449a70 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x449a70 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 4 | 0x449a70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 5 | 0x449a74 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x449a74 | if ((unique, 0x31500, 1)) goto (ram, 0x449b0c, 1) |  | (ram, 0x449b0c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x449a78 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x449a78 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x449a78 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 10 | 0x449a78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 11 | 0x449a80 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x449a84 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x449a88 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x449a8c | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 15 | 0x449a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 16 | 0x449a94 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x449a94 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x449a94 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 19 | 0x449a94 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 20 | 0x449a98 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 21 | 0x449a9c | if ((register, 0x108, 1)) goto (ram, 0x449af8, 1) |  | (ram, 0x449af8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x449a9c | (unique, 0x10000098, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000098, 4) | (register, 0x4068, 4) | inferred |
| 23 | 0x449aa0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 24 | 0x449aa0 | (unique, 0x100000b4, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100000b4, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 25 | 0x449aa0 | (unique, 0x10000058, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x449aa0 | (unique, 0xcb00, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b4, 8) | inferred |
| 27 | 0x449ab4 | goto *((unique, 0x49100, 4)) |  | (unique, 0x49100, 4) | inferred |
| 28 | 0x449ab4 | (unique, 0x1000009c, 4) = copy((register, 0x4068, 4)) | (unique, 0x1000009c, 4) | (register, 0x4068, 4) | inferred |
| 29 | 0x449ab8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x449ac0 | branch((ram, 0x449af8, 1)) |  | (ram, 0x449af8, 1) | inferred |
| 31 | 0x449ac0 | (unique, 0x100000b0, 4) = copy((unique, 0x49100, 4)) | (unique, 0x100000b0, 4) | (unique, 0x49100, 4) | inferred |
| 32 | 0x449ac4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x449ac8 | (register, 0x4068, 4) = copy((const, 0x1, 4)) | (register, 0x4068, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x449acc | branch((ram, 0x449af8, 1)) |  | (ram, 0x449af8, 1) | inferred |
| 35 | 0x449acc | (unique, 0x100000ac, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000ac, 4) | (register, 0x4068, 4) | inferred |
| 36 | 0x449ad0 | (register, 0x4068, 4) = copy((const, 0x2, 4)) | (register, 0x4068, 4) | (const, 0x2, 4) | inferred |
| 37 | 0x449ad4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 38 | 0x449ad8 | branch((ram, 0x449af8, 1)) |  | (ram, 0x449af8, 1) | inferred |
| 39 | 0x449ad8 | (unique, 0x100000a8, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a8, 4) | (register, 0x4068, 4) | inferred |
| 40 | 0x449adc | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 41 | 0x449ae0 | branch((ram, 0x449af4, 1)) |  | (ram, 0x449af4, 1) | inferred |
| 42 | 0x449ae4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x449ae8 | (register, 0x4068, 4) = copy((const, 0x2, 4)) | (register, 0x4068, 4) | (const, 0x2, 4) | inferred |
| 44 | 0x449aec | branch((ram, 0x449af8, 1)) |  | (ram, 0x449af8, 1) | inferred |
| 45 | 0x449aec | (unique, 0x100000a4, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a4, 4) | (register, 0x4068, 4) | inferred |
| 46 | 0x449af0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x449af4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 48 | 0x449af4 | (register, 0x4068, 4) = copy((const, 0x3, 4)) | (register, 0x4068, 4) | (const, 0x3, 4) | inferred |
| 49 | 0x449af4 | (unique, 0x100000a0, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a0, 4) | (register, 0x4068, 4) | inferred |
| 50 | 0x449af8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 51 | 0x449af8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 52 | 0x449af8 | (register, 0x4068, 4) = phi((unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (unique, 0x100000b0, 4)) | (register, 0x4068, 4) | (unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique, 0x100000... | inferred |
| 53 | 0x449afc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 54 | 0x449b00 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 55 | 0x449b04 | if ((register, 0x105, 1)) goto (ram, 0x449a94, 1) |  | (ram, 0x449a94, 1), (register, 0x105, 1) | inferred |
| 56 | 0x449b0c | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x449b10 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x449b14 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 59 | 0x449b14 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 60 | 0x449b18 | (register, 0x5040, 4) = int2float((register, 0x4048, 4)) | (register, 0x5040, 4) | (register, 0x4048, 4) | inferred |
| 61 | 0x449b1c | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 62 | 0x449b20 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 63 | 0x449b24 | (register, 0x5000, 4) = int2float((register, 0x4068, 4)) | (register, 0x5000, 4) | (register, 0x4068, 4) | inferred |
| 64 | 0x449b28 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 65 | 0x449b2c | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 66 | 0x449b30 | (register, 0x5080, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5080, 4) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x449b34 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 68 | 0x449b38 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 69 | 0x449b3c | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x3e800000, 4) | inferred |
| 70 | 0x449b40 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 71 | 0x449b40 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | inferred |
| 72 | 0x449b40 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x449b40 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x449a70\n0x449a74"]
    BB1["Block 1\n0x449b0c\n0x449b10"]
    BB2["Block 2\n0x449a78\n0x449a90"]
    BB3["Block 3\n0x449a94\n0x449a9c"]
    BB4["Block 4\n0x449aa0\n0x449ab4"]
    BB5["Block 5\n0x449af0\n0x449af0"]
    BB6["Block 6\n0x449ae4\n0x449aec"]
    BB7["Block 7\n0x449adc\n0x449ae0"]
    BB8["Block 8\n0x449af4\n0x449af4"]
    BB9["Block 9\n0x449ad0\n0x449ad8"]
    BB10["Block 10\n0x449ac4\n0x449acc"]
    BB11["Block 11\n0x449ab8\n0x449ac0"]
    BB12["Block 12\n0x449af8\n0x449b04"]
    BB13["Block 13\n0x449b14\n0x449b40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449a70 | 0x449a74 | 0 | 2 |
| 1 | 0x449b0c | 0x449b10 | 1 | 1 |
| 2 | 0x449a78 | 0x449a90 | 1 | 1 |
| 3 | 0x449a94 | 0x449a9c | 2 | 2 |
| 4 | 0x449aa0 | 0x449ab4 | 1 | 7 |
| 5 | 0x449af0 | 0x449af0 | 1 | 1 |
| 6 | 0x449ae4 | 0x449aec | 1 | 1 |
| 7 | 0x449adc | 0x449ae0 | 1 | 1 |
| 8 | 0x449af4 | 0x449af4 | 2 | 1 |
| 9 | 0x449ad0 | 0x449ad8 | 1 | 1 |
| 10 | 0x449ac4 | 0x449acc | 1 | 1 |
| 11 | 0x449ab8 | 0x449ac0 | 1 | 1 |
| 12 | 0x449af8 | 0x449b04 | 7 | 2 |
| 13 | 0x449b14 | 0x449b40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x449a70\n0x449a77"]
    BB1["Block 1\n0x449a78\n0x449a93"]
    BB2["Block 2\n0x449a94\n0x449a9f"]
    BB3["Block 3\n0x449aa0\n0x449aab"]
    BB4["Block 4\n0x449aac\n0x449ab3"]
    BB5["Block 5\n0x449ab4\n0x449ab7"]
    BB6["Block 6\n0x449ab8\n0x449ac3"]
    BB7["Block 7\n0x449ac4\n0x449acf"]
    BB8["Block 8\n0x449ad0\n0x449adb"]
    BB9["Block 9\n0x449adc\n0x449ae3"]
    BB10["Block 10\n0x449ae4\n0x449aef"]
    BB11["Block 11\n0x449af0\n0x449af3"]
    BB12["Block 12\n0x449af4\n0x449af7"]
    BB13["Block 13\n0x449af8\n0x449b07"]
    BB14["Block 14\n0x449b08\n0x449b0b"]
    BB15["Block 15\n0x449b0c\n0x449b13"]
    BB16["Block 16\n0x449b14\n0x449b43"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x449a70 | 0x449a77 | 2 |
| 1 | 0x449a78 | 0x449a93 | 7 |
| 2 | 0x449a94 | 0x449a9f | 3 |
| 3 | 0x449aa0 | 0x449aab | 3 |
| 4 | 0x449aac | 0x449ab3 | 2 |
| 5 | 0x449ab4 | 0x449ab7 | 1 |
| 6 | 0x449ab8 | 0x449ac3 | 3 |
| 7 | 0x449ac4 | 0x449acf | 3 |
| 8 | 0x449ad0 | 0x449adb | 3 |
| 9 | 0x449adc | 0x449ae3 | 2 |
| 10 | 0x449ae4 | 0x449aef | 3 |
| 11 | 0x449af0 | 0x449af3 | 1 |
| 12 | 0x449af4 | 0x449af7 | 1 |
| 13 | 0x449af8 | 0x449b07 | 4 |
| 14 | 0x449b08 | 0x449b0b | 1 |
| 15 | 0x449b0c | 0x449b13 | 2 |
| 16 | 0x449b14 | 0x449b43 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 3 | 12 |
| 0 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 7 | 0..6 | 11, 10, 12, 9, 7, 6, 5 | out_edges=7 |
| jump_table_candidate | 4 | 0x449ab4 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | this | CHIDJoystickIOSSimple * |
| parameter | Mapping | HIDMapping |
| parameter | bNegated | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 16) |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e500` | — | — | INDIRECTION | No | Yes |
| `0x8a65f8` | — | — | DATA | No | Yes |
| `0x9254a0` | — | — | DATA | No | Yes |

## Class Context: `CHIDJoystickIOSSimple`

```mermaid
classDiagram
    class CHIDJoystickIOSSimple {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickIOSSimple()
        CHIDJoystickIOSSimple()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickIOSSimple()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9253e8`
