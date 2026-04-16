# Function: `_rwOpenGLLightsGlobalLightsEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc8d8` |
| **Signature** | `RwBool _rwOpenGLLightsGlobalLightsEnable(RpLightFlag lightFlags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x3cc8d8` .. `0x3ccc47` |

## Function Metadata

**Comment:**

opengllights.cpp:348
DWARF DIE: 1e51fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc8d8
 * Signature: RwBool _rwOpenGLLightsGlobalLightsEnable(RpLightFlag lightFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: emu_glLightfv @ 0x323ac0 | (global)
 * CALLEE: emu_glLightf @ 0x31f9d0 | (global)
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: long * | long
 * TYPE: RpLightFlag | RpLightFlag
 * TYPE: uint | uint
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwMatrix * | RwMatrix
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x99b310 | openglLightStatus | read,write | type:../types_typedefs/RwBool.md | doc:../global_variables/openglLightStatus.md
 */

/* opengllights.cpp:348
   DWARF DIE: 1e51fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLLightsGlobalLightsEnable(RpLightFlag lightFlags)

{
  uint lightId;
  RwMatrix *pRVar1;
  RwBool RVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  float local_80;
  float local_7c;
  float local_78;
  uint local_74;
  
                    /* Unresolved local var: RwBool lightingEnabled@[???]
                       Unresolved local var: RpWorld * world@[???]
                       Unresolved local var: RwLLLink * curDirLight@[???]
                       Unresolved local var: RwLLLink * endDirLight@[???] */
                    /* Begin: inline void ClearLightApplied(void) */
  RVar2 = 0;
  plVar4 = (long *)(*(long *)((long)RwEngineInstance + 8) + 0x60);
  plVar5 = (long *)*plVar4;
  openglUseAmbientLight = 0;
  openglAmbientLight.blue = 0.0;
  openglAmbientLight.alpha = 1.0;
  openglAmbientLight.red = 0.0;
  openglAmbientLight.green = 0.0;
  openglLightApplied[4] = 0;
  openglLightApplied[5] = 0;
  openglLightApplied[6] = 0;
  openglLightApplied[7] = 0;
  openglLightApplied[0] = 0;
  openglLightApplied[1] = 0;
  openglLightApplied[2] = 0;
  openglLightApplied[3] = 0;
  if (plVar5 != plVar4) {
    do {
      if ((*(byte *)((long)plVar5 + -0x4e) & lightFlags) != 0) {
        if (*(char *)((long)plVar5 + -0x4f) == '\x01') {
          if (*(char *)((long)plVar5 + 0x12) == '\0') {
                    /* Begin: lexical_block_1
                       Unresolved local var: RpLight * light@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int lightNum@[???]
                       Begin: inline int GetNextLightApplied(void) */
            if (openglLightApplied[1] == 0) {
              lVar3 = 1;
            }
            else if (openglLightApplied[2] == 0) {
              lVar3 = 2;
            }
            else if (openglLightApplied[3] == 0) {
              lVar3 = 3;
            }
            else if (openglLightApplied[4] == 0) {
              lVar3 = 4;
            }
            else if (openglLightApplied[5] == 0) {
              lVar3 = 5;
            }
            else if (openglLightApplied[6] == 0) {
              lVar3 = 6;
            }
            else {
              if (openglLightApplied[7] != 0) {
                RVar2 = 1;
                goto LAB_003ccad4;
              }
              lVar3 = 7;
            }
          }
          else {
            lVar3 = 0;
          }
                    /* Begin: inline void openglApplyDirectionalLight(RpLight * light, RwUInt32
                       lightIdx)
                       Unresolved local var: GLfloat[4] lightDirection@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwFrame * lightFrame@[???]
                       Unresolved local var: RwV3d * lightAt@[???]
                       Unresolved local var: RwMatrix * lightLTM@[???] */
          pRVar1 = RwFrameGetLTM((RwFrame *)plVar5[-9]);
          lightId = (uint)lVar3 | 0x4000;
          local_80 = -(pRVar1->at).x;
          local_7c = -(pRVar1->at).y;
          local_74 = 0;
          local_78 = -(pRVar1->at).z;
          emu_glLightfv(lightId,0x1203,&local_80);
          emu_glLightfv(lightId,0x1200,_rwOpenGLOpaqueBlack);
          emu_glLightfv(lightId,0x1201,(GLfloat *)((long)plVar5 + -0x24));
          emu_glLightf(lightId,0x1206,180.0);
          if (openglLightStatus[lVar3] == 0) {
            emu_glEnable(lightId);
            openglLightStatus[lVar3] = 1;
          }
          RVar2 = 1;
          openglLightApplied[lVar3] = 1;
        }
        else {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: RwRGBAReal * ambLightColor@[???] */
          RVar2 = 1;
          openglAmbientLight.green = *(float *)(plVar5 + -4) + openglAmbientLight.green;
          openglAmbientLight.red = *(float *)((long)plVar5 + -0x24) + openglAmbientLight.red;
          openglUseAmbientLight = 1;
          openglAmbientLight.blue = *(float *)((long)plVar5 + -0x1c) + openglAmbientLight.blue;
        }
      }
LAB_003ccad4:
      plVar5 = (long *)*plVar5;
    } while (plVar5 != plVar4);
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
    if (openglLightApplied[0] != 0) goto LAB_003ccb08;
  }
  if (*openglLightStatus != 0) {
    emu_glDisable(0x4000);
    *openglLightStatus = 0;
  }
LAB_003ccb08:
  if ((openglLightApplied[1] == 0) && (openglLightStatus[1] != 0)) {
    emu_glDisable(0x4001);
    openglLightStatus[1] = 0;
  }
  if ((openglLightApplied[2] == 0) && (openglLightStatus[2] != 0)) {
    emu_glDisable(0x4002);
    openglLightStatus[2] = 0;
  }
  if ((openglLightApplied[3] == 0) && (openglLightStatus[3] != 0)) {
    emu_glDisable(0x4003);
    openglLightStatus[3] = 0;
  }
  if ((openglLightApplied[4] == 0) && (openglLightStatus[4] != 0)) {
    emu_glDisable(0x4004);
    openglLightStatus[4] = 0;
  }
  if ((openglLightApplied[5] == 0) && (openglLightStatus[5] != 0)) {
    emu_glDisable(0x4005);
    openglLightStatus[5] = 0;
  }
  if ((openglLightApplied[6] == 0) && (openglLightStatus[6] != 0)) {
    emu_glDisable(0x4006);
    openglLightStatus[6] = 0;
  }
  if ((openglLightApplied[7] == 0) && (openglLightStatus[7] != 0)) {
    emu_glDisable(0x4007);
    openglLightStatus[7] = 0;
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc8d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3cc920` | **INT_ADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Integer addition |
| 2 | `0x3cc920` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3cc920` | **CAST** | `(unique, 0x100001b9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3cc920` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 5 | `0x3cc92c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x3cc930` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(register, 0x40c0, 8), (const, 0x60, 8)` | Integer addition |
| 7 | `0x3cc930` | **LOAD** | `(unique, 0x100001d1, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 8 | `0x3cc930` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 9 | `0x3cc930` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 10 | `0x3cc934` | **COPY** | `(ram, 0x99b318, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x3cc938` | **PIECE** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2cc, 4), (ram, 0x99b2c8, 4)` | Concatenate two values into a larger one |
| 12 | `0x3cc938` | **COPY** | `(ram, 0x99b2c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3cc938` | **COPY** | `(ram, 0x99b2cc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x3cc938` | **PIECE** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c4, 4), (ram, 0x99b2c0, 4)` | Concatenate two values into a larger one |
| 15 | `0x3cc938` | **COPY** | `(ram, 0x99b2c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x3cc938` | **COPY** | `(ram, 0x99b2c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x3cc93c` | **PIECE** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b4, 4), (ram, 0x99b2b0, 4)` | Concatenate two values into a larger one |
| 18 | `0x3cc93c` | **COPY** | `(ram, 0x99b2b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x3cc93c` | **COPY** | `(ram, 0x99b2b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3cc93c` | **PIECE** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2bc, 4), (ram, 0x99b2b8, 4)` | Concatenate two values into a larger one |
| 21 | `0x3cc93c` | **COPY** | `(ram, 0x99b2b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x3cc93c` | **COPY** | `(ram, 0x99b2bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3cc940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3cc944` | **PIECE** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a4, 4), (ram, 0x99b2a0, 4)` | Concatenate two values into a larger one |
| 25 | `0x3cc944` | **COPY** | `(ram, 0x99b2a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x3cc944` | **COPY** | `(ram, 0x99b2a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3cc944` | **PIECE** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2ac, 4), (ram, 0x99b2a8, 4)` | Concatenate two values into a larger one |
| 28 | `0x3cc944` | **COPY** | `(ram, 0x99b2a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x3cc944` | **COPY** | `(ram, 0x99b2ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x3cc948` | **CBRANCH** | `` | `(ram, 0x3ccae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3cc95c` | **SUBPIECE** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x3cc960` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x3cc960` | **CBRANCH** | `` | `(ram, 0x3cc99c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3cc964` | **SUBPIECE** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x3cc968` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x3cc968` | **CBRANCH** | `` | `(ram, 0x3cc9a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3cc96c` | **SUBPIECE** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2a8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x3cc970` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x3cc970` | **CBRANCH** | `` | `(ram, 0x3cc9ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3cc974` | **SUBPIECE** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x3cc978` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x3cc978` | **CBRANCH** | `` | `(ram, 0x3cc9b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3cc97c` | **SUBPIECE** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3cc980` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x3cc980` | **CBRANCH** | `` | `(ram, 0x3cc9bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3cc984` | **SUBPIECE** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x3cc988` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x3cc988` | **CBRANCH** | `` | `(ram, 0x3cc9c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3cc98c` | **SUBPIECE** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2b8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x3cc990` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x3cc990` | **CBRANCH** | `` | `(ram, 0x3cc9cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3cc994` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 53 | `0x3cc998` | **BRANCH** | `` | `(ram, 0x3ccad4, 1)` | Unconditional jump to target address |
| 54 | `0x3cc99c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 55 | `0x3cc9a0` | **BRANCH** | `` | `(ram, 0x3cc9fc, 1)` | Unconditional jump to target address |
| 56 | `0x3cc9a4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 57 | `0x3cc9a8` | **BRANCH** | `` | `(ram, 0x3cc9fc, 1)` | Unconditional jump to target address |
| 58 | `0x3cc9ac` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 59 | `0x3cc9b0` | **BRANCH** | `` | `(ram, 0x3cc9fc, 1)` | Unconditional jump to target address |
| 60 | `0x3cc9b4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 61 | `0x3cc9b8` | **BRANCH** | `` | `(ram, 0x3cc9fc, 1)` | Unconditional jump to target address |
| 62 | `0x3cc9bc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 63 | `0x3cc9c0` | **BRANCH** | `` | `(ram, 0x3cc9fc, 1)` | Unconditional jump to target address |
| 64 | `0x3cc9c4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 65 | `0x3cc9c8` | **BRANCH** | `` | `(ram, 0x3cc9fc, 1)` | Unconditional jump to target address |
| 66 | `0x3cc9cc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 67 | `0x3cc9d0` | **BRANCH** | `` | `(ram, 0x3cc9fc, 1)` | Unconditional jump to target address |
| 68 | `0x3cc9d4` | **INT_ADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0xffffffffffffffb2, 8)` | Integer addition |
| 69 | `0x3cc9d4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 70 | `0x3cc9d4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3cc9d4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3cc9d4` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3cc9d4` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3cc9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3cc9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3cc9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3cc9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3cc9d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3cc9d4` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3cc9d4` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3cc9d4` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3cc9d4` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3cc9d4` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3cc9d4` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3cc9d4` | **CAST** | `(unique, 0x100001d9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 86 | `0x3cc9d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 87 | `0x3cc9d8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Bitwise AND |
| 88 | `0x3cc9d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3cc9dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x3cc9dc` | **CBRANCH** | `` | `(ram, 0x3ccad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3cc9e4` | **INT_ADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0xffffffffffffffb1, 8)` | Integer addition |
| 92 | `0x3cc9e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x3cc9e4` | **CAST** | `(unique, 0x100001e9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 94 | `0x3cc9e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 95 | `0x3cc9e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 96 | `0x3cc9ec` | **CBRANCH** | `` | `(ram, 0x3ccaa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3cc9f0` | **INT_ADD** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x12, 8)` | Integer addition |
| 98 | `0x3cc9f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x3cc9f0` | **CAST** | `(unique, 0x10000221, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 100 | `0x3cc9f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 101 | `0x3cc9f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x3cc9f4` | **CBRANCH** | `` | `(ram, 0x3cc95c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3cc9f8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x3cc9fc` | **LOAD** | `(unique, 0x10000231, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 105 | `0x3cc9fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3cc9fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3cc9fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 108 | `0x3cca00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x3cca00` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3cca00` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3cca00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3cca00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3cca00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3cca00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3cca00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3cca00` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3cca00` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3cca00` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3cca00` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3cca00` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3cca00` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3cca04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 123 | `0x3cca04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3cca04` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3cca08` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40a8, 4), (const, 0x4000, 4)` | Bitwise OR |
| 126 | `0x3cca08` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x3cca14` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 128 | `0x3cca1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x3cca1c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3cca1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3cca20` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 132 | `0x3cca28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x3cca28` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3cca28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3cca30` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x3cca34` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 137 | `0x3cca3c` | **CALL** | `` | `(ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1203, 4), (regist...` | Direct function call |
| 138 | `0x3cca3c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3cca3c` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3cca3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3cca3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3cca3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3cca3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3cca3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3cca3c` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3cca3c` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3cca3c` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3cca3c` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3cca3c` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3cca3c` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3cca50` | **CALL** | `` | `(ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1200, 4), (unique...` | Direct function call |
| 152 | `0x3cca50` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3cca50` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3cca50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3cca50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3cca50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3cca50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3cca50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3cca50` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3cca50` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3cca50` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3cca50` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3cca50` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3cca50` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3cca50` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x99b2d0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3cca54` | **INT_ADD** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0xffffffffffffffdc, 8)` | Integer addition |
| 167 | `0x3cca54` | **CAST** | `(unique, 0x10000239, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 168 | `0x3cca54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 169 | `0x3cca60` | **CALL** | `` | `(ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1201, 4), (unique...` | Direct function call |
| 170 | `0x3cca60` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3cca60` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3cca60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3cca60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3cca60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3cca60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3cca60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3cca60` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3cca60` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3cca60` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3cca60` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3cca60` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3cca60` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3cca70` | **CALL** | `` | `(ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1206, 4), (const,...` | Direct function call |
| 184 | `0x3cca70` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3cca70` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3cca70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3cca70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3cca70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3cca70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3cca70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3cca70` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3cca70` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3cca70` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3cca70` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3cca70` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3cca70` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3cca78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 198 | `0x3cca78` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99b310, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3cca7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 200 | `0x3cca7c` | **CBRANCH** | `` | `(ram, 0x3cca94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3cca84` | **CALL** | `` | `(ram, 0x331560, 8), (unique, 0x59b00, 4)` | Direct function call |
| 202 | `0x3cca84` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3cca84` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3cca84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3cca84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3cca84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3cca84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3cca84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3cca84` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3cca84` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3cca84` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3cca84` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3cca84` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3cca84` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3cca90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 216 | `0x3cca90` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3cca90` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3cca90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3cca90` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3cca90` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3cca90` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3cca90` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3cca90` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3cca90` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3cca90` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99b310, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3cca94` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 227 | `0x3cca94` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3cca94` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3cca94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3cca94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3cca94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3cca94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3cca94` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3cca94` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3cca94` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3cca94` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3cca94` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3cca94` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3cca94` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3cca98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 241 | `0x3cca98` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3cca98` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3cca98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3cca98` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3cca98` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3cca98` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3cca98` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3cca98` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3cca98` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3cca98` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x99b2a0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3cca98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c9, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3cca9c` | **BRANCH** | `` | `(ram, 0x3ccad4, 1)` | Unconditional jump to target address |
| 253 | `0x3ccaa0` | **INT_ADD** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0xffffffffffffffdc, 8)` | Integer addition |
| 254 | `0x3ccaa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 255 | `0x3ccaa0` | **CAST** | `(unique, 0x100001f9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 256 | `0x3ccaa0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 257 | `0x3ccaa4` | **SUBPIECE** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x3ccaa4` | **SUBPIECE** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x3ccaa8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 260 | `0x3ccaac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x99b2c0, 4)` | Floating-point addition |
| 261 | `0x3ccab4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 262 | `0x3ccab4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x3ccab4` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 264 | `0x3ccab8` | **SUBPIECE** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x3ccabc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x99b2c4, 4)` | Floating-point addition |
| 266 | `0x3ccac0` | **PIECE** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c4, 4), (ram, 0x99b2c0, 4)` | Concatenate two values into a larger one |
| 267 | `0x3ccac0` | **COPY** | `(ram, 0x99b2c4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 268 | `0x3ccac0` | **COPY** | `(ram, 0x99b2c0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 269 | `0x3ccac4` | **INT_ADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 270 | `0x3ccac4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 271 | `0x3ccac4` | **CAST** | `(unique, 0x10000211, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 272 | `0x3ccac4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 273 | `0x3ccac8` | **COPY** | `(ram, 0x99b318, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 274 | `0x3ccacc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x99b2c8, 4)` | Floating-point addition |
| 275 | `0x3ccad0` | **SUBPIECE** | `(ram, 0x99b2cc, 4)` | `(ram, 0x99b2c8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x3ccad0` | **PIECE** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2cc, 4), (ram, 0x99b2c8, 4)` | Concatenate two values into a larger one |
| 277 | `0x3ccad0` | **COPY** | `(ram, 0x99b2c8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 278 | `0x3ccad4` | **LOAD** | `(unique, 0x10000249, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 279 | `0x3ccad4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3ccad4` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3ccad4` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3ccad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3ccad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3ccad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3ccad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3ccad4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3ccad4` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3ccad4` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3ccad4` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3ccad4` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3ccad4` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3ccad4` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3ccad4` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 294 | `0x3ccad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 295 | `0x3ccadc` | **CBRANCH** | `` | `(ram, 0x3cc9d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x3ccae0` | **SUBPIECE** | `(ram, 0x99b2a0, 4)` | `(ram, 0x99b2a0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x3ccae4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 298 | `0x3ccae4` | **CBRANCH** | `` | `(ram, 0x3ccb08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 299 | `0x3ccae8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3ccae8` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3ccae8` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3ccae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3ccae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3ccae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3ccae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3ccae8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3ccae8` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3ccae8` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3ccae8` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3ccae8` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3ccae8` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3ccae8` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3ccaf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (ram, 0x99b310, 8)` | Load value from memory address |
| 314 | `0x3ccaf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 315 | `0x3ccaf4` | **CBRANCH** | `` | `(ram, 0x3ccb08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3ccafc` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4000, 4)` | Direct function call |
| 317 | `0x3ccafc` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3ccafc` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3ccafc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3ccafc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3ccafc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3ccafc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3ccafc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3ccafc` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3ccafc` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3ccafc` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3ccafc` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3ccafc` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3ccafc` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3ccb04` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x99b310, 8), (const, 0x0, 4)` | Store value to memory address |
| 331 | `0x3ccb04` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3ccb04` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3ccb04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3ccb04` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3ccb04` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3ccb04` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3ccb04` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3ccb04` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3ccb04` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3ccb08` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3ccb08` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3ccb08` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3ccb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3ccb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3ccb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3ccb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3ccb08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3ccb08` | **SUBPIECE** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x3ccb08` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3ccb08` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3ccb08` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3ccb08` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3ccb08` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3ccb08` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3ccb0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 356 | `0x3ccb0c` | **CBRANCH** | `` | `(ram, 0x3ccb30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 357 | `0x3ccb18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x3ccb18` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x3ccb1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 360 | `0x3ccb1c` | **CBRANCH** | `` | `(ram, 0x3ccb30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 361 | `0x3ccb24` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4001, 4)` | Direct function call |
| 362 | `0x3ccb24` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3ccb24` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3ccb24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3ccb24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3ccb24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3ccb24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3ccb24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3ccb24` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3ccb24` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3ccb24` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3ccb24` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3ccb24` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3ccb24` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3ccb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 376 | `0x3ccb2c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3ccb2c` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3ccb2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3ccb2c` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3ccb2c` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3ccb2c` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3ccb2c` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3ccb2c` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3ccb2c` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3ccb2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3ccb30` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3ccb30` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3ccb30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3ccb30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3ccb30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3ccb30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3ccb30` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3ccb30` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3ccb30` | **SUBPIECE** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x3ccb30` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3ccb30` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3ccb30` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3ccb30` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3ccb30` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3ccb34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 401 | `0x3ccb34` | **CBRANCH** | `` | `(ram, 0x3ccb58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 402 | `0x3ccb40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x3ccb40` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x3ccb44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x3ccb44` | **CBRANCH** | `` | `(ram, 0x3ccb58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 406 | `0x3ccb4c` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4002, 4)` | Direct function call |
| 407 | `0x3ccb4c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3ccb4c` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3ccb4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3ccb4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3ccb4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3ccb4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3ccb4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3ccb4c` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3ccb4c` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3ccb4c` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3ccb4c` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3ccb4c` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3ccb4c` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3ccb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 421 | `0x3ccb54` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3ccb54` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3ccb54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3ccb54` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3ccb54` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3ccb54` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3ccb54` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3ccb54` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x3ccb54` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3ccb54` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x3ccb58` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3ccb58` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3ccb58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3ccb58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3ccb58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3ccb58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3ccb58` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3ccb58` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3ccb58` | **SUBPIECE** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2a8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x3ccb58` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3ccb58` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3ccb58` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3ccb58` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3ccb58` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3ccb5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 446 | `0x3ccb5c` | **CBRANCH** | `` | `(ram, 0x3ccb80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 447 | `0x3ccb68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x3ccb68` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x3ccb6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 450 | `0x3ccb6c` | **CBRANCH** | `` | `(ram, 0x3ccb80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 451 | `0x3ccb74` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4003, 4)` | Direct function call |
| 452 | `0x3ccb74` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3ccb74` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3ccb74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3ccb74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3ccb74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3ccb74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3ccb74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3ccb74` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3ccb74` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3ccb74` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3ccb74` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3ccb74` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3ccb74` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3ccb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 466 | `0x3ccb7c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3ccb7c` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3ccb7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3ccb7c` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3ccb7c` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3ccb7c` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3ccb7c` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3ccb7c` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3ccb7c` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3ccb7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x3ccb80` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3ccb80` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x3ccb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3ccb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3ccb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3ccb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3ccb80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3ccb80` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3ccb80` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3ccb80` | **SUBPIECE** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 486 | `0x3ccb80` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3ccb80` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3ccb80` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3ccb80` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3ccb84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 491 | `0x3ccb84` | **CBRANCH** | `` | `(ram, 0x3ccba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 492 | `0x3ccb90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 493 | `0x3ccb90` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x3ccb94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 495 | `0x3ccb94` | **CBRANCH** | `` | `(ram, 0x3ccba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 496 | `0x3ccb9c` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4004, 4)` | Direct function call |
| 497 | `0x3ccb9c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3ccb9c` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3ccb9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3ccb9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3ccb9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3ccb9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3ccb9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3ccb9c` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3ccb9c` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3ccb9c` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3ccb9c` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3ccb9c` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3ccb9c` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3ccba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 511 | `0x3ccba4` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x3ccba4` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x3ccba4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x3ccba4` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x3ccba4` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3ccba4` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3ccba4` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3ccba4` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3ccba4` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3ccba4` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x3ccba8` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3ccba8` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3ccba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3ccba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3ccba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3ccba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3ccba8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3ccba8` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3ccba8` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3ccba8` | **SUBPIECE** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 531 | `0x3ccba8` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3ccba8` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3ccba8` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x3ccba8` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x3ccbac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 536 | `0x3ccbac` | **CBRANCH** | `` | `(ram, 0x3ccbd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 537 | `0x3ccbb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 538 | `0x3ccbb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x3ccbbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 540 | `0x3ccbbc` | **CBRANCH** | `` | `(ram, 0x3ccbd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 541 | `0x3ccbc4` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4005, 4)` | Direct function call |
| 542 | `0x3ccbc4` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3ccbc4` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3ccbc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3ccbc4` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3ccbc4` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3ccbc4` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3ccbc4` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3ccbc4` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3ccbc4` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3ccbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 556 | `0x3ccbcc` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3ccbcc` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3ccbcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3ccbcc` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3ccbcc` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3ccbcc` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3ccbcc` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3ccbcc` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3ccbcc` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3ccbcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x3ccbd0` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3ccbd0` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3ccbd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x3ccbd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x3ccbd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3ccbd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x3ccbd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3ccbd0` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x3ccbd0` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x3ccbd0` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x3ccbd0` | **SUBPIECE** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x3ccbd0` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x3ccbd0` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x3ccbd0` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x3ccbd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 581 | `0x3ccbd4` | **CBRANCH** | `` | `(ram, 0x3ccbf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 582 | `0x3ccbe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x3ccbe0` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x3ccbe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 585 | `0x3ccbe4` | **CBRANCH** | `` | `(ram, 0x3ccbf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 586 | `0x3ccbec` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4006, 4)` | Direct function call |
| 587 | `0x3ccbec` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3ccbec` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3ccbec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x3ccbec` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3ccbec` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3ccbec` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3ccbec` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3ccbec` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3ccbec` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3ccbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 601 | `0x3ccbf4` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x3ccbf4` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x3ccbf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x3ccbf4` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x3ccbf4` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3ccbf4` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x3ccbf4` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3ccbf4` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3ccbf4` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3ccbf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x3ccbf8` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3ccbf8` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3ccbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3ccbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3ccbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3ccbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3ccbf8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3ccbf8` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3ccbf8` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3ccbf8` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x3ccbf8` | **SUBPIECE** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2b8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 622 | `0x3ccbf8` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x3ccbf8` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x3ccbf8` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x3ccbfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2bc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 626 | `0x3ccbfc` | **CBRANCH** | `` | `(ram, 0x3ccc20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 627 | `0x3ccc08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 628 | `0x3ccc08` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x3ccc0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 630 | `0x3ccc0c` | **CBRANCH** | `` | `(ram, 0x3ccc20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 631 | `0x3ccc14` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4007, 4)` | Direct function call |
| 632 | `0x3ccc14` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3ccc14` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3ccc14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3ccc14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3ccc14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3ccc14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3ccc14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3ccc14` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3ccc14` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3ccc14` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3ccc14` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3ccc14` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3ccc14` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x3ccc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 646 | `0x3ccc1c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3ccc1c` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x3ccc1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x3ccc1c` | **INDIRECT** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x3ccc1c` | **INDIRECT** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x3ccc1c` | **INDIRECT** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x3ccc1c` | **INDIRECT** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x3ccc1c` | **INDIRECT** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x3ccc1c` | **INDIRECT** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3ccc1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0x99b310, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x3ccc20` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3ccc20` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3ccc20` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3ccc20` | **MULTIEQUAL** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x3ccc20` | **MULTIEQUAL** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3ccc20` | **MULTIEQUAL** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3ccc20` | **MULTIEQUAL** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3ccc20` | **MULTIEQUAL** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x3ccc20` | **MULTIEQUAL** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x3ccc44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 666 | `0x3ccc44` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 667 | `0x3ccc44` | **COPY** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 668 | `0x3ccc44` | **COPY** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1)` | Direct copy/assignment of a value |
| 669 | `0x3ccc44` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 670 | `0x3ccc44` | **COPY** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8)` | Direct copy/assignment of a value |
| 671 | `0x3ccc44` | **COPY** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8)` | Direct copy/assignment of a value |
| 672 | `0x3ccc44` | **COPY** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8)` | Direct copy/assignment of a value |
| 673 | `0x3ccc44` | **COPY** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8)` | Direct copy/assignment of a value |
| 674 | `0x3ccc44` | **COPY** | `(ram, 0x99b2c0, 8)` | `(ram, 0x99b2c0, 8)` | Direct copy/assignment of a value |
| 675 | `0x3ccc44` | **COPY** | `(ram, 0x99b2c8, 8)` | `(ram, 0x99b2c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2040 | 2041 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2018 | 2040 | 22 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2018 | 2018 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 184 | 2019 | 1835 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2019 | 2020 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2020 | 2021 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2021 | 2022 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2022 | 2036 | 14 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2023 | 2036 | 13 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2036 | 2037 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2037 | 2042 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2024 | 2042 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2024 | 2042 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2025 | 2043 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2025 | 2043 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2026 | 2043 | 17 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2026 | 2039 | 13 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2027 | 2039 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2027 | 2038 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2028 | 2038 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2028 | 2035 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2029 | 2035 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2029 | 2034 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2030 | 2034 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2030 | 2033 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2031 | 2033 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2031 | 2031 | 0 |
| local_78 | (register, 0x5000, 4) | ? | — | 185 | 1993 | 1808 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2014 | 2015 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1992 | 2014 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1992 | 1992 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1993 | 1994 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1994 | 1995 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1995 | 1996 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1996 | 2010 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1997 | 2010 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2010 | 2011 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2011 | 2016 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1998 | 2016 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1998 | 2016 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1999 | 2017 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1999 | 2017 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2000 | 2017 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2000 | 2013 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2001 | 2013 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2001 | 2012 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2002 | 2012 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2002 | 2009 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2003 | 2009 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2003 | 2008 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2004 | 2008 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2004 | 2007 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2005 | 2007 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2005 | 2005 | 0 |
| plVar4 | (register, 0x40c0, 8) | ? | — | 69 | 2738 | 2669 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 1244 | 2697 | 1453 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 140 | 1246 | 1106 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 520 | 1246 | 726 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 524 | 1246 | 722 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 526 | 1246 | 720 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 528 | 1246 | 718 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 532 | 1246 | 714 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 534 | 1246 | 712 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 536 | 1246 | 710 |
| plVar5 | (register, 0x40d0, 8) | ? | — | 250 | 2752 | 2502 |
| plVar5 | (register, 0x40d0, 8) | ? | — | 255 | 2754 | 2499 |
| plVar5 | (register, 0x40d0, 8) | ? | — | 88 | 2739 | 2651 |
| lightFlags | (register, 0x4000, 4) | ? | — | 114 | 114 | 0 |
| lightId | (unique, 0x59b00, 4) | ? | — | 151 | 231 | 80 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 1044 | 1787 | 743 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 1785 | 1786 | 1 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 1784 | 1787 | 3 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 1783 | 1785 | 2 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 1784 | 1787 | 3 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 1786 | 1790 | 4 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 1786 | 1789 | 3 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 1786 | 1788 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 144 | 2693 | 2549 |
| local_7c | (register, 0x5000, 4) | ? | — | 168 | 1967 | 1799 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1988 | 1989 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1966 | 1988 | 22 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1966 | 1966 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1967 | 1968 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1968 | 1969 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1969 | 1970 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1970 | 1984 | 14 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1971 | 1984 | 13 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1984 | 1985 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1985 | 1990 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1972 | 1990 | 18 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1972 | 1990 | 18 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1973 | 1991 | 18 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1973 | 1991 | 18 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1974 | 1991 | 17 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1974 | 1987 | 13 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1975 | 1987 | 12 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1975 | 1986 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1976 | 1986 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1976 | 1983 | 7 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1977 | 1983 | 6 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1977 | 1982 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1978 | 1982 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1978 | 1981 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1979 | 1981 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1979 | 1979 | 0 |
| local_80 | (register, 0x5000, 4) | ? | — | 155 | 1941 | 1786 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1962 | 1963 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1940 | 1962 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1940 | 1940 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1941 | 1942 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1942 | 1943 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1943 | 1944 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1944 | 1958 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1945 | 1958 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1958 | 1959 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1959 | 1964 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1946 | 1964 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1946 | 1964 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1947 | 1965 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1947 | 1965 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1948 | 1965 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1948 | 1961 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1949 | 1961 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1949 | 1960 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1950 | 1960 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1950 | 1957 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1951 | 1957 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1951 | 1956 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1952 | 1956 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1952 | 1955 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1953 | 1955 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1953 | 1953 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lightFlags | RpLightFlag | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lightFlags | RpLightFlag | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3cc9d4 | INDIRECT@0x3cca00, MULTIEQUAL@0x3ccad4, MULTIEQUAL@0x3ccad4, MULTIEQUAL@0x3ccad4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3cca94 | MULTIEQUAL@0x3ccad4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3ccad4 | MULTIEQUAL@0x3cc9d4, MULTIEQUAL@0x3ccae8, MULTIEQUAL@0x3ccb08 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3ccae8 | INDIRECT@0x3ccafc, MULTIEQUAL@0x3ccb08 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3ccb08 | INDIRECT@0x3ccb24, MULTIEQUAL@0x3ccb30, MULTIEQUAL@0x3ccb30 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3ccb30 | INDIRECT@0x3ccb4c, MULTIEQUAL@0x3ccb58, MULTIEQUAL@0x3ccb58 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3ccb58 | INDIRECT@0x3ccb74, MULTIEQUAL@0x3ccb80, MULTIEQUAL@0x3ccb80 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3ccb80 | INDIRECT@0x3ccb9c, MULTIEQUAL@0x3ccba8, MULTIEQUAL@0x3ccba8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3ccba8 | INDIRECT@0x3ccbc4, MULTIEQUAL@0x3ccbd0, MULTIEQUAL@0x3ccbd0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3ccbd0 | INDIRECT@0x3ccbec, MULTIEQUAL@0x3ccbf8, MULTIEQUAL@0x3ccbf8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3ccbf8 | INDIRECT@0x3ccc14 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3cc9d4 | INDIRECT@0x3cca00, MULTIEQUAL@0x3ccad4, MULTIEQUAL@0x3ccad4, MULTIEQUAL@0x3ccad4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3cca94 | MULTIEQUAL@0x3ccad4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ccad4 | MULTIEQUAL@0x3cc9d4, MULTIEQUAL@0x3ccae8, MULTIEQUAL@0x3ccb08 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ccae8 | INDIRECT@0x3ccafc, MULTIEQUAL@0x3ccb08 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ccb08 | INDIRECT@0x3ccb24, MULTIEQUAL@0x3ccb30, MULTIEQUAL@0x3ccb30 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ccb30 | INDIRECT@0x3ccb4c, MULTIEQUAL@0x3ccb58, MULTIEQUAL@0x3ccb58 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ccb58 | INDIRECT@0x3ccb74, MULTIEQUAL@0x3ccb80, MULTIEQUAL@0x3ccb80 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ccb80 | INDIRECT@0x3ccb9c, MULTIEQUAL@0x3ccba8, MULTIEQUAL@0x3ccba8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ccba8 | INDIRECT@0x3ccbc4, MULTIEQUAL@0x3ccbd0, MULTIEQUAL@0x3ccbd0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ccbd0 | INDIRECT@0x3ccbec, MULTIEQUAL@0x3ccbf8, MULTIEQUAL@0x3ccbf8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ccbf8 | INDIRECT@0x3ccc14 |
| lVar3 | (register, 0x40a8, 8) | 0x3cc9fc | SUBPIECE@0x3cca08, PTRADD@0x3cca78, PTRADD@0x3cca90, PTRADD@0x3cca98 |
| plVar5 | (register, 0x40d0, 8) | 0x3cc9d4 | CAST@0x3cc9d4, CAST@0x3cc9e4, CAST@0x3ccaa0, PTRADD@0x3ccab4, CAST@0x3ccac4, CAST@0x3cc... |
| RVar2 | (register, 0x40a0, 4) | 0x3ccb08 | COPY@0x3ccc44 |
| RVar2 | (register, 0x40a0, 4) | 0x3cc9d4 | MULTIEQUAL@0x3ccad4 |
| RVar2 | (register, 0x40a0, 4) | 0x3ccae8 | MULTIEQUAL@0x3ccb08, MULTIEQUAL@0x3ccb08 |
| RVar2 | (register, 0x40a0, 4) | 0x3ccad4 | MULTIEQUAL@0x3cc9d4, MULTIEQUAL@0x3ccae8, MULTIEQUAL@0x3ccb08 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3cc9d4 | INDIRECT@0x3cca00, MULTIEQUAL@0x3ccad4, MULTIEQUAL@0x3ccad4, MULTIEQUAL@0x3ccad4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3cca94 | MULTIEQUAL@0x3ccad4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3ccad4 | MULTIEQUAL@0x3cc9d4, MULTIEQUAL@0x3ccae8, MULTIEQUAL@0x3ccb08 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3ccae8 | INDIRECT@0x3ccafc, MULTIEQUAL@0x3ccb08 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3ccb08 | INDIRECT@0x3ccb24, MULTIEQUAL@0x3ccb30, MULTIEQUAL@0x3ccb30 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3ccb30 | INDIRECT@0x3ccb4c, MULTIEQUAL@0x3ccb58, MULTIEQUAL@0x3ccb58 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3ccb58 | INDIRECT@0x3ccb74, MULTIEQUAL@0x3ccb80, MULTIEQUAL@0x3ccb80 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3ccb80 | INDIRECT@0x3ccb9c, MULTIEQUAL@0x3ccba8, MULTIEQUAL@0x3ccba8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3ccba8 | INDIRECT@0x3ccbc4, MULTIEQUAL@0x3ccbd0, MULTIEQUAL@0x3ccbd0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3ccbd0 | INDIRECT@0x3ccbec, MULTIEQUAL@0x3ccbf8, MULTIEQUAL@0x3ccbf8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3ccbf8 | INDIRECT@0x3ccc14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3cc9d4 | INDIRECT@0x3cca00, MULTIEQUAL@0x3ccad4, MULTIEQUAL@0x3ccad4, MULTIEQUAL@0x3ccad4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3cca94 | MULTIEQUAL@0x3ccad4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3ccad4 | MULTIEQUAL@0x3cc9d4, MULTIEQUAL@0x3ccae8, MULTIEQUAL@0x3ccb08 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3ccae8 | INDIRECT@0x3ccafc, MULTIEQUAL@0x3ccb08 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3ccb08 | INDIRECT@0x3ccb24, MULTIEQUAL@0x3ccb30, MULTIEQUAL@0x3ccb30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3ccb30 | INDIRECT@0x3ccb4c, MULTIEQUAL@0x3ccb58, MULTIEQUAL@0x3ccb58 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3ccb58 | INDIRECT@0x3ccb74, MULTIEQUAL@0x3ccb80, MULTIEQUAL@0x3ccb80 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3ccb80 | INDIRECT@0x3ccb9c, MULTIEQUAL@0x3ccba8, MULTIEQUAL@0x3ccba8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3ccba8 | INDIRECT@0x3ccbc4, MULTIEQUAL@0x3ccbd0, MULTIEQUAL@0x3ccbd0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3ccbd0 | INDIRECT@0x3ccbec, MULTIEQUAL@0x3ccbf8, MULTIEQUAL@0x3ccbf8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3ccbf8 | INDIRECT@0x3ccc14 |

### SSA Def-Use Graph

Nodes: 132 | Edges: 356

## Decompiler AST

Nodes: 1403 | Edges: 1402

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc8d8 | — |
| block_1 | BlockNode | B1 | 0x3cc9d4 | — |
| block_2 | BlockNode | B2 | 0x3cc9e0 | — |
| block_3 | BlockNode | B3 | 0x3ccaa0 | — |
| block_4 | BlockNode | B4 | 0x3cc9f0 | — |
| block_5 | BlockNode | B5 | 0x3cc95c | — |
| block_6 | BlockNode | B6 | 0x3cc99c | — |
| block_7 | BlockNode | B7 | 0x3cc964 | — |
| block_8 | BlockNode | B8 | 0x3cc9a4 | — |
| block_9 | BlockNode | B9 | 0x3cc96c | — |
| block_10 | BlockNode | B10 | 0x3cc9ac | — |
| block_11 | BlockNode | B11 | 0x3cc974 | — |
| block_12 | BlockNode | B12 | 0x3cc9b4 | — |
| block_13 | BlockNode | B13 | 0x3cc97c | — |
| block_14 | BlockNode | B14 | 0x3cc9bc | — |
| block_15 | BlockNode | B15 | 0x3cc984 | — |
| block_16 | BlockNode | B16 | 0x3cc9c4 | — |
| block_17 | BlockNode | B17 | 0x3cc98c | — |
| block_18 | BlockNode | B18 | 0x3cc994 | — |
| block_19 | BlockNode | B19 | 0x3cc9cc | — |
| block_20 | BlockNode | B20 | 0x3cc9f8 | — |
| block_21 | BlockNode | B21 | 0x3cc9fc | — |
| block_22 | BlockNode | B22 | 0x3cca80 | — |
| block_23 | BlockNode | B23 | 0x3cca94 | — |
| block_24 | BlockNode | B24 | 0x3ccad4 | — |
| block_25 | BlockNode | B25 | 0x3ccae0 | — |
| block_26 | BlockNode | B26 | 0x3ccae8 | — |
| block_27 | BlockNode | B27 | 0x3ccaf8 | — |
| block_28 | BlockNode | B28 | 0x3ccb08 | — |
| block_29 | BlockNode | B29 | 0x3ccb10 | — |
| block_30 | BlockNode | B30 | 0x3ccb20 | — |
| block_31 | BlockNode | B31 | 0x3ccb30 | — |
| block_32 | BlockNode | B32 | 0x3ccb38 | — |
| block_33 | BlockNode | B33 | 0x3ccb48 | — |
| block_34 | BlockNode | B34 | 0x3ccb58 | — |
| block_35 | BlockNode | B35 | 0x3ccb60 | — |
| block_36 | BlockNode | B36 | 0x3ccb70 | — |
| block_37 | BlockNode | B37 | 0x3ccb80 | — |
| block_38 | BlockNode | B38 | 0x3ccb88 | — |
| block_39 | BlockNode | B39 | 0x3ccb98 | — |
| block_40 | BlockNode | B40 | 0x3ccba8 | — |
| block_41 | BlockNode | B41 | 0x3ccbb0 | — |
| block_42 | BlockNode | B42 | 0x3ccbc0 | — |
| block_43 | BlockNode | B43 | 0x3ccbd0 | — |
| block_44 | BlockNode | B44 | 0x3ccbd8 | — |
| block_45 | BlockNode | B45 | 0x3ccbe8 | — |
| block_46 | BlockNode | B46 | 0x3ccbf8 | — |
| block_47 | BlockNode | B47 | 0x3ccc00 | — |
| block_48 | BlockNode | B48 | 0x3ccc10 | — |
| block_49 | BlockNode | B49 | 0x3ccc20 | — |
| stmt_0 | StmtNode | assignment | 0x3cc8d8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cc920 | 1 |
| expr_3 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3cc920 | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cc920 | 3 |
| expr_7 | ExprNode | (unique, 0x100001b9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc920 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cc92c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc930 | 6 |
| expr_13 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40c0, 8), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3cc930 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d1, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cc930 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cc930 | 9 |
| expr_19 | ExprNode | (register, 0x40d0, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc934 | 10 |
| expr_21 | ExprNode | (ram, 0x99b318, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cc938 | 11 |
| expr_23 | ExprNode | (ram, 0x99b2c8, 8) (ram, 0x99b2cc, 4), (ram, 0x99b2c8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cc938 | 12 |
| expr_25 | ExprNode | (ram, 0x99b2c8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cc938 | 13 |
| expr_27 | ExprNode | (ram, 0x99b2cc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cc938 | 14 |
| expr_29 | ExprNode | (ram, 0x99b2c0, 8) (ram, 0x99b2c4, 4), (ram, 0x99b2c0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cc938 | 15 |
| expr_31 | ExprNode | (ram, 0x99b2c0, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cc938 | 16 |
| expr_33 | ExprNode | (ram, 0x99b2c4, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cc93c | 17 |
| expr_35 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b4, 4), (ram, 0x99b2b0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cc93c | 18 |
| expr_37 | ExprNode | (ram, 0x99b2b0, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cc93c | 19 |
| expr_39 | ExprNode | (ram, 0x99b2b4, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cc93c | 20 |
| expr_41 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2bc, 4), (ram, 0x99b2b8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cc93c | 21 |
| expr_43 | ExprNode | (ram, 0x99b2b8, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cc93c | 22 |
| expr_45 | ExprNode | (ram, 0x99b2bc, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cc940 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (register, 0x40c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cc944 | 24 |
| expr_49 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a4, 4), (ram, 0x99b2a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cc944 | 25 |
| expr_51 | ExprNode | (ram, 0x99b2a0, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cc944 | 26 |
| expr_53 | ExprNode | (ram, 0x99b2a4, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cc944 | 27 |
| expr_55 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2ac, 4), (ram, 0x99b2a8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cc944 | 28 |
| expr_57 | ExprNode | (ram, 0x99b2a8, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cc944 | 29 |
| expr_59 | ExprNode | (ram, 0x99b2ac, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3cc948 | 30 |
| expr_61 | ExprNode | None (ram, 0x3ccae8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cc95c | 31 |
| expr_63 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a0, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cc960 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2a4, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3cc960 | 33 |
| expr_67 | ExprNode | None (ram, 0x3cc99c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cc964 | 34 |
| expr_69 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cc968 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2a8, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3cc968 | 36 |
| expr_73 | ExprNode | None (ram, 0x3cc9a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cc96c | 37 |
| expr_75 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2a8, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cc970 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2ac, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3cc970 | 39 |
| expr_79 | ExprNode | None (ram, 0x3cc9ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cc974 | 40 |
| expr_81 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cc978 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2b0, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3cc978 | 42 |
| expr_85 | ExprNode | None (ram, 0x3cc9b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cc97c | 43 |
| expr_87 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b0, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cc980 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2b4, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3cc980 | 45 |
| expr_91 | ExprNode | None (ram, 0x3cc9bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cc984 | 46 |
| expr_93 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cc988 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2b8, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3cc988 | 48 |
| expr_97 | ExprNode | None (ram, 0x3cc9c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cc98c | 49 |
| expr_99 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2b8, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cc990 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2bc, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3cc990 | 51 |
| expr_103 | ExprNode | None (ram, 0x3cc9cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cc994 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3cc998 | 53 |
| expr_107 | ExprNode | None (ram, 0x3ccad4, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cc99c | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3cc9a0 | 55 |
| expr_111 | ExprNode | None (ram, 0x3cc9fc, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cc9a4 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3cc9a8 | 57 |
| expr_115 | ExprNode | None (ram, 0x3cc9fc, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cc9ac | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 8) (const, 0x3, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3cc9b0 | 59 |
| expr_119 | ExprNode | None (ram, 0x3cc9fc, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cc9b4 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3cc9b8 | 61 |
| expr_123 | ExprNode | None (ram, 0x3cc9fc, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cc9bc | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (const, 0x5, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3cc9c0 | 63 |
| expr_127 | ExprNode | None (ram, 0x3cc9fc, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cc9c4 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (const, 0x6, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3cc9c8 | 65 |
| expr_131 | ExprNode | None (ram, 0x3cc9fc, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cc9cc | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (const, 0x7, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3cc9d0 | 67 |
| expr_135 | ExprNode | None (ram, 0x3cc9fc, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cc9d4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0xffffffffffffffb2, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3cc9d4 | 69 |
| expr_139 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cc9d4 | 70 |
| expr_141 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cc9d4 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cc9d4 | 72 |
| expr_145 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (ram, 0x99b310, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cc9d4 | 73 |
| expr_147 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (ram, 0x99b318, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cc9d4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3cc9d4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3cc9d4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x3cc9d4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3cc9d4 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cc9d4 | 79 |
| expr_159 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3cc9d4 | 80 |
| expr_161 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cc9d4 | 81 |
| expr_163 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cc9d4 | 82 |
| expr_165 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cc9d4 | 83 |
| expr_167 | ExprNode | (ram, 0x99b2c0, 8) (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cc9d4 | 84 |
| expr_169 | ExprNode | (ram, 0x99b2c8, 8) (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cc9d4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d9, 8) (register, 0x40d0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cc9d4 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cc9d8 | 87 |
| expr_175 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cc9d8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (unique, 0x4d400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cc9dc | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x3cc9dc | 90 |
| expr_181 | ExprNode | None (ram, 0x3ccad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cc9e4 | 91 |
| expr_183 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0xffffffffffffffb1, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3cc9e4 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cc9e4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e9, 8) (register, 0x40d0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cc9e4 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cc9e8 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x3cc9ec | 96 |
| expr_193 | ExprNode | None (ram, 0x3ccaa0, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cc9f0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x12, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3cc9f0 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cc9f0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000221, 8) (register, 0x40d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cc9f0 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000229, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cc9f4 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x3cc9f4 | 102 |
| expr_205 | ExprNode | None (ram, 0x3cc95c, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cc9f8 | 103 |
| expr_207 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3cc9fc | 104 |
| expr_209 | ExprNode | (unique, 0x10000231, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cc9fc | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_212 | StmtNode | assignment | 0x3cc9fc | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_214 | StmtNode | assignment | 0x3cc9fc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x10000231, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3cca00 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cca00 | 109 |
| expr_219 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x90, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cca00 | 110 |
| expr_221 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0x90, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cca00 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x90, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cca00 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x90, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cca00 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cca00 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x90, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cca00 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cca00 | 116 |
| expr_233 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a0, 8), (const, 0x90, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cca00 | 117 |
| expr_235 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2a8, 8), (const, 0x90, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cca00 | 118 |
| expr_237 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b0, 8), (const, 0x90, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cca00 | 119 |
| expr_239 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2b8, 8), (const, 0x90, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cca00 | 120 |
| expr_241 | ExprNode | (ram, 0x99b2c0, 8) (ram, 0x99b2c0, 8), (const, 0x90, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cca00 | 121 |
| expr_243 | ExprNode | (ram, 0x99b2c8, 8) (ram, 0x99b2c8, 8), (const, 0x90, 4) | — | — |
| stmt_244 | StmtNode | load | 0x3cca04 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cca04 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cca04 | 124 |
| expr_249 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cca08 | 125 |
| expr_251 | ExprNode | (unique, 0x59b00, 4) (register, 0x40a8, 4), (const, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cca08 | 126 |
| expr_253 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cca14 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | load | 0x3cca1c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cca1c | 129 |
| expr_259 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cca1c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cca20 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | load | 0x3cca28 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cca28 | 133 |
| expr_267 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cca28 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cca30 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cca34 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | call | 0x3cca3c | 137 |
| expr_275 | ExprNode | None (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1203, 4), (register,... | — | — |
| stmt_276 | StmtNode | assignment | 0x3cca3c | 138 |
| expr_277 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xc1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cca3c | 139 |
| expr_279 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0xc1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cca3c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xc1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cca3c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0xc1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cca3c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0xc1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cca3c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xc1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cca3c | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cca3c | 145 |
| expr_291 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a0, 8), (const, 0xc1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cca3c | 146 |
| expr_293 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2a8, 8), (const, 0xc1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cca3c | 147 |
| expr_295 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b0, 8), (const, 0xc1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cca3c | 148 |
| expr_297 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2b8, 8), (const, 0xc1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cca3c | 149 |
| expr_299 | ExprNode | (ram, 0x99b2c0, 8) (ram, 0x99b2c0, 8), (const, 0xc1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cca3c | 150 |
| expr_301 | ExprNode | (ram, 0x99b2c8, 8) (ram, 0x99b2c8, 8), (const, 0xc1, 4) | — | — |
| stmt_302 | StmtNode | call | 0x3cca50 | 151 |
| expr_303 | ExprNode | None (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1200, 4), (unique, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x3cca50 | 152 |
| expr_305 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xc8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cca50 | 153 |
| expr_307 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0xc8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cca50 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cca50 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3cca50 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cca50 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3cca50 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cca50 | 159 |
| expr_319 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a0, 8), (const, 0xc8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cca50 | 160 |
| expr_321 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2a8, 8), (const, 0xc8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cca50 | 161 |
| expr_323 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b0, 8), (const, 0xc8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cca50 | 162 |
| expr_325 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2b8, 8), (const, 0xc8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3cca50 | 163 |
| expr_327 | ExprNode | (ram, 0x99b2c0, 8) (ram, 0x99b2c0, 8), (const, 0xc8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3cca50 | 164 |
| expr_329 | ExprNode | (ram, 0x99b2c8, 8) (ram, 0x99b2c8, 8), (const, 0xc8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3cca50 | 165 |
| expr_331 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x99b2d0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cca54 | 166 |
| expr_333 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cca54 | 167 |
| expr_335 | ExprNode | (unique, 0x10000239, 8) (register, 0x40d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3cca54 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000241, 8) | — | — |
| stmt_338 | StmtNode | call | 0x3cca60 | 169 |
| expr_339 | ExprNode | None (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1201, 4), (unique, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x3cca60 | 170 |
| expr_341 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xd3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cca60 | 171 |
| expr_343 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0xd3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cca60 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cca60 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cca60 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cca60 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3cca60 | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3cca60 | 177 |
| expr_355 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a0, 8), (const, 0xd3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cca60 | 178 |
| expr_357 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2a8, 8), (const, 0xd3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cca60 | 179 |
| expr_359 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b0, 8), (const, 0xd3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cca60 | 180 |
| expr_361 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2b8, 8), (const, 0xd3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3cca60 | 181 |
| expr_363 | ExprNode | (ram, 0x99b2c0, 8) (ram, 0x99b2c0, 8), (const, 0xd3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3cca60 | 182 |
| expr_365 | ExprNode | (ram, 0x99b2c8, 8) (ram, 0x99b2c8, 8), (const, 0xd3, 4) | — | — |
| stmt_366 | StmtNode | call | 0x3cca70 | 183 |
| expr_367 | ExprNode | None (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1206, 4), (const, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x3cca70 | 184 |
| expr_369 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xda, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3cca70 | 185 |
| expr_371 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0xda, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3cca70 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xda, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3cca70 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xda, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3cca70 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xda, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3cca70 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xda, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3cca70 | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xda, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3cca70 | 191 |
| expr_383 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a0, 8), (const, 0xda, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3cca70 | 192 |
| expr_385 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2a8, 8), (const, 0xda, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3cca70 | 193 |
| expr_387 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b0, 8), (const, 0xda, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cca70 | 194 |
| expr_389 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2b8, 8), (const, 0xda, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3cca70 | 195 |
| expr_391 | ExprNode | (ram, 0x99b2c0, 8) (ram, 0x99b2c0, 8), (const, 0xda, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3cca70 | 196 |
| expr_393 | ExprNode | (ram, 0x99b2c8, 8) (ram, 0x99b2c8, 8), (const, 0xda, 4) | — | — |
| stmt_394 | StmtNode | load | 0x3cca78 | 197 |
| expr_395 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3cca78 | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (ram, 0x99b310, 8), (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cca7c | 199 |
| expr_399 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x3cca7c | 200 |
| expr_401 | ExprNode | None (ram, 0x3cca94, 1), (unique, 0x31300, 1) | — | — |
| stmt_402 | StmtNode | call | 0x3cca84 | 201 |
| expr_403 | ExprNode | None (ram, 0x331560, 8), (unique, 0x59b00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3cca84 | 202 |
| expr_405 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xe7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cca84 | 203 |
| expr_407 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0xe7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3cca84 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cca84 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3cca84 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cca84 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3cca84 | 208 |
| expr_417 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3cca84 | 209 |
| expr_419 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a0, 8), (const, 0xe7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cca84 | 210 |
| expr_421 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2a8, 8), (const, 0xe7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3cca84 | 211 |
| expr_423 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b0, 8), (const, 0xe7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3cca84 | 212 |
| expr_425 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2b8, 8), (const, 0xe7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3cca84 | 213 |
| expr_427 | ExprNode | (ram, 0x99b2c0, 8) (ram, 0x99b2c0, 8), (const, 0xe7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3cca84 | 214 |
| expr_429 | ExprNode | (ram, 0x99b2c8, 8) (ram, 0x99b2c8, 8), (const, 0xe7, 4) | — | — |
| stmt_430 | StmtNode | store | 0x3cca90 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3cca90 | 216 |
| expr_433 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xf0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3cca90 | 217 |
| expr_435 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0xf0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3cca90 | 218 |
| expr_437 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3cca90 | 219 |
| expr_439 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a0, 8), (const, 0xf0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3cca90 | 220 |
| expr_441 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2a8, 8), (const, 0xf0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3cca90 | 221 |
| expr_443 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b0, 8), (const, 0xf0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3cca90 | 222 |
| expr_445 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2b8, 8), (const, 0xf0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3cca90 | 223 |
| expr_447 | ExprNode | (ram, 0x99b2c0, 8) (ram, 0x99b2c0, 8), (const, 0xf0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3cca90 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc8d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x3cc920 | (unique, 0x100001c1, 8) = (unique, 0x100001b9, 8) + (const, 0x8, 8) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | exact |
| 2 | 0x3cc920 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3cc920 | (unique, 0x100001b9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b9, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3cc920 | (unique, 0xc200, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8) | inferred |
| 5 | 0x3cc92c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x3cc930 | (unique, 0x100001c9, 8) = (register, 0x40c0, 8) + (const, 0x60, 8) | (unique, 0x100001c9, 8) | (register, 0x40c0, 8), (const, 0x60, 8) | exact |
| 7 | 0x3cc930 | (unique, 0x100001d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d1, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 8 | 0x3cc930 | (register, 0x40c0, 8) = cast((unique, 0x100001c9, 8)) | (register, 0x40c0, 8) | (unique, 0x100001c9, 8) | inferred |
| 9 | 0x3cc930 | (register, 0x40d0, 8) = cast((unique, 0x100001d1, 8)) | (register, 0x40d0, 8) | (unique, 0x100001d1, 8) | inferred |
| 10 | 0x3cc934 | (ram, 0x99b318, 1) = copy((const, 0x0, 1)) | (ram, 0x99b318, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x3cc938 | (ram, 0x99b2c8, 8) = piece((ram, 0x99b2cc, 4), (ram, 0x99b2c8, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2cc, 4), (ram, 0x99b2c8, 4) | inferred |
| 12 | 0x3cc938 | (ram, 0x99b2c8, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2c8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3cc938 | (ram, 0x99b2cc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x99b2cc, 4) | (const, 0x3f800000, 4) | inferred |
| 14 | 0x3cc938 | (ram, 0x99b2c0, 8) = piece((ram, 0x99b2c4, 4), (ram, 0x99b2c0, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c4, 4), (ram, 0x99b2c0, 4) | inferred |
| 15 | 0x3cc938 | (ram, 0x99b2c0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2c0, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x3cc938 | (ram, 0x99b2c4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2c4, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x3cc93c | (ram, 0x99b2b0, 8) = piece((ram, 0x99b2b4, 4), (ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b4, 4), (ram, 0x99b2b0, 4) | inferred |
| 18 | 0x3cc93c | (ram, 0x99b2b0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2b0, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x3cc93c | (ram, 0x99b2b4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2b4, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3cc93c | (ram, 0x99b2b8, 8) = piece((ram, 0x99b2bc, 4), (ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2bc, 4), (ram, 0x99b2b8, 4) | inferred |
| 21 | 0x3cc93c | (ram, 0x99b2b8, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2b8, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x3cc93c | (ram, 0x99b2bc, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2bc, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x3cc940 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x40c0, 8) | inferred |
| 24 | 0x3cc944 | (ram, 0x99b2a0, 8) = piece((ram, 0x99b2a4, 4), (ram, 0x99b2a0, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a4, 4), (ram, 0x99b2a0, 4) | inferred |
| 25 | 0x3cc944 | (ram, 0x99b2a0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2a0, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x3cc944 | (ram, 0x99b2a4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2a4, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3cc944 | (ram, 0x99b2a8, 8) = piece((ram, 0x99b2ac, 4), (ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2ac, 4), (ram, 0x99b2a8, 4) | inferred |
| 28 | 0x3cc944 | (ram, 0x99b2a8, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2a8, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x3cc944 | (ram, 0x99b2ac, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2ac, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x3cc948 | if ((register, 0x108, 1)) goto (ram, 0x3ccae8, 1) |  | (ram, 0x3ccae8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3cc95c | (ram, 0x99b2a4, 4) = subpiece((ram, 0x99b2a0, 8), (const, 0x4, 8)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a0, 8), (const, 0x4, 8) | inferred |
| 32 | 0x3cc960 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2a4, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3cc960 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc99c, 1) |  | (ram, 0x3cc99c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x3cc964 | (ram, 0x99b2a8, 4) = subpiece((ram, 0x99b2a8, 8), (const, 0x0, 8)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3cc968 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2a8, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3cc968 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc9a4, 1) |  | (ram, 0x3cc9a4, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3cc96c | (ram, 0x99b2ac, 4) = subpiece((ram, 0x99b2a8, 8), (const, 0x4, 8)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2a8, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3cc970 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2ac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2ac, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3cc970 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc9ac, 1) |  | (ram, 0x3cc9ac, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x3cc974 | (ram, 0x99b2b0, 4) = subpiece((ram, 0x99b2b0, 8), (const, 0x0, 8)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3cc978 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2b0, 4), (const, 0x0, 4) | inferred |
| 42 | 0x3cc978 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc9b4, 1) |  | (ram, 0x3cc9b4, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x3cc97c | (ram, 0x99b2b4, 4) = subpiece((ram, 0x99b2b0, 8), (const, 0x4, 8)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b0, 8), (const, 0x4, 8) | inferred |
| 44 | 0x3cc980 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2b4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2b4, 4), (const, 0x0, 4) | inferred |
| 45 | 0x3cc980 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc9bc, 1) |  | (ram, 0x3cc9bc, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x3cc984 | (ram, 0x99b2b8, 4) = subpiece((ram, 0x99b2b8, 8), (const, 0x0, 8)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3cc988 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2b8, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3cc988 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc9c4, 1) |  | (ram, 0x3cc9c4, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x3cc98c | (ram, 0x99b2bc, 4) = subpiece((ram, 0x99b2b8, 8), (const, 0x4, 8)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2b8, 8), (const, 0x4, 8) | inferred |
| 50 | 0x3cc990 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2bc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2bc, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3cc990 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc9cc, 1) |  | (ram, 0x3cc9cc, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x3cc994 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 53 | 0x3cc998 | branch((ram, 0x3ccad4, 1)) |  | (ram, 0x3ccad4, 1) | inferred |
| 54 | 0x3cc99c | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 55 | 0x3cc9a0 | branch((ram, 0x3cc9fc, 1)) |  | (ram, 0x3cc9fc, 1) | inferred |
| 56 | 0x3cc9a4 | (register, 0x40a8, 8) = copy((const, 0x2, 8)) | (register, 0x40a8, 8) | (const, 0x2, 8) | inferred |
| 57 | 0x3cc9a8 | branch((ram, 0x3cc9fc, 1)) |  | (ram, 0x3cc9fc, 1) | inferred |
| 58 | 0x3cc9ac | (register, 0x40a8, 8) = copy((const, 0x3, 8)) | (register, 0x40a8, 8) | (const, 0x3, 8) | inferred |
| 59 | 0x3cc9b0 | branch((ram, 0x3cc9fc, 1)) |  | (ram, 0x3cc9fc, 1) | inferred |
| 60 | 0x3cc9b4 | (register, 0x40a8, 8) = copy((const, 0x4, 8)) | (register, 0x40a8, 8) | (const, 0x4, 8) | inferred |
| 61 | 0x3cc9b8 | branch((ram, 0x3cc9fc, 1)) |  | (ram, 0x3cc9fc, 1) | inferred |
| 62 | 0x3cc9bc | (register, 0x40a8, 8) = copy((const, 0x5, 8)) | (register, 0x40a8, 8) | (const, 0x5, 8) | inferred |
| 63 | 0x3cc9c0 | branch((ram, 0x3cc9fc, 1)) |  | (ram, 0x3cc9fc, 1) | inferred |
| 64 | 0x3cc9c4 | (register, 0x40a8, 8) = copy((const, 0x6, 8)) | (register, 0x40a8, 8) | (const, 0x6, 8) | inferred |
| 65 | 0x3cc9c8 | branch((ram, 0x3cc9fc, 1)) |  | (ram, 0x3cc9fc, 1) | inferred |
| 66 | 0x3cc9cc | (register, 0x40a8, 8) = copy((const, 0x7, 8)) | (register, 0x40a8, 8) | (const, 0x7, 8) | inferred |
| 67 | 0x3cc9d0 | branch((ram, 0x3cc9fc, 1)) |  | (ram, 0x3cc9fc, 1) | inferred |
| 68 | 0x3cc9d4 | (unique, 0x100001e1, 8) = (unique, 0x100001d9, 8) + (const, 0xffffffffffffffb2, 8) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0xffffffffffffffb2, 8) | exact |
| 69 | 0x3cc9d4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 70 | 0x3cc9d4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 71 | 0x3cc9d4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 72 | 0x3cc9d4 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 73 | 0x3cc9d4 | (ram, 0x99b318, 1) = phi((ram, 0x99b318, 1), (ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (ram, 0x99b318, 1) | inferred |
| 74 | 0x3cc9d4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 75 | 0x3cc9d4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 76 | 0x3cc9d4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 77 | 0x3cc9d4 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 78 | 0x3cc9d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 79 | 0x3cc9d4 | (ram, 0x99b2a0, 8) = phi((ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8) | inferred |
| 80 | 0x3cc9d4 | (ram, 0x99b2a8, 8) = phi((ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8) | inferred |
| 81 | 0x3cc9d4 | (ram, 0x99b2b0, 8) = phi((ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8) | inferred |
| 82 | 0x3cc9d4 | (ram, 0x99b2b8, 8) = phi((ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8) | inferred |
| 83 | 0x3cc9d4 | (ram, 0x99b2c0, 8) = phi((ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8) | inferred |
| 84 | 0x3cc9d4 | (ram, 0x99b2c8, 8) = phi((ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8) | inferred |
| 85 | 0x3cc9d4 | (unique, 0x100001d9, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100001d9, 8) | (register, 0x40d0, 8) | inferred |
| 86 | 0x3cc9d4 | (unique, 0xcb00, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e1, 8) | inferred |
| 87 | 0x3cc9d8 | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 88 | 0x3cc9d8 | (register, 0x4040, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4040, 4) | (unique, 0x4d400, 1) | inferred |
| 89 | 0x3cc9dc | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 90 | 0x3cc9dc | if ((unique, 0x31500, 1)) goto (ram, 0x3ccad4, 1) |  | (ram, 0x3ccad4, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x3cc9e4 | (unique, 0x100001f1, 8) = (unique, 0x100001e9, 8) + (const, 0xffffffffffffffb1, 8) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0xffffffffffffffb1, 8) | exact |
| 92 | 0x3cc9e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x3cc9e4 | (unique, 0x100001e9, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100001e9, 8) | (register, 0x40d0, 8) | inferred |
| 94 | 0x3cc9e4 | (unique, 0xbc00, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f1, 8) | inferred |
| 95 | 0x3cc9e8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 96 | 0x3cc9ec | if ((register, 0x108, 1)) goto (ram, 0x3ccaa0, 1) |  | (ram, 0x3ccaa0, 1), (register, 0x108, 1) | inferred |
| 97 | 0x3cc9f0 | (unique, 0x10000229, 8) = (unique, 0x10000221, 8) + (const, 0x12, 8) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x12, 8) | exact |
| 98 | 0x3cc9f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x3cc9f0 | (unique, 0x10000221, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000221, 8) | (register, 0x40d0, 8) | inferred |
| 100 | 0x3cc9f0 | (unique, 0xbc00, 8) = cast((unique, 0x10000229, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000229, 8) | inferred |
| 101 | 0x3cc9f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x3cc9f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc95c, 1) |  | (ram, 0x3cc95c, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x3cc9f8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x3cc9fc | (unique, 0x10000231, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000231, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 105 | 0x3cc9fc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 106 | 0x3cc9fc | (unique, 0xcb00, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3cc9fc | (register, 0x4000, 8) = cast((unique, 0x10000231, 8)) | (register, 0x4000, 8) | (unique, 0x10000231, 8) | inferred |
| 108 | 0x3cca00 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x3cca00 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x90, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x90, 4) | inferred |
| 110 | 0x3cca00 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x90, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x90, 4) | inferred |
| 111 | 0x3cca00 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x90, 4) | inferred |
| 112 | 0x3cca00 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x90, 4) | inferred |
| 113 | 0x3cca00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | inferred |
| 114 | 0x3cca00 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x90, 4) | inferred |
| 115 | 0x3cca00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 116 | 0x3cca00 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0x90, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0x90, 4) | inferred |
| 117 | 0x3cca00 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0x90, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0x90, 4) | inferred |
| 118 | 0x3cca00 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0x90, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0x90, 4) | inferred |
| 119 | 0x3cca00 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0x90, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0x90, 4) | inferred |
| 120 | 0x3cca00 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0x90, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0x90, 4) | inferred |
| 121 | 0x3cca00 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0x90, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0x90, 4) | inferred |
| 122 | 0x3cca04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 123 | 0x3cca04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x3cca04 | (unique, 0x100000f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3cca08 | (unique, 0x59b00, 4) = int_or((register, 0x40a8, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (register, 0x40a8, 4), (const, 0x4000, 4) | inferred |
| 126 | 0x3cca08 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 127 | 0x3cca14 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x3cca1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x3cca1c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 130 | 0x3cca1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 131 | 0x3cca20 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 132 | 0x3cca28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x3cca28 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 134 | 0x3cca28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3cca30 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x3cca34 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x3cca3c | (ram, 0x323ac0, 8)((unique, 0x59b00, 4), (const, 0x1203, 4), (register, 0x8, 8)) |  | (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1203, 4), (regi... | inferred |
| 138 | 0x3cca3c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xc1, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xc1, 4) | inferred |
| 139 | 0x3cca3c | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0xc1, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0xc1, 4) | inferred |
| 140 | 0x3cca3c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xc1, 4) | inferred |
| 141 | 0x3cca3c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0xc1, 4) | inferred |
| 142 | 0x3cca3c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0xc1, 4) | inferred |
| 143 | 0x3cca3c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc1, 4) | inferred |
| 144 | 0x3cca3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 145 | 0x3cca3c | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0xc1, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0xc1, 4) | inferred |
| 146 | 0x3cca3c | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0xc1, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0xc1, 4) | inferred |
| 147 | 0x3cca3c | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0xc1, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0xc1, 4) | inferred |
| 148 | 0x3cca3c | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0xc1, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0xc1, 4) | inferred |
| 149 | 0x3cca3c | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0xc1, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0xc1, 4) | inferred |
| 150 | 0x3cca3c | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0xc1, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0xc1, 4) | inferred |
| 151 | 0x3cca50 | (ram, 0x323ac0, 8)((unique, 0x59b00, 4), (const, 0x1200, 4), (unique, 0x100000d1, 8)) |  | (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1200, 4), (uniq... | inferred |
| 152 | 0x3cca50 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xc8, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xc8, 4) | inferred |
| 153 | 0x3cca50 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0xc8, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0xc8, 4) | inferred |
| 154 | 0x3cca50 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc8, 4) | inferred |
| 155 | 0x3cca50 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc8, 4) | inferred |
| 156 | 0x3cca50 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | inferred |
| 157 | 0x3cca50 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4) | inferred |
| 158 | 0x3cca50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc8, 4) | inferred |
| 159 | 0x3cca50 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0xc8, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0xc8, 4) | inferred |
| 160 | 0x3cca50 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0xc8, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0xc8, 4) | inferred |
| 161 | 0x3cca50 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0xc8, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0xc8, 4) | inferred |
| 162 | 0x3cca50 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0xc8, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0xc8, 4) | inferred |
| 163 | 0x3cca50 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0xc8, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0xc8, 4) | inferred |
| 164 | 0x3cca50 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0xc8, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0xc8, 4) | inferred |
| 165 | 0x3cca50 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2d0, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x99b2d0, 8) | inferred |
| 166 | 0x3cca54 | (unique, 0x10000241, 8) = (unique, 0x10000239, 8) + (const, 0xffffffffffffffdc, 8) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0xffffffffffffffdc, 8) | exact |
| 167 | 0x3cca54 | (unique, 0x10000239, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000239, 8) | (register, 0x40d0, 8) | inferred |
| 168 | 0x3cca54 | (unique, 0x23700, 8) = cast((unique, 0x10000241, 8)) | (unique, 0x23700, 8) | (unique, 0x10000241, 8) | inferred |
| 169 | 0x3cca60 | (ram, 0x323ac0, 8)((unique, 0x59b00, 4), (const, 0x1201, 4), (unique, 0x23700, 8)) |  | (ram, 0x323ac0, 8), (unique, 0x59b00, 4), (const, 0x1201, 4), (uniq... | inferred |
| 170 | 0x3cca60 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xd3, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xd3, 4) | inferred |
| 171 | 0x3cca60 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0xd3, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0xd3, 4) | inferred |
| 172 | 0x3cca60 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd3, 4) | inferred |
| 173 | 0x3cca60 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd3, 4) | inferred |
| 174 | 0x3cca60 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd3, 4) | inferred |
| 175 | 0x3cca60 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4) | inferred |
| 176 | 0x3cca60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd3, 4) | inferred |
| 177 | 0x3cca60 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0xd3, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0xd3, 4) | inferred |
| 178 | 0x3cca60 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0xd3, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0xd3, 4) | inferred |
| 179 | 0x3cca60 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0xd3, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0xd3, 4) | inferred |
| 180 | 0x3cca60 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0xd3, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0xd3, 4) | inferred |
| 181 | 0x3cca60 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0xd3, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0xd3, 4) | inferred |
| 182 | 0x3cca60 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0xd3, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0xd3, 4) | inferred |
| 183 | 0x3cca70 | (ram, 0x31f9d0, 8)((unique, 0x59b00, 4), (const, 0x1206, 4), (const, 0x43340000, 4)) |  | (ram, 0x31f9d0, 8), (unique, 0x59b00, 4), (const, 0x1206, 4), (cons... | inferred |
| 184 | 0x3cca70 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xda, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xda, 4) | inferred |
| 185 | 0x3cca70 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0xda, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0xda, 4) | inferred |
| 186 | 0x3cca70 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xda, 4) | inferred |
| 187 | 0x3cca70 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xda, 4) | inferred |
| 188 | 0x3cca70 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xda, 4) | inferred |
| 189 | 0x3cca70 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xda, 4) | inferred |
| 190 | 0x3cca70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xda, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xda, 4) | inferred |
| 191 | 0x3cca70 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0xda, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0xda, 4) | inferred |
| 192 | 0x3cca70 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0xda, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0xda, 4) | inferred |
| 193 | 0x3cca70 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0xda, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0xda, 4) | inferred |
| 194 | 0x3cca70 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0xda, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0xda, 4) | inferred |
| 195 | 0x3cca70 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0xda, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0xda, 4) | inferred |
| 196 | 0x3cca70 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0xda, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0xda, 4) | inferred |
| 197 | 0x3cca78 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 198 | 0x3cca78 | (unique, 0xe300, 8) = ptradd((ram, 0x99b310, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x99b310, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 199 | 0x3cca7c | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 200 | 0x3cca7c | if ((unique, 0x31300, 1)) goto (ram, 0x3cca94, 1) |  | (ram, 0x3cca94, 1), (unique, 0x31300, 1) | inferred |
| 201 | 0x3cca84 | (ram, 0x331560, 8)((unique, 0x59b00, 4)) |  | (ram, 0x331560, 8), (unique, 0x59b00, 4) | inferred |
| 202 | 0x3cca84 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xe7, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xe7, 4) | inferred |
| 203 | 0x3cca84 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0xe7, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0xe7, 4) | inferred |
| 204 | 0x3cca84 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe7, 4) | inferred |
| 205 | 0x3cca84 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe7, 4) | inferred |
| 206 | 0x3cca84 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe7, 4) | inferred |
| 207 | 0x3cca84 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe7, 4) | inferred |
| 208 | 0x3cca84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 209 | 0x3cca84 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0xe7, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0xe7, 4) | inferred |
| 210 | 0x3cca84 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0xe7, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0xe7, 4) | inferred |
| 211 | 0x3cca84 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0xe7, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0xe7, 4) | inferred |
| 212 | 0x3cca84 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0xe7, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0xe7, 4) | inferred |
| 213 | 0x3cca84 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0xe7, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0xe7, 4) | inferred |
| 214 | 0x3cca84 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0xe7, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0xe7, 4) | inferred |
| 215 | 0x3cca90 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 216 | 0x3cca90 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xf0, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xf0, 4) | inferred |
| 217 | 0x3cca90 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0xf0, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0xf0, 4) | inferred |
| 218 | 0x3cca90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf0, 4) | inferred |
| 219 | 0x3cca90 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0xf0, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0xf0, 4) | inferred |
| 220 | 0x3cca90 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0xf0, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0xf0, 4) | inferred |
| 221 | 0x3cca90 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0xf0, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0xf0, 4) | inferred |
| 222 | 0x3cca90 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0xf0, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0xf0, 4) | inferred |
| 223 | 0x3cca90 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0xf0, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0xf0, 4) | inferred |
| 224 | 0x3cca90 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0xf0, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0xf0, 4) | inferred |
| 225 | 0x3cca90 | (unique, 0xe300, 8) = ptradd((ram, 0x99b310, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x99b310, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 226 | 0x3cca94 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 227 | 0x3cca94 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 228 | 0x3cca94 | (ram, 0x99b318, 1) = phi((ram, 0x99b318, 1), (ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (ram, 0x99b318, 1) | inferred |
| 229 | 0x3cca94 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 230 | 0x3cca94 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 231 | 0x3cca94 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 232 | 0x3cca94 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 233 | 0x3cca94 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 234 | 0x3cca94 | (ram, 0x99b2a0, 8) = phi((ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8) | inferred |
| 235 | 0x3cca94 | (ram, 0x99b2a8, 8) = phi((ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8) | inferred |
| 236 | 0x3cca94 | (ram, 0x99b2b0, 8) = phi((ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8) | inferred |
| 237 | 0x3cca94 | (ram, 0x99b2b8, 8) = phi((ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8) | inferred |
| 238 | 0x3cca94 | (ram, 0x99b2c0, 8) = phi((ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8) | inferred |
| 239 | 0x3cca94 | (ram, 0x99b2c8, 8) = phi((ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8) | inferred |
| 240 | 0x3cca98 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 241 | 0x3cca98 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xf7, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xf7, 4) | inferred |
| 242 | 0x3cca98 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0xf7, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0xf7, 4) | inferred |
| 243 | 0x3cca98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 244 | 0x3cca98 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0xf7, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0xf7, 4) | inferred |
| 245 | 0x3cca98 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0xf7, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0xf7, 4) | inferred |
| 246 | 0x3cca98 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0xf7, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0xf7, 4) | inferred |
| 247 | 0x3cca98 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0xf7, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0xf7, 4) | inferred |
| 248 | 0x3cca98 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0xf7, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0xf7, 4) | inferred |
| 249 | 0x3cca98 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0xf7, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0xf7, 4) | inferred |
| 250 | 0x3cca98 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2a0, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x99b2a0, 8) | inferred |
| 251 | 0x3cca98 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c9, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 252 | 0x3cca9c | branch((ram, 0x3ccad4, 1)) |  | (ram, 0x3ccad4, 1) | inferred |
| 253 | 0x3ccaa0 | (unique, 0x10000201, 8) = (unique, 0x100001f9, 8) + (const, 0xffffffffffffffdc, 8) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0xffffffffffffffdc, 8) | exact |
| 254 | 0x3ccaa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 255 | 0x3ccaa0 | (unique, 0x100001f9, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100001f9, 8) | (register, 0x40d0, 8) | inferred |
| 256 | 0x3ccaa0 | (unique, 0xcb00, 8) = cast((unique, 0x10000201, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000201, 8) | inferred |
| 257 | 0x3ccaa4 | (ram, 0x99b2c0, 4) = subpiece((ram, 0x99b2c0, 8), (const, 0x0, 8)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3ccaa4 | (ram, 0x99b2c4, 4) = subpiece((ram, 0x99b2c0, 8), (const, 0x4, 8)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c0, 8), (const, 0x4, 8) | inferred |
| 259 | 0x3ccaa8 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 260 | 0x3ccaac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x99b2c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x99b2c0, 4) | inferred |
| 261 | 0x3ccab4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 262 | 0x3ccab4 | (unique, 0xcb00, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3ccab4 | (unique, 0x10000209, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000209, 8) | (unique, 0xcb00, 8) | inferred |
| 264 | 0x3ccab8 | (ram, 0x99b2c8, 4) = subpiece((ram, 0x99b2c8, 8), (const, 0x0, 8)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 8), (const, 0x0, 8) | inferred |
| 265 | 0x3ccabc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x99b2c4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x99b2c4, 4) | inferred |
| 266 | 0x3ccac0 | (ram, 0x99b2c0, 8) = piece((ram, 0x99b2c4, 4), (ram, 0x99b2c0, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c4, 4), (ram, 0x99b2c0, 4) | inferred |
| 267 | 0x3ccac0 | (ram, 0x99b2c4, 4) = copy((register, 0x5000, 4)) | (ram, 0x99b2c4, 4) | (register, 0x5000, 4) | inferred |
| 268 | 0x3ccac0 | (ram, 0x99b2c0, 4) = copy((register, 0x5000, 4)) | (ram, 0x99b2c0, 4) | (register, 0x5000, 4) | inferred |
| 269 | 0x3ccac4 | (unique, 0x10000219, 8) = (unique, 0x10000211, 8) + (const, 0xffffffffffffffe4, 8) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0xffffffffffffffe4, 8) | exact |
| 270 | 0x3ccac4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 271 | 0x3ccac4 | (unique, 0x10000211, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000211, 8) | (register, 0x40d0, 8) | inferred |
| 272 | 0x3ccac4 | (unique, 0xcb00, 8) = cast((unique, 0x10000219, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000219, 8) | inferred |
| 273 | 0x3ccac8 | (ram, 0x99b318, 1) = copy((const, 0x1, 1)) | (ram, 0x99b318, 1) | (const, 0x1, 1) | inferred |
| 274 | 0x3ccacc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x99b2c8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x99b2c8, 4) | inferred |
| 275 | 0x3ccad0 | (ram, 0x99b2cc, 4) = subpiece((ram, 0x99b2c8, 8), (const, 0x4, 8)) | (ram, 0x99b2cc, 4) | (ram, 0x99b2c8, 8), (const, 0x4, 8) | inferred |
| 276 | 0x3ccad0 | (ram, 0x99b2c8, 8) = piece((ram, 0x99b2cc, 4), (ram, 0x99b2c8, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2cc, 4), (ram, 0x99b2c8, 4) | inferred |
| 277 | 0x3ccad0 | (ram, 0x99b2c8, 4) = copy((register, 0x5000, 4)) | (ram, 0x99b2c8, 4) | (register, 0x5000, 4) | inferred |
| 278 | 0x3ccad4 | (unique, 0x10000249, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000249, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 279 | 0x3ccad4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 280 | 0x3ccad4 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0... | inferred |
| 281 | 0x3ccad4 | (ram, 0x99b318, 1) = phi((ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0... | inferred |
| 282 | 0x3ccad4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 283 | 0x3ccad4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 284 | 0x3ccad4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 285 | 0x3ccad4 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 286 | 0x3ccad4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 287 | 0x3ccad4 | (ram, 0x99b2a0, 8) = phi((ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0... | inferred |
| 288 | 0x3ccad4 | (ram, 0x99b2a8, 8) = phi((ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0... | inferred |
| 289 | 0x3ccad4 | (ram, 0x99b2b0, 8) = phi((ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0... | inferred |
| 290 | 0x3ccad4 | (ram, 0x99b2b8, 8) = phi((ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0... | inferred |
| 291 | 0x3ccad4 | (ram, 0x99b2c0, 8) = phi((ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0... | inferred |
| 292 | 0x3ccad4 | (ram, 0x99b2c8, 8) = phi((ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0... | inferred |
| 293 | 0x3ccad4 | (register, 0x40d0, 8) = cast((unique, 0x10000249, 8)) | (register, 0x40d0, 8) | (unique, 0x10000249, 8) | inferred |
| 294 | 0x3ccad8 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x40c0, 8) | inferred |
| 295 | 0x3ccadc | if ((register, 0x108, 1)) goto (ram, 0x3cc9d4, 1) |  | (ram, 0x3cc9d4, 1), (register, 0x108, 1) | inferred |
| 296 | 0x3ccae0 | (ram, 0x99b2a0, 4) = subpiece((ram, 0x99b2a0, 8), (const, 0x0, 8)) | (ram, 0x99b2a0, 4) | (ram, 0x99b2a0, 8), (const, 0x0, 8) | inferred |
| 297 | 0x3ccae4 | (unique, 0x31300, 1) = int_notequal((ram, 0x99b2a0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99b2a0, 4), (const, 0x0, 4) | inferred |
| 298 | 0x3ccae4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ccb08, 1) |  | (ram, 0x3ccb08, 1), (unique, 0x31300, 1) | inferred |
| 299 | 0x3ccae8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 300 | 0x3ccae8 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 301 | 0x3ccae8 | (ram, 0x99b318, 1) = phi((ram, 0x99b318, 1), (ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (ram, 0x99b318, 1) | inferred |
| 302 | 0x3ccae8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 303 | 0x3ccae8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 304 | 0x3ccae8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 305 | 0x3ccae8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 306 | 0x3ccae8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 307 | 0x3ccae8 | (ram, 0x99b2a0, 8) = phi((ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8) | inferred |
| 308 | 0x3ccae8 | (ram, 0x99b2a8, 8) = phi((ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8) | inferred |
| 309 | 0x3ccae8 | (ram, 0x99b2b0, 8) = phi((ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8) | inferred |
| 310 | 0x3ccae8 | (ram, 0x99b2b8, 8) = phi((ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8) | inferred |
| 311 | 0x3ccae8 | (ram, 0x99b2c0, 8) = phi((ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8) | inferred |
| 312 | 0x3ccae8 | (ram, 0x99b2c8, 8) = phi((ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8) | inferred |
| 313 | 0x3ccaf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (ram, 0x99b310, 8) | exact |
| 314 | 0x3ccaf4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 315 | 0x3ccaf4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ccb08, 1) |  | (ram, 0x3ccb08, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x3ccafc | (ram, 0x3286d0, 8)((const, 0x4000, 4)) |  | (ram, 0x3286d0, 8), (const, 0x4000, 4) | inferred |
| 317 | 0x3ccafc | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x115, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x115, 4) | inferred |
| 318 | 0x3ccafc | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x115, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x115, 4) | inferred |
| 319 | 0x3ccafc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x115, 4) | inferred |
| 320 | 0x3ccafc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x115, 4) | inferred |
| 321 | 0x3ccafc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x115, 4) | inferred |
| 322 | 0x3ccafc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x115, 4) | inferred |
| 323 | 0x3ccafc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x115, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x115, 4) | inferred |
| 324 | 0x3ccafc | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0x115, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0x115, 4) | inferred |
| 325 | 0x3ccafc | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0x115, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0x115, 4) | inferred |
| 326 | 0x3ccafc | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0x115, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0x115, 4) | inferred |
| 327 | 0x3ccafc | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0x115, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0x115, 4) | inferred |
| 328 | 0x3ccafc | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0x115, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0x115, 4) | inferred |
| 329 | 0x3ccafc | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0x115, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0x115, 4) | inferred |
| 330 | 0x3ccb04 | *((ram, 0x99b310, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (ram, 0x99b310, 8), (const, 0x0, 4) | exact |
| 331 | 0x3ccb04 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x11a, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x11a, 4) | inferred |
| 332 | 0x3ccb04 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x11a, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x11a, 4) | inferred |
| 333 | 0x3ccb04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 334 | 0x3ccb04 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0x11a, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0x11a, 4) | inferred |
| 335 | 0x3ccb04 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0x11a, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0x11a, 4) | inferred |
| 336 | 0x3ccb04 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0x11a, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0x11a, 4) | inferred |
| 337 | 0x3ccb04 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0x11a, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0x11a, 4) | inferred |
| 338 | 0x3ccb04 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0x11a, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0x11a, 4) | inferred |
| 339 | 0x3ccb04 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0x11a, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0x11a, 4) | inferred |
| 340 | 0x3ccb08 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 341 | 0x3ccb08 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 342 | 0x3ccb08 | (ram, 0x99b318, 1) = phi((ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1) | inferred |
| 343 | 0x3ccb08 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 344 | 0x3ccb08 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 345 | 0x3ccb08 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 346 | 0x3ccb08 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 347 | 0x3ccb08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 348 | 0x3ccb08 | (ram, 0x99b2a4, 4) = subpiece((ram, 0x99b2a0, 8), (const, 0x4, 8)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a0, 8), (const, 0x4, 8) | inferred |
| 349 | 0x3ccb08 | (ram, 0x99b2a0, 8) = phi((ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8) | inferred |
| 350 | 0x3ccb08 | (ram, 0x99b2a8, 8) = phi((ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8) | inferred |
| 351 | 0x3ccb08 | (ram, 0x99b2b0, 8) = phi((ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8) | inferred |
| 352 | 0x3ccb08 | (ram, 0x99b2b8, 8) = phi((ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8) | inferred |
| 353 | 0x3ccb08 | (ram, 0x99b2c0, 8) = phi((ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8) | inferred |
| 354 | 0x3ccb08 | (ram, 0x99b2c8, 8) = phi((ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8) | inferred |
| 355 | 0x3ccb0c | (unique, 0x31300, 1) = int_equal((ram, 0x99b2a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99b2a4, 4), (const, 0x0, 4) | inferred |
| 356 | 0x3ccb0c | if ((unique, 0x31300, 1)) goto (ram, 0x3ccb30, 1) |  | (ram, 0x3ccb30, 1), (unique, 0x31300, 1) | inferred |
| 357 | 0x3ccb18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x3ccb18 | (unique, 0xc000, 8) = ptradd((ram, 0x99b310, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0x99b310, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 359 | 0x3ccb1c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 360 | 0x3ccb1c | if ((unique, 0x31500, 1)) goto (ram, 0x3ccb30, 1) |  | (ram, 0x3ccb30, 1), (unique, 0x31500, 1) | inferred |
| 361 | 0x3ccb24 | (ram, 0x3286d0, 8)((const, 0x4001, 4)) |  | (ram, 0x3286d0, 8), (const, 0x4001, 4) | inferred |
| 362 | 0x3ccb24 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x12a, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x12a, 4) | inferred |
| 363 | 0x3ccb24 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x12a, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x12a, 4) | inferred |
| 364 | 0x3ccb24 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12a, 4) | inferred |
| 365 | 0x3ccb24 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x12a, 4) | inferred |
| 366 | 0x3ccb24 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12a, 4) | inferred |
| 367 | 0x3ccb24 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x12a, 4) | inferred |
| 368 | 0x3ccb24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12a, 4) | inferred |
| 369 | 0x3ccb24 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0x12a, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0x12a, 4) | inferred |
| 370 | 0x3ccb24 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0x12a, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0x12a, 4) | inferred |
| 371 | 0x3ccb24 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0x12a, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0x12a, 4) | inferred |
| 372 | 0x3ccb24 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0x12a, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0x12a, 4) | inferred |
| 373 | 0x3ccb24 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0x12a, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0x12a, 4) | inferred |
| 374 | 0x3ccb24 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0x12a, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0x12a, 4) | inferred |
| 375 | 0x3ccb2c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 376 | 0x3ccb2c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x12f, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x12f, 4) | inferred |
| 377 | 0x3ccb2c | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x12f, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x12f, 4) | inferred |
| 378 | 0x3ccb2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12f, 4) | inferred |
| 379 | 0x3ccb2c | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0x12f, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0x12f, 4) | inferred |
| 380 | 0x3ccb2c | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0x12f, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0x12f, 4) | inferred |
| 381 | 0x3ccb2c | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0x12f, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0x12f, 4) | inferred |
| 382 | 0x3ccb2c | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0x12f, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0x12f, 4) | inferred |
| 383 | 0x3ccb2c | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0x12f, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0x12f, 4) | inferred |
| 384 | 0x3ccb2c | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0x12f, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0x12f, 4) | inferred |
| 385 | 0x3ccb2c | (unique, 0xc000, 8) = ptradd((ram, 0x99b310, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0x99b310, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 386 | 0x3ccb30 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 387 | 0x3ccb30 | (ram, 0x99b318, 1) = phi((ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1) | inferred |
| 388 | 0x3ccb30 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 389 | 0x3ccb30 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 390 | 0x3ccb30 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 391 | 0x3ccb30 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 392 | 0x3ccb30 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 393 | 0x3ccb30 | (ram, 0x99b2a0, 8) = phi((ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8) | inferred |
| 394 | 0x3ccb30 | (ram, 0x99b2a8, 4) = subpiece((ram, 0x99b2a8, 8), (const, 0x0, 8)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 8), (const, 0x0, 8) | inferred |
| 395 | 0x3ccb30 | (ram, 0x99b2a8, 8) = phi((ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8) | inferred |
| 396 | 0x3ccb30 | (ram, 0x99b2b0, 8) = phi((ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8) | inferred |
| 397 | 0x3ccb30 | (ram, 0x99b2b8, 8) = phi((ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8) | inferred |
| 398 | 0x3ccb30 | (ram, 0x99b2c0, 8) = phi((ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8) | inferred |
| 399 | 0x3ccb30 | (ram, 0x99b2c8, 8) = phi((ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8) | inferred |
| 400 | 0x3ccb34 | (unique, 0x31300, 1) = int_equal((ram, 0x99b2a8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99b2a8, 4), (const, 0x0, 4) | inferred |
| 401 | 0x3ccb34 | if ((unique, 0x31300, 1)) goto (ram, 0x3ccb58, 1) |  | (ram, 0x3ccb58, 1), (unique, 0x31300, 1) | inferred |
| 402 | 0x3ccb40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x3ccb40 | (unique, 0xc000, 8) = ptradd((ram, 0x99b310, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0x99b310, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 404 | 0x3ccb44 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 405 | 0x3ccb44 | if ((unique, 0x31500, 1)) goto (ram, 0x3ccb58, 1) |  | (ram, 0x3ccb58, 1), (unique, 0x31500, 1) | inferred |
| 406 | 0x3ccb4c | (ram, 0x3286d0, 8)((const, 0x4002, 4)) |  | (ram, 0x3286d0, 8), (const, 0x4002, 4) | inferred |
| 407 | 0x3ccb4c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x13f, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x13f, 4) | inferred |
| 408 | 0x3ccb4c | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x13f, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x13f, 4) | inferred |
| 409 | 0x3ccb4c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x13f, 4) | inferred |
| 410 | 0x3ccb4c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x13f, 4) | inferred |
| 411 | 0x3ccb4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x13f, 4) | inferred |
| 412 | 0x3ccb4c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x13f, 4) | inferred |
| 413 | 0x3ccb4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13f, 4) | inferred |
| 414 | 0x3ccb4c | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0x13f, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0x13f, 4) | inferred |
| 415 | 0x3ccb4c | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0x13f, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0x13f, 4) | inferred |
| 416 | 0x3ccb4c | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0x13f, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0x13f, 4) | inferred |
| 417 | 0x3ccb4c | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0x13f, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0x13f, 4) | inferred |
| 418 | 0x3ccb4c | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0x13f, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0x13f, 4) | inferred |
| 419 | 0x3ccb4c | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0x13f, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0x13f, 4) | inferred |
| 420 | 0x3ccb54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 421 | 0x3ccb54 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x144, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x144, 4) | inferred |
| 422 | 0x3ccb54 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x144, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x144, 4) | inferred |
| 423 | 0x3ccb54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x144, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x144, 4) | inferred |
| 424 | 0x3ccb54 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0x144, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0x144, 4) | inferred |
| 425 | 0x3ccb54 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0x144, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0x144, 4) | inferred |
| 426 | 0x3ccb54 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0x144, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0x144, 4) | inferred |
| 427 | 0x3ccb54 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0x144, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0x144, 4) | inferred |
| 428 | 0x3ccb54 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0x144, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0x144, 4) | inferred |
| 429 | 0x3ccb54 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0x144, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0x144, 4) | inferred |
| 430 | 0x3ccb54 | (unique, 0xc000, 8) = ptradd((ram, 0x99b310, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0x99b310, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 431 | 0x3ccb58 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 432 | 0x3ccb58 | (ram, 0x99b318, 1) = phi((ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1) | inferred |
| 433 | 0x3ccb58 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 434 | 0x3ccb58 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 435 | 0x3ccb58 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 436 | 0x3ccb58 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 437 | 0x3ccb58 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 438 | 0x3ccb58 | (ram, 0x99b2a0, 8) = phi((ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8) | inferred |
| 439 | 0x3ccb58 | (ram, 0x99b2ac, 4) = subpiece((ram, 0x99b2a8, 8), (const, 0x4, 8)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2a8, 8), (const, 0x4, 8) | inferred |
| 440 | 0x3ccb58 | (ram, 0x99b2a8, 8) = phi((ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8) | inferred |
| 441 | 0x3ccb58 | (ram, 0x99b2b0, 8) = phi((ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8) | inferred |
| 442 | 0x3ccb58 | (ram, 0x99b2b8, 8) = phi((ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8) | inferred |
| 443 | 0x3ccb58 | (ram, 0x99b2c0, 8) = phi((ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8) | inferred |
| 444 | 0x3ccb58 | (ram, 0x99b2c8, 8) = phi((ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8) | inferred |
| 445 | 0x3ccb5c | (unique, 0x31300, 1) = int_equal((ram, 0x99b2ac, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99b2ac, 4), (const, 0x0, 4) | inferred |
| 446 | 0x3ccb5c | if ((unique, 0x31300, 1)) goto (ram, 0x3ccb80, 1) |  | (ram, 0x3ccb80, 1), (unique, 0x31300, 1) | inferred |
| 447 | 0x3ccb68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x3ccb68 | (unique, 0xc000, 8) = ptradd((ram, 0x99b310, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0x99b310, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 449 | 0x3ccb6c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 450 | 0x3ccb6c | if ((unique, 0x31500, 1)) goto (ram, 0x3ccb80, 1) |  | (ram, 0x3ccb80, 1), (unique, 0x31500, 1) | inferred |
| 451 | 0x3ccb74 | (ram, 0x3286d0, 8)((const, 0x4003, 4)) |  | (ram, 0x3286d0, 8), (const, 0x4003, 4) | inferred |
| 452 | 0x3ccb74 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x154, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x154, 4) | inferred |
| 453 | 0x3ccb74 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x154, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x154, 4) | inferred |
| 454 | 0x3ccb74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x154, 4) | inferred |
| 455 | 0x3ccb74 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x154, 4) | inferred |
| 456 | 0x3ccb74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x154, 4) | inferred |
| 457 | 0x3ccb74 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x154, 4) | inferred |
| 458 | 0x3ccb74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x154, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x154, 4) | inferred |
| 459 | 0x3ccb74 | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0x154, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0x154, 4) | inferred |
| 460 | 0x3ccb74 | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0x154, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0x154, 4) | inferred |
| 461 | 0x3ccb74 | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0x154, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0x154, 4) | inferred |
| 462 | 0x3ccb74 | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0x154, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0x154, 4) | inferred |
| 463 | 0x3ccb74 | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0x154, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0x154, 4) | inferred |
| 464 | 0x3ccb74 | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0x154, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0x154, 4) | inferred |
| 465 | 0x3ccb7c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 466 | 0x3ccb7c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x159, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x159, 4) | inferred |
| 467 | 0x3ccb7c | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x159, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x159, 4) | inferred |
| 468 | 0x3ccb7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x159, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x159, 4) | inferred |
| 469 | 0x3ccb7c | (ram, 0x99b2a0, 8) = indirect((ram, 0x99b2a0, 8), (const, 0x159, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (const, 0x159, 4) | inferred |
| 470 | 0x3ccb7c | (ram, 0x99b2a8, 8) = indirect((ram, 0x99b2a8, 8), (const, 0x159, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (const, 0x159, 4) | inferred |
| 471 | 0x3ccb7c | (ram, 0x99b2b0, 8) = indirect((ram, 0x99b2b0, 8), (const, 0x159, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (const, 0x159, 4) | inferred |
| 472 | 0x3ccb7c | (ram, 0x99b2b8, 8) = indirect((ram, 0x99b2b8, 8), (const, 0x159, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (const, 0x159, 4) | inferred |
| 473 | 0x3ccb7c | (ram, 0x99b2c0, 8) = indirect((ram, 0x99b2c0, 8), (const, 0x159, 4)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (const, 0x159, 4) | inferred |
| 474 | 0x3ccb7c | (ram, 0x99b2c8, 8) = indirect((ram, 0x99b2c8, 8), (const, 0x159, 4)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (const, 0x159, 4) | inferred |
| 475 | 0x3ccb7c | (unique, 0xc000, 8) = ptradd((ram, 0x99b310, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0x99b310, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 476 | 0x3ccb80 | (ram, 0x99b310, 8) = phi((ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (ram, 0x99b310, 8), (ram, 0x99b310, 8) | inferred |
| 477 | 0x3ccb80 | (ram, 0x99b318, 1) = phi((ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1) | inferred |
| 478 | 0x3ccb80 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 479 | 0x3ccb80 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 480 | 0x3ccb80 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 481 | 0x3ccb80 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 482 | 0x3ccb80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 483 | 0x3ccb80 | (ram, 0x99b2a0, 8) = phi((ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8), (ram, 0x99b2a0, 8) | inferred |
| 484 | 0x3ccb80 | (ram, 0x99b2a8, 8) = phi((ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8), (ram, 0x99b2a8, 8) | inferred |
| 485 | 0x3ccb80 | (ram, 0x99b2b0, 4) = subpiece((ram, 0x99b2b0, 8), (const, 0x0, 8)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 8), (const, 0x0, 8) | inferred |
| 486 | 0x3ccb80 | (ram, 0x99b2b0, 8) = phi((ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8), (ram, 0x99b2b0, 8) | inferred |
| 487 | 0x3ccb80 | (ram, 0x99b2b8, 8) = phi((ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8), (ram, 0x99b2b8, 8) | inferred |
| 488 | 0x3ccb80 | (ram, 0x99b2c0, 8) = phi((ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8)) | (ram, 0x99b2c0, 8) | (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8), (ram, 0x99b2c0, 8) | inferred |
| 489 | 0x3ccb80 | (ram, 0x99b2c8, 8) = phi((ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8)) | (ram, 0x99b2c8, 8) | (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8), (ram, 0x99b2c8, 8) | inferred |
| 490 | 0x3ccb84 | (unique, 0x31300, 1) = int_equal((ram, 0x99b2b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99b2b0, 4), (const, 0x0, 4) | inferred |
| 491 | 0x3ccb84 | if ((unique, 0x31300, 1)) goto (ram, 0x3ccba8, 1) |  | (ram, 0x3ccba8, 1), (unique, 0x31300, 1) | inferred |
| 492 | 0x3ccb90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 493 | 0x3ccb90 | (unique, 0xc000, 8) = ptradd((ram, 0x99b310, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0x99b310, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 494 | 0x3ccb94 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 495 | 0x3ccb94 | if ((unique, 0x31500, 1)) goto (ram, 0x3ccba8, 1) |  | (ram, 0x3ccba8, 1), (unique, 0x31500, 1) | inferred |
| 496 | 0x3ccb9c | (ram, 0x3286d0, 8)((const, 0x4004, 4)) |  | (ram, 0x3286d0, 8), (const, 0x4004, 4) | inferred |
| 497 | 0x3ccb9c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x169, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x169, 4) | inferred |
| 498 | 0x3ccb9c | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x169, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x169, 4) | inferred |
| 499 | 0x3ccb9c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x169, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc8d8\n0x3cc948"]
    BB1["Block 1\n0x3cc9d4\n0x3cc9dc"]
    BB2["Block 2\n0x3cc9e0\n0x3cc9ec"]
    BB3["Block 3\n0x3ccaa0\n0x3ccad0"]
    BB4["Block 4\n0x3cc9f0\n0x3cc9f4"]
    BB5["Block 5\n0x3cc95c\n0x3cc960"]
    BB6["Block 6\n0x3cc99c\n0x3cc9a0"]
    BB7["Block 7\n0x3cc964\n0x3cc968"]
    BB8["Block 8\n0x3cc9a4\n0x3cc9a8"]
    BB9["Block 9\n0x3cc96c\n0x3cc970"]
    BB10["Block 10\n0x3cc9ac\n0x3cc9b0"]
    BB11["Block 11\n0x3cc974\n0x3cc978"]
    BB12["Block 12\n0x3cc9b4\n0x3cc9b8"]
    BB13["Block 13\n0x3cc97c\n0x3cc980"]
    BB14["Block 14\n0x3cc9bc\n0x3cc9c0"]
    BB15["Block 15\n0x3cc984\n0x3cc988"]
    BB16["Block 16\n0x3cc9c4\n0x3cc9c8"]
    BB17["Block 17\n0x3cc98c\n0x3cc990"]
    BB18["Block 18\n0x3cc994\n0x3cc998"]
    BB19["Block 19\n0x3cc9cc\n0x3cc9d0"]
    BB20["Block 20\n0x3cc9f8\n0x3cc9f8"]
    BB21["Block 21\n0x3cc9fc\n0x3cca7c"]
    BB22["Block 22\n0x3cca80\n0x3cca90"]
    BB23["Block 23\n0x3cca94\n0x3cca9c"]
    BB24["Block 24\n0x3ccad4\n0x3ccadc"]
    BB25["Block 25\n0x3ccae0\n0x3ccae4"]
    BB26["Block 26\n0x3ccae8\n0x3ccaf4"]
    BB27["Block 27\n0x3ccaf8\n0x3ccb04"]
    BB28["Block 28\n0x3ccb08\n0x3ccb0c"]
    BB29["Block 29\n0x3ccb10\n0x3ccb1c"]
    BB30["Block 30\n0x3ccb20\n0x3ccb2c"]
    BB31["Block 31\n0x3ccb30\n0x3ccb34"]
    BB32["Block 32\n0x3ccb38\n0x3ccb44"]
    BB33["Block 33\n0x3ccb48\n0x3ccb54"]
    BB34["Block 34\n0x3ccb58\n0x3ccb5c"]
    BB35["Block 35\n0x3ccb60\n0x3ccb6c"]
    BB36["Block 36\n0x3ccb70\n0x3ccb7c"]
    BB37["Block 37\n0x3ccb80\n0x3ccb84"]
    BB38["Block 38\n0x3ccb88\n0x3ccb94"]
    BB39["Block 39\n0x3ccb98\n0x3ccba4"]
    BB40["Block 40\n0x3ccba8\n0x3ccbac"]
    BB41["Block 41\n0x3ccbb0\n0x3ccbbc"]
    BB42["Block 42\n0x3ccbc0\n0x3ccbcc"]
    BB43["Block 43\n0x3ccbd0\n0x3ccbd4"]
    BB44["Block 44\n0x3ccbd8\n0x3ccbe4"]
    BB45["Block 45\n0x3ccbe8\n0x3ccbf4"]
    BB46["Block 46\n0x3ccbf8\n0x3ccbfc"]
    BB47["Block 47\n0x3ccc00\n0x3ccc0c"]
    BB48["Block 48\n0x3ccc10\n0x3ccc1c"]
    BB49["Block 49\n0x3ccc20\n0x3ccc44"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB24
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB21
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB1
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc8d8 | 0x3cc948 | 0 | 2 |
| 1 | 0x3cc9d4 | 0x3cc9dc | 2 | 2 |
| 2 | 0x3cc9e0 | 0x3cc9ec | 1 | 2 |
| 3 | 0x3ccaa0 | 0x3ccad0 | 1 | 1 |
| 4 | 0x3cc9f0 | 0x3cc9f4 | 1 | 2 |
| 5 | 0x3cc95c | 0x3cc960 | 1 | 2 |
| 6 | 0x3cc99c | 0x3cc9a0 | 1 | 1 |
| 7 | 0x3cc964 | 0x3cc968 | 1 | 2 |
| 8 | 0x3cc9a4 | 0x3cc9a8 | 1 | 1 |
| 9 | 0x3cc96c | 0x3cc970 | 1 | 2 |
| 10 | 0x3cc9ac | 0x3cc9b0 | 1 | 1 |
| 11 | 0x3cc974 | 0x3cc978 | 1 | 2 |
| 12 | 0x3cc9b4 | 0x3cc9b8 | 1 | 1 |
| 13 | 0x3cc97c | 0x3cc980 | 1 | 2 |
| 14 | 0x3cc9bc | 0x3cc9c0 | 1 | 1 |
| 15 | 0x3cc984 | 0x3cc988 | 1 | 2 |
| 16 | 0x3cc9c4 | 0x3cc9c8 | 1 | 1 |
| 17 | 0x3cc98c | 0x3cc990 | 1 | 2 |
| 18 | 0x3cc994 | 0x3cc998 | 1 | 1 |
| 19 | 0x3cc9cc | 0x3cc9d0 | 1 | 1 |
| 20 | 0x3cc9f8 | 0x3cc9f8 | 1 | 1 |
| 21 | 0x3cc9fc | 0x3cca7c | 8 | 2 |
| 22 | 0x3cca80 | 0x3cca90 | 1 | 1 |
| 23 | 0x3cca94 | 0x3cca9c | 2 | 1 |
| 24 | 0x3ccad4 | 0x3ccadc | 4 | 2 |
| 25 | 0x3ccae0 | 0x3ccae4 | 1 | 2 |
| 26 | 0x3ccae8 | 0x3ccaf4 | 2 | 2 |
| 27 | 0x3ccaf8 | 0x3ccb04 | 1 | 1 |
| 28 | 0x3ccb08 | 0x3ccb0c | 3 | 2 |
| 29 | 0x3ccb10 | 0x3ccb1c | 1 | 2 |
| 30 | 0x3ccb20 | 0x3ccb2c | 1 | 1 |
| 31 | 0x3ccb30 | 0x3ccb34 | 3 | 2 |
| 32 | 0x3ccb38 | 0x3ccb44 | 1 | 2 |
| 33 | 0x3ccb48 | 0x3ccb54 | 1 | 1 |
| 34 | 0x3ccb58 | 0x3ccb5c | 3 | 2 |
| 35 | 0x3ccb60 | 0x3ccb6c | 1 | 2 |
| 36 | 0x3ccb70 | 0x3ccb7c | 1 | 1 |
| 37 | 0x3ccb80 | 0x3ccb84 | 3 | 2 |
| 38 | 0x3ccb88 | 0x3ccb94 | 1 | 2 |
| 39 | 0x3ccb98 | 0x3ccba4 | 1 | 1 |
| 40 | 0x3ccba8 | 0x3ccbac | 3 | 2 |
| 41 | 0x3ccbb0 | 0x3ccbbc | 1 | 2 |
| 42 | 0x3ccbc0 | 0x3ccbcc | 1 | 1 |
| 43 | 0x3ccbd0 | 0x3ccbd4 | 3 | 2 |
| 44 | 0x3ccbd8 | 0x3ccbe4 | 1 | 2 |
| 45 | 0x3ccbe8 | 0x3ccbf4 | 1 | 1 |
| 46 | 0x3ccbf8 | 0x3ccbfc | 3 | 2 |
| 47 | 0x3ccc00 | 0x3ccc0c | 1 | 2 |
| 48 | 0x3ccc10 | 0x3ccc1c | 1 | 1 |
| 49 | 0x3ccc20 | 0x3ccc44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc8d8\n0x3cc94b"]
    BB1["Block 1\n0x3cc94c\n0x3cc95b"]
    BB2["Block 2\n0x3cc95c\n0x3cc963"]
    BB3["Block 3\n0x3cc964\n0x3cc96b"]
    BB4["Block 4\n0x3cc96c\n0x3cc973"]
    BB5["Block 5\n0x3cc974\n0x3cc97b"]
    BB6["Block 6\n0x3cc97c\n0x3cc983"]
    BB7["Block 7\n0x3cc984\n0x3cc98b"]
    BB8["Block 8\n0x3cc98c\n0x3cc993"]
    BB9["Block 9\n0x3cc994\n0x3cc99b"]
    BB10["Block 10\n0x3cc99c\n0x3cc9a3"]
    BB11["Block 11\n0x3cc9a4\n0x3cc9ab"]
    BB12["Block 12\n0x3cc9ac\n0x3cc9b3"]
    BB13["Block 13\n0x3cc9b4\n0x3cc9bb"]
    BB14["Block 14\n0x3cc9bc\n0x3cc9c3"]
    BB15["Block 15\n0x3cc9c4\n0x3cc9cb"]
    BB16["Block 16\n0x3cc9cc\n0x3cc9d3"]
    BB17["Block 17\n0x3cc9d4\n0x3cc9df"]
    BB18["Block 18\n0x3cc9e0\n0x3cc9ef"]
    BB19["Block 19\n0x3cc9f0\n0x3cc9f7"]
    BB20["Block 20\n0x3cc9f8\n0x3cc9fb"]
    BB21["Block 21\n0x3cc9fc\n0x3cca7f"]
    BB22["Block 22\n0x3cca80\n0x3cca93"]
    BB23["Block 23\n0x3cca94\n0x3cca9f"]
    BB24["Block 24\n0x3ccaa0\n0x3ccad3"]
    BB25["Block 25\n0x3ccad4\n0x3ccadf"]
    BB26["Block 26\n0x3ccae0\n0x3ccae7"]
    BB27["Block 27\n0x3ccae8\n0x3ccaf7"]
    BB28["Block 28\n0x3ccaf8\n0x3ccb07"]
    BB29["Block 29\n0x3ccb08\n0x3ccb0f"]
    BB30["Block 30\n0x3ccb10\n0x3ccb1f"]
    BB31["Block 31\n0x3ccb20\n0x3ccb2f"]
    BB32["Block 32\n0x3ccb30\n0x3ccb37"]
    BB33["Block 33\n0x3ccb38\n0x3ccb47"]
    BB34["Block 34\n0x3ccb48\n0x3ccb57"]
    BB35["Block 35\n0x3ccb58\n0x3ccb5f"]
    BB36["Block 36\n0x3ccb60\n0x3ccb6f"]
    BB37["Block 37\n0x3ccb70\n0x3ccb7f"]
    BB38["Block 38\n0x3ccb80\n0x3ccb87"]
    BB39["Block 39\n0x3ccb88\n0x3ccb97"]
    BB40["Block 40\n0x3ccb98\n0x3ccba7"]
    BB41["Block 41\n0x3ccba8\n0x3ccbaf"]
    BB42["Block 42\n0x3ccbb0\n0x3ccbbf"]
    BB43["Block 43\n0x3ccbc0\n0x3ccbcf"]
    BB44["Block 44\n0x3ccbd0\n0x3ccbd7"]
    BB45["Block 45\n0x3ccbd8\n0x3ccbe7"]
    BB46["Block 46\n0x3ccbe8\n0x3ccbf7"]
    BB47["Block 47\n0x3ccbf8\n0x3ccbff"]
    BB48["Block 48\n0x3ccc00\n0x3ccc0f"]
    BB49["Block 49\n0x3ccc10\n0x3ccc1f"]
    BB50["Block 50\n0x3ccc20\n0x3ccc47"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB17
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB25
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB17
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc8d8 | 0x3cc94b | 29 |
| 1 | 0x3cc94c | 0x3cc95b | 4 |
| 2 | 0x3cc95c | 0x3cc963 | 2 |
| 3 | 0x3cc964 | 0x3cc96b | 2 |
| 4 | 0x3cc96c | 0x3cc973 | 2 |
| 5 | 0x3cc974 | 0x3cc97b | 2 |
| 6 | 0x3cc97c | 0x3cc983 | 2 |
| 7 | 0x3cc984 | 0x3cc98b | 2 |
| 8 | 0x3cc98c | 0x3cc993 | 2 |
| 9 | 0x3cc994 | 0x3cc99b | 2 |
| 10 | 0x3cc99c | 0x3cc9a3 | 2 |
| 11 | 0x3cc9a4 | 0x3cc9ab | 2 |
| 12 | 0x3cc9ac | 0x3cc9b3 | 2 |
| 13 | 0x3cc9b4 | 0x3cc9bb | 2 |
| 14 | 0x3cc9bc | 0x3cc9c3 | 2 |
| 15 | 0x3cc9c4 | 0x3cc9cb | 2 |
| 16 | 0x3cc9cc | 0x3cc9d3 | 2 |
| 17 | 0x3cc9d4 | 0x3cc9df | 3 |
| 18 | 0x3cc9e0 | 0x3cc9ef | 4 |
| 19 | 0x3cc9f0 | 0x3cc9f7 | 2 |
| 20 | 0x3cc9f8 | 0x3cc9fb | 1 |
| 21 | 0x3cc9fc | 0x3cca7f | 33 |
| 22 | 0x3cca80 | 0x3cca93 | 5 |
| 23 | 0x3cca94 | 0x3cca9f | 3 |
| 24 | 0x3ccaa0 | 0x3ccad3 | 13 |
| 25 | 0x3ccad4 | 0x3ccadf | 3 |
| 26 | 0x3ccae0 | 0x3ccae7 | 2 |
| 27 | 0x3ccae8 | 0x3ccaf7 | 4 |
| 28 | 0x3ccaf8 | 0x3ccb07 | 4 |
| 29 | 0x3ccb08 | 0x3ccb0f | 2 |
| 30 | 0x3ccb10 | 0x3ccb1f | 4 |
| 31 | 0x3ccb20 | 0x3ccb2f | 4 |
| 32 | 0x3ccb30 | 0x3ccb37 | 2 |
| 33 | 0x3ccb38 | 0x3ccb47 | 4 |
| 34 | 0x3ccb48 | 0x3ccb57 | 4 |
| 35 | 0x3ccb58 | 0x3ccb5f | 2 |
| 36 | 0x3ccb60 | 0x3ccb6f | 4 |
| 37 | 0x3ccb70 | 0x3ccb7f | 4 |
| 38 | 0x3ccb80 | 0x3ccb87 | 2 |
| 39 | 0x3ccb88 | 0x3ccb97 | 4 |
| 40 | 0x3ccb98 | 0x3ccba7 | 4 |
| 41 | 0x3ccba8 | 0x3ccbaf | 2 |
| 42 | 0x3ccbb0 | 0x3ccbbf | 4 |
| 43 | 0x3ccbc0 | 0x3ccbcf | 4 |
| 44 | 0x3ccbd0 | 0x3ccbd7 | 2 |
| 45 | 0x3ccbd8 | 0x3ccbe7 | 4 |
| 46 | 0x3ccbe8 | 0x3ccbf7 | 4 |
| 47 | 0x3ccbf8 | 0x3ccbff | 2 |
| 48 | 0x3ccc00 | 0x3ccc0f | 4 |
| 49 | 0x3ccc10 | 0x3ccc1f | 4 |
| 50 | 0x3ccc20 | 0x3ccc47 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 4 | 20 |
| 4 | 21 |
| 21 | 22 |
| 21 | 23 |
| 1 | 24 |
| 24 | 25 |
| 0 | 26 |
| 26 | 27 |
| 0 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lightFlags | RpLightFlag |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x323ac0, 8) |
| call_arg | callee: (ram, 0x323ac0, 8) |
| call_arg | callee: (ram, 0x323ac0, 8) |
| call_arg | callee: (ram, 0x31f9d0, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (ram, 0x99b310, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLLightsGlobalLightsEnable["_rwOpenGLLightsGlobalLightsEnable"]
    _rwOpenGLLightsGlobalLightsEnable_caller["_rwOpenGLLightsGlobalLightsEnable"]
    _rwOpenGLLightsGlobalLightsEnable_caller --> _rwOpenGLLightsGlobalLightsEnable
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| RwFrameGetLTM_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glLightfv_callee
    emu_glLightf_callee["emu_glLightf"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glLightf_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glEnable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsGlobalLightsEnable -->|"call"| emu_glDisable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsGlobalLightsEnable` | `—` | `0x32e3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3cca00` | No | Yes | RwFrameGetLTM |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3cca3c` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3cca50` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3cca60` | No | Yes | emu_glLightfv |
| `emu_glLightf` | `—` | `0x31f9d0` | `0x3cca70` | No | Yes | emu_glLightf |
| `emu_glEnable` | `—` | `0x331560` | `0x3cca84` | No | Yes | emu_glEnable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3ccafc` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3ccb24` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3ccb4c` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3ccb74` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3ccb9c` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3ccbc4` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3ccbec` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3ccc14` | No | Yes | emu_glDisable |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `openglLightStatus` | `0x99b310` | .bss | 313 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `openglLightStatus` | `0x99b310` | .bss | 330 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948280` | — | — | DATA | No | Yes |
| `0x32e3ac` | _rwOpenGLLightsGlobalLightsEnable | — | COMPUTED_CALL | Yes | Yes |
| `0x86b758` | — | — | INDIRECTION | No | Yes |
| `0x89a7e8` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 1 |
