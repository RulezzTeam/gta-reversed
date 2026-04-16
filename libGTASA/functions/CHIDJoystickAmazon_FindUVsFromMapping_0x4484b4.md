# Function: `FindUVsFromMapping`

> **Qualified Name:** `CHIDJoystickAmazon::FindUVsFromMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4484b4` |
| **Signature** | `CRect FindUVsFromMapping(CHIDJoystickAmazon * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CHIDJoystickAmazon` |
| **Class** | `CHIDJoystickAmazon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x4484b4` .. `0x4486b3` |

## Function Metadata

**Comment:**

HIDJoystickAmazon.cpp:180
DWARF DIE: 291c77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickAmazon * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4484b4
 * Qualified namespace: CHIDJoystickAmazon
 * Class / struct (namespace): CHIDJoystickAmazon
 * Signature: CRect FindUVsFromMapping(CHIDJoystickAmazon * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: HIDMapping * | HIDMapping
 * TYPE: ulong | ulong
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
 * TYPE: CHIDJoystickAmazon * | CHIDJoystickAmazon
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* HIDJoystickAmazon.cpp:180
   DWARF DIE: 291c77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickAmazon * this, char *
   pszCharacters, HIDMapping Mapping, bool bNegated) */

CRect __thiscall
CHIDJoystickAmazon::FindUVsFromMapping
          (CHIDJoystickAmazon *this,char *pszCharacters,HIDMapping Mapping,bool bNegated)

{
  uint uVar1;
  char *pcVar2;
  ulong uVar3;
  HIDMapping *pHVar4;
  int iVar5;
  int iVar6;
  CRect CVar7;
  
                    /* Unresolved local var: float fUVScale@[???]
                       Unresolved local var: int nCellX@[???]
                       Unresolved local var: int nCellY@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<JoystickButtonMapping> * this) */
  uVar1 = (this->super_CHIDJoystick).m_Mappings.numEntries;
  if (uVar1 == 0) {
    iVar5 = 0;
    iVar6 = 0;
  }
  else {
    uVar3 = 0;
    iVar6 = 0;
    iVar5 = 0;
    pHVar4 = &((this->super_CHIDJoystick).m_Mappings.dataPtr)->mapping;
    do {
      if (*pHVar4 != Mapping) goto switchD_0044850c_caseD_5;
      switch(((JoystickButtonMapping *)(pHVar4 + -1))->nButtonID) {
      case 0:
      case 1:
      case 2:
      case 3:
        iVar6 = 1;
        iVar5 = ((JoystickButtonMapping *)(pHVar4 + -1))->nButtonID;
        break;
      case 4:
        iVar6 = 0;
        goto LAB_004485a8;
      case 6:
        iVar6 = 2;
        iVar5 = 2;
        break;
      case 7:
        iVar6 = 2;
        iVar5 = 3;
        break;
      case 8:
        iVar6 = 3;
        iVar5 = 4;
        break;
      case 9:
        iVar6 = 3;
        goto LAB_004485a8;
      case 10:
        iVar6 = 3;
        iVar5 = 2;
        break;
      case 0xb:
        iVar6 = 3;
        iVar5 = 3;
        break;
      case 0xc:
        iVar6 = 5;
        iVar5 = 0;
        break;
      case 0xd:
        iVar6 = 6;
        iVar5 = 0;
        break;
      case 0x40:
      case 0x41:
        iVar6 = 3;
        iVar5 = 0;
        break;
      case 0x42:
      case 0x43:
        iVar6 = 4;
        iVar5 = 0;
        break;
      case 0x44:
        iVar6 = 2;
        iVar5 = 0;
        break;
      case 0x45:
        iVar6 = 2;
LAB_004485a8:
        iVar5 = 1;
      }
switchD_0044850c_caseD_5:
      uVar3 = uVar3 + 1;
      pHVar4 = pHVar4 + 5;
    } while (uVar3 < uVar1);
  }
  if (pszCharacters == (char *)0x0) goto LAB_0044860c;
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar2 = strstr(pszCharacters,"widget_ped_move_left");
  if (pcVar2 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar2 = strstr(pszCharacters,"widget_ped_move_right");
    if (pcVar2 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
      pcVar2 = strstr(pszCharacters,"widget_vehicle_steer_left");
      if (pcVar2 != (char *)0x0) goto LAB_004485e4;
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
      pcVar2 = strstr(pszCharacters,"widget_vehicle_steer_right");
      if (pcVar2 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
        pcVar2 = strstr(pszCharacters,"widget_ped_move_up");
        if (pcVar2 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
          pcVar2 = strstr(pszCharacters,"widget_ped_move_down");
          if (pcVar2 != (char *)0x0) {
            iVar5 = 1;
            iVar6 = 5;
          }
        }
        else {
          iVar5 = 4;
          iVar6 = 5;
        }
        goto LAB_0044860c;
      }
    }
    iVar6 = 5;
    iVar5 = 3;
  }
  else {
LAB_004485e4:
    iVar6 = 5;
    iVar5 = 2;
  }
LAB_0044860c:
  CVar7.bottom = (float)iVar6 * 0.125;
  CVar7.left = (float)iVar5 * 0.125;
  CVar7.right = (float)(iVar5 + 1) * 0.125;
  CVar7.top = (float)(iVar6 + 1) * 0.125;
  return CVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4484c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4484c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4484c4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4484c4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4484c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4484cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x4484cc` | **CBRANCH** | `` | `(ram, 0x4485c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4484d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4484d0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4484d0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4484d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4484d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x4484dc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4484e0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4484e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4484ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 16 | `0x4484ec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4484ec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4484ec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4484ec` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4484f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4484f4` | **CBRANCH** | `` | `(ram, 0x4485ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4484f4` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 23 | `0x4484f8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 24 | `0x4484f8` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4484f8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4484f8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 27 | `0x44850c` | **BRANCHIND** | `` | `(unique, 0x49100, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x44850c` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 29 | `0x448510` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x448518` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 31 | `0x448518` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |
| 32 | `0x44851c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x448520` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 34 | `0x448524` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 35 | `0x448524` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 36 | `0x448528` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x44852c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 38 | `0x448530` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 39 | `0x448530` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 40 | `0x448534` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x448538` | **BRANCH** | `` | `(ram, 0x4485a8, 1)` | Unconditional jump to target address |
| 42 | `0x44853c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 43 | `0x448540` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 44 | `0x448544` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 45 | `0x448544` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 46 | `0x448548` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 47 | `0x44854c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 48 | `0x448550` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 49 | `0x448550` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 50 | `0x448554` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 51 | `0x448558` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 52 | `0x44855c` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 53 | `0x44855c` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 54 | `0x448560` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 55 | `0x448564` | **BRANCH** | `` | `(ram, 0x4485a8, 1)` | Unconditional jump to target address |
| 56 | `0x448568` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 57 | `0x44856c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 58 | `0x448570` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 59 | `0x448570` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 60 | `0x448574` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 61 | `0x448578` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 62 | `0x44857c` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 63 | `0x44857c` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 64 | `0x448580` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x448584` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 66 | `0x448588` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 67 | `0x448588` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 68 | `0x44858c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x448590` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 70 | `0x448594` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 71 | `0x448594` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 72 | `0x448598` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x44859c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 74 | `0x4485a0` | **BRANCH** | `` | `(ram, 0x4485ac, 1)` | Unconditional jump to target address |
| 75 | `0x4485a0` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 76 | `0x4485a4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 77 | `0x4485a8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4485a8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 79 | `0x4485a8` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 80 | `0x4485ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x4485ac` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4485ac` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x1000011e...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4485b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 84 | `0x4485b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4485b8` | **CBRANCH** | `` | `(ram, 0x4484ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4485c4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x4485c8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x4485cc` | **INT_EQUAL** | `(unique, 0x100000dd, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x4485cc` | **CBRANCH** | `` | `(ram, 0x44860c, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4485cc` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4485cc` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4485dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 93 | `0x4485dc` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x83a010, 8)` | Direct copy/assignment of a value |
| 94 | `0x4485e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x4485e0` | **CBRANCH** | `` | `(ram, 0x4485f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4485e4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 97 | `0x4485e8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 98 | `0x4485ec` | **BRANCH** | `` | `(ram, 0x44860c, 1)` | Unconditional jump to target address |
| 99 | `0x4485fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8)` | Direct function call |
| 100 | `0x4485fc` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x83a025, 8)` | Direct copy/assignment of a value |
| 101 | `0x448600` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x448600` | **CBRANCH** | `` | `(ram, 0x448648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x448604` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 104 | `0x448608` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 105 | `0x44860c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 106 | `0x44860c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x44860c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x448610` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x448620` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 110 | `0x448624` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 111 | `0x448628` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 112 | `0x44862c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 113 | `0x448630` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 114 | `0x448634` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 115 | `0x448638` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 116 | `0x44863c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 117 | `0x448644` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 118 | `0x448644` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 119 | `0x448644` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 120 | `0x448644` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 121 | `0x448654` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 122 | `0x448654` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x83a03b, 8)` | Direct copy/assignment of a value |
| 123 | `0x448658` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x448658` | **CBRANCH** | `` | `(ram, 0x4485e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x448668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000085, 8)` | Direct function call |
| 126 | `0x448668` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x83a055, 8)` | Direct copy/assignment of a value |
| 127 | `0x44866c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 128 | `0x44866c` | **CBRANCH** | `` | `(ram, 0x448604, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x44867c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 130 | `0x44867c` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x83a070, 8)` | Direct copy/assignment of a value |
| 131 | `0x448684` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x448684` | **CBRANCH** | `` | `(ram, 0x448694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x448688` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 134 | `0x44868c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 135 | `0x448690` | **BRANCH** | `` | `(ram, 0x44860c, 1)` | Unconditional jump to target address |
| 136 | `0x4486a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000095, 8)` | Direct function call |
| 137 | `0x4486a0` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x83a083, 8)` | Direct copy/assignment of a value |
| 138 | `0x4486a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x4486a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4486a8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 141 | `0x4486ac` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 306 | 1006 | 700 |
| iVar5 | (unique, 0x100000e2, 4) | ? | — | 1006 | 1104 | 98 |
| iVar5 | (unique, 0x10000116, 4) | ? | — | 1004 | 1111 | 107 |
| iVar5 | (unique, 0x1000011a, 4) | ? | — | 1004 | 1112 | 108 |
| iVar5 | (unique, 0x1000011e, 4) | ? | — | 1004 | 1113 | 109 |
| iVar5 | (unique, 0x10000122, 4) | ? | — | 1004 | 1114 | 110 |
| iVar5 | (unique, 0x10000126, 4) | ? | — | 1004 | 1115 | 111 |
| iVar5 | (unique, 0x1000012a, 4) | ? | — | 1004 | 1116 | 112 |
| iVar5 | (unique, 0x1000012e, 4) | ? | — | 1004 | 1117 | 113 |
| iVar5 | (unique, 0x10000132, 4) | ? | — | 1004 | 1118 | 114 |
| iVar5 | (unique, 0x10000136, 4) | ? | — | 1004 | 1119 | 115 |
| iVar5 | (unique, 0x1000013a, 4) | ? | — | 1004 | 1120 | 116 |
| iVar5 | (unique, 0x1000013e, 4) | ? | — | 1004 | 1121 | 117 |
| iVar5 | (unique, 0x10000142, 4) | ? | — | 1004 | 1122 | 118 |
| iVar5 | (unique, 0x10000146, 4) | ? | — | 1004 | 1123 | 119 |
| iVar5 | (unique, 0x1000014a, 4) | ? | — | 1004 | 1124 | 120 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 158 | 1006 | 848 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1006 | 1011 | 5 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1006 | 1010 | 4 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1006 | 1009 | 3 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1007 | 1104 | 97 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1003 | 1112 | 109 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1002 | 1003 | 1 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1003 | 1104 | 101 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 684 | 1098 | 414 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 684 | 1101 | 417 |
| pHVar4 | (register, 0x4050, 8) | ? | — | 54 | 1101 | 1047 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 101 | 673 | 572 |
| uVar3 | (register, 0x4048, 8) | ? | — | 101 | 673 | 572 |
| uVar3 | (register, 0x4048, 8) | ? | — | 34 | 673 | 639 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 216 | 217 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 232 | 233 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 249 | 250 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 262 | 263 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 275 | 277 | 2 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 292 | 298 | 6 |
| CVar7 | (VARIABLE, 0x0, 16) | ? | — | 205 | 394 | 189 |
| iVar6 | (unique, 0x100000de, 4) | ? | — | 981 | 1103 | 122 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 126 | 981 | 855 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 981 | 986 | 5 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 981 | 985 | 4 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 981 | 984 | 3 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 982 | 1103 | 121 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 978 | 979 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 977 | 978 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 978 | 1103 | 125 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 998 | 19 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 997 | 18 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 996 | 17 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 995 | 16 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 994 | 15 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 993 | 14 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 992 | 13 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 991 | 12 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 990 | 11 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 989 | 10 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 988 | 9 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 979 | 987 | 8 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 998 | 1001 | 3 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 998 | 1000 | 2 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 998 | 999 | 1 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 746 | 981 | 235 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 216 | 317 | 101 |
| Mapping | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1094 | 1096 | 2 |
| bNegated | (register, 0x4018, 1) | ? | — | — | — | — |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 29 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystickAmazon * | 1 |
| bNegated | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar7 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x100000e2, 4) | 0x4485cc | MULTIEQUAL@0x44860c, MULTIEQUAL@0x44860c |
| iVar5 | (register, 0x40a8, 4) | 0x44860c | INT_ADD@0x448620, INT2FLOAT@0x448624 |
| iVar5 | (register, 0x40a8, 4) | 0x4484ec | COPY@0x4484f4, COPY@0x44850c |
| iVar5 | (register, 0x40a8, 4) | 0x4485ac | MULTIEQUAL@0x4484ec, MULTIEQUAL@0x4485cc |
| pHVar4 | (register, 0x4050, 8) | 0x4484ec | LOAD@0x4484ec, PTRADD@0x4484f8, PTRADD@0x4485b4 |
| uVar3 | (register, 0x4048, 8) | 0x4484ec | INT_ADD@0x4485ac |
| iVar6 | (unique, 0x100000de, 4) | 0x4485cc | MULTIEQUAL@0x44860c, MULTIEQUAL@0x44860c |
| iVar6 | (register, 0x40a0, 4) | 0x44860c | INT2FLOAT@0x44860c, INT_ADD@0x448610 |
| iVar6 | (register, 0x40a0, 4) | 0x4484ec | MULTIEQUAL@0x4485ac, MULTIEQUAL@0x4485ac |
| iVar6 | (register, 0x40a0, 4) | 0x4485ac | MULTIEQUAL@0x4484ec, MULTIEQUAL@0x4485cc |
| iVar6 | (register, 0x40a0, 4) | 0x4485a8 | MULTIEQUAL@0x4485ac |

### SSA Def-Use Graph

Nodes: 67 | Edges: 148

## Decompiler AST

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4484b4 | — |
| block_1 | BlockNode | B1 | 0x4485c4 | — |
| block_2 | BlockNode | B2 | 0x4484d0 | — |
| block_3 | BlockNode | B3 | 0x4484ec | — |
| block_4 | BlockNode | B4 | 0x4484f8 | — |
| block_5 | BlockNode | B5 | 0x4485a4 | — |
| block_6 | BlockNode | B6 | 0x448598 | — |
| block_7 | BlockNode | B7 | 0x448528 | — |
| block_8 | BlockNode | B8 | 0x44851c | — |
| block_9 | BlockNode | B9 | 0x44858c | — |
| block_10 | BlockNode | B10 | 0x448580 | — |
| block_11 | BlockNode | B11 | 0x448574 | — |
| block_12 | BlockNode | B12 | 0x448568 | — |
| block_13 | BlockNode | B13 | 0x448560 | — |
| block_14 | BlockNode | B14 | 0x448554 | — |
| block_15 | BlockNode | B15 | 0x448548 | — |
| block_16 | BlockNode | B16 | 0x44853c | — |
| block_17 | BlockNode | B17 | 0x448534 | — |
| block_18 | BlockNode | B18 | 0x4485a8 | — |
| block_19 | BlockNode | B19 | 0x448510 | — |
| block_20 | BlockNode | B20 | 0x4485ac | — |
| block_21 | BlockNode | B21 | 0x4485cc | — |
| block_22 | BlockNode | B22 | 0x4485d0 | — |
| block_23 | BlockNode | B23 | 0x4485f0 | — |
| block_24 | BlockNode | B24 | 0x448648 | — |
| block_25 | BlockNode | B25 | 0x44865c | — |
| block_26 | BlockNode | B26 | 0x448670 | — |
| block_27 | BlockNode | B27 | 0x448694 | — |
| block_28 | BlockNode | B28 | 0x4486a8 | — |
| block_29 | BlockNode | B29 | 0x448688 | — |
| block_30 | BlockNode | B30 | 0x448604 | — |
| block_31 | BlockNode | B31 | 0x4485e4 | — |
| block_32 | BlockNode | B32 | 0x44860c | — |
| stmt_0 | StmtNode | load | 0x4484c4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4484c4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4484c4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4484c4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4484c4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4484cc | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4484cc | 6 |
| expr_13 | ExprNode | None (ram, 0x4485c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4484d0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4484d0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4484d0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4484d0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4484d8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4484dc | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4484e0 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4484e4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4484ec | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4484ec | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4484ec | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4484ec | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4484ec | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4484f0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4484f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4485ac, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4484f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000116, 4) (register, 0x40a8, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4484f8 | 23 |
| expr_47 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4484f8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x4484f8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4484f8 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x44850c | 27 |
| expr_55 | ExprNode | None (unique, 0x49100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x44850c | 28 |
| expr_57 | ExprNode | (unique, 0x1000011a, 4) (register, 0x40a8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x448510 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x448518 | 30 |
| expr_61 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x448518 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x49100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x44851c | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x448520 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x448524 | 34 |
| expr_69 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x448524 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012a, 4) (register, 0x40a8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x448528 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x44852c | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 4) (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x448530 | 38 |
| expr_77 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x448530 | 39 |
| expr_79 | ExprNode | (unique, 0x10000126, 4) (register, 0x40a8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x448534 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x448538 | 41 |
| expr_83 | ExprNode | None (ram, 0x4485a8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x44853c | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x448540 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x448544 | 44 |
| expr_89 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x448544 | 45 |
| expr_91 | ExprNode | (unique, 0x10000146, 4) (register, 0x40a8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x448548 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x44854c | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x448550 | 48 |
| expr_97 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x448550 | 49 |
| expr_99 | ExprNode | (unique, 0x10000142, 4) (register, 0x40a8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x448554 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x448558 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x44855c | 52 |
| expr_105 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x44855c | 53 |
| expr_107 | ExprNode | (unique, 0x1000013e, 4) (register, 0x40a8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x448560 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x448564 | 55 |
| expr_111 | ExprNode | None (ram, 0x4485a8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x448568 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x44856c | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x448570 | 58 |
| expr_117 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x448570 | 59 |
| expr_119 | ExprNode | (unique, 0x1000013a, 4) (register, 0x40a8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x448574 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x448578 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x44857c | 62 |
| expr_125 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x44857c | 63 |
| expr_127 | ExprNode | (unique, 0x10000136, 4) (register, 0x40a8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x448580 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x448584 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x448588 | 66 |
| expr_133 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x448588 | 67 |
| expr_135 | ExprNode | (unique, 0x10000132, 4) (register, 0x40a8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x44858c | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x448590 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 4) (const, 0x6, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x448594 | 70 |
| expr_141 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x448594 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012e, 4) (register, 0x40a8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x448598 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x44859c | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4485a0 | 74 |
| expr_149 | ExprNode | None (ram, 0x4485ac, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4485a0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000122, 4) (register, 0x40a8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4485a4 | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4485a8 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_156 | StmtNode | assignment | 0x4485a8 | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4485a8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011e, 4) (register, 0x40a8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4485ac | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4485ac | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x4485ac | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (uniq... | — | — |
| stmt_166 | StmtNode | assignment | 0x4485b0 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4485b4 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x4485b8 | 85 |
| expr_171 | ExprNode | None (ram, 0x4484ec, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4485c4 | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4485c8 | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4485cc | 88 |
| expr_177 | ExprNode | (unique, 0x100000dd, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4485cc | 89 |
| expr_179 | ExprNode | None (ram, 0x44860c, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4485cc | 90 |
| expr_181 | ExprNode | (unique, 0x100000de, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4485cc | 91 |
| expr_183 | ExprNode | (unique, 0x100000e2, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_184 | StmtNode | call | 0x4485dc | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x4485dc | 93 |
| expr_187 | ExprNode | (unique, 0x1000006d, 8) (const, 0x83a010, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4485e0 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x4485e0 | 95 |
| expr_191 | ExprNode | None (ram, 0x4485f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4485e4 | 96 |
| expr_193 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4485e8 | 97 |
| expr_195 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x4485ec | 98 |
| expr_197 | ExprNode | None (ram, 0x44860c, 1) | — | — |
| stmt_198 | StmtNode | call | 0x4485fc | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_200 | StmtNode | assignment | 0x4485fc | 100 |
| expr_201 | ExprNode | (unique, 0x10000075, 8) (const, 0x83a025, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x448600 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x448600 | 102 |
| expr_205 | ExprNode | None (ram, 0x448648, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x448604 | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x448608 | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x44860c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x40a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x44860c | 106 |
| expr_213 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x44860c | 107 |
| expr_215 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x448610 | 108 |
| expr_217 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x448620 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x448624 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x40a8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x448628 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x44862c | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x448630 | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (unique, 0x22f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x448634 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x448638 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x44863c | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_234 | StmtNode | return | 0x448644 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_236 | StmtNode | assignment | 0x448644 | 118 |
| expr_237 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x448644 | 119 |
| expr_239 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x448644 | 120 |
| expr_241 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | call | 0x448654 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_244 | StmtNode | assignment | 0x448654 | 122 |
| expr_245 | ExprNode | (unique, 0x1000007d, 8) (const, 0x83a03b, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x448658 | 123 |
| expr_247 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x448658 | 124 |
| expr_249 | ExprNode | None (ram, 0x4485e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_250 | StmtNode | call | 0x448668 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_252 | StmtNode | assignment | 0x448668 | 126 |
| expr_253 | ExprNode | (unique, 0x10000085, 8) (const, 0x83a055, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x44866c | 127 |
| expr_255 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x44866c | 128 |
| expr_257 | ExprNode | None (ram, 0x448604, 1), (unique, 0x31400, 1) | — | — |
| stmt_258 | StmtNode | call | 0x44867c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_260 | StmtNode | assignment | 0x44867c | 130 |
| expr_261 | ExprNode | (unique, 0x1000008d, 8) (const, 0x83a070, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x448684 | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x448684 | 132 |
| expr_265 | ExprNode | None (ram, 0x448694, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x448688 | 133 |
| expr_267 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x44868c | 134 |
| expr_269 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x448690 | 135 |
| expr_271 | ExprNode | None (ram, 0x44860c, 1) | — | — |
| stmt_272 | StmtNode | call | 0x4486a0 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x4486a0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000095, 8) (const, 0x83a083, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4486a4 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x4486a8 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4486a8 | 140 |
| expr_281 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4486ac | 141 |
| expr_283 | ExprNode | (register, 0x40b0, 4) (const, 0x5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4484c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4484c4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x4484c4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4484c4 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4484c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4484cc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4484cc | if ((unique, 0x31500, 1)) goto (ram, 0x4485c4, 1) |  | (ram, 0x4485c4, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x4484d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4484d0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4484d0 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4484d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4484d8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x4484dc | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x4484e0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4484e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4484ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 16 | 0x4484ec | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x4484ec | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x4484ec | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 19 | 0x4484ec | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 20 | 0x4484f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 21 | 0x4484f4 | if ((register, 0x108, 1)) goto (ram, 0x4485ac, 1) |  | (ram, 0x4485ac, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4484f4 | (unique, 0x10000116, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000116, 4) | (register, 0x40a8, 4) | inferred |
| 23 | 0x4484f8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 24 | 0x4484f8 | (unique, 0x1000014e, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000014e, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4484f8 | (unique, 0x100000cd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4484f8 | (unique, 0xcb00, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014e, 8) | inferred |
| 27 | 0x44850c | goto *((unique, 0x49100, 4)) |  | (unique, 0x49100, 4) | inferred |
| 28 | 0x44850c | (unique, 0x1000011a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000011a, 4) | (register, 0x40a8, 4) | inferred |
| 29 | 0x448510 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x448518 | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 31 | 0x448518 | (unique, 0x1000014a, 4) = copy((unique, 0x49100, 4)) | (unique, 0x1000014a, 4) | (unique, 0x49100, 4) | inferred |
| 32 | 0x44851c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x448520 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 34 | 0x448524 | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 35 | 0x448524 | (unique, 0x1000012a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000012a, 4) | (register, 0x40a8, 4) | inferred |
| 36 | 0x448528 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x44852c | (register, 0x40a0, 4) = copy((const, 0x4, 4)) | (register, 0x40a0, 4) | (const, 0x4, 4) | inferred |
| 38 | 0x448530 | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 39 | 0x448530 | (unique, 0x10000126, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000126, 4) | (register, 0x40a8, 4) | inferred |
| 40 | 0x448534 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x448538 | branch((ram, 0x4485a8, 1)) |  | (ram, 0x4485a8, 1) | inferred |
| 42 | 0x44853c | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 43 | 0x448540 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 44 | 0x448544 | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 45 | 0x448544 | (unique, 0x10000146, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000146, 4) | (register, 0x40a8, 4) | inferred |
| 46 | 0x448548 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 47 | 0x44854c | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 48 | 0x448550 | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 49 | 0x448550 | (unique, 0x10000142, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000142, 4) | (register, 0x40a8, 4) | inferred |
| 50 | 0x448554 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 51 | 0x448558 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 52 | 0x44855c | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 53 | 0x44855c | (unique, 0x1000013e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000013e, 4) | (register, 0x40a8, 4) | inferred |
| 54 | 0x448560 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 55 | 0x448564 | branch((ram, 0x4485a8, 1)) |  | (ram, 0x4485a8, 1) | inferred |
| 56 | 0x448568 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 57 | 0x44856c | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 58 | 0x448570 | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 59 | 0x448570 | (unique, 0x1000013a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000013a, 4) | (register, 0x40a8, 4) | inferred |
| 60 | 0x448574 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 61 | 0x448578 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 62 | 0x44857c | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 63 | 0x44857c | (unique, 0x10000136, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000136, 4) | (register, 0x40a8, 4) | inferred |
| 64 | 0x448580 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x448584 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 66 | 0x448588 | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 67 | 0x448588 | (unique, 0x10000132, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000132, 4) | (register, 0x40a8, 4) | inferred |
| 68 | 0x44858c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x448590 | (register, 0x40a0, 4) = copy((const, 0x6, 4)) | (register, 0x40a0, 4) | (const, 0x6, 4) | inferred |
| 70 | 0x448594 | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 71 | 0x448594 | (unique, 0x1000012e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000012e, 4) | (register, 0x40a8, 4) | inferred |
| 72 | 0x448598 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x44859c | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 74 | 0x4485a0 | branch((ram, 0x4485ac, 1)) |  | (ram, 0x4485ac, 1) | inferred |
| 75 | 0x4485a0 | (unique, 0x10000122, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000122, 4) | (register, 0x40a8, 4) | inferred |
| 76 | 0x4485a4 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 77 | 0x4485a8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 78 | 0x4485a8 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 79 | 0x4485a8 | (unique, 0x1000011e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000011e, 4) | (register, 0x40a8, 4) | inferred |
| 80 | 0x4485ac | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 81 | 0x4485ac | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 82 | 0x4485ac | (register, 0x40a8, 4) = phi((unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x1000011e, 4), (unique, 0x10000122, 4), (unique, 0x10000126, 4), (unique, 0x1000012a, 4), (unique, 0x1000012e, 4), (unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x1000014a, 4)) | (register, 0x40a8, 4) | (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x100001... | inferred |
| 83 | 0x4485b0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 84 | 0x4485b4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 85 | 0x4485b8 | if ((register, 0x105, 1)) goto (ram, 0x4484ec, 1) |  | (ram, 0x4484ec, 1), (register, 0x105, 1) | inferred |
| 86 | 0x4485c4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x4485c8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x4485cc | (unique, 0x100000dd, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4485cc | if ((unique, 0x100000dd, 1)) goto (ram, 0x44860c, 1) |  | (ram, 0x44860c, 1), (unique, 0x100000dd, 1) | inferred |
| 90 | 0x4485cc | (unique, 0x100000de, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x100000de, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 91 | 0x4485cc | (unique, 0x100000e2, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100000e2, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 92 | 0x4485dc | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006d, 8) | inferred |
| 93 | 0x4485dc | (unique, 0x1000006d, 8) = copy((const, 0x83a010, 8)) | (unique, 0x1000006d, 8) | (const, 0x83a010, 8) | inferred |
| 94 | 0x4485e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4485e0 | if ((unique, 0x31600, 1)) goto (ram, 0x4485f0, 1) |  | (ram, 0x4485f0, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x4485e4 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 97 | 0x4485e8 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 98 | 0x4485ec | branch((ram, 0x44860c, 1)) |  | (ram, 0x44860c, 1) | inferred |
| 99 | 0x4485fc | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000075, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8) | inferred |
| 100 | 0x4485fc | (unique, 0x10000075, 8) = copy((const, 0x83a025, 8)) | (unique, 0x10000075, 8) | (const, 0x83a025, 8) | inferred |
| 101 | 0x448600 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x448600 | if ((unique, 0x31600, 1)) goto (ram, 0x448648, 1) |  | (ram, 0x448648, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x448604 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 104 | 0x448608 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 105 | 0x44860c | (register, 0x5040, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5040, 4) | (register, 0x40a0, 4) | inferred |
| 106 | 0x44860c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x100000de, 4), (unique, 0x100000de, 4), (register, 0x40b0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 107 | 0x44860c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x100000e2, 4), (unique, 0x100000e2, 4), (unique, 0x3c500, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 108 | 0x448610 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 109 | 0x448620 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 110 | 0x448624 | (register, 0x5000, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5000, 4) | (register, 0x40a8, 4) | inferred |
| 111 | 0x448628 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 112 | 0x44862c | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 113 | 0x448630 | (register, 0x5080, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5080, 4) | (unique, 0x22f00, 4) | inferred |
| 114 | 0x448634 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 115 | 0x448638 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 116 | 0x44863c | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 117 | 0x448644 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 118 | 0x448644 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | inferred |
| 119 | 0x448644 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x448644 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x448654 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007d, 8) | inferred |
| 122 | 0x448654 | (unique, 0x1000007d, 8) = copy((const, 0x83a03b, 8)) | (unique, 0x1000007d, 8) | (const, 0x83a03b, 8) | inferred |
| 123 | 0x448658 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x448658 | if ((unique, 0x31400, 1)) goto (ram, 0x4485e4, 1) |  | (ram, 0x4485e4, 1), (unique, 0x31400, 1) | inferred |
| 125 | 0x448668 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000085, 8) | inferred |
| 126 | 0x448668 | (unique, 0x10000085, 8) = copy((const, 0x83a055, 8)) | (unique, 0x10000085, 8) | (const, 0x83a055, 8) | inferred |
| 127 | 0x44866c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x44866c | if ((unique, 0x31400, 1)) goto (ram, 0x448604, 1) |  | (ram, 0x448604, 1), (unique, 0x31400, 1) | inferred |
| 129 | 0x44867c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000008d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000008d, 8) | inferred |
| 130 | 0x44867c | (unique, 0x1000008d, 8) = copy((const, 0x83a070, 8)) | (unique, 0x1000008d, 8) | (const, 0x83a070, 8) | inferred |
| 131 | 0x448684 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x448684 | if ((unique, 0x31600, 1)) goto (ram, 0x448694, 1) |  | (ram, 0x448694, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x448688 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 134 | 0x44868c | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 135 | 0x448690 | branch((ram, 0x44860c, 1)) |  | (ram, 0x44860c, 1) | inferred |
| 136 | 0x4486a0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000095, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000095, 8) | inferred |
| 137 | 0x4486a0 | (unique, 0x10000095, 8) = copy((const, 0x83a083, 8)) | (unique, 0x10000095, 8) | (const, 0x83a083, 8) | inferred |
| 138 | 0x4486a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4486a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x4486a8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 141 | 0x4486ac | (register, 0x40b0, 4) = copy((const, 0x5, 4)) | (register, 0x40b0, 4) | (const, 0x5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4484b4\n0x4484cc"]
    BB1["Block 1\n0x4485c4\n0x4485cc"]
    BB2["Block 2\n0x4484d0\n0x4484e8"]
    BB3["Block 3\n0x4484ec\n0x4484f4"]
    BB4["Block 4\n0x4484f8\n0x44850c"]
    BB5["Block 5\n0x4485a4\n0x4485a4"]
    BB6["Block 6\n0x448598\n0x4485a0"]
    BB7["Block 7\n0x448528\n0x448530"]
    BB8["Block 8\n0x44851c\n0x448524"]
    BB9["Block 9\n0x44858c\n0x448594"]
    BB10["Block 10\n0x448580\n0x448588"]
    BB11["Block 11\n0x448574\n0x44857c"]
    BB12["Block 12\n0x448568\n0x448570"]
    BB13["Block 13\n0x448560\n0x448564"]
    BB14["Block 14\n0x448554\n0x44855c"]
    BB15["Block 15\n0x448548\n0x448550"]
    BB16["Block 16\n0x44853c\n0x448544"]
    BB17["Block 17\n0x448534\n0x448538"]
    BB18["Block 18\n0x4485a8\n0x4485a8"]
    BB19["Block 19\n0x448510\n0x448518"]
    BB20["Block 20\n0x4485ac\n0x4485b8"]
    BB21["Block 21\n0x4485cc\n0x4485cc"]
    BB22["Block 22\n0x4485d0\n0x4485e0"]
    BB23["Block 23\n0x4485f0\n0x448600"]
    BB24["Block 24\n0x448648\n0x448658"]
    BB25["Block 25\n0x44865c\n0x44866c"]
    BB26["Block 26\n0x448670\n0x448684"]
    BB27["Block 27\n0x448694\n0x4486a8"]
    BB28["Block 28\n0x4486a8\n0x4486ac"]
    BB29["Block 29\n0x448688\n0x448690"]
    BB30["Block 30\n0x448604\n0x448608"]
    BB31["Block 31\n0x4485e4\n0x4485ec"]
    BB32["Block 32\n0x44860c\n0x448644"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB21
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"switch case"| BB19
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB20
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB15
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
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"fallthrough"| BB20
    BB7 -->|"fallthrough"| BB20
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"fallthrough"| BB20
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB3
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB32
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4484b4 | 0x4484cc | 0 | 2 |
| 1 | 0x4485c4 | 0x4485cc | 1 | 1 |
| 2 | 0x4484d0 | 0x4484e8 | 1 | 1 |
| 3 | 0x4484ec | 0x4484f4 | 2 | 2 |
| 4 | 0x4484f8 | 0x44850c | 1 | 15 |
| 5 | 0x4485a4 | 0x4485a4 | 1 | 1 |
| 6 | 0x448598 | 0x4485a0 | 1 | 1 |
| 7 | 0x448528 | 0x448530 | 1 | 1 |
| 8 | 0x44851c | 0x448524 | 1 | 1 |
| 9 | 0x44858c | 0x448594 | 1 | 1 |
| 10 | 0x448580 | 0x448588 | 1 | 1 |
| 11 | 0x448574 | 0x44857c | 1 | 1 |
| 12 | 0x448568 | 0x448570 | 1 | 1 |
| 13 | 0x448560 | 0x448564 | 1 | 1 |
| 14 | 0x448554 | 0x44855c | 1 | 1 |
| 15 | 0x448548 | 0x448550 | 1 | 1 |
| 16 | 0x44853c | 0x448544 | 1 | 1 |
| 17 | 0x448534 | 0x448538 | 1 | 1 |
| 18 | 0x4485a8 | 0x4485a8 | 3 | 1 |
| 19 | 0x448510 | 0x448518 | 1 | 1 |
| 20 | 0x4485ac | 0x4485b8 | 14 | 2 |
| 21 | 0x4485cc | 0x4485cc | 2 | 2 |
| 22 | 0x4485d0 | 0x4485e0 | 1 | 2 |
| 23 | 0x4485f0 | 0x448600 | 1 | 2 |
| 24 | 0x448648 | 0x448658 | 1 | 2 |
| 25 | 0x44865c | 0x44866c | 1 | 2 |
| 26 | 0x448670 | 0x448684 | 1 | 2 |
| 27 | 0x448694 | 0x4486a8 | 1 | 2 |
| 28 | 0x4486a8 | 0x4486ac | 1 | 1 |
| 29 | 0x448688 | 0x448690 | 1 | 1 |
| 30 | 0x448604 | 0x448608 | 2 | 1 |
| 31 | 0x4485e4 | 0x4485ec | 2 | 1 |
| 32 | 0x44860c | 0x448644 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x4484b4\n0x4484cf"]
    BB1["Block 1\n0x4484d0\n0x4484eb"]
    BB2["Block 2\n0x4484ec\n0x4484f7"]
    BB3["Block 3\n0x4484f8\n0x448503"]
    BB4["Block 4\n0x448504\n0x44850b"]
    BB5["Block 5\n0x44850c\n0x44850f"]
    BB6["Block 6\n0x448510\n0x44851b"]
    BB7["Block 7\n0x44851c\n0x448527"]
    BB8["Block 8\n0x448528\n0x448533"]
    BB9["Block 9\n0x448534\n0x44853b"]
    BB10["Block 10\n0x44853c\n0x448547"]
    BB11["Block 11\n0x448548\n0x448553"]
    BB12["Block 12\n0x448554\n0x44855f"]
    BB13["Block 13\n0x448560\n0x448567"]
    BB14["Block 14\n0x448568\n0x448573"]
    BB15["Block 15\n0x448574\n0x44857f"]
    BB16["Block 16\n0x448580\n0x44858b"]
    BB17["Block 17\n0x44858c\n0x448597"]
    BB18["Block 18\n0x448598\n0x4485a3"]
    BB19["Block 19\n0x4485a4\n0x4485a7"]
    BB20["Block 20\n0x4485a8\n0x4485ab"]
    BB21["Block 21\n0x4485ac\n0x4485bb"]
    BB22["Block 22\n0x4485bc\n0x4485bf"]
    BB23["Block 23\n0x4485c0\n0x4485c3"]
    BB24["Block 24\n0x4485c4\n0x4485cf"]
    BB25["Block 25\n0x4485d0\n0x4485e3"]
    BB26["Block 26\n0x4485e4\n0x4485ef"]
    BB27["Block 27\n0x4485f0\n0x448603"]
    BB28["Block 28\n0x448604\n0x44860b"]
    BB29["Block 29\n0x44860c\n0x448647"]
    BB30["Block 30\n0x448648\n0x44865b"]
    BB31["Block 31\n0x44865c\n0x44866f"]
    BB32["Block 32\n0x448670\n0x448687"]
    BB33["Block 33\n0x448688\n0x448693"]
    BB34["Block 34\n0x448694\n0x4486b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB21
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB16
    BB5 -->|"COMPUTED JUMP"| BB17
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB18
    BB5 -->|"COMPUTED JUMP"| BB19
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB29
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB26
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB28
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB29
    BB34 -->|"UNCONDITIONAL JUMP"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4484b4 | 0x4484cf | 7 |
| 1 | 0x4484d0 | 0x4484eb | 7 |
| 2 | 0x4484ec | 0x4484f7 | 3 |
| 3 | 0x4484f8 | 0x448503 | 3 |
| 4 | 0x448504 | 0x44850b | 2 |
| 5 | 0x44850c | 0x44850f | 1 |
| 6 | 0x448510 | 0x44851b | 3 |
| 7 | 0x44851c | 0x448527 | 3 |
| 8 | 0x448528 | 0x448533 | 3 |
| 9 | 0x448534 | 0x44853b | 2 |
| 10 | 0x44853c | 0x448547 | 3 |
| 11 | 0x448548 | 0x448553 | 3 |
| 12 | 0x448554 | 0x44855f | 3 |
| 13 | 0x448560 | 0x448567 | 2 |
| 14 | 0x448568 | 0x448573 | 3 |
| 15 | 0x448574 | 0x44857f | 3 |
| 16 | 0x448580 | 0x44858b | 3 |
| 17 | 0x44858c | 0x448597 | 3 |
| 18 | 0x448598 | 0x4485a3 | 3 |
| 19 | 0x4485a4 | 0x4485a7 | 1 |
| 20 | 0x4485a8 | 0x4485ab | 1 |
| 21 | 0x4485ac | 0x4485bb | 4 |
| 22 | 0x4485bc | 0x4485bf | 1 |
| 23 | 0x4485c0 | 0x4485c3 | 1 |
| 24 | 0x4485c4 | 0x4485cf | 3 |
| 25 | 0x4485d0 | 0x4485e3 | 5 |
| 26 | 0x4485e4 | 0x4485ef | 3 |
| 27 | 0x4485f0 | 0x448603 | 5 |
| 28 | 0x448604 | 0x44860b | 2 |
| 29 | 0x44860c | 0x448647 | 15 |
| 30 | 0x448648 | 0x44865b | 5 |
| 31 | 0x44865c | 0x44866f | 5 |
| 32 | 0x448670 | 0x448687 | 6 |
| 33 | 0x448688 | 0x448693 | 3 |
| 34 | 0x448694 | 0x4486b3 | 8 |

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
| 4 | 18 |
| 4 | 19 |
| 3 | 20 |
| 0 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 23 | 30 |
| 22 | 31 |
| 21 | 32 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 15 | 0..14 | 19, 17, 20, 16, 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5 | out_edges=15 |
| jump_table_candidate | 4 | 0x44850c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystickAmazon * |
| parameter | bNegated | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 16) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FindUVsFromMapping["FindUVsFromMapping"]
    strstr_callee["strstr"]
    FindUVsFromMapping -->|"call"| strstr_callee
    strstr_callee["strstr"]
    FindUVsFromMapping -->|"call"| strstr_callee
    strstr_callee["strstr"]
    FindUVsFromMapping -->|"call"| strstr_callee
    strstr_callee["strstr"]
    FindUVsFromMapping -->|"call"| strstr_callee
    strstr_callee["strstr"]
    FindUVsFromMapping -->|"call"| strstr_callee
    strstr_callee["strstr"]
    FindUVsFromMapping -->|"call"| strstr_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x4485dc` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x4485fc` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x448654` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x448668` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44867c` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x4486a0` | No | Yes | strstr |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e4b8` | — | — | INDIRECTION | No | Yes |
| `0x8a64d0` | — | — | DATA | No | Yes |
| `0x925260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHIDJoystickAmazon::FindUVsFromMapping | CHIDJoystickAmazon | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickAmazon`

```mermaid
classDiagram
    class CHIDJoystickAmazon {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickAmazon()
        CHIDJoystickAmazon()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickAmazon()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9251a8`
