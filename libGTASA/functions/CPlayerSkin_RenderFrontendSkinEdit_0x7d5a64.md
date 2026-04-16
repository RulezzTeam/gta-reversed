# Function: `RenderFrontendSkinEdit`

> **Qualified Name:** `CPlayerSkin::RenderFrontendSkinEdit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5a64` |
| **Signature** | `void RenderFrontendSkinEdit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerSkin` |
| **Class** | `CPlayerSkin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x7d5a64` .. `0x7d5b7f` |

## Function Metadata

**Comment:**

PlayerSkin.cpp:216
DWARF DIE: 124d6f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d5a64
 * Qualified namespace: CPlayerSkin
 * Class / struct (namespace): CPlayerSkin
 * Signature: void RenderFrontendSkinEdit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameTransform @ 0x3301f0 | (global)
 * CALLEE: RwFrameTranslate @ 0x322850 | (global)
 * CALLEE: RwFrameRotate @ 0x31c0f0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: SetAmbientColours @ 0x331080 | (global)
 * CALLEE: RpClumpRender @ 0x3265c0 | (global)
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 * TYPE: /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal | /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal   4   green   ""
   8   RwReal   4   blue   ""
   12   RwReal   4   alpha   ""
}
Length: 16 Alignment: 4
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* PlayerSkin.cpp:216
   DWARF DIE: 124d6f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlayerSkin::RenderFrontendSkinEdit(void)

{
  RwFrame *frame;
  float fVar1;
  RwRGBAReal local_50;
  RwV3d local_40;
  RwV3d local_30;
  
  frame = _DAT_00000008;
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pCamMat@[???]
                       Unresolved local var: RwV3d offset@[???]
                       Unresolved local var: RwV3d yaxis@[???]
                       Unresolved local var: RwRGBAReal ambColour@[???]
                       Unresolved local var: RwV3d xaxis@[???]
                       Unresolved local var: RwV3d zaxis@[???] */
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
  local_30.z = 0.0;
  local_30.x = 0.0;
  local_30.y = 1.0;
  local_40.z = 7.725;
  local_40.x = 1.35;
  local_40.y = 0.1;
  local_50.blue = 0.65;
  local_50.alpha = 1.0;
  local_50._0_8_ = 0x3f2666663f266666;
  if (7 < CTimer::m_snTimeInMillisecondsPauseMode - RenderFrontendSkinEdit::LastFlash) {
    fVar1 = RenderFrontendSkinEdit::rotation + 2.0;
    RenderFrontendSkinEdit::rotation = fVar1 + -360.0;
    RenderFrontendSkinEdit::LastFlash = CTimer::m_snTimeInMillisecondsPauseMode;
    if (fVar1 <= 360.0) {
      RenderFrontendSkinEdit::rotation = fVar1;
    }
  }
  RwFrameTransform(_DAT_00000008,(RwMatrix *)((long)((Scene.camera)->object).object.parent + 0x20),
                   rwCOMBINEREPLACE);
  RwFrameTranslate(frame,&local_40,rwCOMBINEPRECONCAT);
  RwFrameRotate(frame,&local_30,RenderFrontendSkinEdit::rotation,rwCOMBINEPRECONCAT);
  RwFrameUpdateObjects(frame);
  SetAmbientColours(&local_50);
  RpClumpRender((RpClump *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5a64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7d5a64` | **COPY** | `(unique, 0x1000009d, 8)` | `(ram, 0x8, 8)` | Direct copy/assignment of a value |
| 2 | `0x7d5aac` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7d5aac` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(ram, 0xd9b378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d5aac` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7d5aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d5ab0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7d5ac0` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 8 | `0x7d5ac4` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 9 | `0x7d5ac4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7d5ac4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 11 | `0x7d5acc` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x40f73333, 4)` | Direct copy/assignment of a value |
| 12 | `0x7d5ad0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 13 | `0x7d5ad0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3faccccd, 4)` | Direct copy/assignment of a value |
| 14 | `0x7d5ad0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 15 | `0x7d5adc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xde9c14, 4)` | Integer subtraction |
| 16 | `0x7d5ae0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 17 | `0x7d5ae4` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x20, 8)` | Integer addition |
| 18 | `0x7d5ae4` | **CAST** | `(unique, 0x100000bd, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 19 | `0x7d5ae4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 20 | `0x7d5ae8` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x3f2666663f266666, 8)` | Direct copy/assignment of a value |
| 21 | `0x7d5ae8` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 22 | `0x7d5ae8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 23 | `0x7d5ae8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x7d5aec` | **CBRANCH** | `` | `(ram, 0x7d5b24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7d5aec` | **COPY** | `(unique, 0x100000a5, 4)` | `(ram, 0xde9c10, 4)` | Direct copy/assignment of a value |
| 26 | `0x7d5aec` | **COPY** | `(unique, 0x100000b1, 4)` | `(ram, 0xde9c14, 4)` | Direct copy/assignment of a value |
| 27 | `0x7d5b0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xde9c10, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 28 | `0x7d5b10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 29 | `0x7d5b18` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43b40000, 4)` | Floating-point less-than-or-equal |
| 30 | `0x7d5b18` | **CBRANCH** | `` | `(ram, 0x7d5b1c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7d5b18` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 32 | `0x7d5b18` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x7d5b18` | **COPY** | `(unique, 0x100000b5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 34 | `0x7d5b24` | **MULTIEQUAL** | `(ram, 0xde9c10, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4), (unique, 0x100000ad...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7d5b24` | **MULTIEQUAL** | `(ram, 0xde9c14, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4), (unique, 0x100000b5...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7d5b2c` | **CALL** | `` | `(ram, 0x3301f0, 8), (ram, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x7d5b2c` | **INDIRECT** | `(ram, 0x8, 8)` | `(ram, 0x8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d5b2c` | **INDIRECT** | `(ram, 0xde9c10, 4)` | `(ram, 0xde9c10, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d5b2c` | **INDIRECT** | `(ram, 0xde9c14, 4)` | `(ram, 0xde9c14, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d5b2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d5b2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d5b2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d5b2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d5b2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d5b2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d5b2c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d5b2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d5b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7d5b3c` | **CALL** | `` | `(ram, 0x322850, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 50 | `0x7d5b3c` | **INDIRECT** | `(ram, 0x8, 8)` | `(ram, 0x8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d5b3c` | **INDIRECT** | `(ram, 0xde9c10, 4)` | `(ram, 0xde9c10, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d5b3c` | **INDIRECT** | `(ram, 0xde9c14, 4)` | `(ram, 0xde9c14, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d5b3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d5b3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d5b3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d5b3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d5b3c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d5b3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d5b3c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d5b3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d5b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7d5b54` | **CALL** | `` | `(ram, 0x31c0f0, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 63 | `0x7d5b54` | **INDIRECT** | `(ram, 0x8, 8)` | `(ram, 0x8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d5b54` | **INDIRECT** | `(ram, 0xde9c10, 4)` | `(ram, 0xde9c10, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d5b54` | **INDIRECT** | `(ram, 0xde9c14, 4)` | `(ram, 0xde9c14, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d5b54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d5b54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d5b54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d5b54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d5b54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d5b54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d5b54` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d5b54` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d5b5c` | **CALL** | `` | `(ram, 0x321f90, 8), (unique, 0x1000009d, 8)` | Direct function call |
| 75 | `0x7d5b5c` | **INDIRECT** | `(ram, 0x8, 8)` | `(ram, 0x8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d5b5c` | **INDIRECT** | `(ram, 0xde9c10, 4)` | `(ram, 0xde9c10, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d5b5c` | **INDIRECT** | `(ram, 0xde9c14, 4)` | `(ram, 0xde9c14, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d5b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d5b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d5b5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d5b5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d5b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d5b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d5b5c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d5b5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d5b64` | **CALL** | `` | `(ram, 0x331080, 8), (register, 0x8, 8)` | Direct function call |
| 87 | `0x7d5b64` | **INDIRECT** | `(ram, 0x8, 8)` | `(ram, 0x8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d5b64` | **INDIRECT** | `(ram, 0xde9c10, 4)` | `(ram, 0xde9c10, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d5b64` | **INDIRECT** | `(ram, 0xde9c14, 4)` | `(ram, 0xde9c14, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d5b64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d5b64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d5b64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d5b64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d5b64` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d5b64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d5b64` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d5b64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d5b6c` | **CALL** | `` | `(ram, 0x3265c0, 8), (const, 0x0, 8)` | Direct function call |
| 99 | `0x7d5b6c` | **INDIRECT** | `(ram, 0x8, 8)` | `(ram, 0x8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d5b6c` | **INDIRECT** | `(ram, 0xde9c10, 4)` | `(ram, 0xde9c10, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d5b6c` | **INDIRECT** | `(ram, 0xde9c14, 4)` | `(ram, 0xde9c14, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d5b6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d5b6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d5b6c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d5b6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d5b6c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d5b6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d5b6c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d5b6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d5b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x7d5b7c` | **COPY** | `(ram, 0x8, 8)` | `(ram, 0x8, 8)` | Direct copy/assignment of a value |
| 112 | `0x7d5b7c` | **COPY** | `(ram, 0xde9c10, 4)` | `(ram, 0xde9c10, 4)` | Direct copy/assignment of a value |
| 113 | `0x7d5b7c` | **COPY** | `(ram, 0xde9c14, 4)` | `(ram, 0xde9c14, 4)` | Direct copy/assignment of a value |
| 114 | `0x7d5b7c` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 115 | `0x7d5b7c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 131 | 698 | 567 |
| frame | (unique, 0x1000009d, 8) | ? | — | 187 | 695 | 508 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 248 | 605 | 357 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 605 | 606 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 606 | 607 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 607 | 608 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 608 | 609 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 609 | 610 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 610 | 610 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 629 | 686 | 57 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 629 | 630 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 630 | 631 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 631 | 632 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 632 | 633 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 633 | 634 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 634 | 634 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 617 | 689 | 72 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 617 | 618 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 618 | 619 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 619 | 620 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 620 | 621 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 621 | 622 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 622 | 622 | 0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 47

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d5a64 | — |
| block_1 | BlockNode | B1 | 0x7d5af0 | — |
| block_2 | BlockNode | B2 | 0x7d5b18 | — |
| block_3 | BlockNode | B3 | 0x7d5b24 | — |
| stmt_0 | StmtNode | assignment | 0x7d5a64 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d5a64 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009d, 8) (ram, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7d5aac | 2 |
| expr_5 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d5aac | 3 |
| expr_7 | ExprNode | (unique, 0x10000065, 8) (ram, 0xd9b378, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d5aac | 4 |
| expr_9 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d5aac | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d5ab0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d5ac0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d5ac4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x7d5ac4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d5ac4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d5acc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x40f73333, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d5ad0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x7d5ad0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x3faccccd, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d5ad0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d5adc | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc560, 4), (ram, 0xde9c14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d5ae0 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (unique, 0x79a00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d5ae4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d5ae4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4068, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d5ae4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d5ae8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x3f2666663f266666, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d5ae8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x7d5ae8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3f266666, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d5ae8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7d5aec | 24 |
| expr_49 | ExprNode | None (ram, 0x7d5b24, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d5aec | 25 |
| expr_51 | ExprNode | (unique, 0x100000a5, 4) (ram, 0xde9c10, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d5aec | 26 |
| expr_53 | ExprNode | (unique, 0x100000b1, 4) (ram, 0xde9c14, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d5b0c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0xde9c10, 4), (const, 0x40000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d5b10 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc3b40000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d5b18 | 29 |
| expr_59 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x43b40000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7d5b18 | 30 |
| expr_61 | ExprNode | None (ram, 0x7d5b1c, 1), (unique, 0x4100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d5b18 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 4) (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d5b18 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ad, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d5b18 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d5b24 | 34 |
| expr_69 | ExprNode | (ram, 0xde9c10, 4) (unique, 0x100000a5, 4), (unique, 0x100000a9, 4), (unique,... | — | — |
| stmt_70 | StmtNode | assignment | 0x7d5b24 | 35 |
| expr_71 | ExprNode | (ram, 0xde9c14, 4) (unique, 0x100000b1, 4), (unique, 0x100000b5, 4), (unique,... | — | — |
| stmt_72 | StmtNode | call | 0x7d5b2c | 36 |
| expr_73 | ExprNode | None (ram, 0x3301f0, 8), (ram, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d5b2c | 37 |
| expr_75 | ExprNode | (ram, 0x8, 8) (ram, 0x8, 8), (const, 0xb0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d5b2c | 38 |
| expr_77 | ExprNode | (ram, 0xde9c10, 4) (ram, 0xde9c10, 4), (const, 0xb0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d5b2c | 39 |
| expr_79 | ExprNode | (ram, 0xde9c14, 4) (ram, 0xde9c14, 4), (const, 0xb0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d5b2c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d5b2c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d5b2c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d5b2c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d5b2c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xb0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d5b2c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d5b2c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xb0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d5b2c | 47 |
| expr_95 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xb0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d5b30 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7d5b3c | 49 |
| expr_99 | ExprNode | None (ram, 0x322850, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x7d5b3c | 50 |
| expr_101 | ExprNode | (ram, 0x8, 8) (ram, 0x8, 8), (const, 0xbb, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d5b3c | 51 |
| expr_103 | ExprNode | (ram, 0xde9c10, 4) (ram, 0xde9c10, 4), (const, 0xbb, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d5b3c | 52 |
| expr_105 | ExprNode | (ram, 0xde9c14, 4) (ram, 0xde9c14, 4), (const, 0xbb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d5b3c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbb, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d5b3c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d5b3c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d5b3c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d5b3c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xbb, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d5b3c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d5b3c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xbb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d5b3c | 60 |
| expr_121 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xbb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d5b48 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7d5b54 | 62 |
| expr_125 | ExprNode | None (ram, 0x31c0f0, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8), (ram,... | — | — |
| stmt_126 | StmtNode | assignment | 0x7d5b54 | 63 |
| expr_127 | ExprNode | (ram, 0x8, 8) (ram, 0x8, 8), (const, 0xcd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d5b54 | 64 |
| expr_129 | ExprNode | (ram, 0xde9c10, 4) (ram, 0xde9c10, 4), (const, 0xcd, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d5b54 | 65 |
| expr_131 | ExprNode | (ram, 0xde9c14, 4) (ram, 0xde9c14, 4), (const, 0xcd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d5b54 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d5b54 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d5b54 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d5b54 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d5b54 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d5b54 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d5b54 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xcd, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d5b54 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xcd, 4) | — | — |
| stmt_148 | StmtNode | call | 0x7d5b5c | 74 |
| expr_149 | ExprNode | None (ram, 0x321f90, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d5b5c | 75 |
| expr_151 | ExprNode | (ram, 0x8, 8) (ram, 0x8, 8), (const, 0xd0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d5b5c | 76 |
| expr_153 | ExprNode | (ram, 0xde9c10, 4) (ram, 0xde9c10, 4), (const, 0xd0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d5b5c | 77 |
| expr_155 | ExprNode | (ram, 0xde9c14, 4) (ram, 0xde9c14, 4), (const, 0xd0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d5b5c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d5b5c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d5b5c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xd0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d5b5c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d5b5c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xd0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d5b5c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d5b5c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d5b5c | 85 |
| expr_171 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x7d5b64 | 86 |
| expr_173 | ExprNode | None (ram, 0x331080, 8), (register, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d5b64 | 87 |
| expr_175 | ExprNode | (ram, 0x8, 8) (ram, 0x8, 8), (const, 0xd3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d5b64 | 88 |
| expr_177 | ExprNode | (ram, 0xde9c10, 4) (ram, 0xde9c10, 4), (const, 0xd3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d5b64 | 89 |
| expr_179 | ExprNode | (ram, 0xde9c14, 4) (ram, 0xde9c14, 4), (const, 0xd3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d5b64 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d5b64 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d5b64 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xd3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d5b64 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d5b64 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xd3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d5b64 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d5b64 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d5b64 | 97 |
| expr_195 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd3, 4) | — | — |
| stmt_196 | StmtNode | call | 0x7d5b6c | 98 |
| expr_197 | ExprNode | None (ram, 0x3265c0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d5b6c | 99 |
| expr_199 | ExprNode | (ram, 0x8, 8) (ram, 0x8, 8), (const, 0xd6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d5b6c | 100 |
| expr_201 | ExprNode | (ram, 0xde9c10, 4) (ram, 0xde9c10, 4), (const, 0xd6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d5b6c | 101 |
| expr_203 | ExprNode | (ram, 0xde9c14, 4) (ram, 0xde9c14, 4), (const, 0xd6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d5b6c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d5b6c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d5b6c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xd6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d5b6c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d5b6c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xd6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d5b6c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d5b6c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d5b6c | 109 |
| expr_219 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd6, 4) | — | — |
| stmt_220 | StmtNode | return | 0x7d5b7c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d5b7c | 111 |
| expr_223 | ExprNode | (ram, 0x8, 8) (ram, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d5b7c | 112 |
| expr_225 | ExprNode | (ram, 0xde9c10, 4) (ram, 0xde9c10, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d5b7c | 113 |
| expr_227 | ExprNode | (ram, 0xde9c14, 4) (ram, 0xde9c14, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d5b7c | 114 |
| expr_229 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d5b7c | 115 |
| expr_231 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d5a64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7d5a64 | (unique, 0x1000009d, 8) = copy((ram, 0x8, 8)) | (unique, 0x1000009d, 8) | (ram, 0x8, 8) | inferred |
| 2 | 0x7d5aac | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7d5aac | (unique, 0x10000065, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (ram, 0xd9b378, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7d5aac | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7d5aac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7d5ab0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7d5ac0 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 8 | 0x7d5ac4 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 9 | 0x7d5ac4 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x7d5ac4 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x3f800000, 4) | inferred |
| 11 | 0x7d5acc | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x40f73333, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x40f73333, 4) | inferred |
| 12 | 0x7d5ad0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 13 | 0x7d5ad0 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x3faccccd, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x3faccccd, 4) | inferred |
| 14 | 0x7d5ad0 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x3dcccccd, 4) | inferred |
| 15 | 0x7d5adc | (unique, 0x79a00, 4) = (ram, 0xcdc560, 4) - (ram, 0xde9c14, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc560, 4), (ram, 0xde9c14, 4) | exact |
| 16 | 0x7d5ae0 | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x79a00, 4) | inferred |
| 17 | 0x7d5ae4 | (unique, 0x100000c5, 8) = (unique, 0x100000bd, 8) + (const, 0x20, 8) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x20, 8) | exact |
| 18 | 0x7d5ae4 | (unique, 0x100000bd, 8) = cast((register, 0x4068, 8)) | (unique, 0x100000bd, 8) | (register, 0x4068, 8) | inferred |
| 19 | 0x7d5ae4 | (unique, 0x23700, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c5, 8) | inferred |
| 20 | 0x7d5ae8 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x3f2666663f266666, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x3f2666663f266666, 8) | inferred |
| 21 | 0x7d5ae8 | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 22 | 0x7d5ae8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3f266666, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3f266666, 4) | inferred |
| 23 | 0x7d5ae8 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x7d5aec | if ((register, 0x105, 1)) goto (ram, 0x7d5b24, 1) |  | (ram, 0x7d5b24, 1), (register, 0x105, 1) | inferred |
| 25 | 0x7d5aec | (unique, 0x100000a5, 4) = copy((ram, 0xde9c10, 4)) | (unique, 0x100000a5, 4) | (ram, 0xde9c10, 4) | inferred |
| 26 | 0x7d5aec | (unique, 0x100000b1, 4) = copy((ram, 0xde9c14, 4)) | (unique, 0x100000b1, 4) | (ram, 0xde9c14, 4) | inferred |
| 27 | 0x7d5b0c | (register, 0x5000, 4) = float_add((ram, 0xde9c10, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (ram, 0xde9c10, 4), (const, 0x40000000, 4) | inferred |
| 28 | 0x7d5b10 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc3b40000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc3b40000, 4) | inferred |
| 29 | 0x7d5b18 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43b40000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x43b40000, 4) | inferred |
| 30 | 0x7d5b18 | if ((unique, 0x4100, 1)) goto (ram, 0x7d5b1c, 1) |  | (ram, 0x7d5b1c, 1), (unique, 0x4100, 1) | inferred |
| 31 | 0x7d5b18 | (unique, 0x100000a9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a9, 4) | (register, 0x5020, 4) | inferred |
| 32 | 0x7d5b18 | (unique, 0x100000ad, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ad, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x7d5b18 | (unique, 0x100000b5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000b5, 4) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x7d5b24 | (ram, 0xde9c10, 4) = phi((unique, 0x100000a5, 4), (unique, 0x100000a9, 4), (unique, 0x100000ad, 4)) | (ram, 0xde9c10, 4) | (unique, 0x100000a5, 4), (unique, 0x100000a9, 4), (unique, 0x100000... | inferred |
| 35 | 0x7d5b24 | (ram, 0xde9c14, 4) = phi((unique, 0x100000b1, 4), (unique, 0x100000b5, 4), (unique, 0x100000b5, 4)) | (ram, 0xde9c14, 4) | (unique, 0x100000b1, 4), (unique, 0x100000b5, 4), (unique, 0x100000... | inferred |
| 36 | 0x7d5b2c | (ram, 0x3301f0, 8)((ram, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x3301f0, 8), (ram, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | inferred |
| 37 | 0x7d5b2c | (ram, 0x8, 8) = indirect((ram, 0x8, 8), (const, 0xb0, 4)) | (ram, 0x8, 8) | (ram, 0x8, 8), (const, 0xb0, 4) | inferred |
| 38 | 0x7d5b2c | (ram, 0xde9c10, 4) = indirect((ram, 0xde9c10, 4), (const, 0xb0, 4)) | (ram, 0xde9c10, 4) | (ram, 0xde9c10, 4), (const, 0xb0, 4) | inferred |
| 39 | 0x7d5b2c | (ram, 0xde9c14, 4) = indirect((ram, 0xde9c14, 4), (const, 0xb0, 4)) | (ram, 0xde9c14, 4) | (ram, 0xde9c14, 4), (const, 0xb0, 4) | inferred |
| 40 | 0x7d5b2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4) | inferred |
| 41 | 0x7d5b2c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4) | inferred |
| 42 | 0x7d5b2c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb0, 4) | inferred |
| 43 | 0x7d5b2c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4) | inferred |
| 44 | 0x7d5b2c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb0, 4) | inferred |
| 45 | 0x7d5b2c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4) | inferred |
| 46 | 0x7d5b2c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xb0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xb0, 4) | inferred |
| 47 | 0x7d5b2c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb0, 4) | inferred |
| 48 | 0x7d5b30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 49 | 0x7d5b3c | (ram, 0x322850, 8)((unique, 0x1000009d, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x322850, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8), ... | inferred |
| 50 | 0x7d5b3c | (ram, 0x8, 8) = indirect((ram, 0x8, 8), (const, 0xbb, 4)) | (ram, 0x8, 8) | (ram, 0x8, 8), (const, 0xbb, 4) | inferred |
| 51 | 0x7d5b3c | (ram, 0xde9c10, 4) = indirect((ram, 0xde9c10, 4), (const, 0xbb, 4)) | (ram, 0xde9c10, 4) | (ram, 0xde9c10, 4), (const, 0xbb, 4) | inferred |
| 52 | 0x7d5b3c | (ram, 0xde9c14, 4) = indirect((ram, 0xde9c14, 4), (const, 0xbb, 4)) | (ram, 0xde9c14, 4) | (ram, 0xde9c14, 4), (const, 0xbb, 4) | inferred |
| 53 | 0x7d5b3c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbb, 4) | inferred |
| 54 | 0x7d5b3c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | inferred |
| 55 | 0x7d5b3c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4) | inferred |
| 56 | 0x7d5b3c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4) | inferred |
| 57 | 0x7d5b3c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xbb, 4) | inferred |
| 58 | 0x7d5b3c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4) | inferred |
| 59 | 0x7d5b3c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xbb, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xbb, 4) | inferred |
| 60 | 0x7d5b3c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbb, 4) | inferred |
| 61 | 0x7d5b48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 62 | 0x7d5b54 | (ram, 0x31c0f0, 8)((unique, 0x1000009d, 8), (unique, 0x23700, 8), (ram, 0xde9c10, 4), (const, 0x1, 4)) |  | (ram, 0x31c0f0, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8), ... | inferred |
| 63 | 0x7d5b54 | (ram, 0x8, 8) = indirect((ram, 0x8, 8), (const, 0xcd, 4)) | (ram, 0x8, 8) | (ram, 0x8, 8), (const, 0xcd, 4) | inferred |
| 64 | 0x7d5b54 | (ram, 0xde9c10, 4) = indirect((ram, 0xde9c10, 4), (const, 0xcd, 4)) | (ram, 0xde9c10, 4) | (ram, 0xde9c10, 4), (const, 0xcd, 4) | inferred |
| 65 | 0x7d5b54 | (ram, 0xde9c14, 4) = indirect((ram, 0xde9c14, 4), (const, 0xcd, 4)) | (ram, 0xde9c14, 4) | (ram, 0xde9c14, 4), (const, 0xcd, 4) | inferred |
| 66 | 0x7d5b54 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4) | inferred |
| 67 | 0x7d5b54 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4) | inferred |
| 68 | 0x7d5b54 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4) | inferred |
| 69 | 0x7d5b54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4) | inferred |
| 70 | 0x7d5b54 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4) | inferred |
| 71 | 0x7d5b54 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | inferred |
| 72 | 0x7d5b54 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xcd, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xcd, 4) | inferred |
| 73 | 0x7d5b54 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xcd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xcd, 4) | inferred |
| 74 | 0x7d5b5c | (ram, 0x321f90, 8)((unique, 0x1000009d, 8)) |  | (ram, 0x321f90, 8), (unique, 0x1000009d, 8) | inferred |
| 75 | 0x7d5b5c | (ram, 0x8, 8) = indirect((ram, 0x8, 8), (const, 0xd0, 4)) | (ram, 0x8, 8) | (ram, 0x8, 8), (const, 0xd0, 4) | inferred |
| 76 | 0x7d5b5c | (ram, 0xde9c10, 4) = indirect((ram, 0xde9c10, 4), (const, 0xd0, 4)) | (ram, 0xde9c10, 4) | (ram, 0xde9c10, 4), (const, 0xd0, 4) | inferred |
| 77 | 0x7d5b5c | (ram, 0xde9c14, 4) = indirect((ram, 0xde9c14, 4), (const, 0xd0, 4)) | (ram, 0xde9c14, 4) | (ram, 0xde9c14, 4), (const, 0xd0, 4) | inferred |
| 78 | 0x7d5b5c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd0, 4) | inferred |
| 79 | 0x7d5b5c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4) | inferred |
| 80 | 0x7d5b5c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd0, 4) | inferred |
| 81 | 0x7d5b5c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | inferred |
| 82 | 0x7d5b5c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xd0, 4) | inferred |
| 83 | 0x7d5b5c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4) | inferred |
| 84 | 0x7d5b5c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd0, 4) | inferred |
| 85 | 0x7d5b5c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd0, 4) | inferred |
| 86 | 0x7d5b64 | (ram, 0x331080, 8)((register, 0x8, 8)) |  | (ram, 0x331080, 8), (register, 0x8, 8) | inferred |
| 87 | 0x7d5b64 | (ram, 0x8, 8) = indirect((ram, 0x8, 8), (const, 0xd3, 4)) | (ram, 0x8, 8) | (ram, 0x8, 8), (const, 0xd3, 4) | inferred |
| 88 | 0x7d5b64 | (ram, 0xde9c10, 4) = indirect((ram, 0xde9c10, 4), (const, 0xd3, 4)) | (ram, 0xde9c10, 4) | (ram, 0xde9c10, 4), (const, 0xd3, 4) | inferred |
| 89 | 0x7d5b64 | (ram, 0xde9c14, 4) = indirect((ram, 0xde9c14, 4), (const, 0xd3, 4)) | (ram, 0xde9c14, 4) | (ram, 0xde9c14, 4), (const, 0xd3, 4) | inferred |
| 90 | 0x7d5b64 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4) | inferred |
| 91 | 0x7d5b64 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4) | inferred |
| 92 | 0x7d5b64 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd3, 4) | inferred |
| 93 | 0x7d5b64 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4) | inferred |
| 94 | 0x7d5b64 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xd3, 4) | inferred |
| 95 | 0x7d5b64 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4) | inferred |
| 96 | 0x7d5b64 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd3, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd3, 4) | inferred |
| 97 | 0x7d5b64 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd3, 4) | inferred |
| 98 | 0x7d5b6c | (ram, 0x3265c0, 8)((const, 0x0, 8)) |  | (ram, 0x3265c0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7d5b6c | (ram, 0x8, 8) = indirect((ram, 0x8, 8), (const, 0xd6, 4)) | (ram, 0x8, 8) | (ram, 0x8, 8), (const, 0xd6, 4) | inferred |
| 100 | 0x7d5b6c | (ram, 0xde9c10, 4) = indirect((ram, 0xde9c10, 4), (const, 0xd6, 4)) | (ram, 0xde9c10, 4) | (ram, 0xde9c10, 4), (const, 0xd6, 4) | inferred |
| 101 | 0x7d5b6c | (ram, 0xde9c14, 4) = indirect((ram, 0xde9c14, 4), (const, 0xd6, 4)) | (ram, 0xde9c14, 4) | (ram, 0xde9c14, 4), (const, 0xd6, 4) | inferred |
| 102 | 0x7d5b6c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4) | inferred |
| 103 | 0x7d5b6c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4) | inferred |
| 104 | 0x7d5b6c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd6, 4) | inferred |
| 105 | 0x7d5b6c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4) | inferred |
| 106 | 0x7d5b6c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xd6, 4) | inferred |
| 107 | 0x7d5b6c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd6, 4) | inferred |
| 108 | 0x7d5b6c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd6, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd6, 4) | inferred |
| 109 | 0x7d5b6c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd6, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd6, 4) | inferred |
| 110 | 0x7d5b7c | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x7d5b7c | (ram, 0x8, 8) = copy((ram, 0x8, 8)) | (ram, 0x8, 8) | (ram, 0x8, 8) | inferred |
| 112 | 0x7d5b7c | (ram, 0xde9c10, 4) = copy((ram, 0xde9c10, 4)) | (ram, 0xde9c10, 4) | (ram, 0xde9c10, 4) | inferred |
| 113 | 0x7d5b7c | (ram, 0xde9c14, 4) = copy((ram, 0xde9c14, 4)) | (ram, 0xde9c14, 4) | (ram, 0xde9c14, 4) | inferred |
| 114 | 0x7d5b7c | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 115 | 0x7d5b7c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5a64\n0x7d5aec"]
    BB1["Block 1\n0x7d5af0\n0x7d5b18"]
    BB2["Block 2\n0x7d5b18\n0x7d5b18"]
    BB3["Block 3\n0x7d5b24\n0x7d5b7c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5a64 | 0x7d5aec | 0 | 2 |
| 1 | 0x7d5af0 | 0x7d5b18 | 1 | 2 |
| 2 | 0x7d5b18 | 0x7d5b18 | 1 | 1 |
| 3 | 0x7d5b24 | 0x7d5b7c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5a64\n0x7d5aef"]
    BB1["Block 1\n0x7d5af0\n0x7d5b23"]
    BB2["Block 2\n0x7d5b24\n0x7d5b7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d5a64 | 0x7d5aef | 35 |
| 1 | 0x7d5af0 | 0x7d5b23 | 13 |
| 2 | 0x7d5b24 | 0x7d5b7f | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3301f0, 8) |
| call_arg | callee: (ram, 0x322850, 8) |
| call_arg | callee: (ram, 0x31c0f0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x331080, 8) |
| call_arg | callee: (ram, 0x3265c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFrontendSkinEdit["RenderFrontendSkinEdit"]
    RwFrameTransform_callee["RwFrameTransform"]
    RenderFrontendSkinEdit -->|"call"| RwFrameTransform_callee
    RwFrameTranslate_callee["RwFrameTranslate"]
    RenderFrontendSkinEdit -->|"call"| RwFrameTranslate_callee
    RwFrameRotate_callee["RwFrameRotate"]
    RenderFrontendSkinEdit -->|"call"| RwFrameRotate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RenderFrontendSkinEdit -->|"call"| RwFrameUpdateObjects_callee
    SetAmbientColours_callee["SetAmbientColours"]
    RenderFrontendSkinEdit -->|"call"| SetAmbientColours_callee
    RpClumpRender_callee["RpClumpRender"]
    RenderFrontendSkinEdit -->|"call"| RpClumpRender_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameTransform` | `—` | `0x3301f0` | `0x7d5b2c` | No | Yes | RwFrameTransform |
| `RwFrameTranslate` | `—` | `0x322850` | `0x7d5b3c` | No | Yes | RwFrameTranslate |
| `RwFrameRotate` | `—` | `0x31c0f0` | `0x7d5b54` | No | Yes | RwFrameRotate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7d5b5c` | No | Yes | RwFrameUpdateObjects |
| `SetAmbientColours` | `—` | `0x331080` | `0x7d5b64` | No | Yes | SetAmbientColours |
| `RpClumpRender` | `—` | `0x3265c0` | `0x7d5b6c` | No | Yes | RpClumpRender |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8866b0` | — | — | INDIRECTION | No | Yes |
| `0x90aad8` | — | — | DATA | No | Yes |

## Class Context: `CPlayerSkin`

```mermaid
classDiagram
    class CPlayerSkin {
        undefined ?
        Shutdown()
        GetSkinTexture()
        Initialise()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

