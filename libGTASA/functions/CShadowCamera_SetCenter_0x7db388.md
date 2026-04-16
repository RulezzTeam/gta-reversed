# Function: `SetCenter`

> **Qualified Name:** `CShadowCamera::SetCenter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db388` |
| **Signature** | `RwCamera * SetCenter(CShadowCamera * this, RwV3d * center)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x7db388` .. `0x7db427` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:200
DWARF DIE: 1266959
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwCamera * SetCenter(CShadowCamera * this, RwV3d * center)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db388
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwCamera * SetCenter(CShadowCamera * this, RwV3d * center)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameOrthoNormalize @ 0x322040 | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* RealTimeShadow.cpp:200
   DWARF DIE: 1266959
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwCamera * SetCenter(CShadowCamera * this, RwV3d * center) */

RwCamera * __thiscall CShadowCamera::SetCenter(CShadowCamera *this,RwV3d *center)

{
  RwReal RVar1;
  RwFrame *frame;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: RwFrame * camFrame@[???]
                       Unresolved local var: RwMatrix * camMatrix@[???]
                       Unresolved local var: RwV3d * camPos@[???] */
  frame = (this->m_pShadowCamera->object).object.parent;
  (frame->modelling).pos.z = center->z;
  RVar1 = center->y;
  fVar2 = (frame->modelling).at.x;
  fVar3 = (frame->modelling).at.y;
  (frame->modelling).pos.x = center->x;
  (frame->modelling).pos.y = RVar1;
  fVar4 = (frame->modelling).pos.y;
  (frame->modelling).pos.x =
       (frame->modelling).pos.x + this->m_pShadowCamera->farPlane * -0.5 * fVar2;
  fVar2 = (frame->modelling).pos.z;
  (frame->modelling).pos.y = fVar4 + this->m_pShadowCamera->farPlane * -0.5 * fVar3;
  (frame->modelling).pos.z =
       fVar2 + this->m_pShadowCamera->farPlane * -0.5 * (frame->modelling).at.z;
  RwMatrixUpdate(&frame->modelling);
  RwFrameUpdateObjects(frame);
  RwFrameOrthoNormalize(frame);
  return this->m_pShadowCamera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x7db398` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7db39c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7db39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7db3a4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7db3a4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7db3a4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7db3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7db3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x7db3a8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7db3a8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000002b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7db3a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7db3ac` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7db3ac` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7db3ac` | **LOAD** | `(unique, 0x10000233, 4)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 15 | `0x7db3ac` | **LOAD** | `(unique, 0x10000237, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8)` | Load value from memory address |
| 16 | `0x7db3b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 17 | `0x7db3b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x7db3b0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7db3b0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7db3b0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7db3b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000003b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7db3b0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000053, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7db3b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000143, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7db3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7db3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (unique, 0x10000233, 4)` | Store value to memory address |
| 26 | `0x7db3b8` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7db3b8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7db3b8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7db3b8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7db3b8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7db3b8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7db3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x10000237, 4)` | Store value to memory address |
| 33 | `0x7db3bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 34 | `0x7db3bc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7db3c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 36 | `0x7db3c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x7db3c0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7db3c0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7db3c0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7db3c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000083, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7db3c0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000009b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7db3c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7db3c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7db3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7db3c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 46 | `0x7db3cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 47 | `0x7db3cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x7db3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x5020, 4)` | Store value to memory address |
| 49 | `0x7db3d0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7db3d0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7db3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7db3d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 53 | `0x7db3d4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7db3d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7db3d8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7db3d8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000cb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7db3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000183, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7db3dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x7db3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7db3e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 61 | `0x7db3e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 62 | `0x7db3e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x7db3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x7db3e8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7db3e8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000db, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7db3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7db3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 68 | `0x7db3ec` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7db3f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x7db3f0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7db3f0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7db3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7db3f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x7db3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7db3f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 76 | `0x7db3fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 77 | `0x7db3fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x7db400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x7db400` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7db400` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000103, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7db400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7db404` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x7db40c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 84 | `0x7db414` | **CALL** | `` | `(ram, 0x322040, 8), (register, 0x40a0, 8)` | Direct function call |
| 85 | `0x7db418` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 86 | `0x7db418` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7db424` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| center | (register, 0x4008, 8) | ? | — | 292 | 357 | 65 |
| this | (register, 0x4000, 8) | ? | — | 291 | 322 | 31 |
| fVar2 | (register, 0x5060, 4) | ? | — | 37 | 82 | 45 |
| fVar2 | (register, 0x5060, 4) | ? | — | 89 | 129 | 40 |
| frame | (register, 0x40a0, 8) | ? | — | 31 | 363 | 332 |
| RVar1 | (unique, 0x10000237, 4) | ? | — | 359 | 366 | 7 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 66 | 106 | 40 |
| fVar3 | (register, 0x5080, 4) | ? | — | 43 | 105 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| center | RwV3d * | 1 |
| this | CShadowCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CShadowCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 34

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db388 | — |
| stmt_0 | StmtNode | load | 0x7db398 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db398 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7db39c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7db39c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7db3a4 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db3a4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db3a4 | 6 |
| expr_13 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db3a4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7db3a8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7db3a8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db3a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000002b, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db3a8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7db3ac | 12 |
| expr_25 | ExprNode | (unique, 0x10000223, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7db3ac | 13 |
| expr_27 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7db3ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000233, 4) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7db3ac | 15 |
| expr_31 | ExprNode | (unique, 0x10000237, 4) (const, 0x1b1, 4), (unique, 0x1000022b, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7db3b0 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7db3b0 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7db3b0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7db3b0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7db3b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000053, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7db3b0 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003b, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7db3b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000053, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7db3b0 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000143, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7db3b4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7db3b8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024b, 8), (unique, 0x10000233, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7db3b8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000023b, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7db3b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7db3b8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7db3b8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000253, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7db3b8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7db3b8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7db3b8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x10000237, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7db3bc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7db3bc | 34 |
| expr_69 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7db3c0 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7db3c0 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7db3c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000083, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7db3c0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000093, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7db3c0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7db3c0 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000083, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7db3c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000009b, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7db3c0 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000163, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7db3c4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7db3c4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xac, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7db3c8 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7db3cc | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7db3cc | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | store | 0x7db3d0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7db3d0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7db3d0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7db3d0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7db3d4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7db3d4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7db3d8 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7db3d8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cb, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7db3d8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000cb, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7db3d8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000183, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7db3dc | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7db3dc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xac, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7db3e0 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7db3e4 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7db3e4 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | store | 0x7db3e8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7db3e8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000db, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7db3e8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000db, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7db3e8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7db3ec | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7db3ec | 68 |
| expr_137 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7db3f0 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7db3f0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f3, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7db3f0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000f3, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7db3f0 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7db3f4 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7db3f4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xac, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7db3f8 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xbf000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7db3fc | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7db3fc | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | store | 0x7db400 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7db400 | 79 |
| expr_159 | ExprNode | (unique, 0x10000103, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7db400 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000103, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7db400 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c3, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x7db404 | 82 |
| expr_165 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | call | 0x7db40c | 83 |
| expr_167 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | call | 0x7db414 | 84 |
| expr_169 | ExprNode | None (ram, 0x322040, 8), (register, 0x40a0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7db418 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7db418 | 86 |
| expr_173 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | return | 0x7db424 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x7db398 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7db39c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7db39c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7db3a4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7db3a4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7db3a4 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7db3a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7db3a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x7db3a8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000002b, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 10 | 0x7db3a8 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x30, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000002b, 8), (const, 0x30, 8) | inferred |
| 11 | 0x7db3a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7db3ac | (unique, 0x10000223, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7db3ac | (unique, 0x1000022b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000022b, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 14 | 0x7db3ac | (unique, 0x10000233, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000233, 4) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 15 | 0x7db3ac | (unique, 0x10000237, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000237, 4) | (const, 0x1b1, 4), (unique, 0x1000022b, 8) | exact |
| 16 | 0x7db3b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 17 | 0x7db3b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x7db3b0 | (unique, 0x1000003b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000003b, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 19 | 0x7db3b0 | (unique, 0x1000004b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7db3b0 | (unique, 0x10000053, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000053, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 21 | 0x7db3b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003b, 8), (const, 0x20, 8) | inferred |
| 22 | 0x7db3b0 | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x20, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000053, 8), (const, 0x20, 8) | inferred |
| 23 | 0x7db3b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000143, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7db3b4 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 25 | 0x7db3b8 | *((unique, 0x1000024b, 8)) = (unique, 0x10000233, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024b, 8), (unique, 0x10000233, 4) | exact |
| 26 | 0x7db3b8 | (unique, 0x1000023b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000023b, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 27 | 0x7db3b8 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x30, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x30, 8) | inferred |
| 28 | 0x7db3b8 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7db3b8 | (unique, 0x10000253, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000253, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 30 | 0x7db3b8 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x30, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x30, 8) | inferred |
| 31 | 0x7db3b8 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x4, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7db3b8 | *((unique, 0x10000263, 8)) = (unique, 0x10000237, 4) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x10000237, 4) | exact |
| 33 | 0x7db3bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 34 | 0x7db3bc | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7db3c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 36 | 0x7db3c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x7db3c0 | (unique, 0x10000083, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000083, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 38 | 0x7db3c0 | (unique, 0x10000093, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7db3c0 | (unique, 0x1000009b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000009b, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 40 | 0x7db3c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000083, 8), (const, 0x30, 8) | inferred |
| 41 | 0x7db3c0 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x30, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000009b, 8), (const, 0x30, 8) | inferred |
| 42 | 0x7db3c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000163, 8), (const, 0x4, 8) | inferred |
| 43 | 0x7db3c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7db3c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 45 | 0x7db3c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 46 | 0x7db3cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 47 | 0x7db3cc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x7db3d0 | *((unique, 0x100000bb, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x5020, 4) | exact |
| 49 | 0x7db3d0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100000ab, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 50 | 0x7db3d0 | (unique, 0x100000bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7db3d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x30, 8) | inferred |
| 52 | 0x7db3d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 53 | 0x7db3d4 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7db3d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7db3d8 | (unique, 0x100000cb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100000cb, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 56 | 0x7db3d8 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x30, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000cb, 8), (const, 0x30, 8) | inferred |
| 57 | 0x7db3d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000183, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7db3dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x7db3dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 60 | 0x7db3e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 61 | 0x7db3e4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 62 | 0x7db3e4 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x7db3e8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 64 | 0x7db3e8 | (unique, 0x100000db, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100000db, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 65 | 0x7db3e8 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x30, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000db, 8), (const, 0x30, 8) | inferred |
| 66 | 0x7db3e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 67 | 0x7db3ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 68 | 0x7db3ec | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7db3f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x7db3f0 | (unique, 0x100000f3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100000f3, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 71 | 0x7db3f0 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x20, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000f3, 8), (const, 0x20, 8) | inferred |
| 72 | 0x7db3f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 73 | 0x7db3f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x7db3f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 75 | 0x7db3f8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xbf000000, 4) | inferred |
| 76 | 0x7db3fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x7db3fc | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x7db400 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 79 | 0x7db400 | (unique, 0x10000103, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000103, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 80 | 0x7db400 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x30, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000103, 8), (const, 0x30, 8) | inferred |
| 81 | 0x7db400 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c3, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7db404 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x7db40c | (ram, 0x321f90, 8)((register, 0x40a0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a0, 8) | inferred |
| 84 | 0x7db414 | (ram, 0x322040, 8)((register, 0x40a0, 8)) |  | (ram, 0x322040, 8), (register, 0x40a0, 8) | inferred |
| 85 | 0x7db418 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 86 | 0x7db418 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7db424 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db388\n0x7db424"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db388 | 0x7db424 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db388\n0x7db427"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db388 | 0x7db427 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | center | RwV3d * |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x322040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetCenter["SetCenter"]
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    SetCenter -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    SetCenter -->|"call"| RwFrameUpdateObjects_callee
    RwFrameOrthoNormalize_callee["RwFrameOrthoNormalize"]
    SetCenter -->|"call"| RwFrameOrthoNormalize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7db404` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7db40c` | No | Yes | RwFrameUpdateObjects |
| `RwFrameOrthoNormalize` | `—` | `0x322040` | `0x7db414` | No | Yes | RwFrameOrthoNormalize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886888` | — | — | INDIRECTION | No | Yes |
| `0x90b318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShadowCamera::SetCenter | CShadowCamera | WRITE | Yes | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

