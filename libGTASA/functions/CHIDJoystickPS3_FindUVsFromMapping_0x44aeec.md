# Function: `FindUVsFromMapping`

> **Qualified Name:** `CHIDJoystickPS3::FindUVsFromMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44aeec` |
| **Signature** | `CRect FindUVsFromMapping(CHIDJoystickPS3 * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CHIDJoystickPS3` |
| **Class** | `CHIDJoystickPS3` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x44aeec` .. `0x44b0f7` |

## Function Metadata

**Comment:**

HIDJoystickPS3.cpp:177
DWARF DIE: 2a7bd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickPS3 * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44aeec
 * Qualified namespace: CHIDJoystickPS3
 * Class / struct (namespace): CHIDJoystickPS3
 * Signature: CRect FindUVsFromMapping(CHIDJoystickPS3 * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * TYPE: CHIDJoystickPS3 * | CHIDJoystickPS3
 * TYPE: uint | uint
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
 * TYPE: bool | bool
 */

/* HIDJoystickPS3.cpp:177
   DWARF DIE: 2a7bd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CRect FindUVsFromMapping(CHIDJoystickPS3 * this, char * pszCharacters,
   HIDMapping Mapping, bool bNegated) */

CRect __thiscall
CHIDJoystickPS3::FindUVsFromMapping
          (CHIDJoystickPS3 *this,char *pszCharacters,HIDMapping Mapping,bool bNegated)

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
      if (*pHVar4 != Mapping) goto switchD_0044af44_caseD_e;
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
        goto LAB_0044afec;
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
        goto LAB_0044afec;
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
LAB_0044afec:
        iVar5 = 1;
      }
switchD_0044af44_caseD_e:
      uVar3 = uVar3 + 1;
      pHVar4 = pHVar4 + 5;
    } while (uVar3 < uVar1);
  }
  if (pszCharacters == (char *)0x0) goto LAB_0044b050;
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
      if (pcVar2 != (char *)0x0) goto LAB_0044b028;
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
        goto LAB_0044b050;
      }
    }
    iVar6 = 5;
    iVar5 = 3;
  }
  else {
LAB_0044b028:
    iVar6 = 5;
    iVar5 = 2;
  }
LAB_0044b050:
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
| 0 | `0x44aefc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x44aefc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x44aefc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x44aefc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x44aefc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x44af04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x44af04` | **CBRANCH** | `` | `(ram, 0x44b008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x44af08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x44af08` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x44af08` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x44af08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x44af10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x44af14` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x44af18` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x44af1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x44af24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 16 | `0x44af24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x44af24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x44af24` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x44af24` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x44af28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 21 | `0x44af2c` | **CBRANCH** | `` | `(ram, 0x44aff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x44af2c` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 23 | `0x44af30` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 24 | `0x44af30` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x44af30` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x44af30` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 27 | `0x44af44` | **BRANCHIND** | `` | `(unique, 0x49100, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x44af44` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 29 | `0x44af48` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x44af50` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 31 | `0x44af50` | **COPY** | `(unique, 0x1000014e, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |
| 32 | `0x44af54` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x44af58` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 34 | `0x44af5c` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 35 | `0x44af5c` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 36 | `0x44af60` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x44af64` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 38 | `0x44af68` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 39 | `0x44af68` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 40 | `0x44af6c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x44af70` | **BRANCH** | `` | `(ram, 0x44afec, 1)` | Unconditional jump to target address |
| 42 | `0x44af74` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x44af78` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x44af7c` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 45 | `0x44af7c` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 46 | `0x44af80` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 47 | `0x44af84` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 48 | `0x44af88` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 49 | `0x44af88` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 50 | `0x44af8c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 51 | `0x44af90` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 52 | `0x44af94` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 53 | `0x44af94` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 54 | `0x44af98` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 55 | `0x44af9c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 56 | `0x44afa0` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 57 | `0x44afa0` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 58 | `0x44afa4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 59 | `0x44afa8` | **BRANCH** | `` | `(ram, 0x44afec, 1)` | Unconditional jump to target address |
| 60 | `0x44afac` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 61 | `0x44afb0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 62 | `0x44afb4` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 63 | `0x44afb4` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 64 | `0x44afb8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 65 | `0x44afbc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 66 | `0x44afc0` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 67 | `0x44afc0` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 68 | `0x44afc4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x44afc8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 70 | `0x44afcc` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 71 | `0x44afcc` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 72 | `0x44afd0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x44afd4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 74 | `0x44afd8` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 75 | `0x44afd8` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 76 | `0x44afdc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x44afe0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 78 | `0x44afe4` | **BRANCH** | `` | `(ram, 0x44aff0, 1)` | Unconditional jump to target address |
| 79 | `0x44afe4` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 80 | `0x44afe8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 81 | `0x44afec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x44afec` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x44afec` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 84 | `0x44aff0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x44aff0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x44aff0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x1000011e...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x44aff4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 88 | `0x44aff8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x44affc` | **CBRANCH** | `` | `(ram, 0x44af24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x44b008` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x44b00c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x44b010` | **INT_EQUAL** | `(unique, 0x100000dd, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x44b010` | **CBRANCH** | `` | `(ram, 0x44b050, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 94 | `0x44b010` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x44b010` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x44b020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 97 | `0x44b020` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x83a010, 8)` | Direct copy/assignment of a value |
| 98 | `0x44b024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x44b024` | **CBRANCH** | `` | `(ram, 0x44b034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x44b028` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 101 | `0x44b02c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 102 | `0x44b030` | **BRANCH** | `` | `(ram, 0x44b050, 1)` | Unconditional jump to target address |
| 103 | `0x44b040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8)` | Direct function call |
| 104 | `0x44b040` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x83a025, 8)` | Direct copy/assignment of a value |
| 105 | `0x44b044` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x44b044` | **CBRANCH** | `` | `(ram, 0x44b08c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x44b048` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 108 | `0x44b04c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 109 | `0x44b050` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 110 | `0x44b050` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x44b050` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x44b054` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x44b064` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 114 | `0x44b068` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 115 | `0x44b06c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 116 | `0x44b070` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 117 | `0x44b074` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 118 | `0x44b078` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 119 | `0x44b07c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 120 | `0x44b080` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 121 | `0x44b088` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 122 | `0x44b088` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 123 | `0x44b088` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 124 | `0x44b088` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 125 | `0x44b098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 126 | `0x44b098` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x83a03b, 8)` | Direct copy/assignment of a value |
| 127 | `0x44b09c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x44b09c` | **CBRANCH** | `` | `(ram, 0x44b028, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x44b0ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000085, 8)` | Direct function call |
| 130 | `0x44b0ac` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x83a055, 8)` | Direct copy/assignment of a value |
| 131 | `0x44b0b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x44b0b0` | **CBRANCH** | `` | `(ram, 0x44b048, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x44b0c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 134 | `0x44b0c0` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x83a070, 8)` | Direct copy/assignment of a value |
| 135 | `0x44b0c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x44b0c8` | **CBRANCH** | `` | `(ram, 0x44b0d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x44b0cc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 138 | `0x44b0d0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 139 | `0x44b0d4` | **BRANCH** | `` | `(ram, 0x44b050, 1)` | Unconditional jump to target address |
| 140 | `0x44b0e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000095, 8)` | Direct function call |
| 141 | `0x44b0e4` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x83a083, 8)` | Direct copy/assignment of a value |
| 142 | `0x44b0e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x44b0ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x44b0ec` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 145 | `0x44b0f0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 1101 | 1103 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 29 | 3 |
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
| pHVar4 | (unique, 0x23700, 8) | ? | — | 689 | 1105 | 416 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 689 | 1108 | 419 |
| pHVar4 | (register, 0x4050, 8) | ? | — | 54 | 1108 | 1054 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 101 | 678 | 577 |
| uVar3 | (register, 0x4048, 8) | ? | — | 101 | 678 | 577 |
| uVar3 | (register, 0x4048, 8) | ? | — | 34 | 678 | 644 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 216 | 217 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 232 | 233 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 249 | 250 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 262 | 263 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 275 | 277 | 2 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 292 | 298 | 6 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 216 | 317 | 101 |
| Mapping | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| CVar7 | (VARIABLE, 0x0, 16) | ? | — | 205 | 399 | 194 |
| bNegated | (register, 0x4018, 1) | ? | — | — | — | — |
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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystickPS3 * | 1 |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| bNegated | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar7 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x100000e2, 4) | 0x44b010 | MULTIEQUAL@0x44b050, MULTIEQUAL@0x44b050 |
| iVar5 | (register, 0x40a8, 4) | 0x44b050 | INT_ADD@0x44b064, INT2FLOAT@0x44b068 |
| iVar5 | (register, 0x40a8, 4) | 0x44af24 | COPY@0x44af2c, COPY@0x44af44 |
| iVar5 | (register, 0x40a8, 4) | 0x44aff0 | MULTIEQUAL@0x44af24, MULTIEQUAL@0x44b010 |
| pHVar4 | (register, 0x4050, 8) | 0x44af24 | LOAD@0x44af24, PTRADD@0x44af30, PTRADD@0x44aff8 |
| uVar3 | (register, 0x4048, 8) | 0x44af24 | INT_ADD@0x44aff0 |
| iVar6 | (unique, 0x100000de, 4) | 0x44b010 | MULTIEQUAL@0x44b050, MULTIEQUAL@0x44b050 |
| iVar6 | (register, 0x40a0, 4) | 0x44b050 | INT2FLOAT@0x44b050, INT_ADD@0x44b054 |
| iVar6 | (register, 0x40a0, 4) | 0x44af24 | MULTIEQUAL@0x44aff0, MULTIEQUAL@0x44aff0 |
| iVar6 | (register, 0x40a0, 4) | 0x44aff0 | MULTIEQUAL@0x44af24, MULTIEQUAL@0x44b010 |
| iVar6 | (register, 0x40a0, 4) | 0x44afec | MULTIEQUAL@0x44aff0 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 152

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x44aeec | — |
| block_1 | BlockNode | B1 | 0x44b008 | — |
| block_2 | BlockNode | B2 | 0x44af08 | — |
| block_3 | BlockNode | B3 | 0x44af24 | — |
| block_4 | BlockNode | B4 | 0x44af30 | — |
| block_5 | BlockNode | B5 | 0x44afe8 | — |
| block_6 | BlockNode | B6 | 0x44afdc | — |
| block_7 | BlockNode | B7 | 0x44af60 | — |
| block_8 | BlockNode | B8 | 0x44af54 | — |
| block_9 | BlockNode | B9 | 0x44afd0 | — |
| block_10 | BlockNode | B10 | 0x44afc4 | — |
| block_11 | BlockNode | B11 | 0x44afb8 | — |
| block_12 | BlockNode | B12 | 0x44afac | — |
| block_13 | BlockNode | B13 | 0x44afa4 | — |
| block_14 | BlockNode | B14 | 0x44af98 | — |
| block_15 | BlockNode | B15 | 0x44af8c | — |
| block_16 | BlockNode | B16 | 0x44af80 | — |
| block_17 | BlockNode | B17 | 0x44af74 | — |
| block_18 | BlockNode | B18 | 0x44af6c | — |
| block_19 | BlockNode | B19 | 0x44afec | — |
| block_20 | BlockNode | B20 | 0x44af48 | — |
| block_21 | BlockNode | B21 | 0x44aff0 | — |
| block_22 | BlockNode | B22 | 0x44b010 | — |
| block_23 | BlockNode | B23 | 0x44b014 | — |
| block_24 | BlockNode | B24 | 0x44b034 | — |
| block_25 | BlockNode | B25 | 0x44b08c | — |
| block_26 | BlockNode | B26 | 0x44b0a0 | — |
| block_27 | BlockNode | B27 | 0x44b0b4 | — |
| block_28 | BlockNode | B28 | 0x44b0d8 | — |
| block_29 | BlockNode | B29 | 0x44b0ec | — |
| block_30 | BlockNode | B30 | 0x44b0cc | — |
| block_31 | BlockNode | B31 | 0x44b048 | — |
| block_32 | BlockNode | B32 | 0x44b028 | — |
| block_33 | BlockNode | B33 | 0x44b050 | — |
| stmt_0 | StmtNode | load | 0x44aefc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x44aefc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x44aefc | 2 |
| expr_5 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x44aefc | 3 |
| expr_7 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x44aefc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x44af04 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x44af04 | 6 |
| expr_13 | ExprNode | None (ram, 0x44b008, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x44af08 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x44af08 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x44af08 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x44af08 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x44af10 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x44af14 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x44af18 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x44af1c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x44af24 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x44af24 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x44af24 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x44af24 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x44af24 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x44af28 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x44af2c | 21 |
| expr_43 | ExprNode | None (ram, 0x44aff0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x44af2c | 22 |
| expr_45 | ExprNode | (unique, 0x10000116, 4) (register, 0x40a8, 4) | — | — |
| stmt_46 | StmtNode | load | 0x44af30 | 23 |
| expr_47 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x44af30 | 24 |
| expr_49 | ExprNode | (unique, 0x10000152, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x44af30 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x44af30 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x44af44 | 27 |
| expr_55 | ExprNode | None (unique, 0x49100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x44af44 | 28 |
| expr_57 | ExprNode | (unique, 0x1000011a, 4) (register, 0x40a8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x44af48 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x44af50 | 30 |
| expr_61 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x44af50 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x49100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x44af54 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x44af58 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x44af5c | 34 |
| expr_69 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x44af5c | 35 |
| expr_71 | ExprNode | (unique, 0x1000012a, 4) (register, 0x40a8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x44af60 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x44af64 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 4) (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x44af68 | 38 |
| expr_77 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x44af68 | 39 |
| expr_79 | ExprNode | (unique, 0x10000126, 4) (register, 0x40a8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x44af6c | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x44af70 | 41 |
| expr_83 | ExprNode | None (ram, 0x44afec, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x44af74 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x44af78 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x44af7c | 44 |
| expr_89 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x44af7c | 45 |
| expr_91 | ExprNode | (unique, 0x1000014a, 4) (register, 0x40a8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x44af80 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x44af84 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x44af88 | 48 |
| expr_97 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x44af88 | 49 |
| expr_99 | ExprNode | (unique, 0x10000146, 4) (register, 0x40a8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x44af8c | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x44af90 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x44af94 | 52 |
| expr_105 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x44af94 | 53 |
| expr_107 | ExprNode | (unique, 0x10000142, 4) (register, 0x40a8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x44af98 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x44af9c | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x44afa0 | 56 |
| expr_113 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x44afa0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000013e, 4) (register, 0x40a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x44afa4 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x44afa8 | 59 |
| expr_119 | ExprNode | None (ram, 0x44afec, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x44afac | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x44afb0 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x44afb4 | 62 |
| expr_125 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x44afb4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013a, 4) (register, 0x40a8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x44afb8 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x44afbc | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x44afc0 | 66 |
| expr_133 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x44afc0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000136, 4) (register, 0x40a8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x44afc4 | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x44afc8 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x44afcc | 70 |
| expr_141 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x44afcc | 71 |
| expr_143 | ExprNode | (unique, 0x10000132, 4) (register, 0x40a8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x44afd0 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x44afd4 | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 4) (const, 0x6, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x44afd8 | 74 |
| expr_149 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x44afd8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000012e, 4) (register, 0x40a8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x44afdc | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x44afe0 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x44afe4 | 78 |
| expr_157 | ExprNode | None (ram, 0x44aff0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x44afe4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000122, 4) (register, 0x40a8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x44afe8 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x44afec | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x44afec | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x44afec | 83 |
| expr_167 | ExprNode | (unique, 0x1000011e, 4) (register, 0x40a8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x44aff0 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x44aff0 | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x44aff0 | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (uniq... | — | — |
| stmt_174 | StmtNode | assignment | 0x44aff4 | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x44aff8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x44affc | 89 |
| expr_179 | ExprNode | None (ram, 0x44af24, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x44b008 | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x44b00c | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x44b010 | 92 |
| expr_185 | ExprNode | (unique, 0x100000dd, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x44b010 | 93 |
| expr_187 | ExprNode | None (ram, 0x44b050, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x44b010 | 94 |
| expr_189 | ExprNode | (unique, 0x100000de, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x44b010 | 95 |
| expr_191 | ExprNode | (unique, 0x100000e2, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_192 | StmtNode | call | 0x44b020 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x44b020 | 97 |
| expr_195 | ExprNode | (unique, 0x1000006d, 8) (const, 0x83a010, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x44b024 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x44b024 | 99 |
| expr_199 | ExprNode | None (ram, 0x44b034, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x44b028 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x44b02c | 101 |
| expr_203 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x44b030 | 102 |
| expr_205 | ExprNode | None (ram, 0x44b050, 1) | — | — |
| stmt_206 | StmtNode | call | 0x44b040 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_208 | StmtNode | assignment | 0x44b040 | 104 |
| expr_209 | ExprNode | (unique, 0x10000075, 8) (const, 0x83a025, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x44b044 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x44b044 | 106 |
| expr_213 | ExprNode | None (ram, 0x44b08c, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x44b048 | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x44b04c | 108 |
| expr_217 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x44b050 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x40a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x44b050 | 110 |
| expr_221 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_222 | StmtNode | assignment | 0x44b050 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_224 | StmtNode | assignment | 0x44b054 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x44b064 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x44b068 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x40a8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x44b06c | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x44b070 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (unique, 0x22f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x44b074 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (unique, 0x22f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x44b078 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x44b07c | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x44b080 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_242 | StmtNode | return | 0x44b088 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_244 | StmtNode | assignment | 0x44b088 | 122 |
| expr_245 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x44b088 | 123 |
| expr_247 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x44b088 | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | call | 0x44b098 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_252 | StmtNode | assignment | 0x44b098 | 126 |
| expr_253 | ExprNode | (unique, 0x1000007d, 8) (const, 0x83a03b, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x44b09c | 127 |
| expr_255 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x44b09c | 128 |
| expr_257 | ExprNode | None (ram, 0x44b028, 1), (unique, 0x31400, 1) | — | — |
| stmt_258 | StmtNode | call | 0x44b0ac | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_260 | StmtNode | assignment | 0x44b0ac | 130 |
| expr_261 | ExprNode | (unique, 0x10000085, 8) (const, 0x83a055, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x44b0b0 | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x44b0b0 | 132 |
| expr_265 | ExprNode | None (ram, 0x44b048, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | call | 0x44b0c0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_268 | StmtNode | assignment | 0x44b0c0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000008d, 8) (const, 0x83a070, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x44b0c8 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x44b0c8 | 136 |
| expr_273 | ExprNode | None (ram, 0x44b0d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x44b0cc | 137 |
| expr_275 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x44b0d0 | 138 |
| expr_277 | ExprNode | (register, 0x40a0, 4) (const, 0x5, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x44b0d4 | 139 |
| expr_279 | ExprNode | None (ram, 0x44b050, 1) | — | — |
| stmt_280 | StmtNode | call | 0x44b0e4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x44b0e4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000095, 8) (const, 0x83a083, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x44b0e8 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x44b0ec | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x44b0ec | 144 |
| expr_289 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x44b0f0 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 4) (const, 0x5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x44aefc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x44aefc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x44aefc | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x44aefc | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 4 | 0x44aefc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 5 | 0x44af04 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x44af04 | if ((unique, 0x31500, 1)) goto (ram, 0x44b008, 1) |  | (ram, 0x44b008, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x44af08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x44af08 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x44af08 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 10 | 0x44af08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 11 | 0x44af10 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x44af14 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x44af18 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x44af1c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 15 | 0x44af24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 16 | 0x44af24 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x44af24 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x44af24 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 19 | 0x44af24 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 20 | 0x44af28 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 21 | 0x44af2c | if ((register, 0x108, 1)) goto (ram, 0x44aff0, 1) |  | (ram, 0x44aff0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x44af2c | (unique, 0x10000116, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000116, 4) | (register, 0x40a8, 4) | inferred |
| 23 | 0x44af30 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 24 | 0x44af30 | (unique, 0x10000152, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000152, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 25 | 0x44af30 | (unique, 0x100000cd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x44af30 | (unique, 0xcb00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000152, 8) | inferred |
| 27 | 0x44af44 | goto *((unique, 0x49100, 4)) |  | (unique, 0x49100, 4) | inferred |
| 28 | 0x44af44 | (unique, 0x1000011a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000011a, 4) | (register, 0x40a8, 4) | inferred |
| 29 | 0x44af48 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x44af50 | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 31 | 0x44af50 | (unique, 0x1000014e, 4) = copy((unique, 0x49100, 4)) | (unique, 0x1000014e, 4) | (unique, 0x49100, 4) | inferred |
| 32 | 0x44af54 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x44af58 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 34 | 0x44af5c | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 35 | 0x44af5c | (unique, 0x1000012a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000012a, 4) | (register, 0x40a8, 4) | inferred |
| 36 | 0x44af60 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x44af64 | (register, 0x40a0, 4) = copy((const, 0x4, 4)) | (register, 0x40a0, 4) | (const, 0x4, 4) | inferred |
| 38 | 0x44af68 | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 39 | 0x44af68 | (unique, 0x10000126, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000126, 4) | (register, 0x40a8, 4) | inferred |
| 40 | 0x44af6c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x44af70 | branch((ram, 0x44afec, 1)) |  | (ram, 0x44afec, 1) | inferred |
| 42 | 0x44af74 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x44af78 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x44af7c | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 45 | 0x44af7c | (unique, 0x1000014a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000014a, 4) | (register, 0x40a8, 4) | inferred |
| 46 | 0x44af80 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 47 | 0x44af84 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 48 | 0x44af88 | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 49 | 0x44af88 | (unique, 0x10000146, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000146, 4) | (register, 0x40a8, 4) | inferred |
| 50 | 0x44af8c | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 51 | 0x44af90 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 52 | 0x44af94 | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 53 | 0x44af94 | (unique, 0x10000142, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000142, 4) | (register, 0x40a8, 4) | inferred |
| 54 | 0x44af98 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 55 | 0x44af9c | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 56 | 0x44afa0 | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 57 | 0x44afa0 | (unique, 0x1000013e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000013e, 4) | (register, 0x40a8, 4) | inferred |
| 58 | 0x44afa4 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 59 | 0x44afa8 | branch((ram, 0x44afec, 1)) |  | (ram, 0x44afec, 1) | inferred |
| 60 | 0x44afac | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 61 | 0x44afb0 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 62 | 0x44afb4 | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 63 | 0x44afb4 | (unique, 0x1000013a, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000013a, 4) | (register, 0x40a8, 4) | inferred |
| 64 | 0x44afb8 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 65 | 0x44afbc | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 66 | 0x44afc0 | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 67 | 0x44afc0 | (unique, 0x10000136, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000136, 4) | (register, 0x40a8, 4) | inferred |
| 68 | 0x44afc4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x44afc8 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 70 | 0x44afcc | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 71 | 0x44afcc | (unique, 0x10000132, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000132, 4) | (register, 0x40a8, 4) | inferred |
| 72 | 0x44afd0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x44afd4 | (register, 0x40a0, 4) = copy((const, 0x6, 4)) | (register, 0x40a0, 4) | (const, 0x6, 4) | inferred |
| 74 | 0x44afd8 | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 75 | 0x44afd8 | (unique, 0x1000012e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000012e, 4) | (register, 0x40a8, 4) | inferred |
| 76 | 0x44afdc | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x44afe0 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 78 | 0x44afe4 | branch((ram, 0x44aff0, 1)) |  | (ram, 0x44aff0, 1) | inferred |
| 79 | 0x44afe4 | (unique, 0x10000122, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000122, 4) | (register, 0x40a8, 4) | inferred |
| 80 | 0x44afe8 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 81 | 0x44afec | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 82 | 0x44afec | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x44afec | (unique, 0x1000011e, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000011e, 4) | (register, 0x40a8, 4) | inferred |
| 84 | 0x44aff0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 85 | 0x44aff0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 86 | 0x44aff0 | (register, 0x40a8, 4) = phi((unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x1000011e, 4), (unique, 0x10000122, 4), (unique, 0x10000126, 4), (unique, 0x1000012a, 4), (unique, 0x1000012e, 4), (unique, 0x10000132, 4), (unique, 0x10000136, 4), (unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x1000014a, 4), (unique, 0x1000014e, 4)) | (register, 0x40a8, 4) | (unique, 0x10000116, 4), (unique, 0x1000011a, 4), (unique, 0x100001... | inferred |
| 87 | 0x44aff4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 88 | 0x44aff8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 89 | 0x44affc | if ((register, 0x105, 1)) goto (ram, 0x44af24, 1) |  | (ram, 0x44af24, 1), (register, 0x105, 1) | inferred |
| 90 | 0x44b008 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x44b00c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x44b010 | (unique, 0x100000dd, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x44b010 | if ((unique, 0x100000dd, 1)) goto (ram, 0x44b050, 1) |  | (ram, 0x44b050, 1), (unique, 0x100000dd, 1) | inferred |
| 94 | 0x44b010 | (unique, 0x100000de, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x100000de, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 95 | 0x44b010 | (unique, 0x100000e2, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100000e2, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 96 | 0x44b020 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006d, 8) | inferred |
| 97 | 0x44b020 | (unique, 0x1000006d, 8) = copy((const, 0x83a010, 8)) | (unique, 0x1000006d, 8) | (const, 0x83a010, 8) | inferred |
| 98 | 0x44b024 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x44b024 | if ((unique, 0x31600, 1)) goto (ram, 0x44b034, 1) |  | (ram, 0x44b034, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x44b028 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 101 | 0x44b02c | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 102 | 0x44b030 | branch((ram, 0x44b050, 1)) |  | (ram, 0x44b050, 1) | inferred |
| 103 | 0x44b040 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000075, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000075, 8) | inferred |
| 104 | 0x44b040 | (unique, 0x10000075, 8) = copy((const, 0x83a025, 8)) | (unique, 0x10000075, 8) | (const, 0x83a025, 8) | inferred |
| 105 | 0x44b044 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x44b044 | if ((unique, 0x31600, 1)) goto (ram, 0x44b08c, 1) |  | (ram, 0x44b08c, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x44b048 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 108 | 0x44b04c | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 109 | 0x44b050 | (register, 0x5040, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5040, 4) | (register, 0x40a0, 4) | inferred |
| 110 | 0x44b050 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x100000de, 4), (unique, 0x100000de, 4), (register, 0x40b0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 111 | 0x44b050 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x100000e2, 4), (unique, 0x100000e2, 4), (unique, 0x3c500, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 112 | 0x44b054 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 113 | 0x44b064 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 114 | 0x44b068 | (register, 0x5000, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5000, 4) | (register, 0x40a8, 4) | inferred |
| 115 | 0x44b06c | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 116 | 0x44b070 | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 117 | 0x44b074 | (register, 0x5080, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5080, 4) | (unique, 0x22f00, 4) | inferred |
| 118 | 0x44b078 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 119 | 0x44b07c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 120 | 0x44b080 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 121 | 0x44b088 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 122 | 0x44b088 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | inferred |
| 123 | 0x44b088 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x44b088 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x44b098 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007d, 8) | inferred |
| 126 | 0x44b098 | (unique, 0x1000007d, 8) = copy((const, 0x83a03b, 8)) | (unique, 0x1000007d, 8) | (const, 0x83a03b, 8) | inferred |
| 127 | 0x44b09c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x44b09c | if ((unique, 0x31400, 1)) goto (ram, 0x44b028, 1) |  | (ram, 0x44b028, 1), (unique, 0x31400, 1) | inferred |
| 129 | 0x44b0ac | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000085, 8) | inferred |
| 130 | 0x44b0ac | (unique, 0x10000085, 8) = copy((const, 0x83a055, 8)) | (unique, 0x10000085, 8) | (const, 0x83a055, 8) | inferred |
| 131 | 0x44b0b0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x44b0b0 | if ((unique, 0x31400, 1)) goto (ram, 0x44b048, 1) |  | (ram, 0x44b048, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x44b0c0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000008d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000008d, 8) | inferred |
| 134 | 0x44b0c0 | (unique, 0x1000008d, 8) = copy((const, 0x83a070, 8)) | (unique, 0x1000008d, 8) | (const, 0x83a070, 8) | inferred |
| 135 | 0x44b0c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x44b0c8 | if ((unique, 0x31600, 1)) goto (ram, 0x44b0d8, 1) |  | (ram, 0x44b0d8, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x44b0cc | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 138 | 0x44b0d0 | (register, 0x40a0, 4) = copy((const, 0x5, 4)) | (register, 0x40a0, 4) | (const, 0x5, 4) | inferred |
| 139 | 0x44b0d4 | branch((ram, 0x44b050, 1)) |  | (ram, 0x44b050, 1) | inferred |
| 140 | 0x44b0e4 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000095, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000095, 8) | inferred |
| 141 | 0x44b0e4 | (unique, 0x10000095, 8) = copy((const, 0x83a083, 8)) | (unique, 0x10000095, 8) | (const, 0x83a083, 8) | inferred |
| 142 | 0x44b0e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x44b0ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x44b0ec | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 145 | 0x44b0f0 | (register, 0x40b0, 4) = copy((const, 0x5, 4)) | (register, 0x40b0, 4) | (const, 0x5, 4) | inferred |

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
    BB0["Block 0\n0x44aeec\n0x44af04"]
    BB1["Block 1\n0x44b008\n0x44b010"]
    BB2["Block 2\n0x44af08\n0x44af20"]
    BB3["Block 3\n0x44af24\n0x44af2c"]
    BB4["Block 4\n0x44af30\n0x44af44"]
    BB5["Block 5\n0x44afe8\n0x44afe8"]
    BB6["Block 6\n0x44afdc\n0x44afe4"]
    BB7["Block 7\n0x44af60\n0x44af68"]
    BB8["Block 8\n0x44af54\n0x44af5c"]
    BB9["Block 9\n0x44afd0\n0x44afd8"]
    BB10["Block 10\n0x44afc4\n0x44afcc"]
    BB11["Block 11\n0x44afb8\n0x44afc0"]
    BB12["Block 12\n0x44afac\n0x44afb4"]
    BB13["Block 13\n0x44afa4\n0x44afa8"]
    BB14["Block 14\n0x44af98\n0x44afa0"]
    BB15["Block 15\n0x44af8c\n0x44af94"]
    BB16["Block 16\n0x44af80\n0x44af88"]
    BB17["Block 17\n0x44af74\n0x44af7c"]
    BB18["Block 18\n0x44af6c\n0x44af70"]
    BB19["Block 19\n0x44afec\n0x44afec"]
    BB20["Block 20\n0x44af48\n0x44af50"]
    BB21["Block 21\n0x44aff0\n0x44affc"]
    BB22["Block 22\n0x44b010\n0x44b010"]
    BB23["Block 23\n0x44b014\n0x44b024"]
    BB24["Block 24\n0x44b034\n0x44b044"]
    BB25["Block 25\n0x44b08c\n0x44b09c"]
    BB26["Block 26\n0x44b0a0\n0x44b0b0"]
    BB27["Block 27\n0x44b0b4\n0x44b0c8"]
    BB28["Block 28\n0x44b0d8\n0x44b0ec"]
    BB29["Block 29\n0x44b0ec\n0x44b0f0"]
    BB30["Block 30\n0x44b0cc\n0x44b0d4"]
    BB31["Block 31\n0x44b048\n0x44b04c"]
    BB32["Block 32\n0x44b028\n0x44b030"]
    BB33["Block 33\n0x44b050\n0x44b088"]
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
| 0 | 0x44aeec | 0x44af04 | 0 | 2 |
| 1 | 0x44b008 | 0x44b010 | 1 | 1 |
| 2 | 0x44af08 | 0x44af20 | 1 | 1 |
| 3 | 0x44af24 | 0x44af2c | 2 | 2 |
| 4 | 0x44af30 | 0x44af44 | 1 | 16 |
| 5 | 0x44afe8 | 0x44afe8 | 1 | 1 |
| 6 | 0x44afdc | 0x44afe4 | 1 | 1 |
| 7 | 0x44af60 | 0x44af68 | 1 | 1 |
| 8 | 0x44af54 | 0x44af5c | 1 | 1 |
| 9 | 0x44afd0 | 0x44afd8 | 1 | 1 |
| 10 | 0x44afc4 | 0x44afcc | 1 | 1 |
| 11 | 0x44afb8 | 0x44afc0 | 1 | 1 |
| 12 | 0x44afac | 0x44afb4 | 1 | 1 |
| 13 | 0x44afa4 | 0x44afa8 | 1 | 1 |
| 14 | 0x44af98 | 0x44afa0 | 1 | 1 |
| 15 | 0x44af8c | 0x44af94 | 1 | 1 |
| 16 | 0x44af80 | 0x44af88 | 1 | 1 |
| 17 | 0x44af74 | 0x44af7c | 1 | 1 |
| 18 | 0x44af6c | 0x44af70 | 1 | 1 |
| 19 | 0x44afec | 0x44afec | 3 | 1 |
| 20 | 0x44af48 | 0x44af50 | 1 | 1 |
| 21 | 0x44aff0 | 0x44affc | 15 | 2 |
| 22 | 0x44b010 | 0x44b010 | 2 | 2 |
| 23 | 0x44b014 | 0x44b024 | 1 | 2 |
| 24 | 0x44b034 | 0x44b044 | 1 | 2 |
| 25 | 0x44b08c | 0x44b09c | 1 | 2 |
| 26 | 0x44b0a0 | 0x44b0b0 | 1 | 2 |
| 27 | 0x44b0b4 | 0x44b0c8 | 1 | 2 |
| 28 | 0x44b0d8 | 0x44b0ec | 1 | 2 |
| 29 | 0x44b0ec | 0x44b0f0 | 1 | 1 |
| 30 | 0x44b0cc | 0x44b0d4 | 1 | 1 |
| 31 | 0x44b048 | 0x44b04c | 2 | 1 |
| 32 | 0x44b028 | 0x44b030 | 2 | 1 |
| 33 | 0x44b050 | 0x44b088 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x44aeec\n0x44af07"]
    BB1["Block 1\n0x44af08\n0x44af23"]
    BB2["Block 2\n0x44af24\n0x44af2f"]
    BB3["Block 3\n0x44af30\n0x44af3b"]
    BB4["Block 4\n0x44af3c\n0x44af43"]
    BB5["Block 5\n0x44af44\n0x44af47"]
    BB6["Block 6\n0x44af48\n0x44af53"]
    BB7["Block 7\n0x44af54\n0x44af5f"]
    BB8["Block 8\n0x44af60\n0x44af6b"]
    BB9["Block 9\n0x44af6c\n0x44af73"]
    BB10["Block 10\n0x44af74\n0x44af7f"]
    BB11["Block 11\n0x44af80\n0x44af8b"]
    BB12["Block 12\n0x44af8c\n0x44af97"]
    BB13["Block 13\n0x44af98\n0x44afa3"]
    BB14["Block 14\n0x44afa4\n0x44afab"]
    BB15["Block 15\n0x44afac\n0x44afb7"]
    BB16["Block 16\n0x44afb8\n0x44afc3"]
    BB17["Block 17\n0x44afc4\n0x44afcf"]
    BB18["Block 18\n0x44afd0\n0x44afdb"]
    BB19["Block 19\n0x44afdc\n0x44afe7"]
    BB20["Block 20\n0x44afe8\n0x44afeb"]
    BB21["Block 21\n0x44afec\n0x44afef"]
    BB22["Block 22\n0x44aff0\n0x44afff"]
    BB23["Block 23\n0x44b000\n0x44b003"]
    BB24["Block 24\n0x44b004\n0x44b007"]
    BB25["Block 25\n0x44b008\n0x44b013"]
    BB26["Block 26\n0x44b014\n0x44b027"]
    BB27["Block 27\n0x44b028\n0x44b033"]
    BB28["Block 28\n0x44b034\n0x44b047"]
    BB29["Block 29\n0x44b048\n0x44b04f"]
    BB30["Block 30\n0x44b050\n0x44b08b"]
    BB31["Block 31\n0x44b08c\n0x44b09f"]
    BB32["Block 32\n0x44b0a0\n0x44b0b3"]
    BB33["Block 33\n0x44b0b4\n0x44b0cb"]
    BB34["Block 34\n0x44b0cc\n0x44b0d7"]
    BB35["Block 35\n0x44b0d8\n0x44b0f7"]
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
| 0 | 0x44aeec | 0x44af07 | 7 |
| 1 | 0x44af08 | 0x44af23 | 7 |
| 2 | 0x44af24 | 0x44af2f | 3 |
| 3 | 0x44af30 | 0x44af3b | 3 |
| 4 | 0x44af3c | 0x44af43 | 2 |
| 5 | 0x44af44 | 0x44af47 | 1 |
| 6 | 0x44af48 | 0x44af53 | 3 |
| 7 | 0x44af54 | 0x44af5f | 3 |
| 8 | 0x44af60 | 0x44af6b | 3 |
| 9 | 0x44af6c | 0x44af73 | 2 |
| 10 | 0x44af74 | 0x44af7f | 3 |
| 11 | 0x44af80 | 0x44af8b | 3 |
| 12 | 0x44af8c | 0x44af97 | 3 |
| 13 | 0x44af98 | 0x44afa3 | 3 |
| 14 | 0x44afa4 | 0x44afab | 2 |
| 15 | 0x44afac | 0x44afb7 | 3 |
| 16 | 0x44afb8 | 0x44afc3 | 3 |
| 17 | 0x44afc4 | 0x44afcf | 3 |
| 18 | 0x44afd0 | 0x44afdb | 3 |
| 19 | 0x44afdc | 0x44afe7 | 3 |
| 20 | 0x44afe8 | 0x44afeb | 1 |
| 21 | 0x44afec | 0x44afef | 1 |
| 22 | 0x44aff0 | 0x44afff | 4 |
| 23 | 0x44b000 | 0x44b003 | 1 |
| 24 | 0x44b004 | 0x44b007 | 1 |
| 25 | 0x44b008 | 0x44b013 | 3 |
| 26 | 0x44b014 | 0x44b027 | 5 |
| 27 | 0x44b028 | 0x44b033 | 3 |
| 28 | 0x44b034 | 0x44b047 | 5 |
| 29 | 0x44b048 | 0x44b04f | 2 |
| 30 | 0x44b050 | 0x44b08b | 15 |
| 31 | 0x44b08c | 0x44b09f | 5 |
| 32 | 0x44b0a0 | 0x44b0b3 | 5 |
| 33 | 0x44b0b4 | 0x44b0cb | 6 |
| 34 | 0x44b0cc | 0x44b0d7 | 3 |
| 35 | 0x44b0d8 | 0x44b0f7 | 8 |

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
| jump_table_candidate | 4 | 0x44af44 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystickPS3 * |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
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
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44b020` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44b040` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44b098` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44b0ac` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44b0c0` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x44b0e4` | No | Yes | strstr |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e548` | — | — | INDIRECTION | No | Yes |
| `0x8a6710` | — | — | DATA | No | Yes |
| `0x9256e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHIDJoystickPS3::FindUVsFromMapping | CHIDJoystickPS3 | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickPS3`

```mermaid
classDiagram
    class CHIDJoystickPS3 {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickPS3()
        CHIDJoystickPS3()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickPS3()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925628`
