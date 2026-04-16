# Function: `FindUVsFromMapping`

> **Qualified Name:** `CHIDJoystickAndroidTV::FindUVsFromMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448d58` |
| **Signature** | `CRect FindUVsFromMapping(CHIDJoystickAndroidTV * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CHIDJoystickAndroidTV` |
| **Class** | `CHIDJoystickAndroidTV` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x448d58` .. `0x448f4f` |

## Function Metadata

**Comment:**

HIDJoystickAndroidTV.cpp:180
DWARF DIE: 2957e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickAndroidTV * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x448d58
 * Qualified namespace: CHIDJoystickAndroidTV
 * Class / struct (namespace): CHIDJoystickAndroidTV
 * Signature: CRect FindUVsFromMapping(CHIDJoystickAndroidTV * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CHIDJoystickAndroidTV * | CHIDJoystickAndroidTV
 * TYPE: bool | bool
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

/* HIDJoystickAndroidTV.cpp:180
   DWARF DIE: 2957e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickAndroidTV * this, char *
   pszCharacters, HIDMapping Mapping, bool bNegated) */

CRect __thiscall
CHIDJoystickAndroidTV::FindUVsFromMapping
          (CHIDJoystickAndroidTV *this,char *pszCharacters,HIDMapping Mapping,bool bNegated)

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
      if (*pHVar4 != Mapping) goto switchD_00448db0_caseD_4;
      switch(((JoystickButtonMapping *)(pHVar4 + -1))->nButtonID) {
      case 0:
      case 1:
      case 2:
      case 3:
        iVar6 = 1;
        iVar5 = ((JoystickButtonMapping *)(pHVar4 + -1))->nButtonID;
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
        goto LAB_00448e44;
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
LAB_00448e44:
        iVar5 = 1;
      }
switchD_00448db0_caseD_4:
      uVar3 = uVar3 + 1;
      pHVar4 = pHVar4 + 5;
    } while (uVar3 < uVar1);
  }
  if (pszCharacters == (char *)0x0) goto LAB_00448ea8;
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
      if (pcVar2 != (char *)0x0) goto LAB_00448e80;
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
        goto LAB_00448ea8;
      }
    }
    iVar6 = 5;
    iVar5 = 3;
  }
  else {
LAB_00448e80:
    iVar6 = 5;
    iVar5 = 2;
  }
LAB_00448ea8:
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
| 0 | `0x448d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x448d68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x448d68` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x448d68` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x448d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x448d70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x448d70` | **CBRANCH** | `` | `(ram, 0x448e60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x448d74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x448d74` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x448d74` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x448d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x448d7c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x448d80` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x448d84` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x448d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x448d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 16 | `0x448d90` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x448d90` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x448d90` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x448d90` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x448d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 21 | `0x448d98` | **CBRANCH** | `` | `(ram, 0x448e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x448d98` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 23 | `0x448d9c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 24 | `0x448d9c` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x448d9c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x448d9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 27 | `0x448db0` | **BRANCHIND** | `` | `(unique, 0x49100, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x448db0` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 29 | `0x448db4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x448dbc` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 31 | `0x448dbc` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |
| 32 | `0x448dc0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x448dc4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 34 | `0x448dc8` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 35 | `0x448dc8` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 36 | `0x448dcc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x448dd0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 38 | `0x448dd4` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 39 | `0x448dd4` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 40 | `0x448dd8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 41 | `0x448ddc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 42 | `0x448de0` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 43 | `0x448de0` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 44 | `0x448de4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 45 | `0x448de8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 46 | `0x448dec` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 47 | `0x448dec` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 48 | `0x448df0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 49 | `0x448df4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 50 | `0x448df8` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 51 | `0x448df8` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 52 | `0x448dfc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 53 | `0x448e00` | **BRANCH** | `` | `(ram, 0x448e44, 1)` | Unconditional jump to target address |
| 54 | `0x448e04` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 55 | `0x448e08` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 56 | `0x448e0c` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 57 | `0x448e0c` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 58 | `0x448e10` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 59 | `0x448e14` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 60 | `0x448e18` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 61 | `0x448e18` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 62 | `0x448e1c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x448e20` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 64 | `0x448e24` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 65 | `0x448e24` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 66 | `0x448e28` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x448e2c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 68 | `0x448e30` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 69 | `0x448e30` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 70 | `0x448e34` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x448e38` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 72 | `0x448e3c` | **BRANCH** | `` | `(ram, 0x448e48, 1)` | Unconditional jump to target address |
| 73 | `0x448e3c` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 74 | `0x448e40` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 75 | `0x448e44` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x448e44` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 77 | `0x448e44` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 78 | `0x448e48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x448e48` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x448e48` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x1000011e...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x448e4c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 82 | `0x448e50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x448e54` | **CBRANCH** | `` | `(ram, 0x448d90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 84 | `0x448e60` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x448e64` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x448e68` | **INT_EQUAL** | `(unique, 0x100000dd, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x448e68` | **CBRANCH** | `` | `(ram, 0x448ea8, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 88 | `0x448e68` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x448e68` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x448e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 91 | `0x448e78` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x83a010, 8)` | Direct copy/assignment of a value |
| 92 | `0x448e7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x448e7c` | **CBRANCH** | `` | `(ram, 0x448e8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x448e80` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 95 | `0x448e84` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 96 | `0x448e88` | **BRANCH** | `` | `(ram, 0x448ea8, 1)` | Unconditional jump to target address |
| 97 | `0x448e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8)` | Direct function call |
| 98 | `0x448e98` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x83a025, 8)` | Direct copy/assignment of a value |
| 99 | `0x448e9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x448e9c` | **CBRANCH** | `` | `(ram, 0x448ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x448ea0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 102 | `0x448ea4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 103 | `0x448ea8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 104 | `0x448ea8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x448ea8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x448eac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x448ebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x448ec0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 109 | `0x448ec4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 110 | `0x448ec8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 111 | `0x448ecc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 112 | `0x448ed0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 113 | `0x448ed4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 114 | `0x448ed8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 115 | `0x448ee0` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 116 | `0x448ee0` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 117 | `0x448ee0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 118 | `0x448ee0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 119 | `0x448ef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 120 | `0x448ef0` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x83a03b, 8)` | Direct copy/assignment of a value |
| 121 | `0x448ef4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x448ef4` | **CBRANCH** | `` | `(ram, 0x448e80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 123 | `0x448f04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000085, 8)` | Direct function call |
| 124 | `0x448f04` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x83a055, 8)` | Direct copy/assignment of a value |
| 125 | `0x448f08` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x448f08` | **CBRANCH** | `` | `(ram, 0x448ea0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x448f18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 128 | `0x448f18` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x83a070, 8)` | Direct copy/assignment of a value |
| 129 | `0x448f20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 130 | `0x448f20` | **CBRANCH** | `` | `(ram, 0x448f30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x448f24` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 132 | `0x448f28` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 133 | `0x448f2c` | **BRANCH** | `` | `(ram, 0x448ea8, 1)` | Unconditional jump to target address |
| 134 | `0x448f3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000095, 8)` | Direct function call |
| 135 | `0x448f3c` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x83a083, 8)` | Direct copy/assignment of a value |
| 136 | `0x448f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x448f44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x448f44` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 139 | `0x448f48` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |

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
| uVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 29 | 3 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 216 | 317 | 101 |
| Mapping | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1089 | 1091 | 2 |
| bNegated | (register, 0x4018, 1) | ? | — | — | — | — |
| iVar6 | (unique, 0x100000de, 4) | ? | — | 977 | 1098 | 121 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 126 | 977 | 851 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 977 | 982 | 5 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 977 | 981 | 4 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 977 | 980 | 3 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 978 | 1098 | 120 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 974 | 975 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 973 | 974 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 974 | 1098 | 124 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 994 | 19 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 993 | 18 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 992 | 17 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 991 | 16 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 990 | 15 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 989 | 14 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 988 | 13 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 987 | 12 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 986 | 11 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 985 | 10 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 984 | 9 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 975 | 983 | 8 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 994 | 996 | 2 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 994 | 995 | 1 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 742 | 977 | 235 |
| CVar7 | (VARIABLE, 0x0, 16) | ? | — | 205 | 391 | 186 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 680 | 1093 | 413 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 680 | 1096 | 416 |
| pHVar4 | (register, 0x4050, 8) | ? | — | 54 | 1096 | 1042 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 306 | 1001 | 695 |
| iVar5 | (unique, 0x100000e2, 4) | ? | — | 1001 | 1099 | 98 |
| iVar5 | (unique, 0x10000116, 4) | ? | — | 999 | 1106 | 107 |
| iVar5 | (unique, 0x1000011a, 4) | ? | — | 999 | 1107 | 108 |
| iVar5 | (unique, 0x1000011e, 4) | ? | — | 999 | 1108 | 109 |
| iVar5 | (unique, 0x10000122, 4) | ? | — | 999 | 1109 | 110 |
| iVar5 | (unique, 0x10000126, 4) | ? | — | 999 | 1110 | 111 |
| iVar5 | (unique, 0x1000012a, 4) | ? | — | 999 | 1111 | 112 |
| iVar5 | (unique, 0x1000012e, 4) | ? | — | 999 | 1112 | 113 |
| iVar5 | (unique, 0x10000132, 4) | ? | — | 999 | 1113 | 114 |
| iVar5 | (unique, 0x10000136, 4) | ? | — | 999 | 1114 | 115 |
| iVar5 | (unique, 0x1000013a, 4) | ? | — | 999 | 1115 | 116 |
| iVar5 | (unique, 0x1000013e, 4) | ? | — | 999 | 1116 | 117 |
| iVar5 | (unique, 0x10000142, 4) | ? | — | 999 | 1117 | 118 |
| iVar5 | (unique, 0x10000146, 4) | ? | — | 999 | 1118 | 119 |
| iVar5 | (unique, 0x1000014a, 4) | ? | — | 999 | 1119 | 120 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 158 | 1001 | 843 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1001 | 1006 | 5 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1001 | 1005 | 4 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1001 | 1004 | 3 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1002 | 1099 | 97 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 998 | 1107 | 109 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 997 | 998 | 1 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 998 | 1099 | 101 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 216 | 217 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 232 | 233 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 249 | 250 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 262 | 263 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 275 | 277 | 2 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 292 | 298 | 6 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 101 | 669 | 568 |
| uVar3 | (register, 0x4048, 8) | ? | — | 101 | 669 | 568 |
| uVar3 | (register, 0x4048, 8) | ? | — | 34 | 669 | 635 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystickAndroidTV * | 1 |
| bNegated | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar7 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x100000de, 4) | 0x448e68 | MULTIEQUAL@0x448ea8, MULTIEQUAL@0x448ea8 |
| iVar6 | (register, 0x40a0, 4) | 0x448ea8 | INT2FLOAT@0x448ea8, INT_ADD@0x448eac |
| iVar6 | (register, 0x40a0, 4) | 0x448d90 | MULTIEQUAL@0x448e48, MULTIEQUAL@0x448e48 |
| iVar6 | (register, 0x40a0, 4) | 0x448e48 | MULTIEQUAL@0x448d90, MULTIEQUAL@0x448e68 |
| iVar6 | (register, 0x40a0, 4) | 0x448e44 | MULTIEQUAL@0x448e48 |
| pHVar4 | (register, 0x4050, 8) | 0x448d90 | LOAD@0x448d90, PTRADD@0x448d9c, PTRADD@0x448e50 |
| iVar5 | (unique, 0x100000e2, 4) | 0x448e68 | MULTIEQUAL@0x448ea8, MULTIEQUAL@0x448ea8 |
| iVar5 | (register, 0x40a8, 4) | 0x448ea8 | INT_ADD@0x448ebc, INT2FLOAT@0x448ec0 |
| iVar5 | (register, 0x40a8, 4) | 0x448d90 | COPY@0x448d98, COPY@0x448db0 |
| iVar5 | (register, 0x40a8, 4) | 0x448e48 | MULTIEQUAL@0x448d90, MULTIEQUAL@0x448e68 |
| uVar3 | (register, 0x4048, 8) | 0x448d90 | INT_ADD@0x448e48 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 146

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x448d58 | — |
| block_1 | BlockNode | B1 | 0x448e60 | — |
| block_2 | BlockNode | B2 | 0x448d74 | — |
| block_3 | BlockNode | B3 | 0x448d90 | — |
| block_4 | BlockNode | B4 | 0x448d9c | — |
| block_5 | BlockNode | B5 | 0x448e40 | — |
| block_6 | BlockNode | B6 | 0x448e34 | — |
| block_7 | BlockNode | B7 | 0x448dcc | — |
| block_8 | BlockNode | B8 | 0x448dc0 | — |
| block_9 | BlockNode | B9 | 0x448e28 | — |
| block_10 | BlockNode | B10 | 0x448e1c | — |
| block_11 | BlockNode | B11 | 0x448e10 | — |
| block_12 | BlockNode | B12 | 0x448e04 | — |
| block_13 | BlockNode | B13 | 0x448dfc | — |
| block_14 | BlockNode | B14 | 0x448e44 | — |
| block_15 | BlockNode | B15 | 0x448df0 | — |
| block_16 | BlockNode | B16 | 0x448de4 | — |
| block_17 | BlockNode | B17 | 0x448dd8 | — |
| block_18 | BlockNode | B18 | 0x448db4 | — |
| block_19 | BlockNode | B19 | 0x448e48 | — |
| block_20 | BlockNode | B20 | 0x448e68 | — |
| block_21 | BlockNode | B21 | 0x448e6c | — |
| block_22 | BlockNode | B22 | 0x448e8c | — |
| block_23 | BlockNode | B23 | 0x448ee4 | — |
| block_24 | BlockNode | B24 | 0x448ef8 | — |
| block_25 | BlockNode | B25 | 0x448f0c | — |
| block_26 | BlockNode | B26 | 0x448f30 | — |
| block_27 | BlockNode | B27 | 0x448f44 | — |
| block_28 | BlockNode | B28 | 0x448f24 | — |
| block_29 | BlockNode | B29 | 0x448ea0 | — |
| block_30 | BlockNode | B30 | 0x448e80 | — |
| block_31 | BlockNode | B31 | 0x448ea8 | — |
| stmt_0 | StmtNode | load | 0x448d68 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x448d68 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x448d68 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x448d68 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x448d68 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x448d70 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x448d70 | 6 |
| expr_13 | ExprNode | None (ram, 0x448e60, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x448d74 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x448d74 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x448d74 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x448d74 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x448d7c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x448d80 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x448d84 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x448d88 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x448d90 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x448d90 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x448d90 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x448d90 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x448d90 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x448d94 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x448d98 | 21 |
| expr_43 | ExprNode | None (ram, 0x448e48, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x448d98 | 22 |
| expr_45 | ExprNode | (unique, 0x10000116, 4) (register, 0x40a8, 4) | — | — |
| stmt_46 | StmtNode | load | 0x448d9c | 23 |
| expr_47 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x448d9c | 24 |
| expr_49 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x448d9c | 25 |
| expr_51 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x448d9c | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x448db0 | 27 |
| expr_55 | ExprNode | None (unique, 0x49100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x448db0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000011a, 4) (register, 0x40a8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x448db4 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x448dbc | 30 |
| expr_61 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x448dbc | 31 |
| expr_63 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x49100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x448dc0 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x448dc4 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x448dc8 | 34 |
| expr_69 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x448dc8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012a, 4) (register, 0x40a8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x448dcc | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x448dd0 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 4) (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x448dd4 | 38 |
| expr_77 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x448dd4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000126, 4) (register, 0x40a8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x448dd8 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x448ddc | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x448de0 | 42 |
| expr_85 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x448de0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000146, 4) (register, 0x40a8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x448de4 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x448de8 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x448dec | 46 |
| expr_93 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x448dec | 47 |
| expr_95 | ExprNode | (unique, 0x10000142, 4) (register, 0x40a8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x448df0 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x448df4 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x448df8 | 50 |
| expr_101 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x448df8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013e, 4) (register, 0x40a8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x448dfc | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x448e00 | 53 |
| expr_107 | ExprNode | None (ram, 0x448e44, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x448e04 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x448e08 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x448e0c | 56 |
| expr_113 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x448e0c | 57 |
| expr_115 | ExprNode | (unique, 0x1000013a, 4) (register, 0x40a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x448e10 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x448e14 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x448e18 | 60 |
| expr_121 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x448e18 | 61 |
| expr_123 | ExprNode | (unique, 0x10000136, 4) (register, 0x40a8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x448e1c | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x448e20 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x448e24 | 64 |
| expr_129 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x448e24 | 65 |
| expr_131 | ExprNode | (unique, 0x10000132, 4) (register, 0x40a8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x448e28 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x448e2c | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 4) (const, 0x6, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x448e30 | 68 |
| expr_137 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x448e30 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012e, 4) (register, 0x40a8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x448e34 | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x448e38 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x448e3c | 72 |
| expr_145 | ExprNode | None (ram, 0x448e48, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x448e3c | 73 |
| expr_147 | ExprNode | (unique, 0x10000122, 4) (register, 0x40a8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x448e40 | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x448e44 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x448e44 | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x448e44 | 77 |
| expr_155 | ExprNode | (unique, 0x1000011e, 4) (register, 0x40a8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x448e48 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x448e48 | 79 |
| expr_159 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x448e48 | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (uniq... | — | — |
| stmt_162 | StmtNode | assignment | 0x448e4c | 81 |
| expr_163 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x448e50 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x448e54 | 83 |
| expr_167 | ExprNode | None (ram, 0x448d90, 1), (register, 0x105, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x448e60 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x448e64 | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x448e68 | 86 |
| expr_173 | ExprNode | (unique, 0x100000dd, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x448e68 | 87 |
| expr_175 | ExprNode | None (ram, 0x448ea8, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x448e68 | 88 |
| expr_177 | ExprNode | (unique, 0x100000de, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x448e68 | 89 |
| expr_179 | ExprNode | (unique, 0x100000e2, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_180 | StmtNode | call | 0x448e78 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x448e78 | 91 |
| expr_183 | ExprNode | (unique, 0x1000006d, 8) (const, 0x83a010, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x448e7c | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x448e7c | 93 |
| expr_187 | ExprNode | None (ram, 0x448e8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x448e80 | 94 |
| expr_189 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x448e84 | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x448e88 | 96 |
| expr_193 | ExprNode | None (ram, 0x448ea8, 1) | — | — |
| stmt_194 | StmtNode | call | 0x448e98 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_196 | StmtNode | assignment | 0x448e98 | 98 |
| expr_197 | ExprNode | (unique, 0x10000075, 8) (const, 0x83a025, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x448e9c | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x448e9c | 100 |
| expr_201 | ExprNode | None (ram, 0x448ee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x448ea0 | 101 |
| expr_203 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x448ea4 | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x448ea8 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x40a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x448ea8 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x448ea8 | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_212 | StmtNode | assignment | 0x448eac | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x448ebc | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x448ec0 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x40a8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x448ec4 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x448ec8 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (unique, 0x22f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x448ecc | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x448ed0 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x448ed4 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x448ed8 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_230 | StmtNode | return | 0x448ee0 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_232 | StmtNode | assignment | 0x448ee0 | 116 |
| expr_233 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x448ee0 | 117 |
| expr_235 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x448ee0 | 118 |
| expr_237 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | call | 0x448ef0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_240 | StmtNode | assignment | 0x448ef0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000007d, 8) (const, 0x83a03b, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x448ef4 | 121 |
| expr_243 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x448ef4 | 122 |
| expr_245 | ExprNode | None (ram, 0x448e80, 1), (unique, 0x31400, 1) | — | — |
| stmt_246 | StmtNode | call | 0x448f04 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_248 | StmtNode | assignment | 0x448f04 | 124 |
| expr_249 | ExprNode | (unique, 0x10000085, 8) (const, 0x83a055, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x448f08 | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x448f08 | 126 |
| expr_253 | ExprNode | None (ram, 0x448ea0, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | call | 0x448f18 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_256 | StmtNode | assignment | 0x448f18 | 128 |
| expr_257 | ExprNode | (unique, 0x1000008d, 8) (const, 0x83a070, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x448f20 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x448f20 | 130 |
| expr_261 | ExprNode | None (ram, 0x448f30, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x448f24 | 131 |
| expr_263 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x448f28 | 132 |
| expr_265 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x448f2c | 133 |
| expr_267 | ExprNode | None (ram, 0x448ea8, 1) | — | — |
| stmt_268 | StmtNode | call | 0x448f3c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_270 | StmtNode | assignment | 0x448f3c | 135 |
| expr_271 | ExprNode | (unique, 0x10000095, 8) (const, 0x83a083, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x448f40 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x448f44 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x448f44 | 138 |
| expr_277 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x448f48 | 139 |
| expr_279 | ExprNode | (register, 0x40b0, 4) (const, 0x5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x448d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x448d68 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x448d68 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x448d68 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 4 | 0x448d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 5 | 0x448d70 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x448d70 | if ((unique, 0x31500, 1)) goto (ram, 0x448e60, 1) |  | (ram, 0x448e60, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x448d74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x448d74 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x448d74 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 10 | 0x448d74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 11 | 0x448d7c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x448d80 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x448d84 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x448d88 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 15 | 0x448d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 16 | 0x448d90 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x448d90 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x448d90 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 19 | 0x448d90 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 20 | 0x448d94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 21 | 0x448d98 | if ((register, 0x108, 1)) goto (ram, 0x448e48, 1) |  | (ram, 0x448e48, 1), (register, 0x108, 1) | inferred |
| 22 | 0x448d98 | (unique, 0x10000116, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000116, 4) | (register, 0x40a8, 4) | inferred |
| 23 | 0x448d9c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 24 | 0x448d9c | (unique, 0x1000014e, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000014e, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 25 | 0x448d9c | (unique, 0x100000cd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x448d9c | (unique, 0xcb00, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014e, 8) | inferred |
| 27 | 0x448db0 | goto *((unique, 0x49100, 4)) |  | (unique, 0x49100, 4) | inferred |
| 28 | 0x448db0 | (unique, 0x1000011a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000011a, 4) | (register, 0x40a8, 4) | inferred |
| 29 | 0x448db4 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x448dbc | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 31 | 0x448dbc | (unique, 0x1000014a, 4) = copy((unique, 0x49100, 4)) | (unique, 0x1000014a, 4) | (unique, 0x49100, 4) | inferred |
| 32 | 0x448dc0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x448dc4 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 34 | 0x448dc8 | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 35 | 0x448dc8 | (unique, 0x1000012a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000012a, 4) | (register, 0x40a8, 4) | inferred |
| 36 | 0x448dcc | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x448dd0 | (register, 0x40a0, 4) = copy((const, 0x4, 4)) | (register, 0x40a0, 4) | (const, 0x4, 4) | inferred |
| 38 | 0x448dd4 | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 39 | 0x448dd4 | (unique, 0x10000126, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000126, 4) | (register, 0x40a8, 4) | inferred |
| 40 | 0x448dd8 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 41 | 0x448ddc | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 42 | 0x448de0 | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 43 | 0x448de0 | (unique, 0x10000146, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000146, 4) | (register, 0x40a8, 4) | inferred |
| 44 | 0x448de4 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 45 | 0x448de8 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 46 | 0x448dec | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 47 | 0x448dec | (unique, 0x10000142, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000142, 4) | (register, 0x40a8, 4) | inferred |
| 48 | 0x448df0 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 49 | 0x448df4 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 50 | 0x448df8 | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 51 | 0x448df8 | (unique, 0x1000013e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000013e, 4) | (register, 0x40a8, 4) | inferred |
| 52 | 0x448dfc | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 53 | 0x448e00 | branch((ram, 0x448e44, 1)) |  | (ram, 0x448e44, 1) | inferred |
| 54 | 0x448e04 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 55 | 0x448e08 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 56 | 0x448e0c | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 57 | 0x448e0c | (unique, 0x1000013a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000013a, 4) | (register, 0x40a8, 4) | inferred |
| 58 | 0x448e10 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 59 | 0x448e14 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 60 | 0x448e18 | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 61 | 0x448e18 | (unique, 0x10000136, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000136, 4) | (register, 0x40a8, 4) | inferred |
| 62 | 0x448e1c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x448e20 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 64 | 0x448e24 | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 65 | 0x448e24 | (unique, 0x10000132, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000132, 4) | (register, 0x40a8, 4) | inferred |
| 66 | 0x448e28 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x448e2c | (register, 0x40a0, 4) = copy((const, 0x6, 4)) | (register, 0x40a0, 4) | (const, 0x6, 4) | inferred |
| 68 | 0x448e30 | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 69 | 0x448e30 | (unique, 0x1000012e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000012e, 4) | (register, 0x40a8, 4) | inferred |
| 70 | 0x448e34 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x448e38 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 72 | 0x448e3c | branch((ram, 0x448e48, 1)) |  | (ram, 0x448e48, 1) | inferred |
| 73 | 0x448e3c | (unique, 0x10000122, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000122, 4) | (register, 0x40a8, 4) | inferred |
| 74 | 0x448e40 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 75 | 0x448e44 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 76 | 0x448e44 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 77 | 0x448e44 | (unique, 0x1000011e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000011e, 4) | (register, 0x40a8, 4) | inferred |
| 78 | 0x448e48 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 79 | 0x448e48 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 80 | 0x448e48 | (register, 0x40a8, 4) = phi((unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x1000011e, 4), (unique, 0x10000122, 4), (unique, 0x10000126, 4), (unique, 0x1000012a, 4), (unique, 0x1000012e, 4), (unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x1000014a, 4)) | (register, 0x40a8, 4) | (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x100001... | inferred |
| 81 | 0x448e4c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 82 | 0x448e50 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 83 | 0x448e54 | if ((register, 0x105, 1)) goto (ram, 0x448d90, 1) |  | (ram, 0x448d90, 1), (register, 0x105, 1) | inferred |
| 84 | 0x448e60 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x448e64 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x448e68 | (unique, 0x100000dd, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x448e68 | if ((unique, 0x100000dd, 1)) goto (ram, 0x448ea8, 1) |  | (ram, 0x448ea8, 1), (unique, 0x100000dd, 1) | inferred |
| 88 | 0x448e68 | (unique, 0x100000de, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x100000de, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 89 | 0x448e68 | (unique, 0x100000e2, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100000e2, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 90 | 0x448e78 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006d, 8) | inferred |
| 91 | 0x448e78 | (unique, 0x1000006d, 8) = copy((const, 0x83a010, 8)) | (unique, 0x1000006d, 8) | (const, 0x83a010, 8) | inferred |
| 92 | 0x448e7c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x448e7c | if ((unique, 0x31600, 1)) goto (ram, 0x448e8c, 1) |  | (ram, 0x448e8c, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x448e80 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 95 | 0x448e84 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 96 | 0x448e88 | branch((ram, 0x448ea8, 1)) |  | (ram, 0x448ea8, 1) | inferred |
| 97 | 0x448e98 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000075, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8) | inferred |
| 98 | 0x448e98 | (unique, 0x10000075, 8) = copy((const, 0x83a025, 8)) | (unique, 0x10000075, 8) | (const, 0x83a025, 8) | inferred |
| 99 | 0x448e9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x448e9c | if ((unique, 0x31600, 1)) goto (ram, 0x448ee4, 1) |  | (ram, 0x448ee4, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x448ea0 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 102 | 0x448ea4 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 103 | 0x448ea8 | (register, 0x5040, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5040, 4) | (register, 0x40a0, 4) | inferred |
| 104 | 0x448ea8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x100000de, 4), (unique, 0x100000de, 4), (register, 0x40b0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 105 | 0x448ea8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x100000e2, 4), (unique, 0x100000e2, 4), (unique, 0x3c500, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 106 | 0x448eac | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 107 | 0x448ebc | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 108 | 0x448ec0 | (register, 0x5000, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5000, 4) | (register, 0x40a8, 4) | inferred |
| 109 | 0x448ec4 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 110 | 0x448ec8 | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 111 | 0x448ecc | (register, 0x5080, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5080, 4) | (unique, 0x22f00, 4) | inferred |
| 112 | 0x448ed0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 113 | 0x448ed4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 114 | 0x448ed8 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 115 | 0x448ee0 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 116 | 0x448ee0 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | inferred |
| 117 | 0x448ee0 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x448ee0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x448ef0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007d, 8) | inferred |
| 120 | 0x448ef0 | (unique, 0x1000007d, 8) = copy((const, 0x83a03b, 8)) | (unique, 0x1000007d, 8) | (const, 0x83a03b, 8) | inferred |
| 121 | 0x448ef4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x448ef4 | if ((unique, 0x31400, 1)) goto (ram, 0x448e80, 1) |  | (ram, 0x448e80, 1), (unique, 0x31400, 1) | inferred |
| 123 | 0x448f04 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000085, 8) | inferred |
| 124 | 0x448f04 | (unique, 0x10000085, 8) = copy((const, 0x83a055, 8)) | (unique, 0x10000085, 8) | (const, 0x83a055, 8) | inferred |
| 125 | 0x448f08 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x448f08 | if ((unique, 0x31400, 1)) goto (ram, 0x448ea0, 1) |  | (ram, 0x448ea0, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x448f18 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000008d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000008d, 8) | inferred |
| 128 | 0x448f18 | (unique, 0x1000008d, 8) = copy((const, 0x83a070, 8)) | (unique, 0x1000008d, 8) | (const, 0x83a070, 8) | inferred |
| 129 | 0x448f20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x448f20 | if ((unique, 0x31600, 1)) goto (ram, 0x448f30, 1) |  | (ram, 0x448f30, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x448f24 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 132 | 0x448f28 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 133 | 0x448f2c | branch((ram, 0x448ea8, 1)) |  | (ram, 0x448ea8, 1) | inferred |
| 134 | 0x448f3c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000095, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000095, 8) | inferred |
| 135 | 0x448f3c | (unique, 0x10000095, 8) = copy((const, 0x83a083, 8)) | (unique, 0x10000095, 8) | (const, 0x83a083, 8) | inferred |
| 136 | 0x448f40 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x448f44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 138 | 0x448f44 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 139 | 0x448f48 | (register, 0x40b0, 4) = copy((const, 0x5, 4)) | (register, 0x40b0, 4) | (const, 0x5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x448d58\n0x448d70"]
    BB1["Block 1\n0x448e60\n0x448e68"]
    BB2["Block 2\n0x448d74\n0x448d8c"]
    BB3["Block 3\n0x448d90\n0x448d98"]
    BB4["Block 4\n0x448d9c\n0x448db0"]
    BB5["Block 5\n0x448e40\n0x448e40"]
    BB6["Block 6\n0x448e34\n0x448e3c"]
    BB7["Block 7\n0x448dcc\n0x448dd4"]
    BB8["Block 8\n0x448dc0\n0x448dc8"]
    BB9["Block 9\n0x448e28\n0x448e30"]
    BB10["Block 10\n0x448e1c\n0x448e24"]
    BB11["Block 11\n0x448e10\n0x448e18"]
    BB12["Block 12\n0x448e04\n0x448e0c"]
    BB13["Block 13\n0x448dfc\n0x448e00"]
    BB14["Block 14\n0x448e44\n0x448e44"]
    BB15["Block 15\n0x448df0\n0x448df8"]
    BB16["Block 16\n0x448de4\n0x448dec"]
    BB17["Block 17\n0x448dd8\n0x448de0"]
    BB18["Block 18\n0x448db4\n0x448dbc"]
    BB19["Block 19\n0x448e48\n0x448e54"]
    BB20["Block 20\n0x448e68\n0x448e68"]
    BB21["Block 21\n0x448e6c\n0x448e7c"]
    BB22["Block 22\n0x448e8c\n0x448e9c"]
    BB23["Block 23\n0x448ee4\n0x448ef4"]
    BB24["Block 24\n0x448ef8\n0x448f08"]
    BB25["Block 25\n0x448f0c\n0x448f20"]
    BB26["Block 26\n0x448f30\n0x448f44"]
    BB27["Block 27\n0x448f44\n0x448f48"]
    BB28["Block 28\n0x448f24\n0x448f2c"]
    BB29["Block 29\n0x448ea0\n0x448ea4"]
    BB30["Block 30\n0x448e80\n0x448e88"]
    BB31["Block 31\n0x448ea8\n0x448ee0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB20
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"switch case"| BB18
    BB4 -->|"switch case"| BB19
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB3
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB31
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448d58 | 0x448d70 | 0 | 2 |
| 1 | 0x448e60 | 0x448e68 | 1 | 1 |
| 2 | 0x448d74 | 0x448d8c | 1 | 1 |
| 3 | 0x448d90 | 0x448d98 | 2 | 2 |
| 4 | 0x448d9c | 0x448db0 | 1 | 14 |
| 5 | 0x448e40 | 0x448e40 | 1 | 1 |
| 6 | 0x448e34 | 0x448e3c | 1 | 1 |
| 7 | 0x448dcc | 0x448dd4 | 1 | 1 |
| 8 | 0x448dc0 | 0x448dc8 | 1 | 1 |
| 9 | 0x448e28 | 0x448e30 | 1 | 1 |
| 10 | 0x448e1c | 0x448e24 | 1 | 1 |
| 11 | 0x448e10 | 0x448e18 | 1 | 1 |
| 12 | 0x448e04 | 0x448e0c | 1 | 1 |
| 13 | 0x448dfc | 0x448e00 | 1 | 1 |
| 14 | 0x448e44 | 0x448e44 | 2 | 1 |
| 15 | 0x448df0 | 0x448df8 | 1 | 1 |
| 16 | 0x448de4 | 0x448dec | 1 | 1 |
| 17 | 0x448dd8 | 0x448de0 | 1 | 1 |
| 18 | 0x448db4 | 0x448dbc | 1 | 1 |
| 19 | 0x448e48 | 0x448e54 | 14 | 2 |
| 20 | 0x448e68 | 0x448e68 | 2 | 2 |
| 21 | 0x448e6c | 0x448e7c | 1 | 2 |
| 22 | 0x448e8c | 0x448e9c | 1 | 2 |
| 23 | 0x448ee4 | 0x448ef4 | 1 | 2 |
| 24 | 0x448ef8 | 0x448f08 | 1 | 2 |
| 25 | 0x448f0c | 0x448f20 | 1 | 2 |
| 26 | 0x448f30 | 0x448f44 | 1 | 2 |
| 27 | 0x448f44 | 0x448f48 | 1 | 1 |
| 28 | 0x448f24 | 0x448f2c | 1 | 1 |
| 29 | 0x448ea0 | 0x448ea4 | 2 | 1 |
| 30 | 0x448e80 | 0x448e88 | 2 | 1 |
| 31 | 0x448ea8 | 0x448ee0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x448d58\n0x448d73"]
    BB1["Block 1\n0x448d74\n0x448d8f"]
    BB2["Block 2\n0x448d90\n0x448d9b"]
    BB3["Block 3\n0x448d9c\n0x448da7"]
    BB4["Block 4\n0x448da8\n0x448daf"]
    BB5["Block 5\n0x448db0\n0x448db3"]
    BB6["Block 6\n0x448db4\n0x448dbf"]
    BB7["Block 7\n0x448dc0\n0x448dcb"]
    BB8["Block 8\n0x448dcc\n0x448dd7"]
    BB9["Block 9\n0x448dd8\n0x448de3"]
    BB10["Block 10\n0x448de4\n0x448def"]
    BB11["Block 11\n0x448df0\n0x448dfb"]
    BB12["Block 12\n0x448dfc\n0x448e03"]
    BB13["Block 13\n0x448e04\n0x448e0f"]
    BB14["Block 14\n0x448e10\n0x448e1b"]
    BB15["Block 15\n0x448e1c\n0x448e27"]
    BB16["Block 16\n0x448e28\n0x448e33"]
    BB17["Block 17\n0x448e34\n0x448e3f"]
    BB18["Block 18\n0x448e40\n0x448e43"]
    BB19["Block 19\n0x448e44\n0x448e47"]
    BB20["Block 20\n0x448e48\n0x448e57"]
    BB21["Block 21\n0x448e58\n0x448e5b"]
    BB22["Block 22\n0x448e5c\n0x448e5f"]
    BB23["Block 23\n0x448e60\n0x448e6b"]
    BB24["Block 24\n0x448e6c\n0x448e7f"]
    BB25["Block 25\n0x448e80\n0x448e8b"]
    BB26["Block 26\n0x448e8c\n0x448e9f"]
    BB27["Block 27\n0x448ea0\n0x448ea7"]
    BB28["Block 28\n0x448ea8\n0x448ee3"]
    BB29["Block 29\n0x448ee4\n0x448ef7"]
    BB30["Block 30\n0x448ef8\n0x448f0b"]
    BB31["Block 31\n0x448f0c\n0x448f23"]
    BB32["Block 32\n0x448f24\n0x448f2f"]
    BB33["Block 33\n0x448f30\n0x448f4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB20
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB16
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB17
    BB5 -->|"COMPUTED JUMP"| BB18
    BB6 -->|"UNCONDITIONAL JUMP"| BB20
    BB7 -->|"UNCONDITIONAL JUMP"| BB20
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"CONDITIONAL JUMP"| BB25
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB27
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB28
    BB33 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x448d58 | 0x448d73 | 7 |
| 1 | 0x448d74 | 0x448d8f | 7 |
| 2 | 0x448d90 | 0x448d9b | 3 |
| 3 | 0x448d9c | 0x448da7 | 3 |
| 4 | 0x448da8 | 0x448daf | 2 |
| 5 | 0x448db0 | 0x448db3 | 1 |
| 6 | 0x448db4 | 0x448dbf | 3 |
| 7 | 0x448dc0 | 0x448dcb | 3 |
| 8 | 0x448dcc | 0x448dd7 | 3 |
| 9 | 0x448dd8 | 0x448de3 | 3 |
| 10 | 0x448de4 | 0x448def | 3 |
| 11 | 0x448df0 | 0x448dfb | 3 |
| 12 | 0x448dfc | 0x448e03 | 2 |
| 13 | 0x448e04 | 0x448e0f | 3 |
| 14 | 0x448e10 | 0x448e1b | 3 |
| 15 | 0x448e1c | 0x448e27 | 3 |
| 16 | 0x448e28 | 0x448e33 | 3 |
| 17 | 0x448e34 | 0x448e3f | 3 |
| 18 | 0x448e40 | 0x448e43 | 1 |
| 19 | 0x448e44 | 0x448e47 | 1 |
| 20 | 0x448e48 | 0x448e57 | 4 |
| 21 | 0x448e58 | 0x448e5b | 1 |
| 22 | 0x448e5c | 0x448e5f | 1 |
| 23 | 0x448e60 | 0x448e6b | 3 |
| 24 | 0x448e6c | 0x448e7f | 5 |
| 25 | 0x448e80 | 0x448e8b | 3 |
| 26 | 0x448e8c | 0x448e9f | 5 |
| 27 | 0x448ea0 | 0x448ea7 | 2 |
| 28 | 0x448ea8 | 0x448ee3 | 15 |
| 29 | 0x448ee4 | 0x448ef7 | 5 |
| 30 | 0x448ef8 | 0x448f0b | 5 |
| 31 | 0x448f0c | 0x448f23 | 6 |
| 32 | 0x448f24 | 0x448f2f | 3 |
| 33 | 0x448f30 | 0x448f4f | 8 |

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
| 3 | 19 |
| 0 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 22 | 29 |
| 21 | 30 |
| 20 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 14 | 0..13 | 18, 19, 17, 16, 15, 13, 12, 11, 10, 9, 8, 7, 6, 5 | out_edges=14 |
| jump_table_candidate | 4 | 0x448db0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystickAndroidTV * |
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
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x448e78` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x448e98` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x448ef0` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x448f04` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x448f18` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x448f3c` | No | Yes | strstr |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e4d0` | — | — | INDIRECTION | No | Yes |
| `0x8a6538` | — | — | DATA | No | Yes |
| `0x925320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHIDJoystickAndroidTV::FindUVsFromMapping | CHIDJoystickAndroidTV | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickAndroidTV`

```mermaid
classDiagram
    class CHIDJoystickAndroidTV {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickAndroidTV()
        CHIDJoystickAndroidTV()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickAndroidTV()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925268`
