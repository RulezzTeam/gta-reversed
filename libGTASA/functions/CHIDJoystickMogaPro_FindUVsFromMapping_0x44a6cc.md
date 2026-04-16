# Function: `FindUVsFromMapping`

> **Qualified Name:** `CHIDJoystickMogaPro::FindUVsFromMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a6cc` |
| **Signature** | `CRect FindUVsFromMapping(CHIDJoystickMogaPro * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CHIDJoystickMogaPro` |
| **Class** | `CHIDJoystickMogaPro` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x44a6cc` .. `0x44a8d7` |

## Function Metadata

**Comment:**

HIDJoystickMogaPro.cpp:177
DWARF DIE: 2a4067
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickMogaPro * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44a6cc
 * Qualified namespace: CHIDJoystickMogaPro
 * Class / struct (namespace): CHIDJoystickMogaPro
 * Signature: CRect FindUVsFromMapping(CHIDJoystickMogaPro * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CHIDJoystickMogaPro * | CHIDJoystickMogaPro
 * TYPE: int | int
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
 * TYPE: ulong | ulong
 */

/* HIDJoystickMogaPro.cpp:177
   DWARF DIE: 2a4067
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickMogaPro * this, char *
   pszCharacters, HIDMapping Mapping, bool bNegated) */

CRect __thiscall
CHIDJoystickMogaPro::FindUVsFromMapping
          (CHIDJoystickMogaPro *this,char *pszCharacters,HIDMapping Mapping,bool bNegated)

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
      if (*pHVar4 != Mapping) goto switchD_0044a724_caseD_e;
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
        goto LAB_0044a7cc;
      case 5:
        iVar6 = 0;
        iVar5 = 0;
        break;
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
        goto LAB_0044a7cc;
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
LAB_0044a7cc:
        iVar5 = 1;
      }
switchD_0044a724_caseD_e:
      uVar3 = uVar3 + 1;
      pHVar4 = pHVar4 + 5;
    } while (uVar3 < uVar1);
  }
  if (pszCharacters == (char *)0x0) goto LAB_0044a830;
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
      if (pcVar2 != (char *)0x0) goto LAB_0044a808;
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
        goto LAB_0044a830;
      }
    }
    iVar6 = 5;
    iVar5 = 3;
  }
  else {
LAB_0044a808:
    iVar6 = 5;
    iVar5 = 2;
  }
LAB_0044a830:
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
| 0 | `0x44a6dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x44a6dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x44a6dc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x44a6dc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x44a6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x44a6e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x44a6e4` | **CBRANCH** | `` | `(ram, 0x44a7e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x44a6e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x44a6e8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x44a6e8` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x44a6e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x44a6f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x44a6f4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x44a6f8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x44a6fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x44a704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 16 | `0x44a704` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x44a704` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x44a704` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x44a704` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x44a708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 21 | `0x44a70c` | **CBRANCH** | `` | `(ram, 0x44a7d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x44a70c` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 23 | `0x44a710` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 24 | `0x44a710` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x44a710` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x44a710` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 27 | `0x44a724` | **BRANCHIND** | `` | `(unique, 0x49100, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x44a724` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 29 | `0x44a728` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x44a730` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 31 | `0x44a730` | **COPY** | `(unique, 0x1000014e, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |
| 32 | `0x44a734` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x44a738` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 34 | `0x44a73c` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 35 | `0x44a73c` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 36 | `0x44a740` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x44a744` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 38 | `0x44a748` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 39 | `0x44a748` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 40 | `0x44a74c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x44a750` | **BRANCH** | `` | `(ram, 0x44a7cc, 1)` | Unconditional jump to target address |
| 42 | `0x44a754` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x44a758` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x44a75c` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 45 | `0x44a75c` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 46 | `0x44a760` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 47 | `0x44a764` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 48 | `0x44a768` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 49 | `0x44a768` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 50 | `0x44a76c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 51 | `0x44a770` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 52 | `0x44a774` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 53 | `0x44a774` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 54 | `0x44a778` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 55 | `0x44a77c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 56 | `0x44a780` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 57 | `0x44a780` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 58 | `0x44a784` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 59 | `0x44a788` | **BRANCH** | `` | `(ram, 0x44a7cc, 1)` | Unconditional jump to target address |
| 60 | `0x44a78c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 61 | `0x44a790` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 62 | `0x44a794` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 63 | `0x44a794` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 64 | `0x44a798` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 65 | `0x44a79c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 66 | `0x44a7a0` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 67 | `0x44a7a0` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 68 | `0x44a7a4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x44a7a8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 70 | `0x44a7ac` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 71 | `0x44a7ac` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 72 | `0x44a7b0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x44a7b4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 74 | `0x44a7b8` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 75 | `0x44a7b8` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 76 | `0x44a7bc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x44a7c0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 78 | `0x44a7c4` | **BRANCH** | `` | `(ram, 0x44a7d0, 1)` | Unconditional jump to target address |
| 79 | `0x44a7c4` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 80 | `0x44a7c8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 81 | `0x44a7cc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x44a7cc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x44a7cc` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 84 | `0x44a7d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x44a7d0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x44a7d0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x1000011e...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x44a7d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 88 | `0x44a7d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x44a7dc` | **CBRANCH** | `` | `(ram, 0x44a704, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x44a7e8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x44a7ec` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x44a7f0` | **INT_EQUAL** | `(unique, 0x100000dd, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x44a7f0` | **CBRANCH** | `` | `(ram, 0x44a830, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 94 | `0x44a7f0` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x44a7f0` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x44a800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 97 | `0x44a800` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x83a010, 8)` | Direct copy/assignment of a value |
| 98 | `0x44a804` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x44a804` | **CBRANCH** | `` | `(ram, 0x44a814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x44a808` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 101 | `0x44a80c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 102 | `0x44a810` | **BRANCH** | `` | `(ram, 0x44a830, 1)` | Unconditional jump to target address |
| 103 | `0x44a820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8)` | Direct function call |
| 104 | `0x44a820` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x83a025, 8)` | Direct copy/assignment of a value |
| 105 | `0x44a824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x44a824` | **CBRANCH** | `` | `(ram, 0x44a86c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x44a828` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 108 | `0x44a82c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 109 | `0x44a830` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 110 | `0x44a830` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x44a830` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x44a834` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x44a844` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 114 | `0x44a848` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 115 | `0x44a84c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 116 | `0x44a850` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 117 | `0x44a854` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 118 | `0x44a858` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 119 | `0x44a85c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 120 | `0x44a860` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 121 | `0x44a868` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 122 | `0x44a868` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 123 | `0x44a868` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 124 | `0x44a868` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 125 | `0x44a878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 126 | `0x44a878` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x83a03b, 8)` | Direct copy/assignment of a value |
| 127 | `0x44a87c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x44a87c` | **CBRANCH** | `` | `(ram, 0x44a808, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x44a88c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000085, 8)` | Direct function call |
| 130 | `0x44a88c` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x83a055, 8)` | Direct copy/assignment of a value |
| 131 | `0x44a890` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x44a890` | **CBRANCH** | `` | `(ram, 0x44a828, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x44a8a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 134 | `0x44a8a0` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x83a070, 8)` | Direct copy/assignment of a value |
| 135 | `0x44a8a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x44a8a8` | **CBRANCH** | `` | `(ram, 0x44a8b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x44a8ac` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 138 | `0x44a8b0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 139 | `0x44a8b4` | **BRANCH** | `` | `(ram, 0x44a830, 1)` | Unconditional jump to target address |
| 140 | `0x44a8c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000095, 8)` | Direct function call |
| 141 | `0x44a8c4` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x83a083, 8)` | Direct copy/assignment of a value |
| 142 | `0x44a8c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x44a8cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x44a8cc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 145 | `0x44a8d0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |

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
| pszCharacters | (register, 0x4008, 8) | ? | — | 216 | 317 | 101 |
| Mapping | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| bNegated | (register, 0x4018, 1) | ? | — | — | — | — |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 29 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1101 | 1103 | 2 |
| iVar6 | (unique, 0x100000de, 4) | ? | — | 986 | 1110 | 124 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 126 | 986 | 860 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 986 | 991 | 5 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 986 | 990 | 4 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 986 | 989 | 3 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 987 | 1110 | 123 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 983 | 984 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 982 | 983 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 983 | 1110 | 127 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 1004 | 20 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 1003 | 19 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 1002 | 18 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 1001 | 17 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 1000 | 16 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 999 | 15 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 998 | 14 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 997 | 13 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 996 | 12 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 995 | 11 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 994 | 10 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 993 | 9 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 984 | 992 | 8 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 1004 | 1007 | 3 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 1004 | 1006 | 2 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 1004 | 1005 | 1 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 751 | 986 | 235 |
| CVar7 | (VARIABLE, 0x0, 16) | ? | — | 205 | 399 | 194 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 216 | 217 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 232 | 233 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 249 | 250 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 262 | 263 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 275 | 277 | 2 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 292 | 298 | 6 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 101 | 678 | 577 |
| uVar3 | (register, 0x4048, 8) | ? | — | 101 | 678 | 577 |
| uVar3 | (register, 0x4048, 8) | ? | — | 34 | 678 | 644 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 689 | 1105 | 416 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 689 | 1108 | 419 |
| pHVar4 | (register, 0x4050, 8) | ? | — | 54 | 1108 | 1054 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 306 | 1012 | 706 |
| iVar5 | (unique, 0x100000e2, 4) | ? | — | 1012 | 1111 | 99 |
| iVar5 | (unique, 0x10000116, 4) | ? | — | 1010 | 1118 | 108 |
| iVar5 | (unique, 0x1000011a, 4) | ? | — | 1010 | 1119 | 109 |
| iVar5 | (unique, 0x1000011e, 4) | ? | — | 1010 | 1120 | 110 |
| iVar5 | (unique, 0x10000122, 4) | ? | — | 1010 | 1121 | 111 |
| iVar5 | (unique, 0x10000126, 4) | ? | — | 1010 | 1122 | 112 |
| iVar5 | (unique, 0x1000012a, 4) | ? | — | 1010 | 1123 | 113 |
| iVar5 | (unique, 0x1000012e, 4) | ? | — | 1010 | 1124 | 114 |
| iVar5 | (unique, 0x10000132, 4) | ? | — | 1010 | 1125 | 115 |
| iVar5 | (unique, 0x10000136, 4) | ? | — | 1010 | 1126 | 116 |
| iVar5 | (unique, 0x1000013a, 4) | ? | — | 1010 | 1127 | 117 |
| iVar5 | (unique, 0x1000013e, 4) | ? | — | 1010 | 1128 | 118 |
| iVar5 | (unique, 0x10000142, 4) | ? | — | 1010 | 1129 | 119 |
| iVar5 | (unique, 0x10000146, 4) | ? | — | 1010 | 1130 | 120 |
| iVar5 | (unique, 0x1000014a, 4) | ? | — | 1010 | 1131 | 121 |
| iVar5 | (unique, 0x1000014e, 4) | ? | — | 1010 | 1132 | 122 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 158 | 1012 | 854 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1012 | 1017 | 5 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1012 | 1016 | 4 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1012 | 1015 | 3 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1013 | 1111 | 98 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1009 | 1119 | 110 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1008 | 1009 | 1 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1009 | 1111 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| bNegated | bool | 1 |
| this | CHIDJoystickMogaPro * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar7 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x100000de, 4) | 0x44a7f0 | MULTIEQUAL@0x44a830, MULTIEQUAL@0x44a830 |
| iVar6 | (register, 0x40a0, 4) | 0x44a830 | INT2FLOAT@0x44a830, INT_ADD@0x44a834 |
| iVar6 | (register, 0x40a0, 4) | 0x44a704 | MULTIEQUAL@0x44a7d0, MULTIEQUAL@0x44a7d0 |
| iVar6 | (register, 0x40a0, 4) | 0x44a7d0 | MULTIEQUAL@0x44a704, MULTIEQUAL@0x44a7f0 |
| iVar6 | (register, 0x40a0, 4) | 0x44a7cc | MULTIEQUAL@0x44a7d0 |
| uVar3 | (register, 0x4048, 8) | 0x44a704 | INT_ADD@0x44a7d0 |
| pHVar4 | (register, 0x4050, 8) | 0x44a704 | LOAD@0x44a704, PTRADD@0x44a710, PTRADD@0x44a7d8 |
| iVar5 | (unique, 0x100000e2, 4) | 0x44a7f0 | MULTIEQUAL@0x44a830, MULTIEQUAL@0x44a830 |
| iVar5 | (register, 0x40a8, 4) | 0x44a830 | INT_ADD@0x44a844, INT2FLOAT@0x44a848 |
| iVar5 | (register, 0x40a8, 4) | 0x44a704 | COPY@0x44a70c, COPY@0x44a724 |
| iVar5 | (register, 0x40a8, 4) | 0x44a7d0 | MULTIEQUAL@0x44a704, MULTIEQUAL@0x44a7f0 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 152

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x44a6cc | — |
| block_1 | BlockNode | B1 | 0x44a7e8 | — |
| block_2 | BlockNode | B2 | 0x44a6e8 | — |
| block_3 | BlockNode | B3 | 0x44a704 | — |
| block_4 | BlockNode | B4 | 0x44a710 | — |
| block_5 | BlockNode | B5 | 0x44a7c8 | — |
| block_6 | BlockNode | B6 | 0x44a7bc | — |
| block_7 | BlockNode | B7 | 0x44a740 | — |
| block_8 | BlockNode | B8 | 0x44a734 | — |
| block_9 | BlockNode | B9 | 0x44a7b0 | — |
| block_10 | BlockNode | B10 | 0x44a7a4 | — |
| block_11 | BlockNode | B11 | 0x44a798 | — |
| block_12 | BlockNode | B12 | 0x44a78c | — |
| block_13 | BlockNode | B13 | 0x44a784 | — |
| block_14 | BlockNode | B14 | 0x44a778 | — |
| block_15 | BlockNode | B15 | 0x44a76c | — |
| block_16 | BlockNode | B16 | 0x44a760 | — |
| block_17 | BlockNode | B17 | 0x44a754 | — |
| block_18 | BlockNode | B18 | 0x44a74c | — |
| block_19 | BlockNode | B19 | 0x44a7cc | — |
| block_20 | BlockNode | B20 | 0x44a728 | — |
| block_21 | BlockNode | B21 | 0x44a7d0 | — |
| block_22 | BlockNode | B22 | 0x44a7f0 | — |
| block_23 | BlockNode | B23 | 0x44a7f4 | — |
| block_24 | BlockNode | B24 | 0x44a814 | — |
| block_25 | BlockNode | B25 | 0x44a86c | — |
| block_26 | BlockNode | B26 | 0x44a880 | — |
| block_27 | BlockNode | B27 | 0x44a894 | — |
| block_28 | BlockNode | B28 | 0x44a8b8 | — |
| block_29 | BlockNode | B29 | 0x44a8cc | — |
| block_30 | BlockNode | B30 | 0x44a8ac | — |
| block_31 | BlockNode | B31 | 0x44a828 | — |
| block_32 | BlockNode | B32 | 0x44a808 | — |
| block_33 | BlockNode | B33 | 0x44a830 | — |
| stmt_0 | StmtNode | load | 0x44a6dc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x44a6dc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x44a6dc | 2 |
| expr_5 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x44a6dc | 3 |
| expr_7 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x44a6dc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x44a6e4 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x44a6e4 | 6 |
| expr_13 | ExprNode | None (ram, 0x44a7e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x44a6e8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x44a6e8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x44a6e8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x44a6e8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x44a6f0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x44a6f4 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x44a6f8 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x44a6fc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x44a704 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x44a704 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x44a704 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x44a704 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x44a704 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x44a708 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x44a70c | 21 |
| expr_43 | ExprNode | None (ram, 0x44a7d0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x44a70c | 22 |
| expr_45 | ExprNode | (unique, 0x10000116, 4) (register, 0x40a8, 4) | — | — |
| stmt_46 | StmtNode | load | 0x44a710 | 23 |
| expr_47 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x44a710 | 24 |
| expr_49 | ExprNode | (unique, 0x10000152, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x44a710 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x44a710 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x44a724 | 27 |
| expr_55 | ExprNode | None (unique, 0x49100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x44a724 | 28 |
| expr_57 | ExprNode | (unique, 0x1000011a, 4) (register, 0x40a8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x44a728 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x44a730 | 30 |
| expr_61 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x44a730 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x49100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x44a734 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x44a738 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x44a73c | 34 |
| expr_69 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x44a73c | 35 |
| expr_71 | ExprNode | (unique, 0x1000012a, 4) (register, 0x40a8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x44a740 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x44a744 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 4) (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x44a748 | 38 |
| expr_77 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x44a748 | 39 |
| expr_79 | ExprNode | (unique, 0x10000126, 4) (register, 0x40a8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x44a74c | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x44a750 | 41 |
| expr_83 | ExprNode | None (ram, 0x44a7cc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x44a754 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x44a758 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x44a75c | 44 |
| expr_89 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x44a75c | 45 |
| expr_91 | ExprNode | (unique, 0x1000014a, 4) (register, 0x40a8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x44a760 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x44a764 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x44a768 | 48 |
| expr_97 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x44a768 | 49 |
| expr_99 | ExprNode | (unique, 0x10000146, 4) (register, 0x40a8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x44a76c | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x44a770 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x44a774 | 52 |
| expr_105 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x44a774 | 53 |
| expr_107 | ExprNode | (unique, 0x10000142, 4) (register, 0x40a8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x44a778 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x44a77c | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x44a780 | 56 |
| expr_113 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x44a780 | 57 |
| expr_115 | ExprNode | (unique, 0x1000013e, 4) (register, 0x40a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x44a784 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x44a788 | 59 |
| expr_119 | ExprNode | None (ram, 0x44a7cc, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x44a78c | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x44a790 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x44a794 | 62 |
| expr_125 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x44a794 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013a, 4) (register, 0x40a8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x44a798 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x44a79c | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x44a7a0 | 66 |
| expr_133 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x44a7a0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000136, 4) (register, 0x40a8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x44a7a4 | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x44a7a8 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x44a7ac | 70 |
| expr_141 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x44a7ac | 71 |
| expr_143 | ExprNode | (unique, 0x10000132, 4) (register, 0x40a8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x44a7b0 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x44a7b4 | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 4) (const, 0x6, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x44a7b8 | 74 |
| expr_149 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x44a7b8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000012e, 4) (register, 0x40a8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x44a7bc | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x44a7c0 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x44a7c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x44a7d0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x44a7c4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000122, 4) (register, 0x40a8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x44a7c8 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x44a7cc | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x44a7cc | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x44a7cc | 83 |
| expr_167 | ExprNode | (unique, 0x1000011e, 4) (register, 0x40a8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x44a7d0 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x44a7d0 | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x44a7d0 | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (uniq... | — | — |
| stmt_174 | StmtNode | assignment | 0x44a7d4 | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x44a7d8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x44a7dc | 89 |
| expr_179 | ExprNode | None (ram, 0x44a704, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x44a7e8 | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x44a7ec | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x44a7f0 | 92 |
| expr_185 | ExprNode | (unique, 0x100000dd, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x44a7f0 | 93 |
| expr_187 | ExprNode | None (ram, 0x44a830, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x44a7f0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000de, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x44a7f0 | 95 |
| expr_191 | ExprNode | (unique, 0x100000e2, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_192 | StmtNode | call | 0x44a800 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x44a800 | 97 |
| expr_195 | ExprNode | (unique, 0x1000006d, 8) (const, 0x83a010, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x44a804 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x44a804 | 99 |
| expr_199 | ExprNode | None (ram, 0x44a814, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x44a808 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x44a80c | 101 |
| expr_203 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x44a810 | 102 |
| expr_205 | ExprNode | None (ram, 0x44a830, 1) | — | — |
| stmt_206 | StmtNode | call | 0x44a820 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_208 | StmtNode | assignment | 0x44a820 | 104 |
| expr_209 | ExprNode | (unique, 0x10000075, 8) (const, 0x83a025, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x44a824 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x44a824 | 106 |
| expr_213 | ExprNode | None (ram, 0x44a86c, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x44a828 | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x44a82c | 108 |
| expr_217 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x44a830 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x40a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x44a830 | 110 |
| expr_221 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_222 | StmtNode | assignment | 0x44a830 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_224 | StmtNode | assignment | 0x44a834 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x44a844 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x44a848 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x40a8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x44a84c | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x44a850 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (unique, 0x22f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x44a854 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (unique, 0x22f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x44a858 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x44a85c | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x44a860 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_242 | StmtNode | return | 0x44a868 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_244 | StmtNode | assignment | 0x44a868 | 122 |
| expr_245 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x44a868 | 123 |
| expr_247 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x44a868 | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | call | 0x44a878 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_252 | StmtNode | assignment | 0x44a878 | 126 |
| expr_253 | ExprNode | (unique, 0x1000007d, 8) (const, 0x83a03b, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x44a87c | 127 |
| expr_255 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x44a87c | 128 |
| expr_257 | ExprNode | None (ram, 0x44a808, 1), (unique, 0x31400, 1) | — | — |
| stmt_258 | StmtNode | call | 0x44a88c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_260 | StmtNode | assignment | 0x44a88c | 130 |
| expr_261 | ExprNode | (unique, 0x10000085, 8) (const, 0x83a055, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x44a890 | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x44a890 | 132 |
| expr_265 | ExprNode | None (ram, 0x44a828, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | call | 0x44a8a0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_268 | StmtNode | assignment | 0x44a8a0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000008d, 8) (const, 0x83a070, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x44a8a8 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x44a8a8 | 136 |
| expr_273 | ExprNode | None (ram, 0x44a8b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x44a8ac | 137 |
| expr_275 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x44a8b0 | 138 |
| expr_277 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x44a8b4 | 139 |
| expr_279 | ExprNode | None (ram, 0x44a830, 1) | — | — |
| stmt_280 | StmtNode | call | 0x44a8c4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x44a8c4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000095, 8) (const, 0x83a083, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x44a8c8 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x44a8cc | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x44a8cc | 144 |
| expr_289 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x44a8d0 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 4) (const, 0x5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x44a6dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x44a6dc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x44a6dc | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x44a6dc | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 4 | 0x44a6dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 5 | 0x44a6e4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x44a6e4 | if ((unique, 0x31500, 1)) goto (ram, 0x44a7e8, 1) |  | (ram, 0x44a7e8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x44a6e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x44a6e8 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x44a6e8 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 10 | 0x44a6e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 11 | 0x44a6f0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x44a6f4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x44a6f8 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x44a6fc | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 15 | 0x44a704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 16 | 0x44a704 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x44a704 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x44a704 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 19 | 0x44a704 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 20 | 0x44a708 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 21 | 0x44a70c | if ((register, 0x108, 1)) goto (ram, 0x44a7d0, 1) |  | (ram, 0x44a7d0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x44a70c | (unique, 0x10000116, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000116, 4) | (register, 0x40a8, 4) | inferred |
| 23 | 0x44a710 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 24 | 0x44a710 | (unique, 0x10000152, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000152, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 25 | 0x44a710 | (unique, 0x100000cd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x44a710 | (unique, 0xcb00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000152, 8) | inferred |
| 27 | 0x44a724 | goto *((unique, 0x49100, 4)) |  | (unique, 0x49100, 4) | inferred |
| 28 | 0x44a724 | (unique, 0x1000011a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000011a, 4) | (register, 0x40a8, 4) | inferred |
| 29 | 0x44a728 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x44a730 | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 31 | 0x44a730 | (unique, 0x1000014e, 4) = copy((unique, 0x49100, 4)) | (unique, 0x1000014e, 4) | (unique, 0x49100, 4) | inferred |
| 32 | 0x44a734 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x44a738 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 34 | 0x44a73c | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 35 | 0x44a73c | (unique, 0x1000012a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000012a, 4) | (register, 0x40a8, 4) | inferred |
| 36 | 0x44a740 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x44a744 | (register, 0x40a0, 4) = copy((const, 0x4, 4)) | (register, 0x40a0, 4) | (const, 0x4, 4) | inferred |
| 38 | 0x44a748 | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 39 | 0x44a748 | (unique, 0x10000126, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000126, 4) | (register, 0x40a8, 4) | inferred |
| 40 | 0x44a74c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x44a750 | branch((ram, 0x44a7cc, 1)) |  | (ram, 0x44a7cc, 1) | inferred |
| 42 | 0x44a754 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x44a758 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x44a75c | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 45 | 0x44a75c | (unique, 0x1000014a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000014a, 4) | (register, 0x40a8, 4) | inferred |
| 46 | 0x44a760 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 47 | 0x44a764 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 48 | 0x44a768 | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 49 | 0x44a768 | (unique, 0x10000146, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000146, 4) | (register, 0x40a8, 4) | inferred |
| 50 | 0x44a76c | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 51 | 0x44a770 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 52 | 0x44a774 | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 53 | 0x44a774 | (unique, 0x10000142, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000142, 4) | (register, 0x40a8, 4) | inferred |
| 54 | 0x44a778 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 55 | 0x44a77c | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 56 | 0x44a780 | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 57 | 0x44a780 | (unique, 0x1000013e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000013e, 4) | (register, 0x40a8, 4) | inferred |
| 58 | 0x44a784 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 59 | 0x44a788 | branch((ram, 0x44a7cc, 1)) |  | (ram, 0x44a7cc, 1) | inferred |
| 60 | 0x44a78c | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 61 | 0x44a790 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 62 | 0x44a794 | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 63 | 0x44a794 | (unique, 0x1000013a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000013a, 4) | (register, 0x40a8, 4) | inferred |
| 64 | 0x44a798 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 65 | 0x44a79c | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 66 | 0x44a7a0 | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 67 | 0x44a7a0 | (unique, 0x10000136, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000136, 4) | (register, 0x40a8, 4) | inferred |
| 68 | 0x44a7a4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x44a7a8 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 70 | 0x44a7ac | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 71 | 0x44a7ac | (unique, 0x10000132, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000132, 4) | (register, 0x40a8, 4) | inferred |
| 72 | 0x44a7b0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x44a7b4 | (register, 0x40a0, 4) = copy((const, 0x6, 4)) | (register, 0x40a0, 4) | (const, 0x6, 4) | inferred |
| 74 | 0x44a7b8 | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 75 | 0x44a7b8 | (unique, 0x1000012e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000012e, 4) | (register, 0x40a8, 4) | inferred |
| 76 | 0x44a7bc | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x44a7c0 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 78 | 0x44a7c4 | branch((ram, 0x44a7d0, 1)) |  | (ram, 0x44a7d0, 1) | inferred |
| 79 | 0x44a7c4 | (unique, 0x10000122, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000122, 4) | (register, 0x40a8, 4) | inferred |
| 80 | 0x44a7c8 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 81 | 0x44a7cc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 82 | 0x44a7cc | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x44a7cc | (unique, 0x1000011e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000011e, 4) | (register, 0x40a8, 4) | inferred |
| 84 | 0x44a7d0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 85 | 0x44a7d0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 86 | 0x44a7d0 | (register, 0x40a8, 4) = phi((unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x1000011e, 4), (unique, 0x10000122, 4), (unique, 0x10000126, 4), (unique, 0x1000012a, 4), (unique, 0x1000012e, 4), (unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x1000014a, 4), (unique, 0x1000014e, 4)) | (register, 0x40a8, 4) | (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x100001... | inferred |
| 87 | 0x44a7d4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 88 | 0x44a7d8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 89 | 0x44a7dc | if ((register, 0x105, 1)) goto (ram, 0x44a704, 1) |  | (ram, 0x44a704, 1), (register, 0x105, 1) | inferred |
| 90 | 0x44a7e8 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x44a7ec | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x44a7f0 | (unique, 0x100000dd, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x44a7f0 | if ((unique, 0x100000dd, 1)) goto (ram, 0x44a830, 1) |  | (ram, 0x44a830, 1), (unique, 0x100000dd, 1) | inferred |
| 94 | 0x44a7f0 | (unique, 0x100000de, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x100000de, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 95 | 0x44a7f0 | (unique, 0x100000e2, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100000e2, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 96 | 0x44a800 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006d, 8) | inferred |
| 97 | 0x44a800 | (unique, 0x1000006d, 8) = copy((const, 0x83a010, 8)) | (unique, 0x1000006d, 8) | (const, 0x83a010, 8) | inferred |
| 98 | 0x44a804 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x44a804 | if ((unique, 0x31600, 1)) goto (ram, 0x44a814, 1) |  | (ram, 0x44a814, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x44a808 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 101 | 0x44a80c | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 102 | 0x44a810 | branch((ram, 0x44a830, 1)) |  | (ram, 0x44a830, 1) | inferred |
| 103 | 0x44a820 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000075, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8) | inferred |
| 104 | 0x44a820 | (unique, 0x10000075, 8) = copy((const, 0x83a025, 8)) | (unique, 0x10000075, 8) | (const, 0x83a025, 8) | inferred |
| 105 | 0x44a824 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x44a824 | if ((unique, 0x31600, 1)) goto (ram, 0x44a86c, 1) |  | (ram, 0x44a86c, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x44a828 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 108 | 0x44a82c | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 109 | 0x44a830 | (register, 0x5040, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5040, 4) | (register, 0x40a0, 4) | inferred |
| 110 | 0x44a830 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x100000de, 4), (unique, 0x100000de, 4), (register, 0x40b0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 111 | 0x44a830 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x100000e2, 4), (unique, 0x100000e2, 4), (unique, 0x3c500, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 112 | 0x44a834 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 113 | 0x44a844 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 114 | 0x44a848 | (register, 0x5000, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5000, 4) | (register, 0x40a8, 4) | inferred |
| 115 | 0x44a84c | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 116 | 0x44a850 | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 117 | 0x44a854 | (register, 0x5080, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5080, 4) | (unique, 0x22f00, 4) | inferred |
| 118 | 0x44a858 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 119 | 0x44a85c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 120 | 0x44a860 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 121 | 0x44a868 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 122 | 0x44a868 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | inferred |
| 123 | 0x44a868 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x44a868 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x44a878 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007d, 8) | inferred |
| 126 | 0x44a878 | (unique, 0x1000007d, 8) = copy((const, 0x83a03b, 8)) | (unique, 0x1000007d, 8) | (const, 0x83a03b, 8) | inferred |
| 127 | 0x44a87c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x44a87c | if ((unique, 0x31400, 1)) goto (ram, 0x44a808, 1) |  | (ram, 0x44a808, 1), (unique, 0x31400, 1) | inferred |
| 129 | 0x44a88c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000085, 8) | inferred |
| 130 | 0x44a88c | (unique, 0x10000085, 8) = copy((const, 0x83a055, 8)) | (unique, 0x10000085, 8) | (const, 0x83a055, 8) | inferred |
| 131 | 0x44a890 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x44a890 | if ((unique, 0x31400, 1)) goto (ram, 0x44a828, 1) |  | (ram, 0x44a828, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x44a8a0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000008d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000008d, 8) | inferred |
| 134 | 0x44a8a0 | (unique, 0x1000008d, 8) = copy((const, 0x83a070, 8)) | (unique, 0x1000008d, 8) | (const, 0x83a070, 8) | inferred |
| 135 | 0x44a8a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x44a8a8 | if ((unique, 0x31600, 1)) goto (ram, 0x44a8b8, 1) |  | (ram, 0x44a8b8, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x44a8ac | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 138 | 0x44a8b0 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 139 | 0x44a8b4 | branch((ram, 0x44a830, 1)) |  | (ram, 0x44a830, 1) | inferred |
| 140 | 0x44a8c4 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000095, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000095, 8) | inferred |
| 141 | 0x44a8c4 | (unique, 0x10000095, 8) = copy((const, 0x83a083, 8)) | (unique, 0x10000095, 8) | (const, 0x83a083, 8) | inferred |
| 142 | 0x44a8c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x44a8cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x44a8cc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 145 | 0x44a8d0 | (register, 0x40b0, 4) = copy((const, 0x5, 4)) | (register, 0x40b0, 4) | (const, 0x5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x44a6cc\n0x44a6e4"]
    BB1["Block 1\n0x44a7e8\n0x44a7f0"]
    BB2["Block 2\n0x44a6e8\n0x44a700"]
    BB3["Block 3\n0x44a704\n0x44a70c"]
    BB4["Block 4\n0x44a710\n0x44a724"]
    BB5["Block 5\n0x44a7c8\n0x44a7c8"]
    BB6["Block 6\n0x44a7bc\n0x44a7c4"]
    BB7["Block 7\n0x44a740\n0x44a748"]
    BB8["Block 8\n0x44a734\n0x44a73c"]
    BB9["Block 9\n0x44a7b0\n0x44a7b8"]
    BB10["Block 10\n0x44a7a4\n0x44a7ac"]
    BB11["Block 11\n0x44a798\n0x44a7a0"]
    BB12["Block 12\n0x44a78c\n0x44a794"]
    BB13["Block 13\n0x44a784\n0x44a788"]
    BB14["Block 14\n0x44a778\n0x44a780"]
    BB15["Block 15\n0x44a76c\n0x44a774"]
    BB16["Block 16\n0x44a760\n0x44a768"]
    BB17["Block 17\n0x44a754\n0x44a75c"]
    BB18["Block 18\n0x44a74c\n0x44a750"]
    BB19["Block 19\n0x44a7cc\n0x44a7cc"]
    BB20["Block 20\n0x44a728\n0x44a730"]
    BB21["Block 21\n0x44a7d0\n0x44a7dc"]
    BB22["Block 22\n0x44a7f0\n0x44a7f0"]
    BB23["Block 23\n0x44a7f4\n0x44a804"]
    BB24["Block 24\n0x44a814\n0x44a824"]
    BB25["Block 25\n0x44a86c\n0x44a87c"]
    BB26["Block 26\n0x44a880\n0x44a890"]
    BB27["Block 27\n0x44a894\n0x44a8a8"]
    BB28["Block 28\n0x44a8b8\n0x44a8cc"]
    BB29["Block 29\n0x44a8cc\n0x44a8d0"]
    BB30["Block 30\n0x44a8ac\n0x44a8b4"]
    BB31["Block 31\n0x44a828\n0x44a82c"]
    BB32["Block 32\n0x44a808\n0x44a810"]
    BB33["Block 33\n0x44a830\n0x44a868"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB21
    BB4 -->|"switch case"| BB20
    BB4 -->|"switch case"| BB18
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB21
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"fallthrough"| BB21
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"fallthrough"| BB21
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB3
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB33
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB32
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a6cc | 0x44a6e4 | 0 | 2 |
| 1 | 0x44a7e8 | 0x44a7f0 | 1 | 1 |
| 2 | 0x44a6e8 | 0x44a700 | 1 | 1 |
| 3 | 0x44a704 | 0x44a70c | 2 | 2 |
| 4 | 0x44a710 | 0x44a724 | 1 | 16 |
| 5 | 0x44a7c8 | 0x44a7c8 | 1 | 1 |
| 6 | 0x44a7bc | 0x44a7c4 | 1 | 1 |
| 7 | 0x44a740 | 0x44a748 | 1 | 1 |
| 8 | 0x44a734 | 0x44a73c | 1 | 1 |
| 9 | 0x44a7b0 | 0x44a7b8 | 1 | 1 |
| 10 | 0x44a7a4 | 0x44a7ac | 1 | 1 |
| 11 | 0x44a798 | 0x44a7a0 | 1 | 1 |
| 12 | 0x44a78c | 0x44a794 | 1 | 1 |
| 13 | 0x44a784 | 0x44a788 | 1 | 1 |
| 14 | 0x44a778 | 0x44a780 | 1 | 1 |
| 15 | 0x44a76c | 0x44a774 | 1 | 1 |
| 16 | 0x44a760 | 0x44a768 | 1 | 1 |
| 17 | 0x44a754 | 0x44a75c | 1 | 1 |
| 18 | 0x44a74c | 0x44a750 | 1 | 1 |
| 19 | 0x44a7cc | 0x44a7cc | 3 | 1 |
| 20 | 0x44a728 | 0x44a730 | 1 | 1 |
| 21 | 0x44a7d0 | 0x44a7dc | 15 | 2 |
| 22 | 0x44a7f0 | 0x44a7f0 | 2 | 2 |
| 23 | 0x44a7f4 | 0x44a804 | 1 | 2 |
| 24 | 0x44a814 | 0x44a824 | 1 | 2 |
| 25 | 0x44a86c | 0x44a87c | 1 | 2 |
| 26 | 0x44a880 | 0x44a890 | 1 | 2 |
| 27 | 0x44a894 | 0x44a8a8 | 1 | 2 |
| 28 | 0x44a8b8 | 0x44a8cc | 1 | 2 |
| 29 | 0x44a8cc | 0x44a8d0 | 1 | 1 |
| 30 | 0x44a8ac | 0x44a8b4 | 1 | 1 |
| 31 | 0x44a828 | 0x44a82c | 2 | 1 |
| 32 | 0x44a808 | 0x44a810 | 2 | 1 |
| 33 | 0x44a830 | 0x44a868 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x44a6cc\n0x44a6e7"]
    BB1["Block 1\n0x44a6e8\n0x44a703"]
    BB2["Block 2\n0x44a704\n0x44a70f"]
    BB3["Block 3\n0x44a710\n0x44a71b"]
    BB4["Block 4\n0x44a71c\n0x44a723"]
    BB5["Block 5\n0x44a724\n0x44a727"]
    BB6["Block 6\n0x44a728\n0x44a733"]
    BB7["Block 7\n0x44a734\n0x44a73f"]
    BB8["Block 8\n0x44a740\n0x44a74b"]
    BB9["Block 9\n0x44a74c\n0x44a753"]
    BB10["Block 10\n0x44a754\n0x44a75f"]
    BB11["Block 11\n0x44a760\n0x44a76b"]
    BB12["Block 12\n0x44a76c\n0x44a777"]
    BB13["Block 13\n0x44a778\n0x44a783"]
    BB14["Block 14\n0x44a784\n0x44a78b"]
    BB15["Block 15\n0x44a78c\n0x44a797"]
    BB16["Block 16\n0x44a798\n0x44a7a3"]
    BB17["Block 17\n0x44a7a4\n0x44a7af"]
    BB18["Block 18\n0x44a7b0\n0x44a7bb"]
    BB19["Block 19\n0x44a7bc\n0x44a7c7"]
    BB20["Block 20\n0x44a7c8\n0x44a7cb"]
    BB21["Block 21\n0x44a7cc\n0x44a7cf"]
    BB22["Block 22\n0x44a7d0\n0x44a7df"]
    BB23["Block 23\n0x44a7e0\n0x44a7e3"]
    BB24["Block 24\n0x44a7e4\n0x44a7e7"]
    BB25["Block 25\n0x44a7e8\n0x44a7f3"]
    BB26["Block 26\n0x44a7f4\n0x44a807"]
    BB27["Block 27\n0x44a808\n0x44a813"]
    BB28["Block 28\n0x44a814\n0x44a827"]
    BB29["Block 29\n0x44a828\n0x44a82f"]
    BB30["Block 30\n0x44a830\n0x44a86b"]
    BB31["Block 31\n0x44a86c\n0x44a87f"]
    BB32["Block 32\n0x44a880\n0x44a893"]
    BB33["Block 33\n0x44a894\n0x44a8ab"]
    BB34["Block 34\n0x44a8ac\n0x44a8b7"]
    BB35["Block 35\n0x44a8b8\n0x44a8d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB16
    BB5 -->|"COMPUTED JUMP"| BB17
    BB5 -->|"COMPUTED JUMP"| BB18
    BB5 -->|"COMPUTED JUMP"| BB22
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB19
    BB5 -->|"COMPUTED JUMP"| BB20
    BB6 -->|"UNCONDITIONAL JUMP"| BB22
    BB7 -->|"UNCONDITIONAL JUMP"| BB22
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"UNCONDITIONAL JUMP"| BB21
    BB10 -->|"UNCONDITIONAL JUMP"| BB22
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB27
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB29
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB30
    BB35 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x44a6cc | 0x44a6e7 | 7 |
| 1 | 0x44a6e8 | 0x44a703 | 7 |
| 2 | 0x44a704 | 0x44a70f | 3 |
| 3 | 0x44a710 | 0x44a71b | 3 |
| 4 | 0x44a71c | 0x44a723 | 2 |
| 5 | 0x44a724 | 0x44a727 | 1 |
| 6 | 0x44a728 | 0x44a733 | 3 |
| 7 | 0x44a734 | 0x44a73f | 3 |
| 8 | 0x44a740 | 0x44a74b | 3 |
| 9 | 0x44a74c | 0x44a753 | 2 |
| 10 | 0x44a754 | 0x44a75f | 3 |
| 11 | 0x44a760 | 0x44a76b | 3 |
| 12 | 0x44a76c | 0x44a777 | 3 |
| 13 | 0x44a778 | 0x44a783 | 3 |
| 14 | 0x44a784 | 0x44a78b | 2 |
| 15 | 0x44a78c | 0x44a797 | 3 |
| 16 | 0x44a798 | 0x44a7a3 | 3 |
| 17 | 0x44a7a4 | 0x44a7af | 3 |
| 18 | 0x44a7b0 | 0x44a7bb | 3 |
| 19 | 0x44a7bc | 0x44a7c7 | 3 |
| 20 | 0x44a7c8 | 0x44a7cb | 1 |
| 21 | 0x44a7cc | 0x44a7cf | 1 |
| 22 | 0x44a7d0 | 0x44a7df | 4 |
| 23 | 0x44a7e0 | 0x44a7e3 | 1 |
| 24 | 0x44a7e4 | 0x44a7e7 | 1 |
| 25 | 0x44a7e8 | 0x44a7f3 | 3 |
| 26 | 0x44a7f4 | 0x44a807 | 5 |
| 27 | 0x44a808 | 0x44a813 | 3 |
| 28 | 0x44a814 | 0x44a827 | 5 |
| 29 | 0x44a828 | 0x44a82f | 2 |
| 30 | 0x44a830 | 0x44a86b | 15 |
| 31 | 0x44a86c | 0x44a87f | 5 |
| 32 | 0x44a880 | 0x44a893 | 5 |
| 33 | 0x44a894 | 0x44a8ab | 6 |
| 34 | 0x44a8ac | 0x44a8b7 | 3 |
| 35 | 0x44a8b8 | 0x44a8d7 | 8 |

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
| 4 | 20 |
| 3 | 21 |
| 0 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 24 | 31 |
| 23 | 32 |
| 22 | 33 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 16 | 0..15 | 20, 18, 17, 16, 15, 14, 13, 12, 11, 10, 9, 21, 8, 7, 6, 5 | out_edges=16 |
| jump_table_candidate | 4 | 0x44a724 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | bNegated | bool |
| parameter | this | CHIDJoystickMogaPro * |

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
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44a800` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44a820` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44a878` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44a88c` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44a8a0` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44a8c4` | No | Yes | strstr |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e530` | — | — | INDIRECTION | No | Yes |
| `0x8a66a8` | — | — | DATA | No | Yes |
| `0x925620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHIDJoystickMogaPro::FindUVsFromMapping | CHIDJoystickMogaPro | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickMogaPro`

```mermaid
classDiagram
    class CHIDJoystickMogaPro {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickMogaPro()
        CHIDJoystickMogaPro()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickMogaPro()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925568`
