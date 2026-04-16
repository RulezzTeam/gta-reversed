# Function: `FindUVsFromMapping`

> **Qualified Name:** `CHIDJoystickMogaPocket::FindUVsFromMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449fd8` |
| **Signature** | `CRect FindUVsFromMapping(CHIDJoystickMogaPocket * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CHIDJoystickMogaPocket` |
| **Class** | `CHIDJoystickMogaPocket` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x449fd8` .. `0x44a0b7` |

## Function Metadata

**Comment:**

HIDJoystickMogaPocket.cpp:179
DWARF DIE: 2a0661
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickMogaPocket * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x449fd8
 * Qualified namespace: CHIDJoystickMogaPocket
 * Class / struct (namespace): CHIDJoystickMogaPocket
 * Signature: CRect FindUVsFromMapping(CHIDJoystickMogaPocket * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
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
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CHIDJoystickMogaPocket * | CHIDJoystickMogaPocket
 * TYPE: uint | uint
 */

/* HIDJoystickMogaPocket.cpp:179
   DWARF DIE: 2a0661
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickMogaPocket * this, char *
   pszCharacters, HIDMapping Mapping, bool bNegated) */

CRect __thiscall
CHIDJoystickMogaPocket::FindUVsFromMapping
          (CHIDJoystickMogaPocket *this,char *pszCharacters,HIDMapping Mapping,bool bNegated)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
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
    iVar3 = 0;
  }
  else {
    uVar2 = 0;
    iVar3 = 0;
    iVar5 = 0;
    pHVar4 = &((this->super_CHIDJoystick).m_Mappings.dataPtr)->mapping;
    do {
      if (*pHVar4 != Mapping) goto switchD_0044a01c_caseD_8;
      switch(((JoystickButtonMapping *)(pHVar4 + -1))->nButtonID) {
      case 0:
      case 1:
      case 2:
      case 3:
        iVar3 = 1;
        iVar5 = ((JoystickButtonMapping *)(pHVar4 + -1))->nButtonID;
        break;
      case 4:
        iVar3 = 0;
        goto LAB_0044a068;
      case 5:
        iVar3 = 0;
        iVar5 = 0;
        break;
      case 6:
        iVar3 = 2;
        iVar5 = 0;
        break;
      case 7:
        iVar3 = 2;
LAB_0044a068:
        iVar5 = 1;
        break;
      case 0x40:
      case 0x41:
        iVar3 = 0;
        iVar5 = 2;
        break;
      case 0x42:
      case 0x43:
        iVar3 = 0;
        iVar5 = 3;
      }
switchD_0044a01c_caseD_8:
      uVar2 = uVar2 + 1;
      pHVar4 = pHVar4 + 5;
    } while (uVar2 < uVar1);
  }
  CVar6.bottom = (float)iVar3 * 0.25;
  CVar6.left = (float)iVar5 * 0.25;
  CVar6.right = (float)(iVar5 + 1) * 0.25;
  CVar6.top = (float)(iVar3 + 1) * 0.25;
  return CVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449fd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x449fd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x449fd8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x449fd8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x449fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x449fdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x449fdc` | **CBRANCH** | `` | `(ram, 0x44a080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x449fe0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x449fe0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x449fe0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x449fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x449fe8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x449fec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x449ff0` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x449ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x449ffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 16 | `0x449ffc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x449ffc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x449ffc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x449ffc` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x44a000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 21 | `0x44a004` | **CBRANCH** | `` | `(ram, 0x44a06c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x44a004` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 23 | `0x44a008` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 24 | `0x44a008` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x44a008` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x44a008` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 27 | `0x44a01c` | **BRANCHIND** | `` | `(unique, 0x49100, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x44a01c` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 29 | `0x44a020` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x44a028` | **BRANCH** | `` | `(ram, 0x44a06c, 1)` | Unconditional jump to target address |
| 31 | `0x44a028` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |
| 32 | `0x44a02c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x44a030` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 34 | `0x44a034` | **BRANCH** | `` | `(ram, 0x44a06c, 1)` | Unconditional jump to target address |
| 35 | `0x44a034` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 36 | `0x44a038` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x44a03c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 38 | `0x44a040` | **BRANCH** | `` | `(ram, 0x44a06c, 1)` | Unconditional jump to target address |
| 39 | `0x44a040` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 40 | `0x44a044` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x44a048` | **BRANCH** | `` | `(ram, 0x44a068, 1)` | Unconditional jump to target address |
| 42 | `0x44a04c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x44a050` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x44a054` | **BRANCH** | `` | `(ram, 0x44a06c, 1)` | Unconditional jump to target address |
| 45 | `0x44a054` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 46 | `0x44a058` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x44a05c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 48 | `0x44a060` | **BRANCH** | `` | `(ram, 0x44a06c, 1)` | Unconditional jump to target address |
| 49 | `0x44a060` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 50 | `0x44a064` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 51 | `0x44a068` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x44a068` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 53 | `0x44a068` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 54 | `0x44a06c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x44a06c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x44a06c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique, 0x100000a0...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x44a070` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 58 | `0x44a074` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x44a078` | **CBRANCH** | `` | `(ram, 0x449ffc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x44a080` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x44a084` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x44a088` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x44a088` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x44a08c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 65 | `0x44a090` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x44a094` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x44a098` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 68 | `0x44a09c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 69 | `0x44a0a0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 70 | `0x44a0a4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 71 | `0x44a0a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 72 | `0x44a0ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 73 | `0x44a0b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 74 | `0x44a0b4` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 75 | `0x44a0b4` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 76 | `0x44a0b4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 77 | `0x44a0b4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |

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
| pszCharacters | (register, 0x4008, 8) | ? | — | — | — | — |
| Mapping | (register, 0x4010, 4) | ? | — | 34 | 34 | 0 |
| CVar6 | (VARIABLE, 0x0, 16) | ? | — | 158 | 192 | 34 |
| bNegated | (register, 0x4018, 1) | ? | — | — | — | — |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 309 | 366 | 57 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 309 | 369 | 60 |
| pHVar4 | (register, 0x4058, 8) | ? | — | 28 | 369 | 341 |
| iVar5 | (unique, 0x10000098, 4) | ? | — | 348 | 376 | 28 |
| iVar5 | (unique, 0x1000009c, 4) | ? | — | 348 | 377 | 29 |
| iVar5 | (unique, 0x100000a0, 4) | ? | — | 348 | 378 | 30 |
| iVar5 | (unique, 0x100000a4, 4) | ? | — | 348 | 379 | 31 |
| iVar5 | (unique, 0x100000a8, 4) | ? | — | 348 | 380 | 32 |
| iVar5 | (unique, 0x100000ac, 4) | ? | — | 348 | 381 | 33 |
| iVar5 | (unique, 0x100000b0, 4) | ? | — | 348 | 382 | 34 |
| iVar5 | (unique, 0x100000b4, 4) | ? | — | 348 | 383 | 35 |
| iVar5 | (register, 0x4068, 4) | ? | — | 111 | 349 | 238 |
| iVar5 | (register, 0x4068, 4) | ? | — | 349 | 350 | 1 |
| iVar5 | (register, 0x4068, 4) | ? | — | 347 | 377 | 30 |
| iVar5 | (register, 0x4068, 4) | ? | — | 346 | 347 | 1 |
| iVar5 | (register, 0x4068, 4) | ? | — | 347 | 349 | 2 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 75 | 299 | 224 |
| uVar2 | (register, 0x4048, 8) | ? | — | 75 | 299 | 224 |
| uVar2 | (register, 0x4048, 8) | ? | — | 8 | 299 | 291 |
| iVar3 | (register, 0x4050, 4) | ? | — | 103 | 336 | 233 |
| iVar3 | (register, 0x4050, 4) | ? | — | 336 | 337 | 1 |
| iVar3 | (register, 0x4050, 4) | ? | — | 334 | 335 | 1 |
| iVar3 | (register, 0x4050, 4) | ? | — | 333 | 334 | 1 |
| iVar3 | (register, 0x4050, 4) | ? | — | 334 | 336 | 2 |
| iVar3 | (register, 0x4050, 4) | ? | — | 335 | 345 | 10 |
| iVar3 | (register, 0x4050, 4) | ? | — | 335 | 344 | 9 |
| iVar3 | (register, 0x4050, 4) | ? | — | 335 | 341 | 6 |
| iVar3 | (register, 0x4050, 4) | ? | — | 335 | 340 | 5 |
| iVar3 | (register, 0x4050, 4) | ? | — | 335 | 339 | 4 |
| iVar3 | (register, 0x4050, 4) | ? | — | 335 | 338 | 3 |
| iVar3 | (register, 0x4050, 4) | ? | — | 341 | 343 | 2 |
| iVar3 | (register, 0x4050, 4) | ? | — | 341 | 342 | 1 |
| this | (register, 0x4000, 8) | ? | — | 362 | 364 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| bNegated | bool | 1 |
| this | CHIDJoystickMogaPocket * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar6 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pHVar4 | (register, 0x4058, 8) | 0x449ffc | LOAD@0x449ffc, PTRADD@0x44a008, PTRADD@0x44a074 |
| iVar5 | (register, 0x4068, 4) | 0x44a088 | INT_ADD@0x44a090, INT2FLOAT@0x44a098 |
| iVar5 | (register, 0x4068, 4) | 0x449ffc | COPY@0x44a004, COPY@0x44a01c |
| iVar5 | (register, 0x4068, 4) | 0x44a06c | MULTIEQUAL@0x449ffc, MULTIEQUAL@0x44a088 |
| uVar2 | (register, 0x4048, 8) | 0x449ffc | INT_ADD@0x44a06c |
| iVar3 | (register, 0x4050, 4) | 0x44a088 | INT2FLOAT@0x44a08c, INT_ADD@0x44a094 |
| iVar3 | (register, 0x4050, 4) | 0x449ffc | MULTIEQUAL@0x44a06c, MULTIEQUAL@0x44a06c |
| iVar3 | (register, 0x4050, 4) | 0x44a06c | MULTIEQUAL@0x449ffc, MULTIEQUAL@0x44a088 |
| iVar3 | (register, 0x4050, 4) | 0x44a068 | MULTIEQUAL@0x44a06c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 81

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x449fd8 | — |
| block_1 | BlockNode | B1 | 0x44a080 | — |
| block_2 | BlockNode | B2 | 0x449fe0 | — |
| block_3 | BlockNode | B3 | 0x449ffc | — |
| block_4 | BlockNode | B4 | 0x44a008 | — |
| block_5 | BlockNode | B5 | 0x44a038 | — |
| block_6 | BlockNode | B6 | 0x44a02c | — |
| block_7 | BlockNode | B7 | 0x44a064 | — |
| block_8 | BlockNode | B8 | 0x44a058 | — |
| block_9 | BlockNode | B9 | 0x44a04c | — |
| block_10 | BlockNode | B10 | 0x44a044 | — |
| block_11 | BlockNode | B11 | 0x44a068 | — |
| block_12 | BlockNode | B12 | 0x44a020 | — |
| block_13 | BlockNode | B13 | 0x44a06c | — |
| block_14 | BlockNode | B14 | 0x44a088 | — |
| stmt_0 | StmtNode | load | 0x449fd8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x449fd8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x449fd8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x449fd8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x449fd8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x449fdc | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x449fdc | 6 |
| expr_13 | ExprNode | None (ram, 0x44a080, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x449fe0 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x449fe0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x449fe0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x449fe0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x449fe8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x449fec | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x449ff0 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x449ff4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x449ffc | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x449ffc | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x449ffc | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x449ffc | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x449ffc | 19 |
| expr_39 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x44a000 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x44a004 | 21 |
| expr_43 | ExprNode | None (ram, 0x44a06c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x44a004 | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 4) (register, 0x4068, 4) | — | — |
| stmt_46 | StmtNode | load | 0x44a008 | 23 |
| expr_47 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x44a008 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x44a008 | 25 |
| expr_51 | ExprNode | (unique, 0x10000058, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x44a008 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x44a01c | 27 |
| expr_55 | ExprNode | None (unique, 0x49100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x44a01c | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4068, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x44a020 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x44a028 | 30 |
| expr_61 | ExprNode | None (ram, 0x44a06c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x44a028 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x49100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x44a02c | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x44a030 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 4) (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x44a034 | 34 |
| expr_69 | ExprNode | None (ram, 0x44a06c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x44a034 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4068, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x44a038 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x44a03c | 37 |
| expr_75 | ExprNode | (register, 0x4068, 4) (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x44a040 | 38 |
| expr_77 | ExprNode | None (ram, 0x44a06c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x44a040 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a0, 4) (register, 0x4068, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x44a044 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x44a048 | 41 |
| expr_83 | ExprNode | None (ram, 0x44a068, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x44a04c | 42 |
| expr_85 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x44a050 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x44a054 | 44 |
| expr_89 | ExprNode | None (ram, 0x44a06c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x44a054 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b0, 4) (register, 0x4068, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x44a058 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x44a05c | 47 |
| expr_95 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x44a060 | 48 |
| expr_97 | ExprNode | None (ram, 0x44a06c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x44a060 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4068, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x44a064 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x44a068 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x44a068 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 4) (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x44a068 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a8, 4) (register, 0x4068, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x44a06c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x44a06c | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x44a06c | 56 |
| expr_113 | ExprNode | (register, 0x4068, 4) (unique, 0x10000098, 4), (unique, 0x1000009c, 4), (uniq... | — | — |
| stmt_114 | StmtNode | assignment | 0x44a070 | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x44a074 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x44a078 | 59 |
| expr_119 | ExprNode | None (ram, 0x449ffc, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x44a080 | 60 |
| expr_121 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x44a084 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x44a088 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x44a088 | 63 |
| expr_127 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x44a08c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x4050, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x44a090 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x44a094 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x44a098 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x4068, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x44a09c | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x44a0a0 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x44a0a4 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x44a0a8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x44a0ac | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x44a0b0 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x3e800000, 4) | — | — |
| stmt_148 | StmtNode | return | 0x44a0b4 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_150 | StmtNode | assignment | 0x44a0b4 | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x44a0b4 | 76 |
| expr_153 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x44a0b4 | 77 |
| expr_155 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x449fd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x449fd8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x449fd8 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x449fd8 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 4 | 0x449fd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 5 | 0x449fdc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x449fdc | if ((unique, 0x31500, 1)) goto (ram, 0x44a080, 1) |  | (ram, 0x44a080, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x449fe0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x449fe0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x449fe0 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 10 | 0x449fe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 11 | 0x449fe8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x449fec | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x449ff0 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x449ff4 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 15 | 0x449ffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 16 | 0x449ffc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x449ffc | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x449ffc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 19 | 0x449ffc | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 20 | 0x44a000 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 21 | 0x44a004 | if ((register, 0x108, 1)) goto (ram, 0x44a06c, 1) |  | (ram, 0x44a06c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x44a004 | (unique, 0x10000098, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000098, 4) | (register, 0x4068, 4) | inferred |
| 23 | 0x44a008 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 24 | 0x44a008 | (unique, 0x100000b8, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100000b8, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 25 | 0x44a008 | (unique, 0x10000058, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x44a008 | (unique, 0xcb00, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b8, 8) | inferred |
| 27 | 0x44a01c | goto *((unique, 0x49100, 4)) |  | (unique, 0x49100, 4) | inferred |
| 28 | 0x44a01c | (unique, 0x1000009c, 4) = copy((register, 0x4068, 4)) | (unique, 0x1000009c, 4) | (register, 0x4068, 4) | inferred |
| 29 | 0x44a020 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x44a028 | branch((ram, 0x44a06c, 1)) |  | (ram, 0x44a06c, 1) | inferred |
| 31 | 0x44a028 | (unique, 0x100000b4, 4) = copy((unique, 0x49100, 4)) | (unique, 0x100000b4, 4) | (unique, 0x49100, 4) | inferred |
| 32 | 0x44a02c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x44a030 | (register, 0x4068, 4) = copy((const, 0x2, 4)) | (register, 0x4068, 4) | (const, 0x2, 4) | inferred |
| 34 | 0x44a034 | branch((ram, 0x44a06c, 1)) |  | (ram, 0x44a06c, 1) | inferred |
| 35 | 0x44a034 | (unique, 0x100000a4, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a4, 4) | (register, 0x4068, 4) | inferred |
| 36 | 0x44a038 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x44a03c | (register, 0x4068, 4) = copy((const, 0x3, 4)) | (register, 0x4068, 4) | (const, 0x3, 4) | inferred |
| 38 | 0x44a040 | branch((ram, 0x44a06c, 1)) |  | (ram, 0x44a06c, 1) | inferred |
| 39 | 0x44a040 | (unique, 0x100000a0, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a0, 4) | (register, 0x4068, 4) | inferred |
| 40 | 0x44a044 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x44a048 | branch((ram, 0x44a068, 1)) |  | (ram, 0x44a068, 1) | inferred |
| 42 | 0x44a04c | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x44a050 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x44a054 | branch((ram, 0x44a06c, 1)) |  | (ram, 0x44a06c, 1) | inferred |
| 45 | 0x44a054 | (unique, 0x100000b0, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000b0, 4) | (register, 0x4068, 4) | inferred |
| 46 | 0x44a058 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x44a05c | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 48 | 0x44a060 | branch((ram, 0x44a06c, 1)) |  | (ram, 0x44a06c, 1) | inferred |
| 49 | 0x44a060 | (unique, 0x100000ac, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000ac, 4) | (register, 0x4068, 4) | inferred |
| 50 | 0x44a064 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 51 | 0x44a068 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 52 | 0x44a068 | (register, 0x4068, 4) = copy((const, 0x1, 4)) | (register, 0x4068, 4) | (const, 0x1, 4) | inferred |
| 53 | 0x44a068 | (unique, 0x100000a8, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a8, 4) | (register, 0x4068, 4) | inferred |
| 54 | 0x44a06c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 55 | 0x44a06c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 56 | 0x44a06c | (register, 0x4068, 4) = phi((unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique, 0x100000b4, 4)) | (register, 0x4068, 4) | (unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique, 0x100000... | inferred |
| 57 | 0x44a070 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 58 | 0x44a074 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 59 | 0x44a078 | if ((register, 0x105, 1)) goto (ram, 0x449ffc, 1) |  | (ram, 0x449ffc, 1), (register, 0x105, 1) | inferred |
| 60 | 0x44a080 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x44a084 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x44a088 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 63 | 0x44a088 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 64 | 0x44a08c | (register, 0x5040, 4) = int2float((register, 0x4050, 4)) | (register, 0x5040, 4) | (register, 0x4050, 4) | inferred |
| 65 | 0x44a090 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 66 | 0x44a094 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 67 | 0x44a098 | (register, 0x5000, 4) = int2float((register, 0x4068, 4)) | (register, 0x5000, 4) | (register, 0x4068, 4) | inferred |
| 68 | 0x44a09c | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 69 | 0x44a0a0 | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x44a0a4 | (register, 0x5080, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5080, 4) | (unique, 0x22f00, 4) | inferred |
| 71 | 0x44a0a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 72 | 0x44a0ac | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 73 | 0x44a0b0 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x3e800000, 4) | inferred |
| 74 | 0x44a0b4 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 75 | 0x44a0b4 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | inferred |
| 76 | 0x44a0b4 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x44a0b4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x449fd8\n0x449fdc"]
    BB1["Block 1\n0x44a080\n0x44a084"]
    BB2["Block 2\n0x449fe0\n0x449ff8"]
    BB3["Block 3\n0x449ffc\n0x44a004"]
    BB4["Block 4\n0x44a008\n0x44a01c"]
    BB5["Block 5\n0x44a038\n0x44a040"]
    BB6["Block 6\n0x44a02c\n0x44a034"]
    BB7["Block 7\n0x44a064\n0x44a064"]
    BB8["Block 8\n0x44a058\n0x44a060"]
    BB9["Block 9\n0x44a04c\n0x44a054"]
    BB10["Block 10\n0x44a044\n0x44a048"]
    BB11["Block 11\n0x44a068\n0x44a068"]
    BB12["Block 12\n0x44a020\n0x44a028"]
    BB13["Block 13\n0x44a06c\n0x44a078"]
    BB14["Block 14\n0x44a088\n0x44a0b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449fd8 | 0x449fdc | 0 | 2 |
| 1 | 0x44a080 | 0x44a084 | 1 | 1 |
| 2 | 0x449fe0 | 0x449ff8 | 1 | 1 |
| 3 | 0x449ffc | 0x44a004 | 2 | 2 |
| 4 | 0x44a008 | 0x44a01c | 1 | 8 |
| 5 | 0x44a038 | 0x44a040 | 1 | 1 |
| 6 | 0x44a02c | 0x44a034 | 1 | 1 |
| 7 | 0x44a064 | 0x44a064 | 1 | 1 |
| 8 | 0x44a058 | 0x44a060 | 1 | 1 |
| 9 | 0x44a04c | 0x44a054 | 1 | 1 |
| 10 | 0x44a044 | 0x44a048 | 1 | 1 |
| 11 | 0x44a068 | 0x44a068 | 2 | 1 |
| 12 | 0x44a020 | 0x44a028 | 1 | 1 |
| 13 | 0x44a06c | 0x44a078 | 8 | 2 |
| 14 | 0x44a088 | 0x44a0b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x449fd8\n0x449fdf"]
    BB1["Block 1\n0x449fe0\n0x449ffb"]
    BB2["Block 2\n0x449ffc\n0x44a007"]
    BB3["Block 3\n0x44a008\n0x44a013"]
    BB4["Block 4\n0x44a014\n0x44a01b"]
    BB5["Block 5\n0x44a01c\n0x44a01f"]
    BB6["Block 6\n0x44a020\n0x44a02b"]
    BB7["Block 7\n0x44a02c\n0x44a037"]
    BB8["Block 8\n0x44a038\n0x44a043"]
    BB9["Block 9\n0x44a044\n0x44a04b"]
    BB10["Block 10\n0x44a04c\n0x44a057"]
    BB11["Block 11\n0x44a058\n0x44a063"]
    BB12["Block 12\n0x44a064\n0x44a067"]
    BB13["Block 13\n0x44a068\n0x44a06b"]
    BB14["Block 14\n0x44a06c\n0x44a07b"]
    BB15["Block 15\n0x44a07c\n0x44a07f"]
    BB16["Block 16\n0x44a080\n0x44a087"]
    BB17["Block 17\n0x44a088\n0x44a0b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x449fd8 | 0x449fdf | 2 |
| 1 | 0x449fe0 | 0x449ffb | 7 |
| 2 | 0x449ffc | 0x44a007 | 3 |
| 3 | 0x44a008 | 0x44a013 | 3 |
| 4 | 0x44a014 | 0x44a01b | 2 |
| 5 | 0x44a01c | 0x44a01f | 1 |
| 6 | 0x44a020 | 0x44a02b | 3 |
| 7 | 0x44a02c | 0x44a037 | 3 |
| 8 | 0x44a038 | 0x44a043 | 3 |
| 9 | 0x44a044 | 0x44a04b | 2 |
| 10 | 0x44a04c | 0x44a057 | 3 |
| 11 | 0x44a058 | 0x44a063 | 3 |
| 12 | 0x44a064 | 0x44a067 | 1 |
| 13 | 0x44a068 | 0x44a06b | 1 |
| 14 | 0x44a06c | 0x44a07b | 4 |
| 15 | 0x44a07c | 0x44a07f | 1 |
| 16 | 0x44a080 | 0x44a087 | 2 |
| 17 | 0x44a088 | 0x44a0b7 | 12 |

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
| 4 | 12 |
| 3 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 8 | 0..7 | 12, 10, 9, 8, 7, 13, 6, 5 | out_edges=8 |
| jump_table_candidate | 4 | 0x44a01c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | bNegated | bool |
| parameter | this | CHIDJoystickMogaPocket * |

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
| `0x86e518` | — | — | INDIRECTION | No | Yes |
| `0x8a6650` | — | — | DATA | No | Yes |
| `0x925560` | — | — | DATA | No | Yes |

## Class Context: `CHIDJoystickMogaPocket`

```mermaid
classDiagram
    class CHIDJoystickMogaPocket {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickMogaPocket()
        CHIDJoystickMogaPocket()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickMogaPocket()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9254a8`
