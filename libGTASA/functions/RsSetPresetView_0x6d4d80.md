# Function: `RsSetPresetView`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4d80` |
| **Signature** | `RwBool RsSetPresetView(RwCamera * camera, RwInt32 viewNum)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6d4d80` .. `0x6d4e6b` |

## Function Metadata

**Comment:**

skeleton.cpp:947
DWARF DIE: e6781c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4d80
 * Signature: RwBool RsSetPresetView(RwCamera * camera, RwInt32 viewNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameSetIdentity @ 0x324900 | (global)
 * CALLEE: RwFrameRotate @ 0x31c0f0 | (global)
 * CALLEE: RwFrameTranslate @ 0x322850 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: PresetView * | PresetView
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwCamera * | RwCamera
 * TYPE: int | int
 */

/* skeleton.cpp:947
   DWARF DIE: e6781c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RsSetPresetView(RwCamera *camera,RwInt32 viewNum)

{
  int iVar1;
  PresetView *pPVar2;
  RwBool RVar3;
  PresetView *translation;
  RwFrame *frame;
  
                    /* Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: PresetView * view@[???]
                       Unresolved local var: RwInt32 count@[???]
                       Unresolved local var: RwMatrix * matrix@[???]
                       Unresolved local var: RwV3d * pos@[???] */
  RVar3 = 0;
  if ((((camera != (RwCamera *)0x0) && (NumPresetViews != 0)) && (RVar3 = 0, -1 < viewNum)) &&
     (iVar1 = NumPresetViews - viewNum, iVar1 != 0 && viewNum <= NumPresetViews)) {
    frame = (camera->object).object.parent;
    translation = PresetViews;
    pPVar2 = PresetViews;
    if (1 < iVar1) {
      for (; (translation = (PresetView *)0x0, pPVar2 != (PresetView *)0x0 &&
             (translation = pPVar2->next, 2 < iVar1)); iVar1 = iVar1 + -1) {
        pPVar2 = translation;
      }
    }
    CurrentPresetView = viewNum;
    RwFrameSetIdentity(frame);
    RwFrameRotate(frame,&Xaxis,-translation->el,rwCOMBINEREPLACE);
    RwFrameRotate(frame,&Yaxis,translation->az,rwCOMBINEPOSTCONCAT);
    RwFrameTranslate(frame,&translation->pos,rwCOMBINEPOSTCONCAT);
    RwFrameUpdateObjects(frame);
    RwCameraSetNearClipPlane(camera,translation->nearClip);
    RwCameraSetFarClipPlane(camera,translation->farClip);
    RVar3 = 1;
  }
  return RVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4d94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d4d98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x6d4d98` | **CBRANCH** | `` | `(ram, 0x6d4e5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6d4da4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b380, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6d4da4` | **CBRANCH** | `` | `(ram, 0x6d4e5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d4da8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6d4dac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 7 | `0x6d4dac` | **CBRANCH** | `` | `(ram, 0x6d4e5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6d4db0` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xd9b380, 4), (register, 0x4008, 4)` | Integer subtraction |
| 9 | `0x6d4db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x6d4db4` | **INT_SLESSEQUAL** | `(unique, 0x2900, 1)` | `(register, 0x4008, 4), (ram, 0xd9b380, 4)` | Signed integer less-than-or-equal (<=) |
| 11 | `0x6d4db4` | **CBRANCH** | `` | `(ram, 0x6d4e5c, 1), (unique, 0x10000056, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d4db4` | **BOOL_AND** | `(unique, 0x10000056, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean AND |
| 13 | `0x6d4dc4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6d4dc4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d4dc4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d4dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d4dd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 18 | `0x6d4dd0` | **CBRANCH** | `` | `(ram, 0x6d4dec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d4dd0` | **COPY** | `(unique, 0x100000d1, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |
| 20 | `0x6d4dd0` | **COPY** | `(unique, 0x100000e5, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |
| 21 | `0x6d4dd4` | **INT_NOTEQUAL** | `(unique, 0x1000005f, 1)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6d4dd4` | **CBRANCH** | `` | `(ram, 0x6d4dec, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d4dd4` | **MULTIEQUAL** | `(unique, 0x1000005b, 4)` | `(unique, 0x78c00, 4), (unique, 0x7b600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6d4dd4` | **MULTIEQUAL** | `(unique, 0x10000060, 8)` | `(unique, 0x100000dd, 8), (unique, 0x100000e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6d4dd4` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x6d4dd8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6d4dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d4de0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x1000005b, 4)` | Signed integer less-than (<) |
| 29 | `0x6d4de0` | **CBRANCH** | `` | `(ram, 0x6d4dec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d4de4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000005b, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x6d4de8` | **COPY** | `(unique, 0x100000dd, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 32 | `0x6d4dec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000d1, 8), (unique, 0x10000068, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6d4df0` | **CALL** | `` | `(ram, 0x324900, 8), (register, 0x40a8, 8)` | Direct function call |
| 34 | `0x6d4df0` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(unique, 0x100000d9, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d4df0` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d4df0` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d4df0` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 38 | `0x6d4df4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6d4df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d4e04` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 41 | `0x6d4e0c` | **CALL** | `` | `(ram, 0x31c0f0, 8), (register, 0x40a8, 8), (unique, 0x10000071, 8), (...` | Direct function call |
| 42 | `0x6d4e0c` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d4e0c` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d4e0c` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d4e0c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x98cd30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d4e10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6d4e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d4e24` | **CALL** | `` | `(ram, 0x31c0f0, 8), (register, 0x40a8, 8), (unique, 0x10000079, 8), (...` | Direct function call |
| 49 | `0x6d4e24` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d4e24` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d4e24` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d4e24` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x98cd3c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d4e34` | **CALL** | `` | `(ram, 0x322850, 8), (register, 0x40a8, 8), (unique, 0x100000ed, 8), (...` | Direct function call |
| 54 | `0x6d4e34` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d4e34` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6d4e34` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d4e34` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d4e3c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a8, 8)` | Direct function call |
| 59 | `0x6d4e3c` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d4e3c` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d4e3c` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6d4e40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x6d4e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d4e48` | **CALL** | `` | `(ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 65 | `0x6d4e48` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6d4e48` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d4e48` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d4e4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6d4e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d4e54` | **CALL** | `` | `(ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 71 | `0x6d4e54` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d4e54` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d4e54` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6d4e58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 75 | `0x6d4e5c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6d4e5c` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6d4e5c` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6d4e5c` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8), (ram, 0xd9b388, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6d4e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x6d4e68` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 81 | `0x6d4e68` | **COPY** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4)` | Direct copy/assignment of a value |
| 82 | `0x6d4e68` | **COPY** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |
| 83 | `0x6d4e68` | **COPY** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x40a8, 8) | ? | — | 59 | 146 | 87 |
| translation | (unique, 0x10000068, 8) | ? | — | 382 | 520 | 138 |
| translation | (unique, 0x100000d1, 8) | ? | — | 382 | 534 | 152 |
| translation | (register, 0x40a0, 8) | ? | — | 382 | 538 | 156 |
| translation | (register, 0x40a0, 8) | ? | — | 77 | 536 | 459 |
| RVar3 | (register, 0x4000, 4) | ? | — | 320 | 429 | 109 |
| RVar3 | (register, 0x4000, 4) | ? | — | 428 | 429 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 429 | 431 | 2 |
| RVar3 | (register, 0x4000, 4) | ? | — | 429 | 430 | 1 |
| viewNum | (register, 0x4008, 4) | ? | — | 37 | 535 | 498 |
| camera | (register, 0x4000, 8) | ? | — | 25 | 524 | 499 |
| pPVar2 | (unique, 0x10000060, 8) | ? | — | 74 | 526 | 452 |
| pPVar2 | (unique, 0x100000dd, 8) | ? | — | 519 | 536 | 17 |
| pPVar2 | (unique, 0x100000e5, 8) | ? | — | 519 | 537 | 18 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 90 | 517 | 427 |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 43 | 517 | 474 |
| iVar1 | (unique, 0x1000005b, 4) | ? | — | 88 | 517 | 429 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| viewNum | typedef RwInt32 sdword | 1 |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| translation | (register, 0x40a0, 8) | 0x6d4dec | PTRSUB@0x6d4df4, PTRSUB@0x6d4e10, PTRSUB@0x6d4e34, PTRSUB@0x6d4e40, PTRSUB@0x6d4e4c |
| RVar3 | (register, 0x4000, 4) | 0x6d4e5c | COPY@0x6d4e68 |
| pPVar2 | (unique, 0x10000060, 8) | 0x6d4dd4 | INT_NOTEQUAL@0x6d4dd4, PTRSUB@0x6d4dd8 |
| iVar1 | (unique, 0x1000005b, 4) | 0x6d4dd4 | INT_SLESS@0x6d4de0, INT_ADD@0x6d4de4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 53

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4d80 | — |
| block_1 | BlockNode | B1 | 0x6d4d9c | — |
| block_2 | BlockNode | B2 | 0x6d4da8 | — |
| block_3 | BlockNode | B3 | 0x6d4db0 | — |
| block_4 | BlockNode | B4 | 0x6d4db8 | — |
| block_5 | BlockNode | B5 | 0x6d4dd4 | — |
| block_6 | BlockNode | B6 | 0x6d4dd8 | — |
| block_7 | BlockNode | B7 | 0x6d4de4 | — |
| block_8 | BlockNode | B8 | 0x6d4dec | — |
| block_9 | BlockNode | B9 | 0x6d4e5c | — |
| stmt_0 | StmtNode | assignment | 0x6d4d94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4d98 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6d4d98 | 2 |
| expr_5 | ExprNode | None (ram, 0x6d4e5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4da4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b380, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d4da4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d4e5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4da8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4dac | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6d4dac | 7 |
| expr_15 | ExprNode | None (ram, 0x6d4e5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4db0 | 8 |
| expr_17 | ExprNode | (unique, 0x7b600, 4) (ram, 0xd9b380, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4db0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4db4 | 10 |
| expr_21 | ExprNode | (unique, 0x2900, 1) (register, 0x4008, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6d4db4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d4e5c, 1), (unique, 0x10000056, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4db4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6d4dc4 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4dc4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4dc4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4dc4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4dd0 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x7b600, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6d4dd0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d4dec, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4dd0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d1, 8) (ram, 0xd9b388, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4dd0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e5, 8) (ram, 0xd9b388, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4dd4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6d4dd4 | 22 |
| expr_45 | ExprNode | None (ram, 0x6d4dec, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d4dd4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x78c00, 4), (unique, 0x7b600, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d4dd4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000060, 8) (unique, 0x100000dd, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4dd4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6d4dd8 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d4dd8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d4de0 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (unique, 0x1000005b, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6d4de0 | 29 |
| expr_59 | ExprNode | None (ram, 0x6d4dec, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d4de4 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000005b, 4), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d4de8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d4dec | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d1, 8), (unique, 0x10000068, 8), (regi... | — | — |
| stmt_66 | StmtNode | call | 0x6d4df0 | 33 |
| expr_67 | ExprNode | None (ram, 0x324900, 8), (register, 0x40a8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d4df0 | 34 |
| expr_69 | ExprNode | (ram, 0x98cd2c, 4) (unique, 0x100000d9, 4), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d4df0 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x60, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d4df0 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d4df0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d9, 4) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6d4df4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d4df4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d4e04 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | call | 0x6d4e0c | 41 |
| expr_83 | ExprNode | None (ram, 0x31c0f0, 8), (register, 0x40a8, 8), (unique, 0x10000071, 8), (reg... | — | — |
| stmt_84 | StmtNode | assignment | 0x6d4e0c | 42 |
| expr_85 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d4e0c | 43 |
| expr_87 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d4e0c | 44 |
| expr_89 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d4e0c | 45 |
| expr_91 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x98cd30, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6d4e10 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d4e10 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6d4e24 | 48 |
| expr_97 | ExprNode | None (ram, 0x31c0f0, 8), (register, 0x40a8, 8), (unique, 0x10000079, 8), (reg... | — | — |
| stmt_98 | StmtNode | assignment | 0x6d4e24 | 49 |
| expr_99 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x8a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d4e24 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x8a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d4e24 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x8a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d4e24 | 52 |
| expr_105 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x98cd3c, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6d4e34 | 53 |
| expr_107 | ExprNode | None (ram, 0x322850, 8), (register, 0x40a8, 8), (unique, 0x100000ed, 8), (con... | — | — |
| stmt_108 | StmtNode | assignment | 0x6d4e34 | 54 |
| expr_109 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x8f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d4e34 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x8f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d4e34 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x8f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d4e34 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ed, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x6d4e3c | 58 |
| expr_117 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d4e3c | 59 |
| expr_119 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d4e3c | 60 |
| expr_121 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d4e3c | 61 |
| expr_123 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x92, 4) | — | — |
| stmt_124 | StmtNode | load | 0x6d4e40 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d4e40 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6d4e48 | 64 |
| expr_129 | ExprNode | None (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d4e48 | 65 |
| expr_131 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x9b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d4e48 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x9b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d4e48 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x9b, 4) | — | — |
| stmt_136 | StmtNode | load | 0x6d4e4c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d4e4c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6d4e54 | 70 |
| expr_141 | ExprNode | None (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d4e54 | 71 |
| expr_143 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0xa4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d4e54 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0xa4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d4e54 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0xa4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d4e58 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d4e5c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x6d4e5c | 76 |
| expr_153 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x6d4e5c | 77 |
| expr_155 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4)... | — | — |
| stmt_156 | StmtNode | assignment | 0x6d4e5c | 78 |
| expr_157 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (ram, 0xd9b388, 8), (ram, 0xd9b388, 8)... | — | — |
| stmt_158 | StmtNode | return | 0x6d4e68 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d4e68 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d4e68 | 81 |
| expr_163 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d4e68 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d4e68 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4d94 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x6d4d98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d4d98 | if ((unique, 0x31600, 1)) goto (ram, 0x6d4e5c, 1) |  | (ram, 0x6d4e5c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x6d4da4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd9b380, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b380, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6d4da4 | if ((unique, 0x31500, 1)) goto (ram, 0x6d4e5c, 1) |  | (ram, 0x6d4e5c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6d4da8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6d4dac | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 7 | 0x6d4dac | if ((unique, 0x30c00, 1)) goto (ram, 0x6d4e5c, 1) |  | (ram, 0x6d4e5c, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x6d4db0 | (unique, 0x7b600, 4) = (ram, 0xd9b380, 4) - (register, 0x4008, 4) | (unique, 0x7b600, 4) | (ram, 0xd9b380, 4), (register, 0x4008, 4) | exact |
| 9 | 0x6d4db0 | (register, 0x108, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 10 | 0x6d4db4 | (unique, 0x2900, 1) = int_slessequal((register, 0x4008, 4), (ram, 0xd9b380, 4)) | (unique, 0x2900, 1) | (register, 0x4008, 4), (ram, 0xd9b380, 4) | inferred |
| 11 | 0x6d4db4 | if ((unique, 0x10000056, 1)) goto (ram, 0x6d4e5c, 1) |  | (ram, 0x6d4e5c, 1), (unique, 0x10000056, 1) | inferred |
| 12 | 0x6d4db4 | (unique, 0x10000056, 1) = bool_and((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x10000056, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 13 | 0x6d4dc4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6d4dc4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d4dc4 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d4dc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6d4dd0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x7b600, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x7b600, 4) | inferred |
| 18 | 0x6d4dd0 | if ((unique, 0x2400, 1)) goto (ram, 0x6d4dec, 1) |  | (ram, 0x6d4dec, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x6d4dd0 | (unique, 0x100000d1, 8) = copy((ram, 0xd9b388, 8)) | (unique, 0x100000d1, 8) | (ram, 0xd9b388, 8) | inferred |
| 20 | 0x6d4dd0 | (unique, 0x100000e5, 8) = copy((ram, 0xd9b388, 8)) | (unique, 0x100000e5, 8) | (ram, 0xd9b388, 8) | inferred |
| 21 | 0x6d4dd4 | (unique, 0x1000005f, 1) = int_notequal((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 1) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d4dd4 | if ((unique, 0x1000005f, 1)) goto (ram, 0x6d4dec, 1) |  | (ram, 0x6d4dec, 1), (unique, 0x1000005f, 1) | inferred |
| 23 | 0x6d4dd4 | (unique, 0x1000005b, 4) = phi((unique, 0x78c00, 4), (unique, 0x7b600, 4)) | (unique, 0x1000005b, 4) | (unique, 0x78c00, 4), (unique, 0x7b600, 4) | inferred |
| 24 | 0x6d4dd4 | (unique, 0x10000060, 8) = phi((unique, 0x100000dd, 8), (unique, 0x100000e5, 8)) | (unique, 0x10000060, 8) | (unique, 0x100000dd, 8), (unique, 0x100000e5, 8) | inferred |
| 25 | 0x6d4dd4 | (unique, 0x10000068, 8) = copy((const, 0x0, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x6d4dd8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6d4dd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x28, 8) | inferred |
| 28 | 0x6d4de0 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x1000005b, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x1000005b, 4) | inferred |
| 29 | 0x6d4de0 | if ((unique, 0x2400, 1)) goto (ram, 0x6d4dec, 1) |  | (ram, 0x6d4dec, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x6d4de4 | (unique, 0x78c00, 4) = (unique, 0x1000005b, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x1000005b, 4), (const, 0xffffffff, 4) | exact |
| 31 | 0x6d4de8 | (unique, 0x100000dd, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a0, 8) | inferred |
| 32 | 0x6d4dec | (register, 0x40a0, 8) = phi((unique, 0x100000d1, 8), (unique, 0x10000068, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d1, 8), (unique, 0x10000068, 8), (register, 0x40a0... | inferred |
| 33 | 0x6d4df0 | (ram, 0x324900, 8)((register, 0x40a8, 8)) |  | (ram, 0x324900, 8), (register, 0x40a8, 8) | inferred |
| 34 | 0x6d4df0 | (ram, 0x98cd2c, 4) = indirect((unique, 0x100000d9, 4), (const, 0x60, 4)) | (ram, 0x98cd2c, 4) | (unique, 0x100000d9, 4), (const, 0x60, 4) | inferred |
| 35 | 0x6d4df0 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x60, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x60, 4) | inferred |
| 36 | 0x6d4df0 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x60, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x60, 4) | inferred |
| 37 | 0x6d4df0 | (unique, 0x100000d9, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000d9, 4) | (register, 0x4008, 4) | inferred |
| 38 | 0x6d4df4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6d4df4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 40 | 0x6d4e04 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x6d4e0c | (ram, 0x31c0f0, 8)((register, 0x40a8, 8), (unique, 0x10000071, 8), (register, 0x5000, 4), (const, 0x0, 4)) |  | (ram, 0x31c0f0, 8), (register, 0x40a8, 8), (unique, 0x10000071, 8),... | inferred |
| 42 | 0x6d4e0c | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x78, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x78, 4) | inferred |
| 43 | 0x6d4e0c | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x78, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x78, 4) | inferred |
| 44 | 0x6d4e0c | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x78, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x78, 4) | inferred |
| 45 | 0x6d4e0c | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x98cd30, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x98cd30, 8) | inferred |
| 46 | 0x6d4e10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6d4e10 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6d4e24 | (ram, 0x31c0f0, 8)((register, 0x40a8, 8), (unique, 0x10000079, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31c0f0, 8), (register, 0x40a8, 8), (unique, 0x10000079, 8),... | inferred |
| 49 | 0x6d4e24 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x8a, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x8a, 4) | inferred |
| 50 | 0x6d4e24 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x8a, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x8a, 4) | inferred |
| 51 | 0x6d4e24 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x8a, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x8a, 4) | inferred |
| 52 | 0x6d4e24 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x98cd3c, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x98cd3c, 8) | inferred |
| 53 | 0x6d4e34 | (ram, 0x322850, 8)((register, 0x40a8, 8), (unique, 0x100000ed, 8), (const, 0x2, 4)) |  | (ram, 0x322850, 8), (register, 0x40a8, 8), (unique, 0x100000ed, 8),... | inferred |
| 54 | 0x6d4e34 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x8f, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x8f, 4) | inferred |
| 55 | 0x6d4e34 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x8f, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x8f, 4) | inferred |
| 56 | 0x6d4e34 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x8f, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x8f, 4) | inferred |
| 57 | 0x6d4e34 | (unique, 0x100000ed, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100000ed, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 58 | 0x6d4e3c | (ram, 0x321f90, 8)((register, 0x40a8, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a8, 8) | inferred |
| 59 | 0x6d4e3c | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x92, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x92, 4) | inferred |
| 60 | 0x6d4e3c | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x92, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x92, 4) | inferred |
| 61 | 0x6d4e3c | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x92, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x92, 4) | inferred |
| 62 | 0x6d4e40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x6d4e40 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 64 | 0x6d4e48 | (ram, 0x320f10, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 65 | 0x6d4e48 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x9b, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x9b, 4) | inferred |
| 66 | 0x6d4e48 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x9b, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x9b, 4) | inferred |
| 67 | 0x6d4e48 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x9b, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x9b, 4) | inferred |
| 68 | 0x6d4e4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6d4e4c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6d4e54 | (ram, 0x32b960, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 71 | 0x6d4e54 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0xa4, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0xa4, 4) | inferred |
| 72 | 0x6d4e54 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0xa4, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0xa4, 4) | inferred |
| 73 | 0x6d4e54 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0xa4, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0xa4, 4) | inferred |
| 74 | 0x6d4e58 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 75 | 0x6d4e5c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 76 | 0x6d4e5c | (ram, 0x98cd2c, 4) = phi((ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0... | inferred |
| 77 | 0x6d4e5c | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0... | inferred |
| 78 | 0x6d4e5c | (ram, 0xd9b388, 8) = phi((ram, 0xd9b388, 8), (ram, 0xd9b388, 8), (ram, 0xd9b388, 8), (ram, 0xd9b388, 8), (ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (ram, 0xd9b388, 8), (ram, 0xd9b388, 8), (ram, 0... | inferred |
| 79 | 0x6d4e68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x6d4e68 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 81 | 0x6d4e68 | (ram, 0x98cd2c, 4) = copy((ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4) | inferred |
| 82 | 0x6d4e68 | (ram, 0xd9b380, 4) = copy((ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4) | inferred |
| 83 | 0x6d4e68 | (ram, 0xd9b388, 8) = copy((ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4d80\n0x6d4d98"]
    BB1["Block 1\n0x6d4d9c\n0x6d4da4"]
    BB2["Block 2\n0x6d4da8\n0x6d4dac"]
    BB3["Block 3\n0x6d4db0\n0x6d4db4"]
    BB4["Block 4\n0x6d4db8\n0x6d4dd0"]
    BB5["Block 5\n0x6d4dd4\n0x6d4dd4"]
    BB6["Block 6\n0x6d4dd8\n0x6d4de0"]
    BB7["Block 7\n0x6d4de4\n0x6d4de8"]
    BB8["Block 8\n0x6d4dec\n0x6d4e58"]
    BB9["Block 9\n0x6d4e5c\n0x6d4e68"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB5
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4d80 | 0x6d4d98 | 0 | 2 |
| 1 | 0x6d4d9c | 0x6d4da4 | 1 | 2 |
| 2 | 0x6d4da8 | 0x6d4dac | 1 | 2 |
| 3 | 0x6d4db0 | 0x6d4db4 | 1 | 2 |
| 4 | 0x6d4db8 | 0x6d4dd0 | 1 | 2 |
| 5 | 0x6d4dd4 | 0x6d4dd4 | 2 | 2 |
| 6 | 0x6d4dd8 | 0x6d4de0 | 1 | 2 |
| 7 | 0x6d4de4 | 0x6d4de8 | 1 | 1 |
| 8 | 0x6d4dec | 0x6d4e58 | 3 | 1 |
| 9 | 0x6d4e5c | 0x6d4e68 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4d80\n0x6d4d9b"]
    BB1["Block 1\n0x6d4d9c\n0x6d4da7"]
    BB2["Block 2\n0x6d4da8\n0x6d4daf"]
    BB3["Block 3\n0x6d4db0\n0x6d4db7"]
    BB4["Block 4\n0x6d4db8\n0x6d4dd3"]
    BB5["Block 5\n0x6d4dd4\n0x6d4dd7"]
    BB6["Block 6\n0x6d4dd8\n0x6d4de3"]
    BB7["Block 7\n0x6d4de4\n0x6d4deb"]
    BB8["Block 8\n0x6d4dec\n0x6d4e5b"]
    BB9["Block 9\n0x6d4e5c\n0x6d4e6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4d80 | 0x6d4d9b | 7 |
| 1 | 0x6d4d9c | 0x6d4da7 | 3 |
| 2 | 0x6d4da8 | 0x6d4daf | 2 |
| 3 | 0x6d4db0 | 0x6d4db7 | 2 |
| 4 | 0x6d4db8 | 0x6d4dd3 | 7 |
| 5 | 0x6d4dd4 | 0x6d4dd7 | 1 |
| 6 | 0x6d4dd8 | 0x6d4de3 | 3 |
| 7 | 0x6d4de4 | 0x6d4deb | 2 |
| 8 | 0x6d4dec | 0x6d4e5b | 28 |
| 9 | 0x6d4e5c | 0x6d4e6b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | viewNum | typedef RwInt32 sdword |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324900, 8) |
| call_arg | callee: (ram, 0x31c0f0, 8) |
| call_arg | callee: (ram, 0x31c0f0, 8) |
| call_arg | callee: (ram, 0x322850, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsSetPresetView["RsSetPresetView"]
    RsSetPreviousPresetView_caller["RsSetPreviousPresetView"]
    RsSetPreviousPresetView_caller --> RsSetPresetView
    RsSetNextPresetView_caller["RsSetNextPresetView"]
    RsSetNextPresetView_caller --> RsSetPresetView
    RsSavePresetView_caller["RsSavePresetView"]
    RsSavePresetView_caller --> RsSetPresetView
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    RsSetPresetView -->|"call"| RwFrameSetIdentity_callee
    RwFrameRotate_callee["RwFrameRotate"]
    RsSetPresetView -->|"call"| RwFrameRotate_callee
    RwFrameRotate_callee["RwFrameRotate"]
    RsSetPresetView -->|"call"| RwFrameRotate_callee
    RwFrameTranslate_callee["RwFrameTranslate"]
    RsSetPresetView -->|"call"| RwFrameTranslate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RsSetPresetView -->|"call"| RwFrameUpdateObjects_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    RsSetPresetView -->|"call"| RwCameraSetNearClipPlane_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    RsSetPresetView -->|"call"| RwCameraSetFarClipPlane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsSetPreviousPresetView` | `—` | `0x6d4eb8` |
| `RsSetNextPresetView` | `—` | `0x6d4e6c` |
| `RsSavePresetView` | `—` | `0x6d52c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameSetIdentity` | `—` | `0x324900` | `0x6d4df0` | No | Yes | RwFrameSetIdentity |
| `RwFrameRotate` | `—` | `0x31c0f0` | `0x6d4e0c` | No | Yes | RwFrameRotate |
| `RwFrameRotate` | `—` | `0x31c0f0` | `0x6d4e24` | No | Yes | RwFrameRotate |
| `RwFrameTranslate` | `—` | `0x322850` | `0x6d4e34` | No | Yes | RwFrameTranslate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x6d4e3c` | No | Yes | RwFrameUpdateObjects |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x6d4e48` | No | Yes | RwCameraSetNearClipPlane |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x6d4e54` | No | Yes | RwCameraSetFarClipPlane |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e8f0` | — | — | INDIRECTION | No | Yes |
| `0x8e9be0` | — | — | DATA | No | Yes |
| `0x6d4ea0` | RsSetNextPresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4eec` | RsSetPreviousPresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d54fc` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RsSetPresetView | — | WRITE | Yes | Yes |
