# Function: `FindUVsFromMapping`

> **Qualified Name:** `CHIDJoystickIOSExtended::FindUVsFromMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449514` |
| **Signature** | `CRect FindUVsFromMapping(CHIDJoystickIOSExtended * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CHIDJoystickIOSExtended` |
| **Class** | `CHIDJoystickIOSExtended` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x449514` .. `0x44962b` |

## Function Metadata

**Comment:**

HIDJoystickIOSExtended.cpp:176
DWARF DIE: 2992fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickIOSExtended * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x449514
 * Qualified namespace: CHIDJoystickIOSExtended
 * Class / struct (namespace): CHIDJoystickIOSExtended
 * Signature: CRect FindUVsFromMapping(CHIDJoystickIOSExtended * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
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
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: CHIDJoystickIOSExtended * | CHIDJoystickIOSExtended
 */

/* HIDJoystickIOSExtended.cpp:176
   DWARF DIE: 2992fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickIOSExtended * this, char *
   pszCharacters, HIDMapping Mapping, bool bNegated) */

CRect __thiscall
CHIDJoystickIOSExtended::FindUVsFromMapping
          (CHIDJoystickIOSExtended *this,char *pszCharacters,HIDMapping Mapping,bool bNegated)

{
  uint uVar1;
  ulong uVar2;
  HIDMapping *pHVar3;
  int iVar4;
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
    iVar4 = 0;
  }
  else {
    uVar2 = 0;
    iVar4 = 0;
    iVar5 = 0;
    pHVar3 = &((this->super_CHIDJoystick).m_Mappings.dataPtr)->mapping;
    do {
      if (*pHVar3 != Mapping) goto switchD_00449558_caseD_5;
      switch(((JoystickButtonMapping *)(pHVar3 + -1))->nButtonID) {
      case 0:
      case 1:
      case 2:
      case 3:
        iVar4 = 1;
        iVar5 = ((JoystickButtonMapping *)(pHVar3 + -1))->nButtonID;
        break;
      case 4:
        iVar4 = 0;
        goto LAB_004495dc;
      case 6:
        iVar4 = 2;
        iVar5 = 2;
        break;
      case 7:
        iVar4 = 2;
        iVar5 = 3;
        break;
      case 8:
        iVar4 = 3;
        iVar5 = 3;
        break;
      case 9:
        iVar4 = 3;
        iVar5 = 0;
        break;
      case 10:
        iVar4 = 3;
        goto LAB_004495dc;
      case 0xb:
        iVar4 = 3;
        iVar5 = 2;
        break;
      case 0x40:
      case 0x41:
        iVar4 = 0;
        iVar5 = 2;
        break;
      case 0x42:
      case 0x43:
        iVar4 = 0;
        iVar5 = 3;
        break;
      case 0x44:
        iVar4 = 2;
        iVar5 = 0;
        break;
      case 0x45:
        iVar4 = 2;
LAB_004495dc:
        iVar5 = 1;
      }
switchD_00449558_caseD_5:
      uVar2 = uVar2 + 1;
      pHVar3 = pHVar3 + 5;
    } while (uVar2 < uVar1);
  }
  CVar6.bottom = (float)iVar4 * 0.25;
  CVar6.left = (float)iVar5 * 0.25;
  CVar6.right = (float)(iVar5 + 1) * 0.25;
  CVar6.top = (float)(iVar4 + 1) * 0.25;
  return CVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x449514` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x449514` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x449514` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x449514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x449518` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x449518` | **CBRANCH** | `` | `(ram, 0x4495f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x44951c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x44951c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x44951c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x44951c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x449524` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x449528` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x44952c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x449530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x449538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 16 | `0x449538` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x449538` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x449538` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x449538` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x44953c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 21 | `0x449540` | **CBRANCH** | `` | `(ram, 0x4495e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x449540` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 23 | `0x449544` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 24 | `0x449544` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x449544` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x449544` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 27 | `0x449558` | **BRANCHIND** | `` | `(unique, 0x49100, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x449558` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 29 | `0x44955c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x449564` | **BRANCH** | `` | `(ram, 0x4495e0, 1)` | Unconditional jump to target address |
| 31 | `0x449564` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |
| 32 | `0x449568` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x44956c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 34 | `0x449570` | **BRANCH** | `` | `(ram, 0x4495e0, 1)` | Unconditional jump to target address |
| 35 | `0x449570` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 36 | `0x449574` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x449578` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 38 | `0x44957c` | **BRANCH** | `` | `(ram, 0x4495e0, 1)` | Unconditional jump to target address |
| 39 | `0x44957c` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 40 | `0x449580` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x449584` | **BRANCH** | `` | `(ram, 0x4495dc, 1)` | Unconditional jump to target address |
| 42 | `0x449588` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 43 | `0x44958c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 44 | `0x449590` | **BRANCH** | `` | `(ram, 0x4495e0, 1)` | Unconditional jump to target address |
| 45 | `0x449590` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 46 | `0x449594` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 47 | `0x449598` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 48 | `0x44959c` | **BRANCH** | `` | `(ram, 0x4495e0, 1)` | Unconditional jump to target address |
| 49 | `0x44959c` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 50 | `0x4495a0` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 51 | `0x4495a4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 52 | `0x4495a8` | **BRANCH** | `` | `(ram, 0x4495e0, 1)` | Unconditional jump to target address |
| 53 | `0x4495a8` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 54 | `0x4495ac` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x4495b0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 56 | `0x4495b4` | **BRANCH** | `` | `(ram, 0x4495e0, 1)` | Unconditional jump to target address |
| 57 | `0x4495b4` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 58 | `0x4495b8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 59 | `0x4495bc` | **BRANCH** | `` | `(ram, 0x4495dc, 1)` | Unconditional jump to target address |
| 60 | `0x4495c0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 61 | `0x4495c4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 62 | `0x4495c8` | **BRANCH** | `` | `(ram, 0x4495e0, 1)` | Unconditional jump to target address |
| 63 | `0x4495c8` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 64 | `0x4495cc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x4495d0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 66 | `0x4495d4` | **BRANCH** | `` | `(ram, 0x4495e0, 1)` | Unconditional jump to target address |
| 67 | `0x4495d4` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 68 | `0x4495d8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 69 | `0x4495dc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4495dc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 71 | `0x4495dc` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 72 | `0x4495e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 73 | `0x4495e0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4495e0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique, 0x100000a0...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4495e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 76 | `0x4495e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4495ec` | **CBRANCH** | `` | `(ram, 0x449538, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4495f4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x4495f8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x4495fc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4495fc` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x449600` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 83 | `0x449604` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x449608` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x44960c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 86 | `0x449610` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 87 | `0x449614` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 88 | `0x449618` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 89 | `0x44961c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 90 | `0x449620` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 91 | `0x449624` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 92 | `0x449628` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 93 | `0x449628` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 94 | `0x449628` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 95 | `0x449628` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |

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
| CVar6 | (VARIABLE, 0x0, 16) | ? | — | 158 | 217 | 59 |
| Mapping | (register, 0x4010, 4) | ? | — | 34 | 34 | 0 |
| bNegated | (register, 0x4018, 1) | ? | — | — | — | — |
| iVar5 | (unique, 0x10000098, 4) | ? | — | 380 | 412 | 32 |
| iVar5 | (unique, 0x1000009c, 4) | ? | — | 380 | 413 | 33 |
| iVar5 | (unique, 0x100000a0, 4) | ? | — | 380 | 414 | 34 |
| iVar5 | (unique, 0x100000a4, 4) | ? | — | 380 | 415 | 35 |
| iVar5 | (unique, 0x100000a8, 4) | ? | — | 380 | 416 | 36 |
| iVar5 | (unique, 0x100000ac, 4) | ? | — | 380 | 417 | 37 |
| iVar5 | (unique, 0x100000b0, 4) | ? | — | 380 | 418 | 38 |
| iVar5 | (unique, 0x100000b4, 4) | ? | — | 380 | 419 | 39 |
| iVar5 | (unique, 0x100000b8, 4) | ? | — | 380 | 420 | 40 |
| iVar5 | (unique, 0x100000bc, 4) | ? | — | 380 | 421 | 41 |
| iVar5 | (unique, 0x100000c0, 4) | ? | — | 380 | 422 | 42 |
| iVar5 | (unique, 0x100000c4, 4) | ? | — | 380 | 423 | 43 |
| iVar5 | (register, 0x4068, 4) | ? | — | 111 | 381 | 270 |
| iVar5 | (register, 0x4068, 4) | ? | — | 381 | 382 | 1 |
| iVar5 | (register, 0x4068, 4) | ? | — | 379 | 413 | 34 |
| iVar5 | (register, 0x4068, 4) | ? | — | 378 | 379 | 1 |
| iVar5 | (register, 0x4068, 4) | ? | — | 379 | 381 | 2 |
| iVar4 | (register, 0x4060, 4) | ? | — | 103 | 363 | 260 |
| iVar4 | (register, 0x4060, 4) | ? | — | 363 | 364 | 1 |
| iVar4 | (register, 0x4060, 4) | ? | — | 361 | 362 | 1 |
| iVar4 | (register, 0x4060, 4) | ? | — | 360 | 361 | 1 |
| iVar4 | (register, 0x4060, 4) | ? | — | 361 | 363 | 2 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 374 | 12 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 373 | 11 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 372 | 10 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 371 | 9 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 370 | 8 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 369 | 7 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 368 | 6 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 367 | 5 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 366 | 4 |
| iVar4 | (register, 0x4060, 4) | ? | — | 362 | 365 | 3 |
| iVar4 | (register, 0x4060, 4) | ? | — | 374 | 377 | 3 |
| iVar4 | (register, 0x4060, 4) | ? | — | 374 | 376 | 2 |
| iVar4 | (register, 0x4060, 4) | ? | — | 374 | 375 | 1 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 328 | 402 | 74 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 328 | 405 | 77 |
| pHVar3 | (register, 0x4050, 8) | ? | — | 28 | 405 | 377 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 75 | 326 | 251 |
| uVar2 | (register, 0x4048, 8) | ? | — | 75 | 326 | 251 |
| uVar2 | (register, 0x4048, 8) | ? | — | 8 | 326 | 318 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| this | (register, 0x4000, 8) | ? | — | 398 | 400 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| bNegated | bool | 1 |
| this | CHIDJoystickIOSExtended * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar6 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4068, 4) | 0x4495fc | INT_ADD@0x449604, INT2FLOAT@0x44960c |
| iVar5 | (register, 0x4068, 4) | 0x449538 | COPY@0x449540, COPY@0x449558 |
| iVar5 | (register, 0x4068, 4) | 0x4495e0 | MULTIEQUAL@0x449538, MULTIEQUAL@0x4495fc |
| iVar4 | (register, 0x4060, 4) | 0x4495fc | INT2FLOAT@0x449600, INT_ADD@0x449608 |
| iVar4 | (register, 0x4060, 4) | 0x449538 | MULTIEQUAL@0x4495e0, MULTIEQUAL@0x4495e0 |
| iVar4 | (register, 0x4060, 4) | 0x4495e0 | MULTIEQUAL@0x449538, MULTIEQUAL@0x4495fc |
| iVar4 | (register, 0x4060, 4) | 0x4495dc | MULTIEQUAL@0x4495e0 |
| pHVar3 | (register, 0x4050, 8) | 0x449538 | LOAD@0x449538, PTRADD@0x449544, PTRADD@0x4495e8 |
| uVar2 | (register, 0x4048, 8) | 0x449538 | INT_ADD@0x4495e0 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 99

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x449514 | — |
| block_1 | BlockNode | B1 | 0x4495f4 | — |
| block_2 | BlockNode | B2 | 0x44951c | — |
| block_3 | BlockNode | B3 | 0x449538 | — |
| block_4 | BlockNode | B4 | 0x449544 | — |
| block_5 | BlockNode | B5 | 0x4495d8 | — |
| block_6 | BlockNode | B6 | 0x4495cc | — |
| block_7 | BlockNode | B7 | 0x449574 | — |
| block_8 | BlockNode | B8 | 0x449568 | — |
| block_9 | BlockNode | B9 | 0x4495c0 | — |
| block_10 | BlockNode | B10 | 0x4495b8 | — |
| block_11 | BlockNode | B11 | 0x4495ac | — |
| block_12 | BlockNode | B12 | 0x4495a0 | — |
| block_13 | BlockNode | B13 | 0x449594 | — |
| block_14 | BlockNode | B14 | 0x449588 | — |
| block_15 | BlockNode | B15 | 0x449580 | — |
| block_16 | BlockNode | B16 | 0x4495dc | — |
| block_17 | BlockNode | B17 | 0x44955c | — |
| block_18 | BlockNode | B18 | 0x4495e0 | — |
| block_19 | BlockNode | B19 | 0x4495fc | — |
| stmt_0 | StmtNode | load | 0x449514 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x449514 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x449514 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x449514 | 3 |
| expr_7 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x449514 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x449518 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x449518 | 6 |
| expr_13 | ExprNode | None (ram, 0x4495f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x44951c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x44951c | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x44951c | 9 |
| expr_19 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x44951c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x449524 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x449528 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x44952c | 13 |
| expr_27 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x449530 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x449538 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x449538 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x449538 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x449538 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x449538 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x44953c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x449540 | 21 |
| expr_43 | ExprNode | None (ram, 0x4495e0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x449540 | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 4) (register, 0x4068, 4) | — | — |
| stmt_46 | StmtNode | load | 0x449544 | 23 |
| expr_47 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x449544 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x449544 | 25 |
| expr_51 | ExprNode | (unique, 0x10000058, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x449544 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x449558 | 27 |
| expr_55 | ExprNode | None (unique, 0x49100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x449558 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4068, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x44955c | 29 |
| expr_59 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x449564 | 30 |
| expr_61 | ExprNode | None (ram, 0x4495e0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x449564 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x49100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x449568 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x44956c | 33 |
| expr_67 | ExprNode | (register, 0x4068, 4) (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x449570 | 34 |
| expr_69 | ExprNode | None (ram, 0x4495e0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x449570 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4068, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x449574 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x449578 | 37 |
| expr_75 | ExprNode | (register, 0x4068, 4) (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x44957c | 38 |
| expr_77 | ExprNode | None (ram, 0x4495e0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x44957c | 39 |
| expr_79 | ExprNode | (unique, 0x100000a8, 4) (register, 0x4068, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x449580 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x449584 | 41 |
| expr_83 | ExprNode | None (ram, 0x4495dc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x449588 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 4) (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x44958c | 43 |
| expr_87 | ExprNode | (register, 0x4060, 4) (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x449590 | 44 |
| expr_89 | ExprNode | None (ram, 0x4495e0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x449590 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c0, 4) (register, 0x4068, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x449594 | 46 |
| expr_93 | ExprNode | (register, 0x4060, 4) (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x449598 | 47 |
| expr_95 | ExprNode | (register, 0x4068, 4) (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x44959c | 48 |
| expr_97 | ExprNode | None (ram, 0x4495e0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x44959c | 49 |
| expr_99 | ExprNode | (unique, 0x100000bc, 4) (register, 0x4068, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4495a0 | 50 |
| expr_101 | ExprNode | (register, 0x4068, 4) (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4495a4 | 51 |
| expr_103 | ExprNode | (register, 0x4060, 4) (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4495a8 | 52 |
| expr_105 | ExprNode | None (ram, 0x4495e0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4495a8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b8, 4) (register, 0x4068, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4495ac | 54 |
| expr_109 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4495b0 | 55 |
| expr_111 | ExprNode | (register, 0x4060, 4) (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4495b4 | 56 |
| expr_113 | ExprNode | None (ram, 0x4495e0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4495b4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b4, 4) (register, 0x4068, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4495b8 | 58 |
| expr_117 | ExprNode | (register, 0x4060, 4) (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4495bc | 59 |
| expr_119 | ExprNode | None (ram, 0x4495dc, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4495c0 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 4) (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4495c4 | 61 |
| expr_123 | ExprNode | (register, 0x4068, 4) (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4495c8 | 62 |
| expr_125 | ExprNode | None (ram, 0x4495e0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4495c8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b0, 4) (register, 0x4068, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4495cc | 64 |
| expr_129 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4495d0 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 4) (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x4495d4 | 66 |
| expr_133 | ExprNode | None (ram, 0x4495e0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4495d4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4068, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4495d8 | 68 |
| expr_137 | ExprNode | (register, 0x4060, 4) (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4495dc | 69 |
| expr_139 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x4495dc | 70 |
| expr_141 | ExprNode | (register, 0x4068, 4) (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4495dc | 71 |
| expr_143 | ExprNode | (unique, 0x100000a0, 4) (register, 0x4068, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4495e0 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4495e0 | 73 |
| expr_147 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_148 | StmtNode | assignment | 0x4495e0 | 74 |
| expr_149 | ExprNode | (register, 0x4068, 4) (unique, 0x10000098, 4), (unique, 0x1000009c, 4), (uniq... | — | — |
| stmt_150 | StmtNode | assignment | 0x4495e4 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4495e8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4495ec | 77 |
| expr_155 | ExprNode | None (ram, 0x449538, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4495f4 | 78 |
| expr_157 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4495f8 | 79 |
| expr_159 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4495fc | 80 |
| expr_161 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4495fc | 81 |
| expr_163 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x449600 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x4060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x449604 | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x449608 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x44960c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x4068, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x449610 | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x449614 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x449618 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x44961c | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x449620 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x449624 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x3e800000, 4) | — | — |
| stmt_184 | StmtNode | return | 0x449628 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_186 | StmtNode | assignment | 0x449628 | 93 |
| expr_187 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x449628 | 94 |
| expr_189 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x449628 | 95 |
| expr_191 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x449514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x449514 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x449514 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x449514 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 4 | 0x449514 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 5 | 0x449518 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x449518 | if ((unique, 0x31500, 1)) goto (ram, 0x4495f4, 1) |  | (ram, 0x4495f4, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x44951c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x44951c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x44951c | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 10 | 0x44951c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 11 | 0x449524 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x449528 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x44952c | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x449530 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 15 | 0x449538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 16 | 0x449538 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x449538 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x449538 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 19 | 0x449538 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 20 | 0x44953c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 21 | 0x449540 | if ((register, 0x108, 1)) goto (ram, 0x4495e0, 1) |  | (ram, 0x4495e0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x449540 | (unique, 0x10000098, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000098, 4) | (register, 0x4068, 4) | inferred |
| 23 | 0x449544 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 24 | 0x449544 | (unique, 0x100000c8, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100000c8, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 25 | 0x449544 | (unique, 0x10000058, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x449544 | (unique, 0xcb00, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c8, 8) | inferred |
| 27 | 0x449558 | goto *((unique, 0x49100, 4)) |  | (unique, 0x49100, 4) | inferred |
| 28 | 0x449558 | (unique, 0x1000009c, 4) = copy((register, 0x4068, 4)) | (unique, 0x1000009c, 4) | (register, 0x4068, 4) | inferred |
| 29 | 0x44955c | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x449564 | branch((ram, 0x4495e0, 1)) |  | (ram, 0x4495e0, 1) | inferred |
| 31 | 0x449564 | (unique, 0x100000c4, 4) = copy((unique, 0x49100, 4)) | (unique, 0x100000c4, 4) | (unique, 0x49100, 4) | inferred |
| 32 | 0x449568 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x44956c | (register, 0x4068, 4) = copy((const, 0x2, 4)) | (register, 0x4068, 4) | (const, 0x2, 4) | inferred |
| 34 | 0x449570 | branch((ram, 0x4495e0, 1)) |  | (ram, 0x4495e0, 1) | inferred |
| 35 | 0x449570 | (unique, 0x100000ac, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000ac, 4) | (register, 0x4068, 4) | inferred |
| 36 | 0x449574 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x449578 | (register, 0x4068, 4) = copy((const, 0x3, 4)) | (register, 0x4068, 4) | (const, 0x3, 4) | inferred |
| 38 | 0x44957c | branch((ram, 0x4495e0, 1)) |  | (ram, 0x4495e0, 1) | inferred |
| 39 | 0x44957c | (unique, 0x100000a8, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a8, 4) | (register, 0x4068, 4) | inferred |
| 40 | 0x449580 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x449584 | branch((ram, 0x4495dc, 1)) |  | (ram, 0x4495dc, 1) | inferred |
| 42 | 0x449588 | (register, 0x4068, 4) = copy((const, 0x2, 4)) | (register, 0x4068, 4) | (const, 0x2, 4) | inferred |
| 43 | 0x44958c | (register, 0x4060, 4) = copy((const, 0x2, 4)) | (register, 0x4060, 4) | (const, 0x2, 4) | inferred |
| 44 | 0x449590 | branch((ram, 0x4495e0, 1)) |  | (ram, 0x4495e0, 1) | inferred |
| 45 | 0x449590 | (unique, 0x100000c0, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000c0, 4) | (register, 0x4068, 4) | inferred |
| 46 | 0x449594 | (register, 0x4060, 4) = copy((const, 0x2, 4)) | (register, 0x4060, 4) | (const, 0x2, 4) | inferred |
| 47 | 0x449598 | (register, 0x4068, 4) = copy((const, 0x3, 4)) | (register, 0x4068, 4) | (const, 0x3, 4) | inferred |
| 48 | 0x44959c | branch((ram, 0x4495e0, 1)) |  | (ram, 0x4495e0, 1) | inferred |
| 49 | 0x44959c | (unique, 0x100000bc, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000bc, 4) | (register, 0x4068, 4) | inferred |
| 50 | 0x4495a0 | (register, 0x4068, 4) = copy((const, 0x3, 4)) | (register, 0x4068, 4) | (const, 0x3, 4) | inferred |
| 51 | 0x4495a4 | (register, 0x4060, 4) = copy((const, 0x3, 4)) | (register, 0x4060, 4) | (const, 0x3, 4) | inferred |
| 52 | 0x4495a8 | branch((ram, 0x4495e0, 1)) |  | (ram, 0x4495e0, 1) | inferred |
| 53 | 0x4495a8 | (unique, 0x100000b8, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000b8, 4) | (register, 0x4068, 4) | inferred |
| 54 | 0x4495ac | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x4495b0 | (register, 0x4060, 4) = copy((const, 0x3, 4)) | (register, 0x4060, 4) | (const, 0x3, 4) | inferred |
| 56 | 0x4495b4 | branch((ram, 0x4495e0, 1)) |  | (ram, 0x4495e0, 1) | inferred |
| 57 | 0x4495b4 | (unique, 0x100000b4, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000b4, 4) | (register, 0x4068, 4) | inferred |
| 58 | 0x4495b8 | (register, 0x4060, 4) = copy((const, 0x3, 4)) | (register, 0x4060, 4) | (const, 0x3, 4) | inferred |
| 59 | 0x4495bc | branch((ram, 0x4495dc, 1)) |  | (ram, 0x4495dc, 1) | inferred |
| 60 | 0x4495c0 | (register, 0x4060, 4) = copy((const, 0x3, 4)) | (register, 0x4060, 4) | (const, 0x3, 4) | inferred |
| 61 | 0x4495c4 | (register, 0x4068, 4) = copy((const, 0x2, 4)) | (register, 0x4068, 4) | (const, 0x2, 4) | inferred |
| 62 | 0x4495c8 | branch((ram, 0x4495e0, 1)) |  | (ram, 0x4495e0, 1) | inferred |
| 63 | 0x4495c8 | (unique, 0x100000b0, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000b0, 4) | (register, 0x4068, 4) | inferred |
| 64 | 0x4495cc | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x4495d0 | (register, 0x4060, 4) = copy((const, 0x2, 4)) | (register, 0x4060, 4) | (const, 0x2, 4) | inferred |
| 66 | 0x4495d4 | branch((ram, 0x4495e0, 1)) |  | (ram, 0x4495e0, 1) | inferred |
| 67 | 0x4495d4 | (unique, 0x100000a4, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a4, 4) | (register, 0x4068, 4) | inferred |
| 68 | 0x4495d8 | (register, 0x4060, 4) = copy((const, 0x2, 4)) | (register, 0x4060, 4) | (const, 0x2, 4) | inferred |
| 69 | 0x4495dc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 70 | 0x4495dc | (register, 0x4068, 4) = copy((const, 0x1, 4)) | (register, 0x4068, 4) | (const, 0x1, 4) | inferred |
| 71 | 0x4495dc | (unique, 0x100000a0, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a0, 4) | (register, 0x4068, 4) | inferred |
| 72 | 0x4495e0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 73 | 0x4495e0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)... | inferred |
| 74 | 0x4495e0 | (register, 0x4068, 4) = phi((unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (unique, 0x100000c4, 4)) | (register, 0x4068, 4) | (unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique, 0x100000... | inferred |
| 75 | 0x4495e4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 76 | 0x4495e8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 77 | 0x4495ec | if ((register, 0x105, 1)) goto (ram, 0x449538, 1) |  | (ram, 0x449538, 1), (register, 0x105, 1) | inferred |
| 78 | 0x4495f4 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x4495f8 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x4495fc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 81 | 0x4495fc | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 82 | 0x449600 | (register, 0x5040, 4) = int2float((register, 0x4060, 4)) | (register, 0x5040, 4) | (register, 0x4060, 4) | inferred |
| 83 | 0x449604 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 84 | 0x449608 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 85 | 0x44960c | (register, 0x5000, 4) = int2float((register, 0x4068, 4)) | (register, 0x5000, 4) | (register, 0x4068, 4) | inferred |
| 86 | 0x449610 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 87 | 0x449614 | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 88 | 0x449618 | (register, 0x5080, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5080, 4) | (unique, 0x22f00, 4) | inferred |
| 89 | 0x44961c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 90 | 0x449620 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 91 | 0x449624 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x3e800000, 4) | inferred |
| 92 | 0x449628 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 93 | 0x449628 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | inferred |
| 94 | 0x449628 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x449628 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x449514\n0x449518"]
    BB1["Block 1\n0x4495f4\n0x4495f8"]
    BB2["Block 2\n0x44951c\n0x449534"]
    BB3["Block 3\n0x449538\n0x449540"]
    BB4["Block 4\n0x449544\n0x449558"]
    BB5["Block 5\n0x4495d8\n0x4495d8"]
    BB6["Block 6\n0x4495cc\n0x4495d4"]
    BB7["Block 7\n0x449574\n0x44957c"]
    BB8["Block 8\n0x449568\n0x449570"]
    BB9["Block 9\n0x4495c0\n0x4495c8"]
    BB10["Block 10\n0x4495b8\n0x4495bc"]
    BB11["Block 11\n0x4495ac\n0x4495b4"]
    BB12["Block 12\n0x4495a0\n0x4495a8"]
    BB13["Block 13\n0x449594\n0x44959c"]
    BB14["Block 14\n0x449588\n0x449590"]
    BB15["Block 15\n0x449580\n0x449584"]
    BB16["Block 16\n0x4495dc\n0x4495dc"]
    BB17["Block 17\n0x44955c\n0x449564"]
    BB18["Block 18\n0x4495e0\n0x4495ec"]
    BB19["Block 19\n0x4495fc\n0x449628"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB19
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB18
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449514 | 0x449518 | 0 | 2 |
| 1 | 0x4495f4 | 0x4495f8 | 1 | 1 |
| 2 | 0x44951c | 0x449534 | 1 | 1 |
| 3 | 0x449538 | 0x449540 | 2 | 2 |
| 4 | 0x449544 | 0x449558 | 1 | 13 |
| 5 | 0x4495d8 | 0x4495d8 | 1 | 1 |
| 6 | 0x4495cc | 0x4495d4 | 1 | 1 |
| 7 | 0x449574 | 0x44957c | 1 | 1 |
| 8 | 0x449568 | 0x449570 | 1 | 1 |
| 9 | 0x4495c0 | 0x4495c8 | 1 | 1 |
| 10 | 0x4495b8 | 0x4495bc | 1 | 1 |
| 11 | 0x4495ac | 0x4495b4 | 1 | 1 |
| 12 | 0x4495a0 | 0x4495a8 | 1 | 1 |
| 13 | 0x449594 | 0x44959c | 1 | 1 |
| 14 | 0x449588 | 0x449590 | 1 | 1 |
| 15 | 0x449580 | 0x449584 | 1 | 1 |
| 16 | 0x4495dc | 0x4495dc | 3 | 1 |
| 17 | 0x44955c | 0x449564 | 1 | 1 |
| 18 | 0x4495e0 | 0x4495ec | 12 | 2 |
| 19 | 0x4495fc | 0x449628 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x449514\n0x44951b"]
    BB1["Block 1\n0x44951c\n0x449537"]
    BB2["Block 2\n0x449538\n0x449543"]
    BB3["Block 3\n0x449544\n0x44954f"]
    BB4["Block 4\n0x449550\n0x449557"]
    BB5["Block 5\n0x449558\n0x44955b"]
    BB6["Block 6\n0x44955c\n0x449567"]
    BB7["Block 7\n0x449568\n0x449573"]
    BB8["Block 8\n0x449574\n0x44957f"]
    BB9["Block 9\n0x449580\n0x449587"]
    BB10["Block 10\n0x449588\n0x449593"]
    BB11["Block 11\n0x449594\n0x44959f"]
    BB12["Block 12\n0x4495a0\n0x4495ab"]
    BB13["Block 13\n0x4495ac\n0x4495b7"]
    BB14["Block 14\n0x4495b8\n0x4495bf"]
    BB15["Block 15\n0x4495c0\n0x4495cb"]
    BB16["Block 16\n0x4495cc\n0x4495d7"]
    BB17["Block 17\n0x4495d8\n0x4495db"]
    BB18["Block 18\n0x4495dc\n0x4495df"]
    BB19["Block 19\n0x4495e0\n0x4495ef"]
    BB20["Block 20\n0x4495f0\n0x4495f3"]
    BB21["Block 21\n0x4495f4\n0x4495fb"]
    BB22["Block 22\n0x4495fc\n0x44962b"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB19
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB16
    BB5 -->|"COMPUTED JUMP"| BB17
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x449514 | 0x44951b | 2 |
| 1 | 0x44951c | 0x449537 | 7 |
| 2 | 0x449538 | 0x449543 | 3 |
| 3 | 0x449544 | 0x44954f | 3 |
| 4 | 0x449550 | 0x449557 | 2 |
| 5 | 0x449558 | 0x44955b | 1 |
| 6 | 0x44955c | 0x449567 | 3 |
| 7 | 0x449568 | 0x449573 | 3 |
| 8 | 0x449574 | 0x44957f | 3 |
| 9 | 0x449580 | 0x449587 | 2 |
| 10 | 0x449588 | 0x449593 | 3 |
| 11 | 0x449594 | 0x44959f | 3 |
| 12 | 0x4495a0 | 0x4495ab | 3 |
| 13 | 0x4495ac | 0x4495b7 | 3 |
| 14 | 0x4495b8 | 0x4495bf | 2 |
| 15 | 0x4495c0 | 0x4495cb | 3 |
| 16 | 0x4495cc | 0x4495d7 | 3 |
| 17 | 0x4495d8 | 0x4495db | 1 |
| 18 | 0x4495dc | 0x4495df | 1 |
| 19 | 0x4495e0 | 0x4495ef | 4 |
| 20 | 0x4495f0 | 0x4495f3 | 1 |
| 21 | 0x4495f4 | 0x4495fb | 2 |
| 22 | 0x4495fc | 0x44962b | 12 |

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
| 4 | 13 |
| 4 | 14 |
| 4 | 15 |
| 4 | 16 |
| 4 | 17 |
| 3 | 18 |
| 0 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 13 | 0..12 | 17, 15, 18, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5 | out_edges=13 |
| jump_table_candidate | 4 | 0x449558 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | bNegated | bool |
| parameter | this | CHIDJoystickIOSExtended * |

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
| `0x86e4e8` | — | — | INDIRECTION | No | Yes |
| `0x8a65a0` | — | — | DATA | No | Yes |
| `0x9253e0` | — | — | DATA | No | Yes |

## Class Context: `CHIDJoystickIOSExtended`

```mermaid
classDiagram
    class CHIDJoystickIOSExtended {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickIOSExtended()
        CHIDJoystickIOSExtended()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickIOSExtended()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925328`
