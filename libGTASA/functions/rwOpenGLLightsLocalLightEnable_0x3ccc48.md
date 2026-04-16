# Function: `_rwOpenGLLightsLocalLightEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ccc48` |
| **Signature** | `RwBool _rwOpenGLLightsLocalLightEnable(RpLight * localLight)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 162 |
| **Body Range** | `0x3ccc48` .. `0x3ccecf` |

## Function Metadata

**Comment:**

opengllights.cpp:447
DWARF DIE: 1e531f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ccc48
 * Signature: RwBool _rwOpenGLLightsLocalLightEnable(RpLight * localLight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glLightfv @ 0x323ac0 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: emu_glLightf @ 0x31f9d0 | (global)
 * CALLEE: RpLightGetConeAngle @ 0x3224b0 | (global)
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: RpLight * | RpLight
 * TYPE: undefined4 | undefined4
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* opengllights.cpp:447
   DWARF DIE: 1e531f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLLightsLocalLightEnable(RpLight *localLight)

{
  RwUInt8 *pRVar1;
  RwUInt8 RVar2;
  uint lightId;
  RwMatrix *pRVar3;
  GLenum pname;
  long lVar4;
  GLfloat param;
  RwReal RVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  RwReal local_6c;
  RwReal local_68;
  RwReal local_64;
  RwReal local_60;
  RwReal local_5c;
  RwReal local_58;
  undefined4 uStack_54;
  
                    /* Unresolved local var: RwReal lightRadius@[???]
                       Unresolved local var: int lightNum@[???] */
  if (localLight->isMainLight == '\0') {
                    /* Begin: inline int GetNextLightApplied(void) */
    if (openglLightApplied[1] == 0) {
      lVar4 = 1;
    }
    else if (openglLightApplied[2] == 0) {
      lVar4 = 2;
    }
    else if (openglLightApplied[3] == 0) {
      lVar4 = 3;
    }
    else if (openglLightApplied[4] == 0) {
      lVar4 = 4;
    }
    else if (openglLightApplied[5] == 0) {
      lVar4 = 5;
    }
    else if (openglLightApplied[6] == 0) {
      lVar4 = 6;
    }
    else {
      if (openglLightApplied[7] != 0) {
        return 1;
      }
      lVar4 = 7;
    }
  }
  else {
    lVar4 = 0;
  }
  if (localLight->radius == 0.0) {
    return 1;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: GLfloat[4] lightPos@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwRGBAReal * lightColor@[???]
                       Unresolved local var: GLenum glLightIdx@[???]
                       Unresolved local var: RwReal invLightRadius@[???]
                       Unresolved local var: RwFrame * lightFrame@[???]
                       Unresolved local var: RwMatrix * lightLTM@[???]
                       Unresolved local var: _rpOpenGLLightData * lightData@[???]
                       Unresolved local var: RpOpenGLLightAttentuation attenuationParams@[???]
                       Unresolved local var: RwV3d * lightLTMPos@[???] */
  lightId = (uint)lVar4 | 0x4000;
  fVar8 = 1.0 / localLight->radius;
  emu_glLightfv(lightId,0x1201,&(localLight->color).red);
  pRVar3 = RwFrameGetLTM((localLight->object).object.parent);
  local_60 = (pRVar3->pos).x;
  local_5c = (pRVar3->pos).y;
  local_58 = (pRVar3->pos).z;
  uStack_54 = 0x3f800000;
  emu_glLightfv(lightId,0x1203,&local_60);
  pRVar1 = &(localLight->object).object.type + rpOpenGLLightOffset;
  fVar6 = *(float *)(pRVar1 + 8);
  fVar7 = *(float *)(pRVar1 + 0xc);
  emu_glLightf(lightId,0x1207,*(GLfloat *)(pRVar1 + 4));
  emu_glLightf(lightId,0x1208,fVar8 * fVar6);
  emu_glLightf(lightId,0x1209,fVar8 * fVar8 * fVar7);
  RVar2 = (localLight->object).object.subType;
  if (RVar2 == 0x82) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: GLfloat[3] lightSpotDir@[DW_OP_breg31(sp): +4]
                       Unresolved local var: RwV3d * lightLTMAt@[???] */
    local_6c = (pRVar3->at).x;
    local_68 = (pRVar3->at).y;
    local_64 = (pRVar3->at).z;
    emu_glLightfv(lightId,0x1204,&local_6c);
    RVar5 = RpLightGetConeAngle(localLight);
    emu_glLightf(lightId,0x1206,RVar5 * 57.29578);
    param = *(GLfloat *)pRVar1;
    pname = 0x1205;
  }
  else if (RVar2 == 0x81) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: GLfloat[3] lightSpotDir@[DW_OP_breg31(sp): +4]
                       Unresolved local var: RwV3d * lightLTMAt@[???] */
    local_6c = (pRVar3->at).x;
    local_68 = (pRVar3->at).y;
    local_64 = (pRVar3->at).z;
    emu_glLightfv(lightId,0x1204,&local_6c);
    RVar5 = RpLightGetConeAngle(localLight);
    emu_glLightf(lightId,0x1206,RVar5 * 57.29578);
    pname = 0x1205;
    param = 0.0;
  }
  else {
    if (RVar2 != 0x80) {
      return 0;
    }
    param = 180.0;
    pname = 0x1206;
  }
  emu_glLightf(lightId,pname,param);
  if (openglLightStatus[lVar4] == 0) {
    emu_glEnable(lightId);
    openglLightStatus[lVar4] = 1;
  }
  openglLightApplied[lVar4] = 1;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ccc68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3ccc68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ccc6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x3ccc6c` | **CBRANCH** | `` | `(ram, 0x3ccd4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ccc70` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3ccc74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3ccc74` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3ccc74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ccc78` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 9 | `0x3ccc7c` | **CBRANCH** | `` | `(ram, 0x3ccd8c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ccc80` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40b0, 4), (const, 0x4000, 4)` | Bitwise OR |
| 11 | `0x3ccc80` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3ccc88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ccc94` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 14 | `0x3ccc98` | **CALL** | `` | `(ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1201, 4), (unique...` | Direct function call |
| 15 | `0x3ccc98` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3ccc98` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3ccc98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3ccc98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3ccc98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3ccc98` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3ccc98` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3ccc98` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ccc98` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ccc98` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3ccc98` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ccc98` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ccc98` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ccc9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3ccc9c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ccc9c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3ccc9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ccca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x3ccca0` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3ccca0` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ccca0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3ccca0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ccca0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ccca0` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ccca0` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3ccca0` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3ccca0` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3ccca0` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ccca0` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ccca0` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3ccca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 46 | `0x3ccca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ccca8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3cccb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3cccbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x3cccbc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3cccbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3cccc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x3cccc8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3cccc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ccccc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 56 | `0x3cccd0` | **CALL** | `` | `(ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1203, 4), (unique...` | Direct function call |
| 57 | `0x3cccd0` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3cccd0` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3cccd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3cccd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3cccd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3cccd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3cccd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x48f00, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3cccd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3cccd0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3cccd0` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3cccd0` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3cccd0` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3cccd0` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3cccd0` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3cccd0` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3cccd0` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3cccd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b2ec, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x3ccce4` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3ccce4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3ccce4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3ccce4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000234, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3ccce8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000256, 8)` | Load value from memory address |
| 79 | `0x3ccce8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 80 | `0x3ccce8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3ccce8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3ccce8` | **CAST** | `(unique, 0x10000256, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 83 | `0x3ccce8` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 84 | `0x3cccec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 85 | `0x3cccec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3cccec` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 87 | `0x3cccf0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 88 | `0x3cccf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 89 | `0x3cccf8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 90 | `0x3cccfc` | **CALL** | `` | `(ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1207, 4), (regist...` | Direct function call |
| 91 | `0x3cccfc` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3cccfc` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3cccfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3cccfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3cccfc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3cccfc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3cccfc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3cccfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3cccfc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3cccfc` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3cccfc` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3cccfc` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3cccfc` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3cccfc` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3cccfc` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3cccfc` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ccd0c` | **CALL** | `` | `(ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1208, 4), (regist...` | Direct function call |
| 108 | `0x3ccd0c` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ccd0c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3ccd0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3ccd0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3ccd0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3ccd0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3ccd0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3ccd0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3ccd0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3ccd0c` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3ccd0c` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3ccd0c` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ccd0c` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ccd0c` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ccd0c` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ccd0c` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ccd1c` | **CALL** | `` | `(ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1209, 4), (regist...` | Direct function call |
| 125 | `0x3ccd1c` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ccd1c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ccd1c` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ccd1c` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ccd1c` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ccd1c` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ccd1c` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ccd1c` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ccd1c` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3ccd20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x3ccd20` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3ccd20` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3ccd20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3ccd24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x82, 1)` | Integer equality comparison (==) |
| 146 | `0x3ccd28` | **CBRANCH** | `` | `(ram, 0x3ccd94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3ccd2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x81, 1)` | Integer equality comparison (==) |
| 148 | `0x3ccd30` | **CBRANCH** | `` | `(ram, 0x3ccde8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3ccd34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Integer inequality comparison (!=) |
| 150 | `0x3ccd38` | **CBRANCH** | `` | `(ram, 0x3cce78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3ccd40` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 152 | `0x3ccd44` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1206, 4)` | Direct copy/assignment of a value |
| 153 | `0x3ccd48` | **BRANCH** | `` | `(ram, 0x3cce38, 1)` | Unconditional jump to target address |
| 154 | `0x3ccd58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x3ccd58` | **CBRANCH** | `` | `(ram, 0x3cce98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3ccd60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 157 | `0x3ccd60` | **CBRANCH** | `` | `(ram, 0x3ccea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3ccd68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 159 | `0x3ccd68` | **CBRANCH** | `` | `(ram, 0x3ccea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3ccd70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 161 | `0x3ccd70` | **CBRANCH** | `` | `(ram, 0x3cceb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3ccd78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x3ccd78` | **CBRANCH** | `` | `(ram, 0x3cceb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3ccd80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x3ccd80` | **CBRANCH** | `` | `(ram, 0x3ccec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3ccd88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x3ccd88` | **CBRANCH** | `` | `(ram, 0x3ccec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3ccd94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 169 | `0x3ccd94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3ccd94` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3ccd9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3ccda8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x3ccda8` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3ccda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3ccdb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x3ccdb0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3ccdb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3ccdb8` | **CALL** | `` | `(ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1204, 4), (unique...` | Direct function call |
| 179 | `0x3ccdb8` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3ccdb8` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ccdb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48f00, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3ccdb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3ccdb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x48f00, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3ccdb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3ccdb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3ccdb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3ccdb8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3ccdb8` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3ccdb8` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3ccdb8` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3ccdb8` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3ccdb8` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3ccdb8` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3ccdb8` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3ccdc0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3224b0, 8), (register, 0x4000, 8)` | Direct function call |
| 196 | `0x3ccdc0` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3ccdc0` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3ccdc0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3ccdc0` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3ccdc0` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3ccdc0` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3ccdc0` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3ccdc0` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3ccdc0` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3ccdc0` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3ccdd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42652ee1, 4)` | Floating-point multiplication |
| 213 | `0x3ccdd8` | **CALL** | `` | `(ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1206, 4), (regist...` | Direct function call |
| 214 | `0x3ccdd8` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3ccdd8` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3ccdd8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3ccdd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3ccdd8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3ccdd8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3ccdd8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3ccdd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3ccdd8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3ccdd8` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3ccdd8` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3ccdd8` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3ccdd8` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3ccdd8` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3ccdd8` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3ccdd8` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3ccddc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 231 | `0x3ccddc` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 232 | `0x3ccde0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1205, 4)` | Direct copy/assignment of a value |
| 233 | `0x3ccde4` | **BRANCH** | `` | `(ram, 0x3cce38, 1)` | Unconditional jump to target address |
| 234 | `0x3ccde8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 235 | `0x3ccde8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3ccde8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3ccdf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3ccdfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x3ccdfc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3ccdfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3cce04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x3cce04` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3cce04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3cce0c` | **CALL** | `` | `(ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1204, 4), (unique...` | Direct function call |
| 245 | `0x3cce0c` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3cce0c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3cce0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48f00, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3cce0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3cce0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x48f00, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3cce0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3cce0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3cce0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3cce0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3cce0c` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3cce0c` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3cce0c` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3cce0c` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3cce0c` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3cce0c` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3cce0c` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3cce14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3224b0, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x3cce14` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3cce14` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3cce14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3cce14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3cce14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3cce14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3cce14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3cce14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3cce14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3cce14` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3cce14` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3cce14` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3cce14` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3cce14` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3cce14` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3cce14` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3cce28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42652ee1, 4)` | Floating-point multiplication |
| 279 | `0x3cce2c` | **CALL** | `` | `(ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1206, 4), (regist...` | Direct function call |
| 280 | `0x3cce2c` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3cce2c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3cce2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3cce2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3cce2c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3cce2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3cce2c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3cce2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3cce2c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3cce2c` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3cce2c` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3cce2c` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3cce2c` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3cce2c` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3cce2c` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3cce2c` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3cce30` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1205, 4)` | Direct copy/assignment of a value |
| 297 | `0x3cce34` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 298 | `0x3cce38` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3cce38` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3cce38` | **MULTIEQUAL** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3cce38` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3cce38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3cce38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3cce38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3cce38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3cce38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3cce38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3cce38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3cce38` | **MULTIEQUAL** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (ram, 0x99b2a4, 4), (ram, 0x99b2a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3cce38` | **MULTIEQUAL** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (ram, 0x99b2a8, 4), (ram, 0x99b2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3cce38` | **MULTIEQUAL** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (ram, 0x99b2ac, 4), (ram, 0x99b2ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3cce38` | **MULTIEQUAL** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (ram, 0x99b2b0, 4), (ram, 0x99b2b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3cce38` | **MULTIEQUAL** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (ram, 0x99b2b4, 4), (ram, 0x99b2b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3cce38` | **MULTIEQUAL** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (ram, 0x99b2b8, 4), (ram, 0x99b2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3cce38` | **MULTIEQUAL** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (ram, 0x99b2bc, 4), (ram, 0x99b2bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3cce3c` | **CALL** | `` | `(ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (register, 0x4008, 4), (reg...` | Direct function call |
| 317 | `0x3cce3c` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3cce3c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3cce3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3cce3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3cce3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3cce3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3cce3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3cce3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3cce3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3cce3c` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3cce3c` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3cce3c` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3cce3c` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3cce3c` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3cce3c` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3cce3c` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3cce48` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 334 | `0x3cce48` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x3cce4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 336 | `0x3cce4c` | **CBRANCH** | `` | `(ram, 0x3cce64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3cce54` | **CALL** | `` | `(ram, 0x331560, 8), (unique, 0x59b00, 4)` | Direct function call |
| 338 | `0x3cce54` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3cce54` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3cce54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3cce54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3cce54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3cce54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3cce54` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3cce54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3cce54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3cce54` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3cce54` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3cce54` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3cce54` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3cce54` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3cce54` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3cce54` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3cce60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 355 | `0x3cce60` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3cce60` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3cce60` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3cce60` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3cce60` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3cce60` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3cce60` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3cce60` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3cce60` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3cce60` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x3cce64` | **MULTIEQUAL** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3cce64` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3cce64` | **MULTIEQUAL** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (ram, 0x99b2a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3cce64` | **MULTIEQUAL** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (ram, 0x99b2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3cce64` | **MULTIEQUAL** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (ram, 0x99b2ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3cce64` | **MULTIEQUAL** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (ram, 0x99b2b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3cce64` | **MULTIEQUAL** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (ram, 0x99b2b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3cce64` | **MULTIEQUAL** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (ram, 0x99b2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3cce64` | **MULTIEQUAL** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (ram, 0x99b2bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3cce70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 375 | `0x3cce70` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3cce70` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3cce70` | **INDIRECT** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3cce70` | **INDIRECT** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3cce70` | **INDIRECT** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3cce70` | **INDIRECT** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3cce70` | **INDIRECT** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3cce70` | **INDIRECT** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3cce70` | **INDIRECT** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3cce70` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x99b2a0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3cce70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a4, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3cce7c` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |
| 387 | `0x3cce7c` | **COPY** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 388 | `0x3cce7c` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 389 | `0x3cce7c` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 390 | `0x3cce7c` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 391 | `0x3cce7c` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 392 | `0x3cce7c` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 393 | `0x3cce7c` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 394 | `0x3cce7c` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 395 | `0x3cce94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 396 | `0x3cce94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 397 | `0x3cce94` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |
| 398 | `0x3cce94` | **COPY** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 399 | `0x3cce94` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 400 | `0x3cce94` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 401 | `0x3cce94` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 402 | `0x3cce94` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 403 | `0x3cce94` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 404 | `0x3cce94` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 405 | `0x3cce94` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 406 | `0x3cce94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 407 | `0x3cce94` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |
| 408 | `0x3cce94` | **COPY** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 409 | `0x3cce94` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 410 | `0x3cce94` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 411 | `0x3cce94` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 412 | `0x3cce94` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 413 | `0x3cce94` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 414 | `0x3cce94` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 415 | `0x3cce94` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 416 | `0x3cce94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 417 | `0x3cce94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 418 | `0x3cce94` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |
| 419 | `0x3cce94` | **COPY** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 420 | `0x3cce94` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 421 | `0x3cce94` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 422 | `0x3cce94` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 423 | `0x3cce94` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 424 | `0x3cce94` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 425 | `0x3cce94` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 426 | `0x3cce94` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 427 | `0x3cce94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 428 | `0x3cce94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 429 | `0x3cce94` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |
| 430 | `0x3cce94` | **COPY** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 431 | `0x3cce94` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 432 | `0x3cce94` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 433 | `0x3cce94` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 434 | `0x3cce94` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 435 | `0x3cce94` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 436 | `0x3cce94` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 437 | `0x3cce94` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 438 | `0x3cce94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 439 | `0x3cce98` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 440 | `0x3cce9c` | **BRANCH** | `` | `(ram, 0x3ccc74, 1)` | Unconditional jump to target address |
| 441 | `0x3ccea0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 442 | `0x3ccea4` | **BRANCH** | `` | `(ram, 0x3ccc74, 1)` | Unconditional jump to target address |
| 443 | `0x3ccea8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 444 | `0x3cceac` | **BRANCH** | `` | `(ram, 0x3ccc74, 1)` | Unconditional jump to target address |
| 445 | `0x3cceb0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 446 | `0x3cceb4` | **BRANCH** | `` | `(ram, 0x3ccc74, 1)` | Unconditional jump to target address |
| 447 | `0x3cceb8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 448 | `0x3ccebc` | **BRANCH** | `` | `(ram, 0x3ccc74, 1)` | Unconditional jump to target address |
| 449 | `0x3ccec0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 450 | `0x3ccec4` | **BRANCH** | `` | `(ram, 0x3ccc74, 1)` | Unconditional jump to target address |
| 451 | `0x3ccec8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 452 | `0x3ccecc` | **BRANCH** | `` | `(ram, 0x3ccc74, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param | (register, 0x5000, 4) | ? | — | 231 | 1328 | 1097 |
| param | (register, 0x5000, 4) | ? | — | 222 | 1328 | 1106 |
| param | (register, 0x5000, 4) | ? | — | 1328 | 1330 | 2 |
| param | (register, 0x5000, 4) | ? | — | 405 | 1328 | 923 |
| RVar5 | (register, 0x5000, 4) | ? | — | 387 | 397 | 10 |
| RVar5 | (register, 0x5000, 4) | ? | — | 335 | 345 | 10 |
| fVar6 | (register, 0x5020, 4) | ? | — | 135 | 152 | 17 |
| fVar7 | (register, 0x5040, 4) | ? | — | 141 | 157 | 16 |
| localLight | (register, 0x4000, 8) | ? | — | 335 | 1836 | 1501 |
| fVar8 | (register, 0x5120, 4) | ? | — | 76 | 162 | 86 |
| local_6c | (unique, 0x48f00, 4) | ? | — | 308 | 1411 | 1103 |
| local_6c | (unique, 0x48f00, 4) | ? | — | 360 | 1408 | 1048 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1402 | 1402 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1402 | 1403 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1403 | 1404 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1404 | 1405 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1405 | 1406 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1406 | 1407 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1407 | 1418 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1408 | 1409 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1409 | 1410 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1410 | 1418 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1411 | 1412 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1412 | 1413 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1413 | 1418 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1414 | 1418 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1414 | 1415 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1415 | 1415 | 0 |
| local_5c | (unique, 0x48f00, 4) | ? | — | 105 | 1472 | 1367 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1472 | 1473 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1473 | 1474 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1474 | 1475 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1475 | 1486 | 11 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1476 | 1477 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1477 | 1478 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1478 | 1486 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1479 | 1480 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1480 | 1481 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1481 | 1486 | 5 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1482 | 1486 | 4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1482 | 1483 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1483 | 1483 | 0 |
| local_60 | (unique, 0x48f00, 4) | ? | — | 89 | 1455 | 1366 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1455 | 1456 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1456 | 1457 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1457 | 1458 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1458 | 1469 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1459 | 1460 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1460 | 1461 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1461 | 1469 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1462 | 1463 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1463 | 1464 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1464 | 1469 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1465 | 1469 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1465 | 1466 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1466 | 1466 | 0 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 118 | 1506 | 1388 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1506 | 1507 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1507 | 1508 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1508 | 1509 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1509 | 1520 | 11 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1510 | 1511 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1511 | 1512 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1512 | 1520 | 8 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1513 | 1514 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1514 | 1515 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1515 | 1520 | 5 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1516 | 1520 | 4 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1516 | 1517 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1517 | 1517 | 0 |
| local_64 | (unique, 0x48f00, 4) | ? | — | 327 | 1445 | 1118 |
| local_64 | (unique, 0x48f00, 4) | ? | — | 379 | 1442 | 1063 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1436 | 1436 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1436 | 1437 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1437 | 1438 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1438 | 1439 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1439 | 1440 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1440 | 1441 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1441 | 1452 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1442 | 1443 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1443 | 1444 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1444 | 1452 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1445 | 1446 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1446 | 1447 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1447 | 1452 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1448 | 1452 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1448 | 1449 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1449 | 1449 | 0 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 1833 | 1939 | 106 |
| RVar2 | (unique, 0x4a100, 1) | ? | — | 184 | 213 | 29 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 322 | 1428 | 1106 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 374 | 1425 | 1051 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1419 | 1419 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1419 | 1420 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1420 | 1421 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1421 | 1422 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1422 | 1423 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1423 | 1424 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1424 | 1435 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1425 | 1426 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1426 | 1427 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1427 | 1435 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1428 | 1429 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1429 | 1430 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1430 | 1435 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1431 | 1435 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1431 | 1432 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1432 | 1432 | 0 |
| lightId | (unique, 0x59b00, 4) | ? | — | 60 | 403 | 343 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 86 | 1850 | 1764 |
| pname | (register, 0x4008, 4) | ? | — | 231 | 1356 | 1125 |
| pname | (register, 0x4008, 4) | ? | — | 1353 | 1356 | 3 |
| pname | (register, 0x4008, 4) | ? | — | 1354 | 1356 | 2 |
| pname | (register, 0x4008, 4) | ? | — | 1355 | 1356 | 1 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 886 | 1854 | 968 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 39 | 888 | 849 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 454 | 888 | 434 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 458 | 888 | 430 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 460 | 888 | 428 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 462 | 888 | 426 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 466 | 888 | 422 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 468 | 888 | 420 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 470 | 888 | 418 |
| local_58 | (unique, 0x48f00, 4) | ? | — | 111 | 1489 | 1378 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1489 | 1490 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1490 | 1491 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1491 | 1492 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1492 | 1503 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1493 | 1494 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1494 | 1495 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1495 | 1503 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1496 | 1497 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1497 | 1498 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1498 | 1503 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1499 | 1503 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1499 | 1500 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1500 | 1500 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| localLight | RpLight * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| param | (register, 0x5000, 4) | 0x3cce38 | CALL@0x3cce3c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3cce38 | INDIRECT@0x3cce3c |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3cce38 | INDIRECT@0x3cce3c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3cce38 | INDIRECT@0x3cce3c |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | 0x3cce38 | INDIRECT@0x3cce3c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3cce38 | INDIRECT@0x3cce3c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3cce38 | INDIRECT@0x3cce3c |
| pname | (register, 0x4008, 4) | 0x3cce38 | CALL@0x3cce3c |
| lVar4 | (register, 0x40b0, 8) | 0x3ccc74 | SUBPIECE@0x3ccc80, PTRADD@0x3cce48, PTRADD@0x3cce60, PTRADD@0x3cce70 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x3cce38 | INDIRECT@0x3cce3c |

### SSA Def-Use Graph

Nodes: 137 | Edges: 306

## Decompiler AST

Nodes: 936 | Edges: 935

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ccc48 | — |
| block_1 | BlockNode | B1 | 0x3ccd4c | — |
| block_2 | BlockNode | B2 | 0x3cce98 | — |
| block_3 | BlockNode | B3 | 0x3ccd5c | — |
| block_4 | BlockNode | B4 | 0x3ccea0 | — |
| block_5 | BlockNode | B5 | 0x3ccd64 | — |
| block_6 | BlockNode | B6 | 0x3ccea8 | — |
| block_7 | BlockNode | B7 | 0x3ccd6c | — |
| block_8 | BlockNode | B8 | 0x3cceb0 | — |
| block_9 | BlockNode | B9 | 0x3ccd74 | — |
| block_10 | BlockNode | B10 | 0x3cceb8 | — |
| block_11 | BlockNode | B11 | 0x3ccd7c | — |
| block_12 | BlockNode | B12 | 0x3ccec0 | — |
| block_13 | BlockNode | B13 | 0x3ccd84 | — |
| block_14 | BlockNode | B14 | 0x3ccd8c | — |
| block_15 | BlockNode | B15 | 0x3ccec8 | — |
| block_16 | BlockNode | B16 | 0x3ccc70 | — |
| block_17 | BlockNode | B17 | 0x3ccc74 | — |
| block_18 | BlockNode | B18 | 0x3ccc80 | — |
| block_19 | BlockNode | B19 | 0x3ccd94 | — |
| block_20 | BlockNode | B20 | 0x3ccd2c | — |
| block_21 | BlockNode | B21 | 0x3ccde8 | — |
| block_22 | BlockNode | B22 | 0x3ccd34 | — |
| block_23 | BlockNode | B23 | 0x3cce78 | — |
| block_24 | BlockNode | B24 | 0x3ccd3c | — |
| block_25 | BlockNode | B25 | 0x3cce38 | — |
| block_26 | BlockNode | B26 | 0x3cce50 | — |
| block_27 | BlockNode | B27 | 0x3cce64 | — |
| block_28 | BlockNode | B28 | 0x3ccd8c | — |
| stmt_0 | StmtNode | load | 0x3ccc68 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ccc68 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ccc6c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3ccc6c | 3 |
| expr_7 | ExprNode | None (ram, 0x3ccd4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ccc70 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3ccc74 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ccc74 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_14 | StmtNode | assignment | 0x3ccc74 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ccc78 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ccc7c | 9 |
| expr_19 | ExprNode | None (ram, 0x3ccd8c, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ccc80 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (register, 0x40b0, 4), (const, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ccc80 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ccc88 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ccc94 | 13 |
| expr_27 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x3ccc98 | 14 |
| expr_29 | ExprNode | None (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1201, 4), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x3ccc98 | 15 |
| expr_31 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ccc98 | 16 |
| expr_33 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ccc98 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ccc98 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x52, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ccc98 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ccc98 | 20 |
| expr_41 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ccc98 | 21 |
| expr_43 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ccc98 | 22 |
| expr_45 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4), (const, 0x52, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ccc98 | 23 |
| expr_47 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ccc98 | 24 |
| expr_49 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4), (const, 0x52, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ccc98 | 25 |
| expr_51 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ccc98 | 26 |
| expr_53 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ccc98 | 27 |
| expr_55 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x3ccc9c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ccc9c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ccc9c | 30 |
| expr_61 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ccc9c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x3ccca0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ccca0 | 33 |
| expr_67 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ccca0 | 34 |
| expr_69 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ccca0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ccca0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ccca0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ccca0 | 38 |
| expr_77 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ccca0 | 39 |
| expr_79 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ccca0 | 40 |
| expr_81 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ccca0 | 41 |
| expr_83 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ccca0 | 42 |
| expr_85 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ccca0 | 43 |
| expr_87 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ccca0 | 44 |
| expr_89 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4), (const, 0x56, 4) | — | — |
| stmt_90 | StmtNode | load | 0x3ccca8 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ccca8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ccca8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000dc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cccb4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3cccbc | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cccbc | 50 |
| expr_101 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cccbc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3cccc8 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cccc8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cccc8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ccccc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3cccd0 | 56 |
| expr_113 | ExprNode | None (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1203, 4), (unique, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x3cccd0 | 57 |
| expr_115 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cccd0 | 58 |
| expr_117 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cccd0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x78, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cccd0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cccd0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cccd0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x48f00, 4), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cccd0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x48f00, 4), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cccd0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x78, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cccd0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x78, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cccd0 | 66 |
| expr_133 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4), (const, 0x78, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cccd0 | 67 |
| expr_135 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cccd0 | 68 |
| expr_137 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4), (const, 0x78, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cccd0 | 69 |
| expr_139 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4), (const, 0x78, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cccd0 | 70 |
| expr_141 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4), (const, 0x78, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cccd0 | 71 |
| expr_143 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cccd0 | 72 |
| expr_145 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4), (const, 0x78, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cccd8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (ram, 0x99b2ec, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ccce4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ccce4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ccce4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ccce4 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000234, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_156 | StmtNode | load | 0x3ccce8 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000256, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3ccce8 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ccce8 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ccce8 | 81 |
| expr_163 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ccce8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000256, 8) (unique, 0xef00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ccce8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3cccec | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cccec | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cccec | 86 |
| expr_173 | ExprNode | (unique, 0x10000266, 8) (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cccf0 | 87 |
| expr_175 | ExprNode | (register, 0x5100, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cccf4 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cccf8 | 89 |
| expr_179 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3cccfc | 90 |
| expr_181 | ExprNode | None (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1207, 4), (register,... | — | — |
| stmt_182 | StmtNode | assignment | 0x3cccfc | 91 |
| expr_183 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0xa8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cccfc | 92 |
| expr_185 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xa8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cccfc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cccfc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cccfc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cccfc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cccfc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cccfc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cccfc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cccfc | 100 |
| expr_201 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4), (const, 0xa8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cccfc | 101 |
| expr_203 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4), (const, 0xa8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cccfc | 102 |
| expr_205 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4), (const, 0xa8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cccfc | 103 |
| expr_207 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4), (const, 0xa8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cccfc | 104 |
| expr_209 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4), (const, 0xa8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cccfc | 105 |
| expr_211 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4), (const, 0xa8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cccfc | 106 |
| expr_213 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4), (const, 0xa8, 4) | — | — |
| stmt_214 | StmtNode | call | 0x3ccd0c | 107 |
| expr_215 | ExprNode | None (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1208, 4), (register,... | — | — |
| stmt_216 | StmtNode | assignment | 0x3ccd0c | 108 |
| expr_217 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0xaf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ccd0c | 109 |
| expr_219 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xaf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ccd0c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xaf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ccd0c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xaf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ccd0c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xaf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ccd0c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xaf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ccd0c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xaf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ccd0c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ccd0c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xaf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ccd0c | 117 |
| expr_235 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4), (const, 0xaf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ccd0c | 118 |
| expr_237 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4), (const, 0xaf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ccd0c | 119 |
| expr_239 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4), (const, 0xaf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ccd0c | 120 |
| expr_241 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4), (const, 0xaf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ccd0c | 121 |
| expr_243 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4), (const, 0xaf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ccd0c | 122 |
| expr_245 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4), (const, 0xaf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ccd0c | 123 |
| expr_247 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4), (const, 0xaf, 4) | — | — |
| stmt_248 | StmtNode | call | 0x3ccd1c | 124 |
| expr_249 | ExprNode | None (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1209, 4), (register,... | — | — |
| stmt_250 | StmtNode | assignment | 0x3ccd1c | 125 |
| expr_251 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0xb6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ccd1c | 126 |
| expr_253 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xb6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ccd1c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ccd1c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ccd1c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ccd1c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ccd1c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ccd1c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ccd1c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ccd1c | 134 |
| expr_269 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4), (const, 0xb6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ccd1c | 135 |
| expr_271 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4), (const, 0xb6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ccd1c | 136 |
| expr_273 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4), (const, 0xb6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ccd1c | 137 |
| expr_275 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4), (const, 0xb6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ccd1c | 138 |
| expr_277 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4), (const, 0xb6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ccd1c | 139 |
| expr_279 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4), (const, 0xb6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ccd1c | 140 |
| expr_281 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4), (const, 0xb6, 4) | — | — |
| stmt_282 | StmtNode | load | 0x3ccd20 | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ccd20 | 142 |
| expr_285 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ccd20 | 143 |
| expr_287 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ccd20 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fc, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ccd24 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x82, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x3ccd28 | 146 |
| expr_293 | ExprNode | None (ram, 0x3ccd94, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ccd2c | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x81, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x3ccd30 | 148 |
| expr_297 | ExprNode | None (ram, 0x3ccde8, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ccd34 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x3ccd38 | 150 |
| expr_301 | ExprNode | None (ram, 0x3cce78, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ccd40 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x43340000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ccd44 | 152 |
| expr_305 | ExprNode | (register, 0x4008, 4) (const, 0x1206, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3ccd48 | 153 |
| expr_307 | ExprNode | None (ram, 0x3cce38, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ccd58 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2a4, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3ccd58 | 155 |
| expr_311 | ExprNode | None (ram, 0x3cce98, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ccd60 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2a8, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x3ccd60 | 157 |
| expr_315 | ExprNode | None (ram, 0x3ccea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ccd68 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2ac, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x3ccd68 | 159 |
| expr_319 | ExprNode | None (ram, 0x3ccea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ccd70 | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2b0, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x3ccd70 | 161 |
| expr_323 | ExprNode | None (ram, 0x3cceb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ccd78 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2b4, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x3ccd78 | 163 |
| expr_327 | ExprNode | None (ram, 0x3cceb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ccd80 | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2b8, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x3ccd80 | 165 |
| expr_331 | ExprNode | None (ram, 0x3ccec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ccd88 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2bc, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x3ccd88 | 167 |
| expr_335 | ExprNode | None (ram, 0x3ccec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | load | 0x3ccd94 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ccd94 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ccd94 | 170 |
| expr_341 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ccd9c | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3ccda8 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ccda8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ccda8 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x3ccdb0 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ccdb0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ccdb0 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x3ccdb8 | 178 |
| expr_357 | ExprNode | None (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1204, 4), (unique, 0... | — | — |
| stmt_358 | StmtNode | assignment | 0x3ccdb8 | 179 |
| expr_359 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x180, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ccdb8 | 180 |
| expr_361 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x180, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ccdb8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x48f00, 4), (const, 0x180, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ccdb8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x180, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ccdb8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x48f00, 4), (const, 0x180, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ccdb8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x180, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ccdb8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x180, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ccdb8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x180, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ccdb8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x180, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ccdb8 | 188 |
| expr_377 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4), (const, 0x180, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ccdb8 | 189 |
| expr_379 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4), (const, 0x180, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ccdb8 | 190 |
| expr_381 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4), (const, 0x180, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ccdb8 | 191 |
| expr_383 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4), (const, 0x180, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ccdb8 | 192 |
| expr_385 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4), (const, 0x180, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ccdb8 | 193 |
| expr_387 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4), (const, 0x180, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ccdb8 | 194 |
| expr_389 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4), (const, 0x180, 4) | — | — |
| stmt_390 | StmtNode | call | 0x3ccdc0 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (ram, 0x3224b0, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ccdc0 | 196 |
| expr_393 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x183, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ccdc0 | 197 |
| expr_395 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x183, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ccdc0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x183, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ccdc0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x183, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ccdc0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x183, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ccdc0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x183, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ccdc0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x183, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ccdc0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x183, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ccdc0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x183, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ccdc0 | 205 |
| expr_411 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4), (const, 0x183, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ccdc0 | 206 |
| expr_413 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4), (const, 0x183, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ccdc0 | 207 |
| expr_415 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4), (const, 0x183, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ccdc0 | 208 |
| expr_417 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4), (const, 0x183, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3ccdc0 | 209 |
| expr_419 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4), (const, 0x183, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ccdc0 | 210 |
| expr_421 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4), (const, 0x183, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ccdc0 | 211 |
| expr_423 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4), (const, 0x183, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ccdd4 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42652ee1, 4) | — | — |
| stmt_426 | StmtNode | call | 0x3ccdd8 | 213 |
| expr_427 | ExprNode | None (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1206, 4), (register,... | — | — |
| stmt_428 | StmtNode | assignment | 0x3ccdd8 | 214 |
| expr_429 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x193, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ccdd8 | 215 |
| expr_431 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x193, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ccdd8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x193, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ccdd8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x193, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ccdd8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x193, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ccdd8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x193, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ccdd8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x193, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ccdd8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x193, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ccdd8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x193, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ccdd8 | 223 |
| expr_447 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4), (const, 0x193, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3ccdd8 | 224 |
| expr_449 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4), (const, 0x193, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3ccdd8 | 225 |
| expr_451 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4), (const, 0x193, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3ccdd8 | 226 |
| expr_453 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4), (const, 0x193, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3ccdd8 | 227 |
| expr_455 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4), (const, 0x193, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3ccdd8 | 228 |
| expr_457 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4), (const, 0x193, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3ccdd8 | 229 |
| expr_459 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4), (const, 0x193, 4) | — | — |
| stmt_460 | StmtNode | load | 0x3ccddc | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3ccddc | 231 |
| expr_463 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x24100, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3ccde0 | 232 |
| expr_465 | ExprNode | (register, 0x4008, 4) (const, 0x1205, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x3ccde4 | 233 |
| expr_467 | ExprNode | None (ram, 0x3cce38, 1) | — | — |
| stmt_468 | StmtNode | load | 0x3ccde8 | 234 |
| expr_469 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ccc68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3ccc68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x3ccc6c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x3ccc6c | if ((unique, 0x31500, 1)) goto (ram, 0x3ccd4c, 1) |  | (ram, 0x3ccd4c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3ccc70 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3ccc74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3ccc74 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 7 | 0x3ccc74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x3ccc78 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3ccc7c | if ((register, 0x101, 1)) goto (ram, 0x3ccd8c, 1) |  | (ram, 0x3ccd8c, 1), (register, 0x101, 1) | inferred |
| 10 | 0x3ccc80 | (unique, 0x59b00, 4) = int_or((register, 0x40b0, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (register, 0x40b0, 4), (const, 0x4000, 4) | inferred |
| 11 | 0x3ccc80 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 12 | 0x3ccc88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x3ccc94 | (register, 0x5120, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x3ccc98 | (ram, 0x323ac0, 8)((unique, 0x59b00, 4), (const, 0x1201, 4), (unique, 0x1000024e, 8)) |  | (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1201, 4), (uniq... | inferred |
| 15 | 0x3ccc98 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x52, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x52, 4) | inferred |
| 16 | 0x3ccc98 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x52, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x52, 4) | inferred |
| 17 | 0x3ccc98 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x52, 4) | inferred |
| 18 | 0x3ccc98 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x52, 4) | inferred |
| 19 | 0x3ccc98 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x52, 4) | inferred |
| 20 | 0x3ccc98 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x52, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x52, 4) | inferred |
| 21 | 0x3ccc98 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x52, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x52, 4) | inferred |
| 22 | 0x3ccc98 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x52, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x52, 4) | inferred |
| 23 | 0x3ccc98 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x52, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x52, 4) | inferred |
| 24 | 0x3ccc98 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x52, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x52, 4) | inferred |
| 25 | 0x3ccc98 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x52, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x52, 4) | inferred |
| 26 | 0x3ccc98 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x52, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x52, 4) | inferred |
| 27 | 0x3ccc98 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000024e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 28 | 0x3ccc9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3ccc9c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3ccc9c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3ccc9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3ccca0 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3ccca0 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x56, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x56, 4) | inferred |
| 34 | 0x3ccca0 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x56, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x56, 4) | inferred |
| 35 | 0x3ccca0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x56, 4) | inferred |
| 36 | 0x3ccca0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x56, 4) | inferred |
| 37 | 0x3ccca0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x56, 4) | inferred |
| 38 | 0x3ccca0 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x56, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x56, 4) | inferred |
| 39 | 0x3ccca0 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x56, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x56, 4) | inferred |
| 40 | 0x3ccca0 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x56, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x56, 4) | inferred |
| 41 | 0x3ccca0 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x56, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x56, 4) | inferred |
| 42 | 0x3ccca0 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x56, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x56, 4) | inferred |
| 43 | 0x3ccca0 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x56, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x56, 4) | inferred |
| 44 | 0x3ccca0 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x56, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x56, 4) | inferred |
| 45 | 0x3ccca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 46 | 0x3ccca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x3ccca8 | (unique, 0x100000dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3cccb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 49 | 0x3cccbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x3cccbc | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x3cccbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8) | inferred |
| 52 | 0x3cccc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x3cccc8 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 54 | 0x3cccc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3ccccc | (stack, 0xffffffffffffffac, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x3f800000, 4) | inferred |
| 56 | 0x3cccd0 | (ram, 0x323ac0, 8)((unique, 0x59b00, 4), (const, 0x1203, 4), (unique, 0x23700, 8)) |  | (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1203, 4), (uniq... | inferred |
| 57 | 0x3cccd0 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x78, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x78, 4) | inferred |
| 58 | 0x3cccd0 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x78, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x78, 4) | inferred |
| 59 | 0x3cccd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x78, 4) | inferred |
| 60 | 0x3cccd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x78, 4) | inferred |
| 61 | 0x3cccd0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x78, 4) | inferred |
| 62 | 0x3cccd0 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x48f00, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x48f00, 4), (const, 0x78, 4) | inferred |
| 63 | 0x3cccd0 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x48f00, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x48f00, 4), (const, 0x78, 4) | inferred |
| 64 | 0x3cccd0 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x78, 4) | inferred |
| 65 | 0x3cccd0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x78, 4) | inferred |
| 66 | 0x3cccd0 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x78, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x78, 4) | inferred |
| 67 | 0x3cccd0 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x78, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x78, 4) | inferred |
| 68 | 0x3cccd0 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x78, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x78, 4) | inferred |
| 69 | 0x3cccd0 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x78, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x78, 4) | inferred |
| 70 | 0x3cccd0 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x78, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x78, 4) | inferred |
| 71 | 0x3cccd0 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x78, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x78, 4) | inferred |
| 72 | 0x3cccd0 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x78, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x78, 4) | inferred |
| 73 | 0x3cccd8 | (register, 0x4040, 8) = int_sext((ram, 0x99b2ec, 4)) | (register, 0x4040, 8) | (ram, 0x99b2ec, 4) | inferred |
| 74 | 0x3ccce4 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3ccce4 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3ccce4 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3ccce4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000234, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000234, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3ccce8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000256, 8) | exact |
| 79 | 0x3ccce8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 80 | 0x3ccce8 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3ccce8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3ccce8 | (unique, 0x10000256, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000256, 8) | (unique, 0xef00, 8) | inferred |
| 83 | 0x3ccce8 | (unique, 0x1000025e, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1a2300, 8) | inferred |
| 84 | 0x3cccec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 85 | 0x3cccec | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3cccec | (unique, 0x10000266, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000266, 8) | (unique, 0xc000, 8) | inferred |
| 87 | 0x3cccf0 | (register, 0x5100, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x3cccf4 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x3cccf8 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x3cccfc | (ram, 0x31f9d0, 8)((unique, 0x59b00, 4), (const, 0x1207, 4), (register, 0x5000, 4)) |  | (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1207, 4), (regi... | inferred |
| 91 | 0x3cccfc | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0xa8, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0xa8, 4) | inferred |
| 92 | 0x3cccfc | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xa8, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xa8, 4) | inferred |
| 93 | 0x3cccfc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa8, 4) | inferred |
| 94 | 0x3cccfc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | inferred |
| 95 | 0x3cccfc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | inferred |
| 96 | 0x3cccfc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4) | inferred |
| 97 | 0x3cccfc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4) | inferred |
| 98 | 0x3cccfc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | inferred |
| 99 | 0x3cccfc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | inferred |
| 100 | 0x3cccfc | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0xa8, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0xa8, 4) | inferred |
| 101 | 0x3cccfc | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0xa8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0xa8, 4) | inferred |
| 102 | 0x3cccfc | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0xa8, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0xa8, 4) | inferred |
| 103 | 0x3cccfc | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0xa8, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0xa8, 4) | inferred |
| 104 | 0x3cccfc | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0xa8, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0xa8, 4) | inferred |
| 105 | 0x3cccfc | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0xa8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0xa8, 4) | inferred |
| 106 | 0x3cccfc | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0xa8, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0xa8, 4) | inferred |
| 107 | 0x3ccd0c | (ram, 0x31f9d0, 8)((unique, 0x59b00, 4), (const, 0x1208, 4), (register, 0x5100, 4)) |  | (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1208, 4), (regi... | inferred |
| 108 | 0x3ccd0c | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0xaf, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0xaf, 4) | inferred |
| 109 | 0x3ccd0c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xaf, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xaf, 4) | inferred |
| 110 | 0x3ccd0c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xaf, 4) | inferred |
| 111 | 0x3ccd0c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xaf, 4) | inferred |
| 112 | 0x3ccd0c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xaf, 4) | inferred |
| 113 | 0x3ccd0c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xaf, 4) | inferred |
| 114 | 0x3ccd0c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xaf, 4) | inferred |
| 115 | 0x3ccd0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | inferred |
| 116 | 0x3ccd0c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xaf, 4) | inferred |
| 117 | 0x3ccd0c | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0xaf, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0xaf, 4) | inferred |
| 118 | 0x3ccd0c | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0xaf, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0xaf, 4) | inferred |
| 119 | 0x3ccd0c | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0xaf, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0xaf, 4) | inferred |
| 120 | 0x3ccd0c | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0xaf, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0xaf, 4) | inferred |
| 121 | 0x3ccd0c | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0xaf, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0xaf, 4) | inferred |
| 122 | 0x3ccd0c | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0xaf, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0xaf, 4) | inferred |
| 123 | 0x3ccd0c | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0xaf, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0xaf, 4) | inferred |
| 124 | 0x3ccd1c | (ram, 0x31f9d0, 8)((unique, 0x59b00, 4), (const, 0x1209, 4), (register, 0x5120, 4)) |  | (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1209, 4), (regi... | inferred |
| 125 | 0x3ccd1c | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0xb6, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0xb6, 4) | inferred |
| 126 | 0x3ccd1c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xb6, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xb6, 4) | inferred |
| 127 | 0x3ccd1c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb6, 4) | inferred |
| 128 | 0x3ccd1c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb6, 4) | inferred |
| 129 | 0x3ccd1c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4) | inferred |
| 130 | 0x3ccd1c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb6, 4) | inferred |
| 131 | 0x3ccd1c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb6, 4) | inferred |
| 132 | 0x3ccd1c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4) | inferred |
| 133 | 0x3ccd1c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb6, 4) | inferred |
| 134 | 0x3ccd1c | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0xb6, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0xb6, 4) | inferred |
| 135 | 0x3ccd1c | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0xb6, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0xb6, 4) | inferred |
| 136 | 0x3ccd1c | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0xb6, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0xb6, 4) | inferred |
| 137 | 0x3ccd1c | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0xb6, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0xb6, 4) | inferred |
| 138 | 0x3ccd1c | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0xb6, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0xb6, 4) | inferred |
| 139 | 0x3ccd1c | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0xb6, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0xb6, 4) | inferred |
| 140 | 0x3ccd1c | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0xb6, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0xb6, 4) | inferred |
| 141 | 0x3ccd20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x3ccd20 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3ccd20 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3ccd20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fc, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3ccd24 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x82, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x82, 1) | inferred |
| 146 | 0x3ccd28 | if ((register, 0x108, 1)) goto (ram, 0x3ccd94, 1) |  | (ram, 0x3ccd94, 1), (register, 0x108, 1) | inferred |
| 147 | 0x3ccd2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x81, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x81, 1) | inferred |
| 148 | 0x3ccd30 | if ((register, 0x108, 1)) goto (ram, 0x3ccde8, 1) |  | (ram, 0x3ccde8, 1), (register, 0x108, 1) | inferred |
| 149 | 0x3ccd34 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 150 | 0x3ccd38 | if ((register, 0x108, 1)) goto (ram, 0x3cce78, 1) |  | (ram, 0x3cce78, 1), (register, 0x108, 1) | inferred |
| 151 | 0x3ccd40 | (register, 0x5000, 4) = copy((const, 0x43340000, 4)) | (register, 0x5000, 4) | (const, 0x43340000, 4) | inferred |
| 152 | 0x3ccd44 | (register, 0x4008, 4) = copy((const, 0x1206, 4)) | (register, 0x4008, 4) | (const, 0x1206, 4) | inferred |
| 153 | 0x3ccd48 | branch((ram, 0x3cce38, 1)) |  | (ram, 0x3cce38, 1) | inferred |
| 154 | 0x3ccd58 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2a4, 4), (const, 0x0, 4) | inferred |
| 155 | 0x3ccd58 | if ((unique, 0x31500, 1)) goto (ram, 0x3cce98, 1) |  | (ram, 0x3cce98, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x3ccd60 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2a8, 4), (const, 0x0, 4) | inferred |
| 157 | 0x3ccd60 | if ((unique, 0x31500, 1)) goto (ram, 0x3ccea0, 1) |  | (ram, 0x3ccea0, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x3ccd68 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2ac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2ac, 4), (const, 0x0, 4) | inferred |
| 159 | 0x3ccd68 | if ((unique, 0x31500, 1)) goto (ram, 0x3ccea8, 1) |  | (ram, 0x3ccea8, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x3ccd70 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2b0, 4), (const, 0x0, 4) | inferred |
| 161 | 0x3ccd70 | if ((unique, 0x31500, 1)) goto (ram, 0x3cceb0, 1) |  | (ram, 0x3cceb0, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x3ccd78 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2b4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2b4, 4), (const, 0x0, 4) | inferred |
| 163 | 0x3ccd78 | if ((unique, 0x31500, 1)) goto (ram, 0x3cceb8, 1) |  | (ram, 0x3cceb8, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x3ccd80 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2b8, 4), (const, 0x0, 4) | inferred |
| 165 | 0x3ccd80 | if ((unique, 0x31500, 1)) goto (ram, 0x3ccec0, 1) |  | (ram, 0x3ccec0, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x3ccd88 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2bc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2bc, 4), (const, 0x0, 4) | inferred |
| 167 | 0x3ccd88 | if ((unique, 0x31500, 1)) goto (ram, 0x3ccec8, 1) |  | (ram, 0x3ccec8, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x3ccd94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 169 | 0x3ccd94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 170 | 0x3ccd94 | (unique, 0x1000014c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3ccd9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 172 | 0x3ccda8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x3ccda8 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 174 | 0x3ccda8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | inferred |
| 175 | 0x3ccdb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x3ccdb0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 177 | 0x3ccdb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8) | inferred |
| 178 | 0x3ccdb8 | (ram, 0x323ac0, 8)((unique, 0x59b00, 4), (const, 0x1204, 4), (unique, 0x23700, 8)) |  | (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1204, 4), (uniq... | inferred |
| 179 | 0x3ccdb8 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x180, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x180, 4) | inferred |
| 180 | 0x3ccdb8 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x180, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x180, 4) | inferred |
| 181 | 0x3ccdb8 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x48f00, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48f00, 4), (const, 0x180, 4) | inferred |
| 182 | 0x3ccdb8 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x180, 4) | inferred |
| 183 | 0x3ccdb8 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x48f00, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x48f00, 4), (const, 0x180, 4) | inferred |
| 184 | 0x3ccdb8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x180, 4) | inferred |
| 185 | 0x3ccdb8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x180, 4) | inferred |
| 186 | 0x3ccdb8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x180, 4) | inferred |
| 187 | 0x3ccdb8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x180, 4) | inferred |
| 188 | 0x3ccdb8 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x180, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x180, 4) | inferred |
| 189 | 0x3ccdb8 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x180, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x180, 4) | inferred |
| 190 | 0x3ccdb8 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x180, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x180, 4) | inferred |
| 191 | 0x3ccdb8 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x180, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x180, 4) | inferred |
| 192 | 0x3ccdb8 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x180, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x180, 4) | inferred |
| 193 | 0x3ccdb8 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x180, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x180, 4) | inferred |
| 194 | 0x3ccdb8 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x180, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x180, 4) | inferred |
| 195 | 0x3ccdc0 | (register, 0x5000, 4) = (ram, 0x3224b0, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x3224b0, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x3ccdc0 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x183, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x183, 4) | inferred |
| 197 | 0x3ccdc0 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x183, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x183, 4) | inferred |
| 198 | 0x3ccdc0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x183, 4) | inferred |
| 199 | 0x3ccdc0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x183, 4) | inferred |
| 200 | 0x3ccdc0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x183, 4) | inferred |
| 201 | 0x3ccdc0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x183, 4) | inferred |
| 202 | 0x3ccdc0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x183, 4) | inferred |
| 203 | 0x3ccdc0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x183, 4) | inferred |
| 204 | 0x3ccdc0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x183, 4) | inferred |
| 205 | 0x3ccdc0 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x183, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x183, 4) | inferred |
| 206 | 0x3ccdc0 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x183, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x183, 4) | inferred |
| 207 | 0x3ccdc0 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x183, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x183, 4) | inferred |
| 208 | 0x3ccdc0 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x183, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x183, 4) | inferred |
| 209 | 0x3ccdc0 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x183, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x183, 4) | inferred |
| 210 | 0x3ccdc0 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x183, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x183, 4) | inferred |
| 211 | 0x3ccdc0 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x183, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x183, 4) | inferred |
| 212 | 0x3ccdd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42652ee1, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42652ee1, 4) | inferred |
| 213 | 0x3ccdd8 | (ram, 0x31f9d0, 8)((unique, 0x59b00, 4), (const, 0x1206, 4), (register, 0x5000, 4)) |  | (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1206, 4), (regi... | inferred |
| 214 | 0x3ccdd8 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x193, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x193, 4) | inferred |
| 215 | 0x3ccdd8 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x193, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x193, 4) | inferred |
| 216 | 0x3ccdd8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x193, 4) | inferred |
| 217 | 0x3ccdd8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x193, 4) | inferred |
| 218 | 0x3ccdd8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x193, 4) | inferred |
| 219 | 0x3ccdd8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x193, 4) | inferred |
| 220 | 0x3ccdd8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x193, 4) | inferred |
| 221 | 0x3ccdd8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x193, 4) | inferred |
| 222 | 0x3ccdd8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x193, 4) | inferred |
| 223 | 0x3ccdd8 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x193, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x193, 4) | inferred |
| 224 | 0x3ccdd8 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x193, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x193, 4) | inferred |
| 225 | 0x3ccdd8 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x193, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x193, 4) | inferred |
| 226 | 0x3ccdd8 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x193, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x193, 4) | inferred |
| 227 | 0x3ccdd8 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x193, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x193, 4) | inferred |
| 228 | 0x3ccdd8 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x193, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x193, 4) | inferred |
| 229 | 0x3ccdd8 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x193, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x193, 4) | inferred |
| 230 | 0x3ccddc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 231 | 0x3ccddc | (unique, 0x1000026e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000026e, 8) | (unique, 0x24100, 8) | inferred |
| 232 | 0x3ccde0 | (register, 0x4008, 4) = copy((const, 0x1205, 4)) | (register, 0x4008, 4) | (const, 0x1205, 4) | inferred |
| 233 | 0x3ccde4 | branch((ram, 0x3cce38, 1)) |  | (ram, 0x3cce38, 1) | inferred |
| 234 | 0x3ccde8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 235 | 0x3ccde8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 236 | 0x3ccde8 | (unique, 0x10000184, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x3ccdf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 238 | 0x3ccdfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x3ccdfc | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 240 | 0x3ccdfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | inferred |
| 241 | 0x3cce04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x3cce04 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 243 | 0x3cce04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3cce0c | (ram, 0x323ac0, 8)((unique, 0x59b00, 4), (const, 0x1204, 4), (unique, 0x23700, 8)) |  | (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1204, 4), (uniq... | inferred |
| 245 | 0x3cce0c | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x14c, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x14c, 4) | inferred |
| 246 | 0x3cce0c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x14c, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x14c, 4) | inferred |
| 247 | 0x3cce0c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x48f00, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48f00, 4), (const, 0x14c, 4) | inferred |
| 248 | 0x3cce0c | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x14c, 4) | inferred |
| 249 | 0x3cce0c | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x48f00, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x48f00, 4), (const, 0x14c, 4) | inferred |
| 250 | 0x3cce0c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x14c, 4) | inferred |
| 251 | 0x3cce0c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x14c, 4) | inferred |
| 252 | 0x3cce0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x14c, 4) | inferred |
| 253 | 0x3cce0c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x14c, 4) | inferred |
| 254 | 0x3cce0c | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x14c, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x14c, 4) | inferred |
| 255 | 0x3cce0c | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x14c, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x14c, 4) | inferred |
| 256 | 0x3cce0c | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x14c, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x14c, 4) | inferred |
| 257 | 0x3cce0c | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x14c, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x14c, 4) | inferred |
| 258 | 0x3cce0c | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x14c, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x14c, 4) | inferred |
| 259 | 0x3cce0c | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x14c, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x14c, 4) | inferred |
| 260 | 0x3cce0c | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x14c, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x14c, 4) | inferred |
| 261 | 0x3cce14 | (register, 0x5000, 4) = (ram, 0x3224b0, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x3224b0, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x3cce14 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x14f, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x14f, 4) | inferred |
| 263 | 0x3cce14 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x14f, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x14f, 4) | inferred |
| 264 | 0x3cce14 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14f, 4) | inferred |
| 265 | 0x3cce14 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14f, 4) | inferred |
| 266 | 0x3cce14 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x14f, 4) | inferred |
| 267 | 0x3cce14 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4) | inferred |
| 268 | 0x3cce14 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4) | inferred |
| 269 | 0x3cce14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4) | inferred |
| 270 | 0x3cce14 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x14f, 4) | inferred |
| 271 | 0x3cce14 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x14f, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x14f, 4) | inferred |
| 272 | 0x3cce14 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x14f, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x14f, 4) | inferred |
| 273 | 0x3cce14 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x14f, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x14f, 4) | inferred |
| 274 | 0x3cce14 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x14f, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x14f, 4) | inferred |
| 275 | 0x3cce14 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x14f, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x14f, 4) | inferred |
| 276 | 0x3cce14 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x14f, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x14f, 4) | inferred |
| 277 | 0x3cce14 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x14f, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x14f, 4) | inferred |
| 278 | 0x3cce28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42652ee1, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42652ee1, 4) | inferred |
| 279 | 0x3cce2c | (ram, 0x31f9d0, 8)((unique, 0x59b00, 4), (const, 0x1206, 4), (register, 0x5000, 4)) |  | (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1206, 4), (regi... | inferred |
| 280 | 0x3cce2c | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x15f, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x15f, 4) | inferred |
| 281 | 0x3cce2c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x15f, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x15f, 4) | inferred |
| 282 | 0x3cce2c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x15f, 4) | inferred |
| 283 | 0x3cce2c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15f, 4) | inferred |
| 284 | 0x3cce2c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4) | inferred |
| 285 | 0x3cce2c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4) | inferred |
| 286 | 0x3cce2c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4) | inferred |
| 287 | 0x3cce2c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4) | inferred |
| 288 | 0x3cce2c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x15f, 4) | inferred |
| 289 | 0x3cce2c | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x15f, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x15f, 4) | inferred |
| 290 | 0x3cce2c | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x15f, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x15f, 4) | inferred |
| 291 | 0x3cce2c | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x15f, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x15f, 4) | inferred |
| 292 | 0x3cce2c | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x15f, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x15f, 4) | inferred |
| 293 | 0x3cce2c | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x15f, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x15f, 4) | inferred |
| 294 | 0x3cce2c | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x15f, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x15f, 4) | inferred |
| 295 | 0x3cce2c | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x15f, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x15f, 4) | inferred |
| 296 | 0x3cce30 | (register, 0x4008, 4) = copy((const, 0x1205, 4)) | (register, 0x4008, 4) | (const, 0x1205, 4) | inferred |
| 297 | 0x3cce34 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 298 | 0x3cce38 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 299 | 0x3cce38 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 300 | 0x3cce38 | (ram, 0x99b2ec, 4) = phi((ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4) | inferred |
| 301 | 0x3cce38 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 302 | 0x3cce38 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 303 | 0x3cce38 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 304 | 0x3cce38 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 305 | 0x3cce38 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 306 | 0x3cce38 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 307 | 0x3cce38 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 308 | 0x3cce38 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 309 | 0x3cce38 | (ram, 0x99b2a4, 4) = phi((ram, 0x99b2a4, 4), (ram, 0x99b2a4, 4), (ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (ram, 0x99b2a4, 4), (ram, 0x99b2a4, 4) | inferred |
| 310 | 0x3cce38 | (ram, 0x99b2a8, 4) = phi((ram, 0x99b2a8, 4), (ram, 0x99b2a8, 4), (ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (ram, 0x99b2a8, 4), (ram, 0x99b2a8, 4) | inferred |
| 311 | 0x3cce38 | (ram, 0x99b2ac, 4) = phi((ram, 0x99b2ac, 4), (ram, 0x99b2ac, 4), (ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (ram, 0x99b2ac, 4), (ram, 0x99b2ac, 4) | inferred |
| 312 | 0x3cce38 | (ram, 0x99b2b0, 4) = phi((ram, 0x99b2b0, 4), (ram, 0x99b2b0, 4), (ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (ram, 0x99b2b0, 4), (ram, 0x99b2b0, 4) | inferred |
| 313 | 0x3cce38 | (ram, 0x99b2b4, 4) = phi((ram, 0x99b2b4, 4), (ram, 0x99b2b4, 4), (ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (ram, 0x99b2b4, 4), (ram, 0x99b2b4, 4) | inferred |
| 314 | 0x3cce38 | (ram, 0x99b2b8, 4) = phi((ram, 0x99b2b8, 4), (ram, 0x99b2b8, 4), (ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (ram, 0x99b2b8, 4), (ram, 0x99b2b8, 4) | inferred |
| 315 | 0x3cce38 | (ram, 0x99b2bc, 4) = phi((ram, 0x99b2bc, 4), (ram, 0x99b2bc, 4), (ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (ram, 0x99b2bc, 4), (ram, 0x99b2bc, 4) | inferred |
| 316 | 0x3cce3c | (ram, 0x31f9d0, 8)((unique, 0x59b00, 4), (register, 0x4008, 4), (register, 0x5000, 4)) |  | (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (register, 0x4008, 4), (r... | inferred |
| 317 | 0x3cce3c | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0xe7, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0xe7, 4) | inferred |
| 318 | 0x3cce3c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xe7, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xe7, 4) | inferred |
| 319 | 0x3cce3c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe7, 4) | inferred |
| 320 | 0x3cce3c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe7, 4) | inferred |
| 321 | 0x3cce3c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe7, 4) | inferred |
| 322 | 0x3cce3c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe7, 4) | inferred |
| 323 | 0x3cce3c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe7, 4) | inferred |
| 324 | 0x3cce3c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe7, 4) | inferred |
| 325 | 0x3cce3c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe7, 4) | inferred |
| 326 | 0x3cce3c | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0xe7, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0xe7, 4) | inferred |
| 327 | 0x3cce3c | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0xe7, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0xe7, 4) | inferred |
| 328 | 0x3cce3c | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0xe7, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0xe7, 4) | inferred |
| 329 | 0x3cce3c | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0xe7, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0xe7, 4) | inferred |
| 330 | 0x3cce3c | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0xe7, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0xe7, 4) | inferred |
| 331 | 0x3cce3c | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0xe7, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0xe7, 4) | inferred |
| 332 | 0x3cce3c | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0xe7, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0xe7, 4) | inferred |
| 333 | 0x3cce48 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 334 | 0x3cce48 | (unique, 0xe300, 8) = ptradd((ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 335 | 0x3cce4c | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 336 | 0x3cce4c | if ((unique, 0x31300, 1)) goto (ram, 0x3cce64, 1) |  | (ram, 0x3cce64, 1), (unique, 0x31300, 1) | inferred |
| 337 | 0x3cce54 | (ram, 0x331560, 8)((unique, 0x59b00, 4)) |  | (ram, 0x331560, 8), (unique, 0x59b00, 4) | inferred |
| 338 | 0x3cce54 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0xf5, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0xf5, 4) | inferred |
| 339 | 0x3cce54 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xf5, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xf5, 4) | inferred |
| 340 | 0x3cce54 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf5, 4) | inferred |
| 341 | 0x3cce54 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf5, 4) | inferred |
| 342 | 0x3cce54 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4) | inferred |
| 343 | 0x3cce54 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4) | inferred |
| 344 | 0x3cce54 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4) | inferred |
| 345 | 0x3cce54 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | inferred |
| 346 | 0x3cce54 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf5, 4) | inferred |
| 347 | 0x3cce54 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0xf5, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0xf5, 4) | inferred |
| 348 | 0x3cce54 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0xf5, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0xf5, 4) | inferred |
| 349 | 0x3cce54 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0xf5, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0xf5, 4) | inferred |
| 350 | 0x3cce54 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0xf5, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0xf5, 4) | inferred |
| 351 | 0x3cce54 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0xf5, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0xf5, 4) | inferred |
| 352 | 0x3cce54 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0xf5, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0xf5, 4) | inferred |
| 353 | 0x3cce54 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0xf5, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0xf5, 4) | inferred |
| 354 | 0x3cce60 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 355 | 0x3cce60 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0xfe, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0xfe, 4) | inferred |
| 356 | 0x3cce60 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xfe, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xfe, 4) | inferred |
| 357 | 0x3cce60 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0xfe, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0xfe, 4) | inferred |
| 358 | 0x3cce60 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0xfe, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0xfe, 4) | inferred |
| 359 | 0x3cce60 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0xfe, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0xfe, 4) | inferred |
| 360 | 0x3cce60 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0xfe, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0xfe, 4) | inferred |
| 361 | 0x3cce60 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0xfe, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0xfe, 4) | inferred |
| 362 | 0x3cce60 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0xfe, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0xfe, 4) | inferred |
| 363 | 0x3cce60 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0xfe, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0xfe, 4) | inferred |
| 364 | 0x3cce60 | (unique, 0xe300, 8) = ptradd((ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x99b310, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 365 | 0x3cce64 | (ram, 0x99b2ec, 4) = phi((ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4) | inferred |
| 366 | 0x3cce64 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 367 | 0x3cce64 | (ram, 0x99b2a4, 4) = phi((ram, 0x99b2a4, 4), (ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (ram, 0x99b2a4, 4) | inferred |
| 368 | 0x3cce64 | (ram, 0x99b2a8, 4) = phi((ram, 0x99b2a8, 4), (ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (ram, 0x99b2a8, 4) | inferred |
| 369 | 0x3cce64 | (ram, 0x99b2ac, 4) = phi((ram, 0x99b2ac, 4), (ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (ram, 0x99b2ac, 4) | inferred |
| 370 | 0x3cce64 | (ram, 0x99b2b0, 4) = phi((ram, 0x99b2b0, 4), (ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (ram, 0x99b2b0, 4) | inferred |
| 371 | 0x3cce64 | (ram, 0x99b2b4, 4) = phi((ram, 0x99b2b4, 4), (ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (ram, 0x99b2b4, 4) | inferred |
| 372 | 0x3cce64 | (ram, 0x99b2b8, 4) = phi((ram, 0x99b2b8, 4), (ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (ram, 0x99b2b8, 4) | inferred |
| 373 | 0x3cce64 | (ram, 0x99b2bc, 4) = phi((ram, 0x99b2bc, 4), (ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (ram, 0x99b2bc, 4) | inferred |
| 374 | 0x3cce70 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 375 | 0x3cce70 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x108, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x108, 4) | inferred |
| 376 | 0x3cce70 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x108, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x108, 4) | inferred |
| 377 | 0x3cce70 | (ram, 0x99b2a4, 4) = indirect((ram, 0x99b2a4, 4), (const, 0x108, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4), (const, 0x108, 4) | inferred |
| 378 | 0x3cce70 | (ram, 0x99b2a8, 4) = indirect((ram, 0x99b2a8, 4), (const, 0x108, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4), (const, 0x108, 4) | inferred |
| 379 | 0x3cce70 | (ram, 0x99b2ac, 4) = indirect((ram, 0x99b2ac, 4), (const, 0x108, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4), (const, 0x108, 4) | inferred |
| 380 | 0x3cce70 | (ram, 0x99b2b0, 4) = indirect((ram, 0x99b2b0, 4), (const, 0x108, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4), (const, 0x108, 4) | inferred |
| 381 | 0x3cce70 | (ram, 0x99b2b4, 4) = indirect((ram, 0x99b2b4, 4), (const, 0x108, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4), (const, 0x108, 4) | inferred |
| 382 | 0x3cce70 | (ram, 0x99b2b8, 4) = indirect((ram, 0x99b2b8, 4), (const, 0x108, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4), (const, 0x108, 4) | inferred |
| 383 | 0x3cce70 | (ram, 0x99b2bc, 4) = indirect((ram, 0x99b2bc, 4), (const, 0x108, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4), (const, 0x108, 4) | inferred |
| 384 | 0x3cce70 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2a0, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x99b2a0, 8) | inferred |
| 385 | 0x3cce70 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a4, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 386 | 0x3cce7c | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |
| 387 | 0x3cce7c | (ram, 0x99b310, 8) = copy((ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8) | inferred |
| 388 | 0x3cce7c | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 389 | 0x3cce7c | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 390 | 0x3cce7c | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 391 | 0x3cce7c | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 392 | 0x3cce7c | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 393 | 0x3cce7c | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 394 | 0x3cce7c | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 395 | 0x3cce94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 396 | 0x3cce94 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 397 | 0x3cce94 | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |
| 398 | 0x3cce94 | (ram, 0x99b310, 8) = copy((ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8) | inferred |
| 399 | 0x3cce94 | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 400 | 0x3cce94 | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 401 | 0x3cce94 | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 402 | 0x3cce94 | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 403 | 0x3cce94 | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 404 | 0x3cce94 | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 405 | 0x3cce94 | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 406 | 0x3cce94 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 407 | 0x3cce94 | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |
| 408 | 0x3cce94 | (ram, 0x99b310, 8) = copy((ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8) | inferred |
| 409 | 0x3cce94 | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 410 | 0x3cce94 | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 411 | 0x3cce94 | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 412 | 0x3cce94 | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 413 | 0x3cce94 | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 414 | 0x3cce94 | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 415 | 0x3cce94 | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 416 | 0x3cce94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 417 | 0x3cce94 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 418 | 0x3cce94 | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |
| 419 | 0x3cce94 | (ram, 0x99b310, 8) = copy((ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8) | inferred |
| 420 | 0x3cce94 | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 421 | 0x3cce94 | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 422 | 0x3cce94 | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 423 | 0x3cce94 | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 424 | 0x3cce94 | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 425 | 0x3cce94 | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 426 | 0x3cce94 | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 427 | 0x3cce94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 428 | 0x3cce94 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 429 | 0x3cce94 | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |
| 430 | 0x3cce94 | (ram, 0x99b310, 8) = copy((ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8) | inferred |
| 431 | 0x3cce94 | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 432 | 0x3cce94 | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 433 | 0x3cce94 | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 434 | 0x3cce94 | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 435 | 0x3cce94 | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 436 | 0x3cce94 | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 437 | 0x3cce94 | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 438 | 0x3cce94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 439 | 0x3cce98 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 440 | 0x3cce9c | branch((ram, 0x3ccc74, 1)) |  | (ram, 0x3ccc74, 1) | inferred |
| 441 | 0x3ccea0 | (register, 0x40b0, 8) = copy((const, 0x2, 8)) | (register, 0x40b0, 8) | (const, 0x2, 8) | inferred |
| 442 | 0x3ccea4 | branch((ram, 0x3ccc74, 1)) |  | (ram, 0x3ccc74, 1) | inferred |
| 443 | 0x3ccea8 | (register, 0x40b0, 8) = copy((const, 0x3, 8)) | (register, 0x40b0, 8) | (const, 0x3, 8) | inferred |
| 444 | 0x3cceac | branch((ram, 0x3ccc74, 1)) |  | (ram, 0x3ccc74, 1) | inferred |
| 445 | 0x3cceb0 | (register, 0x40b0, 8) = copy((const, 0x4, 8)) | (register, 0x40b0, 8) | (const, 0x4, 8) | inferred |
| 446 | 0x3cceb4 | branch((ram, 0x3ccc74, 1)) |  | (ram, 0x3ccc74, 1) | inferred |
| 447 | 0x3cceb8 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 448 | 0x3ccebc | branch((ram, 0x3ccc74, 1)) |  | (ram, 0x3ccc74, 1) | inferred |
| 449 | 0x3ccec0 | (register, 0x40b0, 8) = copy((const, 0x6, 8)) | (register, 0x40b0, 8) | (const, 0x6, 8) | inferred |
| 450 | 0x3ccec4 | branch((ram, 0x3ccc74, 1)) |  | (ram, 0x3ccc74, 1) | inferred |
| 451 | 0x3ccec8 | (register, 0x40b0, 8) = copy((const, 0x7, 8)) | (register, 0x40b0, 8) | (const, 0x7, 8) | inferred |
| 452 | 0x3ccecc | branch((ram, 0x3ccc74, 1)) |  | (ram, 0x3ccc74, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3ccc48\n0x3ccc6c"]
    BB1["Block 1\n0x3ccd4c\n0x3ccd58"]
    BB2["Block 2\n0x3cce98\n0x3cce9c"]
    BB3["Block 3\n0x3ccd5c\n0x3ccd60"]
    BB4["Block 4\n0x3ccea0\n0x3ccea4"]
    BB5["Block 5\n0x3ccd64\n0x3ccd68"]
    BB6["Block 6\n0x3ccea8\n0x3cceac"]
    BB7["Block 7\n0x3ccd6c\n0x3ccd70"]
    BB8["Block 8\n0x3cceb0\n0x3cceb4"]
    BB9["Block 9\n0x3ccd74\n0x3ccd78"]
    BB10["Block 10\n0x3cceb8\n0x3ccebc"]
    BB11["Block 11\n0x3ccd7c\n0x3ccd80"]
    BB12["Block 12\n0x3ccec0\n0x3ccec4"]
    BB13["Block 13\n0x3ccd84\n0x3ccd88"]
    BB14["Block 14\n0x3ccd8c\n0x3cce94"]
    BB15["Block 15\n0x3ccec8\n0x3ccecc"]
    BB16["Block 16\n0x3ccc70\n0x3ccc70"]
    BB17["Block 17\n0x3ccc74\n0x3ccc7c"]
    BB18["Block 18\n0x3ccc80\n0x3ccd28"]
    BB19["Block 19\n0x3ccd94\n0x3ccde4"]
    BB20["Block 20\n0x3ccd2c\n0x3ccd30"]
    BB21["Block 21\n0x3ccde8\n0x3cce34"]
    BB22["Block 22\n0x3ccd34\n0x3ccd38"]
    BB23["Block 23\n0x3cce78\n0x3cce94"]
    BB24["Block 24\n0x3ccd3c\n0x3ccd48"]
    BB25["Block 25\n0x3cce38\n0x3cce4c"]
    BB26["Block 26\n0x3cce50\n0x3cce60"]
    BB27["Block 27\n0x3cce64\n0x3cce94"]
    BB28["Block 28\n0x3ccd8c\n0x3cce94"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB28
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ccc48 | 0x3ccc6c | 0 | 2 |
| 1 | 0x3ccd4c | 0x3ccd58 | 1 | 2 |
| 2 | 0x3cce98 | 0x3cce9c | 1 | 1 |
| 3 | 0x3ccd5c | 0x3ccd60 | 1 | 2 |
| 4 | 0x3ccea0 | 0x3ccea4 | 1 | 1 |
| 5 | 0x3ccd64 | 0x3ccd68 | 1 | 2 |
| 6 | 0x3ccea8 | 0x3cceac | 1 | 1 |
| 7 | 0x3ccd6c | 0x3ccd70 | 1 | 2 |
| 8 | 0x3cceb0 | 0x3cceb4 | 1 | 1 |
| 9 | 0x3ccd74 | 0x3ccd78 | 1 | 2 |
| 10 | 0x3cceb8 | 0x3ccebc | 1 | 1 |
| 11 | 0x3ccd7c | 0x3ccd80 | 1 | 2 |
| 12 | 0x3ccec0 | 0x3ccec4 | 1 | 1 |
| 13 | 0x3ccd84 | 0x3ccd88 | 1 | 2 |
| 14 | 0x3ccd8c | 0x3cce94 | 1 | 0 |
| 15 | 0x3ccec8 | 0x3ccecc | 1 | 1 |
| 16 | 0x3ccc70 | 0x3ccc70 | 1 | 1 |
| 17 | 0x3ccc74 | 0x3ccc7c | 8 | 2 |
| 18 | 0x3ccc80 | 0x3ccd28 | 1 | 2 |
| 19 | 0x3ccd94 | 0x3ccde4 | 1 | 1 |
| 20 | 0x3ccd2c | 0x3ccd30 | 1 | 2 |
| 21 | 0x3ccde8 | 0x3cce34 | 1 | 1 |
| 22 | 0x3ccd34 | 0x3ccd38 | 1 | 2 |
| 23 | 0x3cce78 | 0x3cce94 | 1 | 0 |
| 24 | 0x3ccd3c | 0x3ccd48 | 1 | 1 |
| 25 | 0x3cce38 | 0x3cce4c | 3 | 2 |
| 26 | 0x3cce50 | 0x3cce60 | 1 | 1 |
| 27 | 0x3cce64 | 0x3cce94 | 2 | 0 |
| 28 | 0x3ccd8c | 0x3cce94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x3ccc48\n0x3ccc6f"]
    BB1["Block 1\n0x3ccc70\n0x3ccc73"]
    BB2["Block 2\n0x3ccc74\n0x3ccc7f"]
    BB3["Block 3\n0x3ccc80\n0x3ccd2b"]
    BB4["Block 4\n0x3ccd2c\n0x3ccd33"]
    BB5["Block 5\n0x3ccd34\n0x3ccd3b"]
    BB6["Block 6\n0x3ccd3c\n0x3ccd4b"]
    BB7["Block 7\n0x3ccd4c\n0x3ccd5b"]
    BB8["Block 8\n0x3ccd5c\n0x3ccd63"]
    BB9["Block 9\n0x3ccd64\n0x3ccd6b"]
    BB10["Block 10\n0x3ccd6c\n0x3ccd73"]
    BB11["Block 11\n0x3ccd74\n0x3ccd7b"]
    BB12["Block 12\n0x3ccd7c\n0x3ccd83"]
    BB13["Block 13\n0x3ccd84\n0x3ccd8b"]
    BB14["Block 14\n0x3ccd8c\n0x3ccd93"]
    BB15["Block 15\n0x3ccd94\n0x3ccde7"]
    BB16["Block 16\n0x3ccde8\n0x3cce37"]
    BB17["Block 17\n0x3cce38\n0x3cce4f"]
    BB18["Block 18\n0x3cce50\n0x3cce63"]
    BB19["Block 19\n0x3cce64\n0x3cce77"]
    BB20["Block 20\n0x3cce78\n0x3cce7b"]
    BB21["Block 21\n0x3cce7c\n0x3cce97"]
    BB22["Block 22\n0x3cce98\n0x3cce9f"]
    BB23["Block 23\n0x3ccea0\n0x3ccea7"]
    BB24["Block 24\n0x3ccea8\n0x3cceaf"]
    BB25["Block 25\n0x3cceb0\n0x3cceb7"]
    BB26["Block 26\n0x3cceb8\n0x3ccebf"]
    BB27["Block 27\n0x3ccec0\n0x3ccec7"]
    BB28["Block 28\n0x3ccec8\n0x3ccecf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"UNCONDITIONAL JUMP"| BB2
    BB23 -->|"UNCONDITIONAL JUMP"| BB2
    BB24 -->|"UNCONDITIONAL JUMP"| BB2
    BB25 -->|"UNCONDITIONAL JUMP"| BB2
    BB26 -->|"UNCONDITIONAL JUMP"| BB2
    BB27 -->|"UNCONDITIONAL JUMP"| BB2
    BB28 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ccc48 | 0x3ccc6f | 10 |
| 1 | 0x3ccc70 | 0x3ccc73 | 1 |
| 2 | 0x3ccc74 | 0x3ccc7f | 3 |
| 3 | 0x3ccc80 | 0x3ccd2b | 43 |
| 4 | 0x3ccd2c | 0x3ccd33 | 2 |
| 5 | 0x3ccd34 | 0x3ccd3b | 2 |
| 6 | 0x3ccd3c | 0x3ccd4b | 4 |
| 7 | 0x3ccd4c | 0x3ccd5b | 4 |
| 8 | 0x3ccd5c | 0x3ccd63 | 2 |
| 9 | 0x3ccd64 | 0x3ccd6b | 2 |
| 10 | 0x3ccd6c | 0x3ccd73 | 2 |
| 11 | 0x3ccd74 | 0x3ccd7b | 2 |
| 12 | 0x3ccd7c | 0x3ccd83 | 2 |
| 13 | 0x3ccd84 | 0x3ccd8b | 2 |
| 14 | 0x3ccd8c | 0x3ccd93 | 2 |
| 15 | 0x3ccd94 | 0x3ccde7 | 21 |
| 16 | 0x3ccde8 | 0x3cce37 | 20 |
| 17 | 0x3cce38 | 0x3cce4f | 6 |
| 18 | 0x3cce50 | 0x3cce63 | 5 |
| 19 | 0x3cce64 | 0x3cce77 | 5 |
| 20 | 0x3cce78 | 0x3cce7b | 1 |
| 21 | 0x3cce7c | 0x3cce97 | 7 |
| 22 | 0x3cce98 | 0x3cce9f | 2 |
| 23 | 0x3ccea0 | 0x3ccea7 | 2 |
| 24 | 0x3ccea8 | 0x3cceaf | 2 |
| 25 | 0x3cceb0 | 0x3cceb7 | 2 |
| 26 | 0x3cceb8 | 0x3ccebf | 2 |
| 27 | 0x3ccec0 | 0x3ccec7 | 2 |
| 28 | 0x3ccec8 | 0x3ccecf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 15 |
| 0 | 16 |
| 0 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 18 | 25 |
| 25 | 26 |
| 25 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | localLight | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ac0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x323ac0, 8) |
| call_arg | callee: (ram, 0x31f9d0, 8) |
| call_arg | callee: (ram, 0x31f9d0, 8) |
| call_arg | callee: (ram, 0x31f9d0, 8) |
| call_arg | callee: (ram, 0x323ac0, 8) |
| call_arg | callee: (ram, 0x3224b0, 8) |
| call_arg | callee: (ram, 0x31f9d0, 8) |
| call_arg | callee: (ram, 0x323ac0, 8) |
| call_arg | callee: (ram, 0x3224b0, 8) |
| call_arg | callee: (ram, 0x31f9d0, 8) |
| call_arg | callee: (ram, 0x31f9d0, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLLightsLocalLightEnable["_rwOpenGLLightsLocalLightEnable"]
    _rwOpenGLLightsLocalLightEnable_caller["_rwOpenGLLightsLocalLightEnable"]
    _rwOpenGLLightsLocalLightEnable_caller --> _rwOpenGLLightsLocalLightEnable
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightfv_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| RwFrameGetLTM_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightfv_callee
    emu_glLightf_callee["emu_glLightf"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightf_callee
    emu_glLightf_callee["emu_glLightf"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightf_callee
    emu_glLightf_callee["emu_glLightf"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightf_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightfv_callee
    RpLightGetConeAngle_callee["RpLightGetConeAngle"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| RpLightGetConeAngle_callee
    emu_glLightf_callee["emu_glLightf"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightf_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightfv_callee
    RpLightGetConeAngle_callee["RpLightGetConeAngle"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| RpLightGetConeAngle_callee
    emu_glLightf_callee["emu_glLightf"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightf_callee
    emu_glLightf_callee["emu_glLightf"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glLightf_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLLightsLocalLightEnable -->|"call"| emu_glEnable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsLocalLightEnable` | `—` | `0x324610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3ccc98` | No | Yes | emu_glLightfv |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3ccca0` | No | Yes | RwFrameGetLTM |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3cccd0` | No | Yes | emu_glLightfv |
| `emu_glLightf` | `—` | `0x31f9d0` | `0x3cccfc` | No | Yes | emu_glLightf |
| `emu_glLightf` | `—` | `0x31f9d0` | `0x3ccd0c` | No | Yes | emu_glLightf |
| `emu_glLightf` | `—` | `0x31f9d0` | `0x3ccd1c` | No | Yes | emu_glLightf |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3ccdb8` | No | Yes | emu_glLightfv |
| `RpLightGetConeAngle` | `—` | `0x3224b0` | `0x3ccdc0` | No | Yes | RpLightGetConeAngle |
| `emu_glLightf` | `—` | `0x31f9d0` | `0x3ccdd8` | No | Yes | emu_glLightf |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3cce0c` | No | Yes | emu_glLightfv |
| `RpLightGetConeAngle` | `—` | `0x3224b0` | `0x3cce14` | No | Yes | RpLightGetConeAngle |
| `emu_glLightf` | `—` | `0x31f9d0` | `0x3cce2c` | No | Yes | emu_glLightf |
| `emu_glLightf` | `—` | `0x31f9d0` | `0x3cce3c` | No | Yes | emu_glLightf |
| `emu_glEnable` | `—` | `0x331560` | `0x3cce54` | No | Yes | emu_glEnable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9433b8` | — | — | DATA | No | Yes |
| `0x32461c` | _rwOpenGLLightsLocalLightEnable | — | COMPUTED_CALL | Yes | Yes |
| `0x86b760` | — | — | INDIRECTION | No | Yes |
| `0x89a818` | — | — | DATA | No | Yes |
