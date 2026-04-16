# Function: `UpdateMapArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468744` |
| **Signature** | `void UpdateMapArea(bool bForceTouch)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x468744` .. `0x468823` |

## Function Metadata

**Comment:**

MobileMenuMap.cpp:56
DWARF DIE: 2ec9bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468744
 * Signature: void UpdateMapArea(bool bForceTouch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * CALLEE: TransformScreenSpaceToRadarPoint @ 0x32b270 | CRadar
 * CALLEE: TransformRadarPointToRealWorldSpace @ 0x31e530 | CRadar
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: int[2] | int[2
 * TYPE: int | int
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* MobileMenuMap.cpp:56
   DWARF DIE: 2ec9bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void UpdateMapArea(bool bForceTouch)

{
  HIDInputType HVar1;
  int iVar2;
  int iVar3;
  CVector2D local_38;
  CVector2D CStack_30;
  CVector2D local_28;
  int local_18 [2];
  
  local_18[0] = 0;
  local_18[1] = 0;
                    /* Unresolved local var: int nX@[???]
                       Unresolved local var: int nY@[???]
                       Unresolved local var: CVector2D vRadar@[???]
                       Unresolved local var: CVector2D vTouch@[???]
                       Unresolved local var: CVector2D vWorld@[???] */
  HVar1 = CHID::GetInputType();
  if ((HVar1 != HID_INPUT_TYPE_JOYPAD) || (bForceTouch)) {
    LIB_PointerGetCoordinates(lastDevice,local_18 + 1,local_18,(float *)0x0);
    iVar2 = local_18[1];
    iVar3 = local_18[0];
  }
  else {
    iVar2 = RsGlobal.screenWidth;
    if (RsGlobal.screenWidth < 0) {
      iVar2 = RsGlobal.screenWidth + 1;
    }
    iVar3 = RsGlobal.screenHeight;
    if (RsGlobal.screenHeight < 0) {
      iVar3 = RsGlobal.screenHeight + 1;
    }
    local_18[1] = iVar2 >> 1;
    local_18[0] = iVar3 >> 1;
    iVar2 = iVar2 >> 1;
    iVar3 = iVar3 >> 1;
  }
  local_28.x = ((float)iVar2 * 448.0) / (float)RsGlobal.screenHeight;
  local_28.y = ((float)iVar3 * 448.0) / (float)RsGlobal.screenHeight;
  CRadar::TransformScreenSpaceToRadarPoint(&local_28,&CStack_30);
  CRadar::TransformRadarPointToRealWorldSpace(&local_38,&CStack_30);
  gMobileMenu.MAP_AREA_X = local_38.x;
  gMobileMenu.MAP_AREA_Y = local_38.y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468758` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 1 | `0x468758` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x468758` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x46875c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 4 | `0x46875c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46875c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46875c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46875c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46875c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46875c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46875c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46875c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x468760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 13 | `0x468764` | **CBRANCH** | `` | `(ram, 0x468798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x468768` | **CBRANCH** | `` | `(ram, 0x468798, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x468778` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 16 | `0x46877c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 17 | `0x46877c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x46877c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000009b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x46877c` | **COPY** | `(unique, 0x1000009b, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 20 | `0x468780` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x468784` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 22 | `0x468784` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x468784` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000097, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x468784` | **COPY** | `(unique, 0x10000097, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 25 | `0x468788` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 26 | `0x46878c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x468790` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 28 | `0x468790` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 29 | `0x468790` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 30 | `0x468794` | **BRANCH** | `` | `(ram, 0x4687c4, 1)` | Unconditional jump to target address |
| 31 | `0x468794` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 32 | `0x468794` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 33 | `0x4687a0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4687a0` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4687a4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4687b0` | **CALL** | `` | `(ram, 0x326510, 8), (ram, 0x9be850, 4), (register, 0x4008, 8), (regis...` | Direct function call |
| 37 | `0x4687b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4687b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4687b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4687b0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4687b0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4687b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4687b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4687b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4687b8` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x4687b8` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x4687c0` | **COPY** | `(unique, 0x100000a3, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 48 | `0x4687c0` | **COPY** | `(unique, 0x100000ab, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 49 | `0x4687c4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4687c4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4687c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4687c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4687c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4687c4` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4687c4` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4687c4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4687c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4687c4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4687cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 60 | `0x4687d0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 61 | `0x4687d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 62 | `0x4687d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point multiplication |
| 63 | `0x4687dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point multiplication |
| 64 | `0x4687e0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 65 | `0x4687e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 66 | `0x4687e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4687ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4687f4` | **CALL** | `` | `(ram, 0x32b270, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x4687f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4687f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4687f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5020, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4687f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4687f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4687f4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4687f4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4687f4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4687f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4687f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4687f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4687fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x468800` | **CALL** | `` | `(ram, 0x31e530, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x468800` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x468800` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x468800` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x468800` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x468800` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x468800` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x468800` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x468800` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x468800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x468800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x468818` | **COPY** | `(ram, 0x9be804, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 93 | `0x468818` | **COPY** | `(ram, 0x9be808, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 94 | `0x468820` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x468820` | **COPY** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 96 | `0x468820` | **COPY** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 97 | `0x468820` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 98 | `0x468820` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 99 | `0x468820` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar1 | (register, 0x4000, 4) | ? | — | 22 | 28 | 6 |
| bForceTouch | (register, 0x4000, 1) | ? | — | 39 | 39 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 551 | 607 | 56 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 551 | 552 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 550 | 555 | 5 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 545 | 555 | 10 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 553 | 555 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 553 | 554 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 554 | 554 | 0 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 85 | 254 | 169 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 81 | 254 | 173 |
| iVar3 | (unique, 0x10000097, 4) | ? | — | 254 | 612 | 358 |
| iVar3 | (unique, 0x100000a7, 4) | ? | — | 509 | 616 | 107 |
| iVar3 | (unique, 0x100000ab, 4) | ? | — | 509 | 617 | 108 |
| iVar3 | (register, 0x4050, 4) | ? | — | 106 | 509 | 403 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 520 | 520 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 520 | 524 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 521 | 524 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 522 | 524 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 522 | 523 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 194 | 523 | 329 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 83 | 256 | 173 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 65 | 256 | 191 |
| iVar2 | (unique, 0x1000009b, 4) | ? | — | 256 | 613 | 357 |
| iVar2 | (unique, 0x1000009f, 4) | ? | — | 505 | 614 | 109 |
| iVar2 | (unique, 0x100000a3, 4) | ? | — | 505 | 615 | 110 |
| iVar2 | (register, 0x4048, 4) | ? | — | 101 | 505 | 404 |
| local_28 | (register, 0x5000, 4) | ? | — | 131 | 537 | 406 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 537 | 538 | 1 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 538 | 538 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForceTouch | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x4687c4 | INDIRECT@0x4687f4 |
| iVar3 | (unique, 0x34700, 4) | 0x468784 | INT_SRIGHT@0x46878c |
| iVar3 | (register, 0x4050, 4) | 0x4687c4 | INT2FLOAT@0x4687d0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x4687c4 | INDIRECT@0x4687f4 |
| iVar2 | (unique, 0x34700, 4) | 0x46877c | INT_SRIGHT@0x468788 |
| iVar2 | (register, 0x4048, 4) | 0x4687c4 | INT2FLOAT@0x4687cc |

### SSA Def-Use Graph

Nodes: 30 | Edges: 59

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x468744 | — |
| block_1 | BlockNode | B1 | 0x468768 | — |
| block_2 | BlockNode | B2 | 0x468798 | — |
| block_3 | BlockNode | B3 | 0x46876c | — |
| block_4 | BlockNode | B4 | 0x46877c | — |
| block_5 | BlockNode | B5 | 0x46877c | — |
| block_6 | BlockNode | B6 | 0x468784 | — |
| block_7 | BlockNode | B7 | 0x468784 | — |
| block_8 | BlockNode | B8 | 0x4687c4 | — |
| stmt_0 | StmtNode | assignment | 0x468758 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_2 | StmtNode | assignment | 0x468758 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x468758 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x46875c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46875c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46875c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46875c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46875c | 7 |
| expr_15 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46875c | 8 |
| expr_17 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0x16, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46875c | 9 |
| expr_19 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46875c | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46875c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x468760 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x468764 | 13 |
| expr_27 | ExprNode | None (ram, 0x468798, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x468768 | 14 |
| expr_29 | ExprNode | None (ram, 0x468798, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x468778 | 15 |
| expr_31 | ExprNode | (register, 0x107, 1) (ram, 0xd9b328, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x46877c | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x46877c | 17 |
| expr_35 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b328, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46877c | 18 |
| expr_37 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000009b, 4), (unique, 0x34700, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46877c | 19 |
| expr_39 | ExprNode | (unique, 0x1000009b, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x468780 | 20 |
| expr_41 | ExprNode | (register, 0x107, 1) (ram, 0xd9b32c, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x468784 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x468784 | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b32c, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x468784 | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000097, 4), (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x468784 | 24 |
| expr_49 | ExprNode | (unique, 0x10000097, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x468788 | 25 |
| expr_51 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46878c | 26 |
| expr_53 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x468790 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x468790 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x26500, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x468790 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x26500, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x468794 | 30 |
| expr_61 | ExprNode | None (ram, 0x4687c4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x468794 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x26500, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x468794 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x26500, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4687a0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000057, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4687a0 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4687a4 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4687b0 | 36 |
| expr_73 | ExprNode | None (ram, 0x326510, 8), (ram, 0x9be850, 4), (register, 0x4008, 8), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x4687b0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4687b0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4687b0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xd8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4687b0 | 40 |
| expr_81 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0xd8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4687b0 | 41 |
| expr_83 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0xd8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4687b0 | 42 |
| expr_85 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xd8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4687b0 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4687b0 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4687b8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4687b8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4687c0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a3, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4687c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ab, 4) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4687c4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (unique, 0x1000009f, 4), (unique, 0x100000a3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4687c4 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (unique, 0x100000a7, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4687c4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x4687c4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x4687c4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x4687c4 | 54 |
| expr_109 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (ram, 0x9be804, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4687c4 | 55 |
| expr_111 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (ram, 0x9be808, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4687c4 | 56 |
| expr_113 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4687c4 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4687c4 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4687cc | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4687d0 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x4050, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4687d4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4687d8 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4687dc | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x43e00000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4687e0 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4687e4 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4687e8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4687ec | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4687f4 | 68 |
| expr_137 | ExprNode | None (ram, 0x32b270, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4687f4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4687f4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4687f4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5020, 4), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4687f4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5000, 4), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4687f4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4687f4 | 74 |
| expr_149 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4687f4 | 75 |
| expr_151 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0x9b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4687f4 | 76 |
| expr_153 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x9b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4687f4 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4687f4 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4687f8 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4687fc | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x468800 | 81 |
| expr_163 | ExprNode | None (ram, 0x31e530, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x468800 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x468800 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xab, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x468800 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x468800 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xab, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x468800 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xab, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x468800 | 87 |
| expr_175 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x468800 | 88 |
| expr_177 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0xab, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x468800 | 89 |
| expr_179 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x468800 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x468800 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xab, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x468818 | 92 |
| expr_185 | ExprNode | (ram, 0x9be804, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x468818 | 93 |
| expr_187 | ExprNode | (ram, 0x9be808, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_188 | StmtNode | return | 0x468820 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x468820 | 95 |
| expr_191 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x468820 | 96 |
| expr_193 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x468820 | 97 |
| expr_195 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x468820 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x468820 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468758 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 1 | 0x468758 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x468758 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x46875c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 4 | 0x46875c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16, 4) | inferred |
| 5 | 0x46875c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x16, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x16, 4) | inferred |
| 6 | 0x46875c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x16, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x16, 4) | inferred |
| 7 | 0x46875c | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x16, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x16, 4) | inferred |
| 8 | 0x46875c | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x16, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x16, 4) | inferred |
| 9 | 0x46875c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16, 4) | inferred |
| 10 | 0x46875c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16, 4) | inferred |
| 11 | 0x46875c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16, 4) | inferred |
| 12 | 0x468760 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x468764 | if ((register, 0x108, 1)) goto (ram, 0x468798, 1) |  | (ram, 0x468798, 1), (register, 0x108, 1) | inferred |
| 14 | 0x468768 | if ((register, 0x4000, 1)) goto (ram, 0x468798, 1) |  | (ram, 0x468798, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x468778 | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 16 | 0x46877c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 17 | 0x46877c | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 18 | 0x46877c | (unique, 0x34700, 4) = phi((unique, 0x1000009b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000009b, 4), (unique, 0x34700, 4) | inferred |
| 19 | 0x46877c | (unique, 0x1000009b, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x1000009b, 4) | (ram, 0xd9b328, 4) | inferred |
| 20 | 0x468780 | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 21 | 0x468784 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 22 | 0x468784 | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 23 | 0x468784 | (unique, 0x34700, 4) = phi((unique, 0x10000097, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000097, 4), (unique, 0x34700, 4) | inferred |
| 24 | 0x468784 | (unique, 0x10000097, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000097, 4) | (ram, 0xd9b32c, 4) | inferred |
| 25 | 0x468788 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 26 | 0x46878c | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 27 | 0x468790 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 28 | 0x468790 | (stack, 0xffffffffffffffec, 4) = copy((unique, 0x26500, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x26500, 4) | inferred |
| 29 | 0x468790 | (stack, 0xffffffffffffffe8, 4) = copy((unique, 0x26500, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x26500, 4) | inferred |
| 30 | 0x468794 | branch((ram, 0x4687c4, 1)) |  | (ram, 0x4687c4, 1) | inferred |
| 31 | 0x468794 | (unique, 0x1000009f, 4) = copy((unique, 0x26500, 4)) | (unique, 0x1000009f, 4) | (unique, 0x26500, 4) | inferred |
| 32 | 0x468794 | (unique, 0x100000a7, 4) = copy((unique, 0x26500, 4)) | (unique, 0x100000a7, 4) | (unique, 0x26500, 4) | inferred |
| 33 | 0x4687a0 | (unique, 0x10000057, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x10000057, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 34 | 0x4687a0 | (register, 0x4008, 8) = ptradd((unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4687a4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 36 | 0x4687b0 | (ram, 0x326510, 8)((ram, 0x9be850, 4), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (ram, 0x9be850, 4), (register, 0x4008, 8), (reg... | inferred |
| 37 | 0x4687b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4) | inferred |
| 38 | 0x4687b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4) | inferred |
| 39 | 0x4687b0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xd8, 4) | inferred |
| 40 | 0x4687b0 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0xd8, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0xd8, 4) | inferred |
| 41 | 0x4687b0 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0xd8, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0xd8, 4) | inferred |
| 42 | 0x4687b0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd8, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd8, 4) | inferred |
| 43 | 0x4687b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd8, 4) | inferred |
| 44 | 0x4687b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd8, 4) | inferred |
| 45 | 0x4687b8 | (stack, 0xffffffffffffffe8, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4687b8 | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4687c0 | (unique, 0x100000a3, 4) = copy((stack, 0xffffffffffffffec, 4)) | (unique, 0x100000a3, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 48 | 0x4687c0 | (unique, 0x100000ab, 4) = copy((stack, 0xffffffffffffffe8, 4)) | (unique, 0x100000ab, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 49 | 0x4687c4 | (register, 0x4048, 4) = phi((unique, 0x1000009f, 4), (unique, 0x100000a3, 4)) | (register, 0x4048, 4) | (unique, 0x1000009f, 4), (unique, 0x100000a3, 4) | inferred |
| 50 | 0x4687c4 | (register, 0x4050, 4) = phi((unique, 0x100000a7, 4), (unique, 0x100000ab, 4)) | (register, 0x4050, 4) | (unique, 0x100000a7, 4), (unique, 0x100000ab, 4) | inferred |
| 51 | 0x4687c4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 52 | 0x4687c4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 53 | 0x4687c4 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 54 | 0x4687c4 | (ram, 0x9be804, 4) = phi((ram, 0x9be804, 4), (ram, 0x9be804, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (ram, 0x9be804, 4) | inferred |
| 55 | 0x4687c4 | (ram, 0x9be808, 4) = phi((ram, 0x9be808, 4), (ram, 0x9be808, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (ram, 0x9be808, 4) | inferred |
| 56 | 0x4687c4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 57 | 0x4687c4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 58 | 0x4687c4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 59 | 0x4687cc | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 60 | 0x4687d0 | (register, 0x5060, 4) = int2float((register, 0x4050, 4)) | (register, 0x5060, 4) | (register, 0x4050, 4) | inferred |
| 61 | 0x4687d4 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 62 | 0x4687d8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 63 | 0x4687dc | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x43e00000, 4) | inferred |
| 64 | 0x4687e0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x4687e4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x4687e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 67 | 0x4687ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 68 | 0x4687f4 | (ram, 0x32b270, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b270, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x4687f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | inferred |
| 70 | 0x4687f4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4) | inferred |
| 71 | 0x4687f4 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5020, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5020, 4), (const, 0x9b, 4) | inferred |
| 72 | 0x4687f4 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5000, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5000, 4), (const, 0x9b, 4) | inferred |
| 73 | 0x4687f4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4) | inferred |
| 74 | 0x4687f4 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x9b, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x9b, 4) | inferred |
| 75 | 0x4687f4 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x9b, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x9b, 4) | inferred |
| 76 | 0x4687f4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x9b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x9b, 4) | inferred |
| 77 | 0x4687f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9b, 4) | inferred |
| 78 | 0x4687f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9b, 4) | inferred |
| 79 | 0x4687f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 80 | 0x4687fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 81 | 0x468800 | (ram, 0x31e530, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e530, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x468800 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | inferred |
| 83 | 0x468800 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xab, 4) | inferred |
| 84 | 0x468800 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | inferred |
| 85 | 0x468800 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xab, 4) | inferred |
| 86 | 0x468800 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xab, 4) | inferred |
| 87 | 0x468800 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0xab, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0xab, 4) | inferred |
| 88 | 0x468800 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0xab, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0xab, 4) | inferred |
| 89 | 0x468800 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xab, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xab, 4) | inferred |
| 90 | 0x468800 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xab, 4) | inferred |
| 91 | 0x468800 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xab, 4) | inferred |
| 92 | 0x468818 | (ram, 0x9be804, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (ram, 0x9be804, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 93 | 0x468818 | (ram, 0x9be808, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (ram, 0x9be808, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 94 | 0x468820 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x468820 | (ram, 0x9be804, 4) = copy((ram, 0x9be804, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4) | inferred |
| 96 | 0x468820 | (ram, 0x9be808, 4) = copy((ram, 0x9be808, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4) | inferred |
| 97 | 0x468820 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 98 | 0x468820 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 99 | 0x468820 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x468744\n0x468764"]
    BB1["Block 1\n0x468768\n0x468768"]
    BB2["Block 2\n0x468798\n0x4687c0"]
    BB3["Block 3\n0x46876c\n0x46877c"]
    BB4["Block 4\n0x46877c\n0x46877c"]
    BB5["Block 5\n0x46877c\n0x468784"]
    BB6["Block 6\n0x468784\n0x468784"]
    BB7["Block 7\n0x468784\n0x468794"]
    BB8["Block 8\n0x4687c4\n0x468820"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468744 | 0x468764 | 0 | 2 |
| 1 | 0x468768 | 0x468768 | 1 | 2 |
| 2 | 0x468798 | 0x4687c0 | 2 | 1 |
| 3 | 0x46876c | 0x46877c | 1 | 2 |
| 4 | 0x46877c | 0x46877c | 1 | 1 |
| 5 | 0x46877c | 0x468784 | 2 | 2 |
| 6 | 0x468784 | 0x468784 | 1 | 1 |
| 7 | 0x468784 | 0x468794 | 2 | 1 |
| 8 | 0x4687c4 | 0x468820 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x468744\n0x468767"]
    BB1["Block 1\n0x468768\n0x46876b"]
    BB2["Block 2\n0x46876c\n0x468797"]
    BB3["Block 3\n0x468798\n0x4687c3"]
    BB4["Block 4\n0x4687c4\n0x468823"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x468744 | 0x468767 | 9 |
| 1 | 0x468768 | 0x46876b | 1 |
| 2 | 0x46876c | 0x468797 | 11 |
| 3 | 0x468798 | 0x4687c3 | 11 |
| 4 | 0x4687c4 | 0x468823 | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForceTouch | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x326510, 8) |
| call_arg | callee: (ram, 0x32b270, 8) |
| call_arg | callee: (ram, 0x31e530, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateMapArea["UpdateMapArea"]
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> UpdateMapArea
    GetInputType_callee["GetInputType"]
    UpdateMapArea -->|"call"| GetInputType_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    UpdateMapArea -->|"call"| LIB_PointerGetCoordinates_callee
    TransformScreenSpaceToRadarPoint_callee["TransformScreenSpaceToRadarPoint"]
    UpdateMapArea -->|"call"| TransformScreenSpaceToRadarPoint_callee
    TransformRadarPointToRealWorldSpace_callee["TransformRadarPointToRealWorldSpace"]
    UpdateMapArea -->|"call"| TransformRadarPointToRealWorldSpace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapUpdate` | `—` | `0x468a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x46875c` | No | Yes | GetInputType |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x4687b0` | No | Yes | LIB_PointerGetCoordinates |
| `TransformScreenSpaceToRadarPoint` | `CRadar` | `0x32b270` | `0x4687f4` | No | Yes | TransformScreenSpaceToRadarPoint |
| `TransformRadarPointToRealWorldSpace` | `CRadar` | `0x31e530` | `0x468800` | No | Yes | TransformRadarPointToRealWorldSpace |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f030` | — | — | INDIRECTION | No | Yes |
| `0x8a9548` | — | — | DATA | No | Yes |
| `0x468c04` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
