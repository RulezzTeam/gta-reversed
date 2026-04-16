# Function: `AddAnExtraDirectionalLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f61d0` |
| **Signature** | `void AddAnExtraDirectionalLight(RpWorld * world, float DirX, float DirY, float DirZ, float R, float G, float B)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x7f61d0` .. `0x7f62ff` |

## Function Metadata

**Comment:**

lights.cpp:267
DWARF DIE: 12d2695
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f61d0
 * Signature: void AddAnExtraDirectionalLight(RpWorld * world, float DirX, float DirY, float DirZ, float R, float G, float B)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: float | float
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
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: RwFrame * | RwFrame
 * TYPE: uint | uint
 * TYPE: RpWorld * | RpWorld
 */

/* lights.cpp:267
   DWARF DIE: 12d2695
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AddAnExtraDirectionalLight
               (RpWorld *world,float DirX,float DirY,float DirZ,float R,float G,float B)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  RwFrame *frame;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  RwRGBAReal local_70;
  
                    /* Unresolved local var: Int32 NumExtraDirectionalsWeCanHave@[???]
                       Unresolved local var: Int32 SlotToBeAdded@[???]
                       Unresolved local var: float OurStrength@[???]
                       Unresolved local var: float LowestStrength@[???]
                       Unresolved local var: RwRGBAReal color@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector OtherVec1@[???]
                       Unresolved local var: CVector OtherVec2@[???]
                       Unresolved local var: Int32 C@[???] */
  fVar7 = R;
  if (R <= G) {
    fVar7 = G;
  }
  uVar5 = (ulong)(uint)NumExtraDirLightsInWorld;
  uVar2 = 2;
  if (CGame::currArea != AREA_MAIN_MAP) {
    uVar2 = 3;
  }
  if (fVar7 <= B) {
    fVar7 = B;
  }
  if ((int)uVar2 <= NumExtraDirLightsInWorld) {
    lVar4 = 0;
    uVar5 = 0xffffffff;
    fVar8 = fVar7;
    do {
      pfVar1 = LightStrengths + lVar4;
      uVar3 = (uint)lVar4;
      if (fVar8 <= *pfVar1) {
        uVar3 = (uint)uVar5;
      }
      uVar5 = (ulong)uVar3;
      lVar4 = lVar4 + 1;
      fVar8 = (float)NEON_fminnm(*pfVar1,fVar8);
    } while (lVar4 < (long)(ulong)uVar2);
  }
  uVar3 = NumExtraDirLightsInWorld;
  if (-1 < (int)uVar5) {
    uVar6 = -(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
    local_70.red = R;
    local_70.green = G;
    local_70.blue = B;
    RpLightSetColor(*(RpLight **)((long)pExtraDirectionals + uVar6),&local_70);
    frame = *(RwFrame **)(*(long *)((long)pExtraDirectionals + uVar6) + 8);
    (frame->modelling).at.x = -DirX;
    (frame->modelling).at.y = -DirY;
    (frame->modelling).at.z = -DirZ;
    RwMatrixUpdate(&frame->modelling);
    RwFrameUpdateObjects(frame);
    *(undefined1 *)(*(long *)((long)pExtraDirectionals + uVar6) + 2) = 1;
    LightStrengths[(int)uVar5] = fVar7;
    uVar3 = uVar2;
    if (NumExtraDirLightsInWorld + 1 < (int)uVar2) {
      uVar3 = NumExtraDirLightsInWorld + 1;
    }
  }
  NumExtraDirLightsInWorld = uVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f61d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f6200` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 2 | `0x7f6200` | **CBRANCH** | `` | `(ram, 0x7f6204, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f6200` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 4 | `0x7f6200` | **COPY** | `(unique, 0x10000134, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 5 | `0x7f6204` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000134, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7f6214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7f6218` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000160, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7f6218` | **CAST** | `(unique, 0x10000160, 4)` | `(ram, 0xe282d8, 4)` | Type cast without changing bit representation |
| 9 | `0x7f6220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f6220` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 11 | `0x7f6220` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7f6220` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f6224` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 14 | `0x7f6224` | **CBRANCH** | `` | `(ram, 0x7f6228, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f6224` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 16 | `0x7f6224` | **COPY** | `(unique, 0x1000013c, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7f6228` | **MULTIEQUAL** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000013c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f622c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000164, 4), (ram, 0xe282d8, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x7f622c` | **CBRANCH** | `` | `(ram, 0x7f6264, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7f622c` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 21 | `0x7f6238` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x7f623c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7f6240` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 24 | `0x7f6244` | **COPY** | `(unique, 0x10000140, 4)` | `(unique, 0x1000003b, 4)` | Direct copy/assignment of a value |
| 25 | `0x7f6248` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 26 | `0x7f6248` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7f6248` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7f6248` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0x10000140, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7f6248` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xe2831c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f6248` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7f624c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000056, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 32 | `0x7f6250` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7f6250` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x7f6250` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7f6250` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7f6250` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x7f6254` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x7f6258` | **CALLOTHER** | `(unique, 0x10000168, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (unique, 0x10000056, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x7f6258` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| 40 | `0x7f6260` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000016c, 8)` | Signed integer less-than (<) |
| 41 | `0x7f6260` | **CBRANCH** | `` | `(ram, 0x7f6248, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7f6260` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 43 | `0x7f6264` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 44 | `0x7f6264` | **CBRANCH** | `` | `(ram, 0x7f62e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7f6264` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x7f6264` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7f6264` | **COPY** | `(unique, 0x10000150, 4)` | `(ram, 0xe282d8, 4)` | Direct copy/assignment of a value |
| 48 | `0x7f6270` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Left bit shift |
| 49 | `0x7f6270` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40b0, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 50 | `0x7f6270` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 51 | `0x7f6270` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 52 | `0x7f6270` | **INT_OR** | `(register, 0x40b8, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 53 | `0x7f627c` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (register, 0x40b8, 8)` | Integer addition |
| 54 | `0x7f627c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x7f627c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xe282c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f627c` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 57 | `0x7f627c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 58 | `0x7f6284` | **CALL** | `` | `(ram, 0x322900, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 59 | `0x7f6284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000144, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f6284` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000148, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f6284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000014c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f6284` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f6284` | **INDIRECT** | `(ram, 0xe282d8, 4)` | `(ram, 0xe282d8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f6284` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 65 | `0x7f6284` | **COPY** | `(unique, 0x10000148, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 66 | `0x7f6284` | **COPY** | `(unique, 0x1000014c, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 67 | `0x7f6288` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (register, 0x40b8, 8)` | Integer addition |
| 68 | `0x7f6288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x7f6288` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xe282c0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f6288` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 71 | `0x7f6288` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 72 | `0x7f628c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 73 | `0x7f6290` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 74 | `0x7f6294` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 75 | `0x7f6298` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 76 | `0x7f6298` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7f6298` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 78 | `0x7f629c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7f62a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 80 | `0x7f62a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 81 | `0x7f62a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f62a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f62a0` | **INDIRECT** | `(ram, 0xe282d8, 4)` | `(ram, 0xe282d8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7f62a0` | **INDIRECT** | `(ram, 0xe282d8, 4)` | `(ram, 0xe282d8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f62a0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7f62a0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7f62a0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7f62a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f62a0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f62a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7f62a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 92 | `0x7f62a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f62a4` | **INDIRECT** | `(ram, 0xe282d8, 4)` | `(ram, 0xe282d8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f62a4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7f62a4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7f62a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7f62a8` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x7f62a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f62a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f62a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7f62a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f62a8` | **INDIRECT** | `(ram, 0xe282d8, 4)` | `(ram, 0xe282d8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f62b0` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4098, 8)` | Direct function call |
| 104 | `0x7f62b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f62b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f62b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f62b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f62b0` | **INDIRECT** | `(ram, 0xe282d8, 4)` | `(ram, 0xe282d8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f62b4` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (register, 0x40b8, 8)` | Integer addition |
| 110 | `0x7f62b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x7f62b4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xe282c0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7f62b4` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 113 | `0x7f62b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 114 | `0x7f62bc` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 115 | `0x7f62bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x7f62bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f62bc` | **INDIRECT** | `(ram, 0xe282d8, 4)` | `(ram, 0xe282d8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f62bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 119 | `0x7f62cc` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x7f62cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x283f00, 8), (unique, 0x1000003b, 4)` | Store value to memory address |
| 121 | `0x7f62cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7f62cc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xe2831c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f62cc` | **PTRADD** | `(unique, 0x283f00, 8)` | `(unique, 0x10000098, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7f62d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe282d8, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x7f62d8` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x22f00, 4), (unique, 0x100001b4, 4)` | Signed integer less-than (<) |
| 126 | `0x7f62d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7f62d8` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xe282d8, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x7f62d8` | **COPY** | `(unique, 0x10000154, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 129 | `0x7f62d8` | **COPY** | `(unique, 0x10000158, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 130 | `0x7f62d8` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 131 | `0x7f62e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7f62e0` | **MULTIEQUAL** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique, 0x10000158...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7f62e0` | **COPY** | `(ram, 0xe282d8, 4)` | `(unique, 0x1000015c, 4)` | Direct copy/assignment of a value |
| 134 | `0x7f62fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x7f62fc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 136 | `0x7f62fc` | **COPY** | `(ram, 0xe282d8, 4)` | `(ram, 0xe282d8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DirY | (register, 0x5020, 4) | ? | — | 212 | 212 | 0 |
| DirX | (register, 0x5000, 4) | ? | — | 207 | 207 | 0 |
| R | (register, 0x5060, 4) | ? | — | 52 | 851 | 799 |
| DirZ | (register, 0x5040, 4) | ? | — | 217 | 217 | 0 |
| B | (register, 0x50a0, 4) | ? | — | 95 | 853 | 758 |
| G | (register, 0x5080, 4) | ? | — | 52 | 852 | 800 |
| pfVar1 | (unique, 0x1a5b00, 8) | ? | — | 124 | 829 | 705 |
| fVar7 | (unique, 0x1000003b, 4) | ? | — | 260 | 850 | 590 |
| fVar7 | (unique, 0x10000130, 4) | ? | — | 706 | 846 | 140 |
| fVar7 | (unique, 0x10000134, 4) | ? | — | 706 | 847 | 141 |
| fVar7 | (unique, 0x10000138, 4) | ? | — | 713 | 848 | 135 |
| fVar7 | (unique, 0x1000013c, 4) | ? | — | 713 | 849 | 136 |
| fVar7 | (register, 0x5000, 4) | ? | — | 95 | 848 | 753 |
| fVar8 | (unique, 0x10000056, 4) | ? | — | 153 | 729 | 576 |
| fVar8 | (unique, 0x10000140, 4) | ? | — | 729 | 850 | 121 |
| fVar8 | (register, 0x5000, 4) | ? | — | 729 | 860 | 131 |
| local_70 | (unique, 0x10000144, 4) | ? | — | 733 | 851 | 118 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 733 | 734 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 734 | 735 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 735 | 735 | 0 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 518 | 522 | 4 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 118 | 522 | 404 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 179 | 521 | 342 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 82 | 521 | 439 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 145 | 522 | 377 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 187 | 245 | 58 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 149 | 490 | 341 |
| lVar4 | (register, 0x4040, 8) | ? | — | 149 | 829 | 680 |
| lVar4 | (register, 0x4040, 8) | ? | — | 116 | 490 | 374 |
| frame | (register, 0x4098, 8) | ? | — | 223 | 836 | 613 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 117 | 870 | 753 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 88 | 380 | 292 |
| uVar2 | (register, 0x4040, 4) | ? | — | 380 | 478 | 98 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 145 | 384 | 239 |
| uVar3 | (unique, 0x10000150, 4) | ? | — | 822 | 854 | 32 |
| uVar3 | (unique, 0x10000154, 4) | ? | — | 822 | 855 | 33 |
| uVar3 | (unique, 0x10000158, 4) | ? | — | 822 | 856 | 34 |
| uVar3 | (unique, 0x1000015c, 4) | ? | — | 822 | 857 | 35 |
| uVar3 | (register, 0x4040, 4) | ? | — | 384 | 480 | 96 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 384 | 518 | 134 |
| world | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DirY | float | 1 |
| DirX | float | 1 |
| R | float | 1 |
| DirZ | float | 1 |
| B | float | 1 |
| G | float | 1 |
| world | RpWorld * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (unique, 0x1000003b, 4) | 0x7f6228 | COPY@0x7f6244, STORE@0x7f62cc |
| fVar7 | (register, 0x5000, 4) | 0x7f6204 | FLOAT_LESSEQUAL@0x7f6224, COPY@0x7f6224 |
| fVar8 | (unique, 0x10000056, 4) | 0x7f6248 | FLOAT_LESSEQUAL@0x7f624c, CALLOTHER@0x7f6258 |
| uVar5 | (register, 0x40b0, 8) | 0x7f6248 | SUBPIECE@0x7f6250 |
| uVar5 | (register, 0x40b0, 8) | 0x7f6264 | SUBPIECE@0x7f6264, INT_LEFT@0x7f6270, INT_RIGHT@0x7f6270 |
| lVar4 | (register, 0x4040, 8) | 0x7f6248 | PTRADD@0x7f6248, SUBPIECE@0x7f6250, INT_ADD@0x7f6254 |
| uVar2 | (unique, 0x34700, 4) | 0x7f6220 | CAST@0x7f622c, INT_ZEXT@0x7f623c, CAST@0x7f62d8, COPY@0x7f62d8 |
| uVar3 | (unique, 0x3b200, 4) | 0x7f6250 | INT_ZEXT@0x7f6250 |
| uVar3 | (unique, 0x1000015c, 4) | 0x7f62e0 | COPY@0x7f62e0 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 97

## Decompiler AST

Nodes: 290 | Edges: 289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f61d0 | — |
| block_1 | BlockNode | B1 | 0x7f6200 | — |
| block_2 | BlockNode | B2 | 0x7f6204 | — |
| block_3 | BlockNode | B3 | 0x7f6220 | — |
| block_4 | BlockNode | B4 | 0x7f6220 | — |
| block_5 | BlockNode | B5 | 0x7f6224 | — |
| block_6 | BlockNode | B6 | 0x7f6228 | — |
| block_7 | BlockNode | B7 | 0x7f6230 | — |
| block_8 | BlockNode | B8 | 0x7f6248 | — |
| block_9 | BlockNode | B9 | 0x7f6250 | — |
| block_10 | BlockNode | B10 | 0x7f6250 | — |
| block_11 | BlockNode | B11 | 0x7f6264 | — |
| block_12 | BlockNode | B12 | 0x7f6268 | — |
| block_13 | BlockNode | B13 | 0x7f62d8 | — |
| block_14 | BlockNode | B14 | 0x7f62e0 | — |
| stmt_0 | StmtNode | assignment | 0x7f61d0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6200 | 1 |
| expr_3 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7f6200 | 2 |
| expr_5 | ExprNode | None (ram, 0x7f6204, 1), (unique, 0x177b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6200 | 3 |
| expr_7 | ExprNode | (unique, 0x10000130, 4) (register, 0x5080, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6200 | 4 |
| expr_9 | ExprNode | (unique, 0x10000134, 4) (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6204 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x10000134, 4), (unique, 0x10000130, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6214 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6218 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000160, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6218 | 8 |
| expr_17 | ExprNode | (unique, 0x10000160, 4) (ram, 0xe282d8, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7f6220 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6220 | 10 |
| expr_21 | ExprNode | (unique, 0x34700, 4) (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6220 | 11 |
| expr_23 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6220 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6224 | 13 |
| expr_27 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7f6224 | 14 |
| expr_29 | ExprNode | None (ram, 0x7f6228, 1), (unique, 0x177b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6224 | 15 |
| expr_31 | ExprNode | (unique, 0x10000138, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f6224 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013c, 4) (register, 0x50a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6228 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x10000138, 4), (unique, 0x1000013c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f622c | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000164, 4), (ram, 0xe282d8, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7f622c | 19 |
| expr_39 | ExprNode | None (ram, 0x7f6264, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f622c | 20 |
| expr_41 | ExprNode | (unique, 0x10000164, 4) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6238 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f623c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x34700, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f6240 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (const, 0xffffffff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f6244 | 24 |
| expr_49 | ExprNode | (unique, 0x10000140, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7f6248 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f6248 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6248 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f6248 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 4) (unique, 0x10000140, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f6248 | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xe2831c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f6248 | 30 |
| expr_61 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000090, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x7f624c | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (unique, 0x10000056, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7f6250 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f6250 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f6250 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x40b0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f6250 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f6250 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f6254 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7f6258 | 38 |
| expr_77 | ExprNode | (unique, 0x10000168, 4) (const, 0xa9, 4), (register, 0x5020, 4), (unique, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x7f6258 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x10000168, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f6260 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7f6260 | 41 |
| expr_83 | ExprNode | None (ram, 0x7f6248, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f6260 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f6264 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40b0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7f6264 | 44 |
| expr_89 | ExprNode | None (ram, 0x7f62e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f6264 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f6264 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f6264 | 47 |
| expr_95 | ExprNode | (unique, 0x10000150, 4) (ram, 0xe282d8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f6270 | 48 |
| expr_97 | ExprNode | (unique, 0x67500, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f6270 | 49 |
| expr_99 | ExprNode | (unique, 0x67600, 8) (register, 0x40b0, 8), (const, 0x1f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f6270 | 50 |
| expr_101 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f6270 | 51 |
| expr_103 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f6270 | 52 |
| expr_105 | ExprNode | (register, 0x40b8, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f627c | 53 |
| expr_107 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (register, 0x40b8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7f627c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f627c | 55 |
| expr_111 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xe282c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f627c | 56 |
| expr_113 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000078, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f627c | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_116 | StmtNode | call | 0x7f6284 | 58 |
| expr_117 | ExprNode | None (ram, 0x322900, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f6284 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000144, 4), (const, 0xc9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f6284 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000148, 4), (const, 0xc9, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f6284 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000014c, 4), (const, 0xc9, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f6284 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f6284 | 63 |
| expr_127 | ExprNode | (ram, 0xe282d8, 4) (ram, 0xe282d8, 4), (const, 0xc9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f6284 | 64 |
| expr_129 | ExprNode | (unique, 0x10000144, 4) (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f6284 | 65 |
| expr_131 | ExprNode | (unique, 0x10000148, 4) (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f6284 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014c, 4) (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f6288 | 67 |
| expr_135 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (register, 0x40b8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7f6288 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f6288 | 69 |
| expr_139 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xe282c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f6288 | 70 |
| expr_141 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000080, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f6288 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f628c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f6290 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f6294 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f6298 | 75 |
| expr_151 | ExprNode | (unique, 0x10000194, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7f6298 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f6298 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f629c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7f62a0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | store | 0x7f62a0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f62a0 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f62a0 | 82 |
| expr_165 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xea, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f62a0 | 83 |
| expr_167 | ExprNode | (ram, 0xe282d8, 4) (ram, 0xe282d8, 4), (const, 0xe8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f62a0 | 84 |
| expr_169 | ExprNode | (ram, 0xe282d8, 4) (ram, 0xe282d8, 4), (const, 0xea, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f62a0 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f62a0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f62a0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f62a0 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b8, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f62a0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000d0, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f62a0 | 90 |
| expr_181 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7f62a4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f62a4 | 92 |
| expr_185 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xec, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f62a4 | 93 |
| expr_187 | ExprNode | (ram, 0xe282d8, 4) (ram, 0xe282d8, 4), (const, 0xec, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f62a4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f62a4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000e0, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f62a4 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x7f62a8 | 97 |
| expr_195 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f62a8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xee, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f62a8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xee, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f62a8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xee, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f62a8 | 101 |
| expr_203 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xee, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f62a8 | 102 |
| expr_205 | ExprNode | (ram, 0xe282d8, 4) (ram, 0xe282d8, 4), (const, 0xee, 4) | — | — |
| stmt_206 | StmtNode | call | 0x7f62b0 | 103 |
| expr_207 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4098, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f62b0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f62b0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f62b0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f62b0 | 107 |
| expr_215 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xf1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f62b0 | 108 |
| expr_217 | ExprNode | (ram, 0xe282d8, 4) (ram, 0xe282d8, 4), (const, 0xf1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f62b4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (register, 0x40b8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7f62b4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f62b4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xe282c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f62b4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000088, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f62b4 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f62bc | 114 |
| expr_229 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | store | 0x7f62bc | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f62bc | 116 |
| expr_233 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xfa, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f62bc | 117 |
| expr_235 | ExprNode | (ram, 0xe282d8, 4) (ram, 0xe282d8, 4), (const, 0xfa, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f62bc | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f62cc | 119 |
| expr_239 | ExprNode | (unique, 0x1a3900, 8) (register, 0x40b0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x7f62cc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x283f00, 8), (unique, 0x1000003b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f62cc | 121 |
| expr_243 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x104, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f62cc | 122 |
| expr_245 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xe2831c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f62cc | 123 |
| expr_247 | ExprNode | (unique, 0x283f00, 8) (unique, 0x10000098, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_248 | StmtNode | assignment | 0x7f62d0 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe282d8, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f62d8 | 125 |
| expr_251 | ExprNode | (unique, 0x3b00, 1) (unique, 0x22f00, 4), (unique, 0x100001b4, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x7f62d8 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f62d8 | 127 |
| expr_255 | ExprNode | (unique, 0x3c500, 4) (ram, 0xe282d8, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f62d8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000154, 4) (unique, 0x34700, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f62d8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000158, 4) (unique, 0x3c500, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f62d8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001b4, 4) (unique, 0x34700, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f62e0 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f62e0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000015c, 4) (unique, 0x10000150, 4), (unique, 0x10000154, 4), (un... | — | — |
| stmt_266 | StmtNode | assignment | 0x7f62e0 | 133 |
| expr_267 | ExprNode | (ram, 0xe282d8, 4) (unique, 0x1000015c, 4) | — | — |
| stmt_268 | StmtNode | return | 0x7f62fc | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f62fc | 135 |
| expr_271 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f62fc | 136 |
| expr_273 | ExprNode | (ram, 0xe282d8, 4) (ram, 0xe282d8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f61d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x7f6200 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 2 | 0x7f6200 | if ((unique, 0x177b00, 1)) goto (ram, 0x7f6204, 1) |  | (ram, 0x7f6204, 1), (unique, 0x177b00, 1) | inferred |
| 3 | 0x7f6200 | (unique, 0x10000130, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000130, 4) | (register, 0x5080, 4) | inferred |
| 4 | 0x7f6200 | (unique, 0x10000134, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000134, 4) | (register, 0x5060, 4) | inferred |
| 5 | 0x7f6204 | (register, 0x5000, 4) = phi((unique, 0x10000134, 4), (unique, 0x10000130, 4)) | (register, 0x5000, 4) | (unique, 0x10000134, 4), (unique, 0x10000130, 4) | inferred |
| 6 | 0x7f6214 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7f6218 | (register, 0x40b0, 8) = int_zext((unique, 0x10000160, 4)) | (register, 0x40b0, 8) | (unique, 0x10000160, 4) | inferred |
| 8 | 0x7f6218 | (unique, 0x10000160, 4) = cast((ram, 0xe282d8, 4)) | (unique, 0x10000160, 4) | (ram, 0xe282d8, 4) | inferred |
| 9 | 0x7f6220 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7f6220 | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 11 | 0x7f6220 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 12 | 0x7f6220 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 13 | 0x7f6224 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 14 | 0x7f6224 | if ((unique, 0x177b00, 1)) goto (ram, 0x7f6228, 1) |  | (ram, 0x7f6228, 1), (unique, 0x177b00, 1) | inferred |
| 15 | 0x7f6224 | (unique, 0x10000138, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000138, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x7f6224 | (unique, 0x1000013c, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000013c, 4) | (register, 0x50a0, 4) | inferred |
| 17 | 0x7f6228 | (unique, 0x1000003b, 4) = phi((unique, 0x10000138, 4), (unique, 0x1000013c, 4)) | (unique, 0x1000003b, 4) | (unique, 0x10000138, 4), (unique, 0x1000013c, 4) | inferred |
| 18 | 0x7f622c | (unique, 0x2400, 1) = int_slessequal((unique, 0x10000164, 4), (ram, 0xe282d8, 4)) | (unique, 0x2400, 1) | (unique, 0x10000164, 4), (ram, 0xe282d8, 4) | inferred |
| 19 | 0x7f622c | if ((unique, 0x2400, 1)) goto (ram, 0x7f6264, 1) |  | (ram, 0x7f6264, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x7f622c | (unique, 0x10000164, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000164, 4) | (unique, 0x34700, 4) | inferred |
| 21 | 0x7f6238 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x7f623c | (register, 0x4048, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4048, 8) | (unique, 0x34700, 4) | inferred |
| 23 | 0x7f6240 | (register, 0x40b0, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40b0, 8) | (const, 0xffffffff, 8) | inferred |
| 24 | 0x7f6244 | (unique, 0x10000140, 4) = copy((unique, 0x1000003b, 4)) | (unique, 0x10000140, 4) | (unique, 0x1000003b, 4) | inferred |
| 25 | 0x7f6248 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 26 | 0x7f6248 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x7f6248 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 28 | 0x7f6248 | (unique, 0x10000056, 4) = phi((unique, 0x10000140, 4), (register, 0x5000, 4)) | (unique, 0x10000056, 4) | (unique, 0x10000140, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x7f6248 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xe2831c, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xe2831c, 8) | inferred |
| 30 | 0x7f6248 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7f624c | (register, 0x100, 1) = float_lessequal((unique, 0x10000056, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (unique, 0x10000056, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x7f6250 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 33 | 0x7f6250 | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 34 | 0x7f6250 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x40b0, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x40b0, 4) | inferred |
| 35 | 0x7f6250 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 36 | 0x7f6250 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 37 | 0x7f6254 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 38 | 0x7f6258 | (unique, 0x10000168, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (unique, 0x10000056, 4)) | (unique, 0x10000168, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (unique, 0x10000056, 4) | inferred |
| 39 | 0x7f6258 | (register, 0x5000, 4) = cast((unique, 0x10000168, 4)) | (register, 0x5000, 4) | (unique, 0x10000168, 4) | inferred |
| 40 | 0x7f6260 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000016c, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000016c, 8) | inferred |
| 41 | 0x7f6260 | if ((unique, 0x2400, 1)) goto (ram, 0x7f6248, 1) |  | (ram, 0x7f6248, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x7f6260 | (unique, 0x1000016c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000016c, 8) | (register, 0x4048, 8) | inferred |
| 43 | 0x7f6264 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40b0, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40b0, 4) | inferred |
| 44 | 0x7f6264 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f62e0, 1) |  | (ram, 0x7f62e0, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x7f6264 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 46 | 0x7f6264 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 47 | 0x7f6264 | (unique, 0x10000150, 4) = copy((ram, 0xe282d8, 4)) | (unique, 0x10000150, 4) | (ram, 0xe282d8, 4) | inferred |
| 48 | 0x7f6270 | (unique, 0x67500, 8) = int_left((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 49 | 0x7f6270 | (unique, 0x67600, 8) = int_right((register, 0x40b0, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40b0, 8), (const, 0x1f, 8) | inferred |
| 50 | 0x7f6270 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 51 | 0x7f6270 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 52 | 0x7f6270 | (register, 0x40b8, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40b8, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 53 | 0x7f627c | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (register, 0x40b8, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (register, 0x40b8, 8) | exact |
| 54 | 0x7f627c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x7f627c | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xe282c0, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xe282c0, 8) | inferred |
| 56 | 0x7f627c | (unique, 0x10000174, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000078, 8) | inferred |
| 57 | 0x7f627c | (unique, 0xe300, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017c, 8) | inferred |
| 58 | 0x7f6284 | (ram, 0x322900, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x322900, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 59 | 0x7f6284 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000144, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000144, 4), (const, 0xc9, 4) | inferred |
| 60 | 0x7f6284 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000148, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000148, 4), (const, 0xc9, 4) | inferred |
| 61 | 0x7f6284 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000014c, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000014c, 4), (const, 0xc9, 4) | inferred |
| 62 | 0x7f6284 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc9, 4) | inferred |
| 63 | 0x7f6284 | (ram, 0xe282d8, 4) = indirect((ram, 0xe282d8, 4), (const, 0xc9, 4)) | (ram, 0xe282d8, 4) | (ram, 0xe282d8, 4), (const, 0xc9, 4) | inferred |
| 64 | 0x7f6284 | (unique, 0x10000144, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000144, 4) | (register, 0x5060, 4) | inferred |
| 65 | 0x7f6284 | (unique, 0x10000148, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000148, 4) | (register, 0x5080, 4) | inferred |
| 66 | 0x7f6284 | (unique, 0x1000014c, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000014c, 4) | (register, 0x50a0, 4) | inferred |
| 67 | 0x7f6288 | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (register, 0x40b8, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (register, 0x40b8, 8) | exact |
| 68 | 0x7f6288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x7f6288 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xe282c0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xe282c0, 8) | inferred |
| 70 | 0x7f6288 | (unique, 0x10000184, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000080, 8) | inferred |
| 71 | 0x7f6288 | (unique, 0xe300, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018c, 8) | inferred |
| 72 | 0x7f628c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x7f6290 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 74 | 0x7f6294 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 75 | 0x7f6298 | (unique, 0x10000194, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000194, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 76 | 0x7f6298 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7f6298 | (unique, 0xc200, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8) | inferred |
| 78 | 0x7f629c | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 79 | 0x7f62a0 | *((unique, 0x100000c8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x5000, 4) | exact |
| 80 | 0x7f62a0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 81 | 0x7f62a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe8, 4) | inferred |
| 82 | 0x7f62a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xea, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xea, 4) | inferred |
| 83 | 0x7f62a0 | (ram, 0xe282d8, 4) = indirect((ram, 0xe282d8, 4), (const, 0xe8, 4)) | (ram, 0xe282d8, 4) | (ram, 0xe282d8, 4), (const, 0xe8, 4) | inferred |
| 84 | 0x7f62a0 | (ram, 0xe282d8, 4) = indirect((ram, 0xe282d8, 4), (const, 0xea, 4)) | (ram, 0xe282d8, 4) | (ram, 0xe282d8, 4), (const, 0xea, 4) | inferred |
| 85 | 0x7f62a0 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000b8, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 86 | 0x7f62a0 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7f62a0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000d0, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 88 | 0x7f62a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b8, 8), (const, 0x20, 8) | inferred |
| 89 | 0x7f62a0 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x20, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000d0, 8), (const, 0x20, 8) | inferred |
| 90 | 0x7f62a0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 91 | 0x7f62a4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 92 | 0x7f62a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xec, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xec, 4) | inferred |
| 93 | 0x7f62a4 | (ram, 0xe282d8, 4) = indirect((ram, 0xe282d8, 4), (const, 0xec, 4)) | (ram, 0xe282d8, 4) | (ram, 0xe282d8, 4), (const, 0xec, 4) | inferred |
| 94 | 0x7f62a4 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000e0, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 95 | 0x7f62a4 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x20, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000e0, 8), (const, 0x20, 8) | inferred |
| 96 | 0x7f62a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 97 | 0x7f62a8 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x7f62a8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xee, 4) | inferred |
| 99 | 0x7f62a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xee, 4) | inferred |
| 100 | 0x7f62a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xee, 4) | inferred |
| 101 | 0x7f62a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xee, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xee, 4) | inferred |
| 102 | 0x7f62a8 | (ram, 0xe282d8, 4) = indirect((ram, 0xe282d8, 4), (const, 0xee, 4)) | (ram, 0xe282d8, 4) | (ram, 0xe282d8, 4), (const, 0xee, 4) | inferred |
| 103 | 0x7f62b0 | (ram, 0x321f90, 8)((register, 0x4098, 8)) |  | (ram, 0x321f90, 8), (register, 0x4098, 8) | inferred |
| 104 | 0x7f62b0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf1, 4) | inferred |
| 105 | 0x7f62b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf1, 4) | inferred |
| 106 | 0x7f62b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf1, 4) | inferred |
| 107 | 0x7f62b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xf1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xf1, 4) | inferred |
| 108 | 0x7f62b0 | (ram, 0xe282d8, 4) = indirect((ram, 0xe282d8, 4), (const, 0xf1, 4)) | (ram, 0xe282d8, 4) | (ram, 0xe282d8, 4), (const, 0xf1, 4) | inferred |
| 109 | 0x7f62b4 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (register, 0x40b8, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (register, 0x40b8, 8) | exact |
| 110 | 0x7f62b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x7f62b4 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xe282c0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xe282c0, 8) | inferred |
| 112 | 0x7f62b4 | (unique, 0x1000019c, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000088, 8) | inferred |
| 113 | 0x7f62b4 | (unique, 0xe300, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a4, 8) | inferred |
| 114 | 0x7f62bc | (unique, 0x100001ac, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100001ac, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 115 | 0x7f62bc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 116 | 0x7f62bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xfa, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xfa, 4) | inferred |
| 117 | 0x7f62bc | (ram, 0xe282d8, 4) = indirect((ram, 0xe282d8, 4), (const, 0xfa, 4)) | (ram, 0xe282d8, 4) | (ram, 0xe282d8, 4), (const, 0xfa, 4) | inferred |
| 118 | 0x7f62bc | (unique, 0xbc00, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ac, 8) | inferred |
| 119 | 0x7f62cc | (unique, 0x1a3900, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0x1a3900, 8) | (register, 0x40b0, 4) | inferred |
| 120 | 0x7f62cc | *((unique, 0x283f00, 8)) = (unique, 0x1000003b, 4) |  | (const, 0x1b1, 4), (unique, 0x283f00, 8), (unique, 0x1000003b, 4) | exact |
| 121 | 0x7f62cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x104, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x104, 4) | inferred |
| 122 | 0x7f62cc | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xe2831c, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xe2831c, 8) | inferred |
| 123 | 0x7f62cc | (unique, 0x283f00, 8) = ptradd((unique, 0x10000098, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x283f00, 8) | (unique, 0x10000098, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 124 | 0x7f62d0 | (unique, 0x22f00, 4) = (ram, 0xe282d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe282d8, 4), (const, 0x1, 4) | exact |
| 125 | 0x7f62d8 | (unique, 0x3b00, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x100001b4, 4)) | (unique, 0x3b00, 1) | (unique, 0x22f00, 4), (unique, 0x100001b4, 4) | inferred |
| 126 | 0x7f62d8 | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 127 | 0x7f62d8 | (unique, 0x3c500, 4) = (ram, 0xe282d8, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (ram, 0xe282d8, 4), (const, 0x1, 4) | exact |
| 128 | 0x7f62d8 | (unique, 0x10000154, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000154, 4) | (unique, 0x34700, 4) | inferred |
| 129 | 0x7f62d8 | (unique, 0x10000158, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000158, 4) | (unique, 0x3c500, 4) | inferred |
| 130 | 0x7f62d8 | (unique, 0x100001b4, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100001b4, 4) | (unique, 0x34700, 4) | inferred |
| 131 | 0x7f62e0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 132 | 0x7f62e0 | (unique, 0x1000015c, 4) = phi((unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique, 0x10000158, 4)) | (unique, 0x1000015c, 4) | (unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique, 0x100001... | inferred |
| 133 | 0x7f62e0 | (ram, 0xe282d8, 4) = copy((unique, 0x1000015c, 4)) | (ram, 0xe282d8, 4) | (unique, 0x1000015c, 4) | inferred |
| 134 | 0x7f62fc | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x7f62fc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 136 | 0x7f62fc | (ram, 0xe282d8, 4) = copy((ram, 0xe282d8, 4)) | (ram, 0xe282d8, 4) | (ram, 0xe282d8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7f61d0\n0x7f6200"]
    BB1["Block 1\n0x7f6200\n0x7f6200"]
    BB2["Block 2\n0x7f6204\n0x7f6220"]
    BB3["Block 3\n0x7f6220\n0x7f6220"]
    BB4["Block 4\n0x7f6220\n0x7f6224"]
    BB5["Block 5\n0x7f6224\n0x7f6224"]
    BB6["Block 6\n0x7f6228\n0x7f622c"]
    BB7["Block 7\n0x7f6230\n0x7f6244"]
    BB8["Block 8\n0x7f6248\n0x7f6250"]
    BB9["Block 9\n0x7f6250\n0x7f6250"]
    BB10["Block 10\n0x7f6250\n0x7f6260"]
    BB11["Block 11\n0x7f6264\n0x7f6264"]
    BB12["Block 12\n0x7f6268\n0x7f62d8"]
    BB13["Block 13\n0x7f62d8\n0x7f62d8"]
    BB14["Block 14\n0x7f62e0\n0x7f62fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f61d0 | 0x7f6200 | 0 | 2 |
| 1 | 0x7f6200 | 0x7f6200 | 1 | 1 |
| 2 | 0x7f6204 | 0x7f6220 | 2 | 2 |
| 3 | 0x7f6220 | 0x7f6220 | 1 | 1 |
| 4 | 0x7f6220 | 0x7f6224 | 2 | 2 |
| 5 | 0x7f6224 | 0x7f6224 | 1 | 1 |
| 6 | 0x7f6228 | 0x7f622c | 2 | 2 |
| 7 | 0x7f6230 | 0x7f6244 | 1 | 1 |
| 8 | 0x7f6248 | 0x7f6250 | 2 | 2 |
| 9 | 0x7f6250 | 0x7f6250 | 1 | 1 |
| 10 | 0x7f6250 | 0x7f6260 | 2 | 2 |
| 11 | 0x7f6264 | 0x7f6264 | 2 | 2 |
| 12 | 0x7f6268 | 0x7f62d8 | 1 | 2 |
| 13 | 0x7f62d8 | 0x7f62d8 | 1 | 1 |
| 14 | 0x7f62e0 | 0x7f62fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f61d0\n0x7f622f"]
    BB1["Block 1\n0x7f6230\n0x7f6247"]
    BB2["Block 2\n0x7f6248\n0x7f6263"]
    BB3["Block 3\n0x7f6264\n0x7f6267"]
    BB4["Block 4\n0x7f6268\n0x7f62df"]
    BB5["Block 5\n0x7f62e0\n0x7f62ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f61d0 | 0x7f622f | 24 |
| 1 | 0x7f6230 | 0x7f6247 | 6 |
| 2 | 0x7f6248 | 0x7f6263 | 7 |
| 3 | 0x7f6264 | 0x7f6267 | 1 |
| 4 | 0x7f6268 | 0x7f62df | 30 |
| 5 | 0x7f62e0 | 0x7f62ff | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DirY | float |
| parameter | DirX | float |
| parameter | R | float |
| parameter | DirZ | float |
| parameter | B | float |
| parameter | G | float |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x322900, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x283f00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAnExtraDirectionalLight["AddAnExtraDirectionalLight"]
    AddAnExtraDirectionalLight_caller["AddAnExtraDirectionalLight"]
    AddAnExtraDirectionalLight_caller --> AddAnExtraDirectionalLight
    None_callee[""]
    AddAnExtraDirectionalLight -->|"call"| None_callee
    RpLightSetColor_callee["RpLightSetColor"]
    AddAnExtraDirectionalLight -->|"call"| RpLightSetColor_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    AddAnExtraDirectionalLight -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    AddAnExtraDirectionalLight -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAnExtraDirectionalLight` | `—` | `0x330c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f6258` | No | No |  |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6284` | No | Yes | RpLightSetColor |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7f62a8` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7f62b0` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496f8` | — | — | DATA | No | Yes |
| `0x330c9c` | AddAnExtraDirectionalLight | — | COMPUTED_CALL | Yes | Yes |
| `0x8872e8` | — | — | INDIRECTION | No | Yes |
| `0x90e1a0` | — | — | DATA | No | Yes |
