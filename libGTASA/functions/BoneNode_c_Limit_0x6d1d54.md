# Function: `Limit`

> **Qualified Name:** `BoneNode_c::Limit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1d54` |
| **Signature** | `void Limit(BoneNode_c * this, float blend)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x6d1d54` .. `0x6d1f6f` |

## Function Metadata

**Comment:**

BoneNode.cpp:292
DWARF DIE: e4b201
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Limit(BoneNode_c * this, float blend)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1d54
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void Limit(BoneNode_c * this, float blend)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: QuatToEuler @ 0x6d1b6c | BoneNode_c
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: BoneNode_c * | BoneNode_c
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
 * TYPE: long | long
 * TYPE: BoneInfo_t * | BoneInfo_t
 * TYPE: bool | bool
 */

/* BoneNode.cpp:292
   DWARF DIE: e4b201
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Limit(BoneNode_c * this, float blend) */

void __thiscall BoneNode_c::Limit(BoneNode_c *this,float blend)

{
  bool bVar1;
  BoneInfo_t *pBVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  RwV3d local_60;
  
                    /* Unresolved local var: RwV3d angles@[???]
                       Unresolved local var: float fTempMinY@[???]
                       Unresolved local var: float fTempMaxY@[???]
                       Unresolved local var: float fTempMinZ@[???]
                       Unresolved local var: float fTempMaxZ@[???] */
  QuatToEuler(&this->m_keyFrameQuat,&local_60);
  fVar5 = (this->m_minLimit).x;
  if (local_60.x < fVar5) {
    local_60.x = fVar5;
  }
  fVar5 = (this->m_maxLimit).x;
  if (fVar5 < local_60.x) {
    local_60.x = fVar5;
  }
  fVar6 = (this->m_minLimit).y;
  fVar5 = (this->m_maxLimit).y;
  if (local_60.y < fVar6) {
    local_60.y = fVar6;
  }
  if (fVar5 < local_60.y) {
    local_60.y = fVar5;
  }
  fVar6 = (this->m_minLimit).z;
  fVar5 = (this->m_maxLimit).z;
  if (this->m_boneTag == 5) {
    pBVar2 = BoneNodeManager_c::ms_boneInfos;
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: BoneInfo_t boneInfo@[???]
                       Unresolved local var: float fLimitRange@[???]
                       Begin: inline int32 GetIdFromBoneTag(int32 boneTag) */
      if (pBVar2->boneTag == 5) goto LAB_006d1e1c;
      pBVar2 = pBVar2 + 1;
      bVar1 = lVar3 < 0x1f;
      lVar3 = lVar3 + 1;
    } while (bVar1);
    lVar3 = -1;
LAB_006d1e1c:
    fVar10 = BoneNodeManager_c::ms_boneInfos[(int)lVar3].poseRots[2];
                    /* Begin: inline float Max(float v1, float v2) */
    fVar7 = ABS(local_60.x) / -45.0 + 1.0;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    fVar6 = fVar10 + fVar7 * (fVar6 - fVar10);
    fVar5 = fVar10 + fVar7 * (fVar5 - fVar10);
  }
  if (local_60.z < fVar6) {
    local_60.z = fVar6;
  }
  if (fVar5 < local_60.z) {
                    /* Begin: inline void EulerToQuat(RwV3d * euler, RtQuat * quat)
                       Unresolved local var: float rx@[???]
                       Unresolved local var: float tx@[???]
                       Unresolved local var: float ry@[???]
                       Unresolved local var: float rz@[???]
                       Unresolved local var: float ty@[???]
                       Unresolved local var: float tz@[???]
                       Unresolved local var: float cx@[???]
                       Unresolved local var: float cy@[???]
                       Unresolved local var: float cz@[???]
                       Unresolved local var: float sx@[???]
                       Unresolved local var: float sy@[???]
                       Unresolved local var: float sz@[???]
                       Unresolved local var: float cs@[???]
                       Unresolved local var: float ss@[???]
                       Unresolved local var: float cc@[???]
                       Unresolved local var: float sc@[???]
                       Unresolved local var: float magnitude@[???] */
    local_60.z = fVar5;
  }
  fVar10 = local_60.x * 3.1415927 * 0.0055555557 * 0.5;
                    /* Begin: inline float Cos(float f) */
  fVar11 = local_60.y * 3.1415927 * 0.0055555557 * 0.5;
  fVar12 = local_60.z * 3.1415927 * 0.0055555557 * 0.5;
  fVar5 = cosf(fVar10);
                    /* Begin: inline float Cos(float f) */
  fVar6 = cosf(fVar11);
                    /* Begin: inline float Cos(float f) */
  fVar7 = cosf(fVar12);
                    /* Begin: inline float Sin(float f) */
  fVar10 = sinf(fVar10);
                    /* Begin: inline float Sin(float f) */
  fVar11 = sinf(fVar11);
                    /* Begin: inline float Sin(float f) */
  fVar12 = sinf(fVar12);
  fVar9 = fVar6 * fVar10 * fVar12 + fVar11 * fVar5 * fVar7;
  fVar8 = fVar6 * fVar7 * fVar10 - fVar11 * fVar5 * fVar12;
  fVar4 = fVar11 * fVar10 * fVar12 + fVar5 * fVar7 * fVar6;
  fVar6 = fVar6 * fVar5 * fVar12 - fVar11 * fVar7 * fVar10;
  fVar5 = fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6 + fVar4 * fVar4;
  (this->m_keyFrameQuat).imag.x = fVar8 / fVar5;
  (this->m_keyFrameQuat).imag.y = fVar9 / fVar5;
  (this->m_keyFrameQuat).imag.z = fVar6 / fVar5;
  (this->m_keyFrameQuat).real = fVar4 / fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1d54` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d1d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d1d7c` | **CALL** | `` | `(ram, 0x6d1b6c, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 3 | `0x6d1d7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d1d7c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6d1d7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d1d84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 7 | `0x6d1d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d1d84` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d1d88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 10 | `0x6d1d8c` | **CBRANCH** | `` | `(ram, 0x6d1d98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d1d8c` | **COPY** | `(unique, 0x10000238, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 12 | `0x6d1d94` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 13 | `0x6d1d98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 14 | `0x6d1d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000238, 4), (unique, 0x1000023c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6d1d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d1d98` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d1da0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point less-than |
| 18 | `0x6d1da0` | **CBRANCH** | `` | `(ram, 0x6d1dac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d1da0` | **COPY** | `(unique, 0x10000230, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 20 | `0x6d1da8` | **COPY** | `(unique, 0x10000234, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 21 | `0x6d1dac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6d1dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6d1dac` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d1dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d1db4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6d1db4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d1db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d1db8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 29 | `0x6d1dbc` | **CBRANCH** | `` | `(ram, 0x6d1dc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d1dbc` | **COPY** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 31 | `0x6d1dc4` | **COPY** | `(unique, 0x1000024c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 32 | `0x6d1dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6d1dcc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than |
| 34 | `0x6d1dcc` | **CBRANCH** | `` | `(ram, 0x6d1dd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6d1dcc` | **COPY** | `(unique, 0x10000240, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 36 | `0x6d1dd4` | **COPY** | `(unique, 0x10000244, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 37 | `0x6d1dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6d1dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6d1dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d1ddc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6d1ddc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d1ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d1de0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6d1de0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d1de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d1de4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 47 | `0x6d1de8` | **CBRANCH** | `` | `(ram, 0x6d1e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6d1df0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d1df4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6d1df8` | **COPY** | `(unique, 0x10000220, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 51 | `0x6d1dfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 52 | `0x6d1dfc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000220, 8), (unique, 0x10000228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6d1dfc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6d1dfc` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d1e00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 56 | `0x6d1e04` | **CBRANCH** | `` | `(ram, 0x6d1e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6d1e0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 58 | `0x6d1e10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6d1e14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 60 | `0x6d1e14` | **CBRANCH** | `` | `(ram, 0x6d1dfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6d1e14` | **COPY** | `(unique, 0x10000228, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x6d1e18` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 63 | `0x6d1e1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6d1e2c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x6d1e2c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x6d1e30` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x6d1e30` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d1e30` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x100000b8, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6d1e30` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d1e30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6d1e34` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Floating-point absolute value |
| 72 | `0x6d1e3c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc2340000, 4)` | Floating-point division |
| 73 | `0x6d1e44` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 74 | `0x6d1e48` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 75 | `0x6d1e4c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 76 | `0x6d1e50` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 77 | `0x6d1e50` | **CBRANCH** | `` | `(ram, 0x6d1e54, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6d1e50` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x6d1e54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 80 | `0x6d1e54` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x6d1e54` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6d1e58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x6d1e58` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x6d1e5c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d1e5c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6d1e60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 87 | `0x6d1e64` | **CBRANCH** | `` | `(ram, 0x6d1e70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6d1e64` | **COPY** | `(unique, 0x10000258, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 89 | `0x6d1e6c` | **COPY** | `(unique, 0x1000025c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 90 | `0x6d1e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6d1e74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than |
| 92 | `0x6d1e74` | **CBRANCH** | `` | `(ram, 0x6d1e80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6d1e74` | **COPY** | `(unique, 0x10000250, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 94 | `0x6d1e7c` | **COPY** | `(unique, 0x10000254, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 95 | `0x6d1e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6d1e94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 97 | `0x6d1e98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 98 | `0x6d1e9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bb60b61, 4)` | Floating-point multiplication |
| 99 | `0x6d1ea0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 100 | `0x6d1ea4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 101 | `0x6d1ea8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3bb60b61, 4)` | Floating-point multiplication |
| 102 | `0x6d1eac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3bb60b61, 4)` | Floating-point multiplication |
| 103 | `0x6d1eb4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 104 | `0x6d1eb8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 105 | `0x6d1ebc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 106 | `0x6d1ebc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6d1ebc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6d1ebc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6d1ec8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 110 | `0x6d1ec8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6d1ec8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6d1ec8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6d1ed4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 114 | `0x6d1ed4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6d1ed4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6d1ed4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6d1ee0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 118 | `0x6d1ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6d1ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6d1ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6d1eec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 122 | `0x6d1eec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6d1eec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6d1eec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6d1ef8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 126 | `0x6d1ef8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6d1ef8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6d1ef8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6d1efc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 130 | `0x6d1f00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 131 | `0x6d1f04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 132 | `0x6d1f08` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 133 | `0x6d1f0c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 134 | `0x6d1f10` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 135 | `0x6d1f14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 136 | `0x6d1f18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 137 | `0x6d1f18` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x6d1f1c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 139 | `0x6d1f1c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 140 | `0x6d1f20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 141 | `0x6d1f24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 142 | `0x6d1f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x6d1f28` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 144 | `0x6d1f2c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 145 | `0x6d1f2c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 146 | `0x6d1f30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 147 | `0x6d1f30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x6d1f34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 149 | `0x6d1f34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x6d1f38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 151 | `0x6d1f38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x6d1f3c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point division |
| 153 | `0x6d1f40` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 154 | `0x6d1f44` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 155 | `0x6d1f48` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 156 | `0x6d1f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (register, 0x5060, 4)` | Store value to memory address |
| 157 | `0x6d1f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 158 | `0x6d1f4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6d1f4c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6d1f4c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6d1f4c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6d1f4c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6d1f4c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6d1f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 165 | `0x6d1f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 166 | `0x6d1f50` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6d1f50` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6d1f50` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6d1f50` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000180, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6d1f50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6d1f6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | ? | — | 449 | 455 | 6 |
| fVar12 | (register, 0x5140, 4) | ? | — | 403 | 449 | 46 |
| fVar11 | (register, 0x5000, 4) | ? | — | 441 | 493 | 52 |
| fVar11 | (register, 0x5120, 4) | ? | — | 398 | 441 | 43 |
| fVar10 | (register, 0x5000, 4) | ? | — | 433 | 470 | 37 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 239 | 295 | 56 |
| fVar10 | (register, 0x5100, 4) | ? | — | 380 | 433 | 53 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 486 | 522 | 36 |
| blend | (register, 0x5000, 4) | ? | — | — | — | — |
| fVar8 | (register, 0x5080, 4) | ? | — | 488 | 517 | 29 |
| fVar7 | (register, 0x5000, 4) | ? | — | 425 | 470 | 45 |
| fVar7 | (register, 0x5080, 4) | ? | — | 292 | 1604 | 1312 |
| fVar7 | (register, 0x5080, 4) | ? | — | 265 | 1604 | 1339 |
| fVar7 | (register, 0x5080, 4) | ? | — | 1604 | 1605 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1797 | 1819 | 22 |
| local_60 | (unique, 0x10000230, 4) | ? | — | 1685 | 1841 | 156 |
| local_60 | (unique, 0x10000234, 4) | ? | — | 1685 | 1842 | 157 |
| local_60 | (unique, 0x10000238, 4) | ? | — | 1686 | 1843 | 157 |
| local_60 | (unique, 0x1000023c, 4) | ? | — | 1686 | 1844 | 158 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1678 | 1678 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1557 | 1843 | 286 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 89 | 1841 | 1752 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 244 | 1685 | 1441 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1679 | 1680 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1680 | 1681 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1681 | 1682 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1682 | 1683 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1683 | 1684 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1684 | 1684 | 0 |
| fVar6 | (register, 0x5000, 4) | ? | — | 417 | 505 | 88 |
| fVar6 | (register, 0x5040, 4) | ? | — | 506 | 527 | 21 |
| fVar6 | (register, 0x5060, 4) | ? | — | 97 | 1848 | 1751 |
| fVar6 | (register, 0x5060, 4) | ? | — | 1100 | 1852 | 752 |
| fVar6 | (register, 0x5060, 4) | ? | — | 157 | 1100 | 943 |
| fVar6 | (register, 0x5060, 4) | ? | — | 293 | 1100 | 807 |
| fVar5 | (register, 0x5000, 4) | ? | — | 409 | 460 | 51 |
| fVar5 | (register, 0x5020, 4) | ? | — | 46 | 1844 | 1798 |
| fVar5 | (register, 0x5020, 4) | ? | — | 71 | 1842 | 1771 |
| fVar5 | (register, 0x5020, 4) | ? | — | 516 | 532 | 16 |
| fVar5 | (register, 0x5040, 4) | ? | — | 109 | 1846 | 1737 |
| fVar5 | (register, 0x5040, 4) | ? | — | 334 | 1850 | 1516 |
| fVar5 | (register, 0x5040, 4) | ? | — | 163 | 1058 | 895 |
| fVar5 | (register, 0x5040, 4) | ? | — | 295 | 1058 | 763 |
| fVar4 | (register, 0x5000, 4) | ? | — | 499 | 532 | 33 |
| lVar3 | (unique, 0x10000220, 8) | ? | — | 823 | 1839 | 1016 |
| lVar3 | (unique, 0x10000228, 8) | ? | — | 823 | 1840 | 1017 |
| lVar3 | (register, 0x4048, 8) | ? | — | 813 | 821 | 8 |
| lVar3 | (register, 0x4048, 8) | ? | — | 212 | 823 | 611 |
| lVar3 | (register, 0x4048, 8) | ? | — | 225 | 821 | 596 |
| pBVar2 | (unique, 0x23700, 8) | ? | — | 833 | 1829 | 996 |
| pBVar2 | (register, 0x4040, 8) | ? | — | 182 | 833 | 651 |
| pBVar2 | (register, 0x4050, 8) | ? | — | 833 | 1829 | 996 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 223 | 224 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blend | float | 1 |
| this | BoneNode_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5080, 4) | 0x6d1e54 | FLOAT_MULT@0x6d1e54, FLOAT_MULT@0x6d1e58 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6d1d98 | FLOAT_LESS@0x6d1da0, COPY@0x6d1da0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6d1dac | FLOAT_ABS@0x6d1e34, FLOAT_MULT@0x6d1e94, INDIRECT@0x6d1ebc |
| fVar6 | (register, 0x5060, 4) | 0x6d1e5c | FLOAT_LESS@0x6d1e60, COPY@0x6d1e6c |
| fVar5 | (register, 0x5040, 4) | 0x6d1e5c | FLOAT_LESS@0x6d1e74, COPY@0x6d1e7c |
| lVar3 | (register, 0x4048, 8) | 0x6d1e1c | SUBPIECE@0x6d1e2c |
| lVar3 | (register, 0x4048, 8) | 0x6d1dfc | INT_ADD@0x6d1e0c, INT_SLESS@0x6d1e14, MULTIEQUAL@0x6d1e1c |
| pBVar2 | (register, 0x4050, 8) | 0x6d1dfc | PTRSUB@0x6d1dfc, PTRADD@0x6d1e10 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 156

## Decompiler AST

Nodes: 366 | Edges: 365

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1d54 | — |
| block_1 | BlockNode | B1 | 0x6d1d90 | — |
| block_2 | BlockNode | B2 | 0x6d1d98 | — |
| block_3 | BlockNode | B3 | 0x6d1da4 | — |
| block_4 | BlockNode | B4 | 0x6d1dac | — |
| block_5 | BlockNode | B5 | 0x6d1dc0 | — |
| block_6 | BlockNode | B6 | 0x6d1dc8 | — |
| block_7 | BlockNode | B7 | 0x6d1dd0 | — |
| block_8 | BlockNode | B8 | 0x6d1dd8 | — |
| block_9 | BlockNode | B9 | 0x6d1dec | — |
| block_10 | BlockNode | B10 | 0x6d1dfc | — |
| block_11 | BlockNode | B11 | 0x6d1e08 | — |
| block_12 | BlockNode | B12 | 0x6d1e18 | — |
| block_13 | BlockNode | B13 | 0x6d1e1c | — |
| block_14 | BlockNode | B14 | 0x6d1e50 | — |
| block_15 | BlockNode | B15 | 0x6d1e54 | — |
| block_16 | BlockNode | B16 | 0x6d1e5c | — |
| block_17 | BlockNode | B17 | 0x6d1e68 | — |
| block_18 | BlockNode | B18 | 0x6d1e70 | — |
| block_19 | BlockNode | B19 | 0x6d1e78 | — |
| block_20 | BlockNode | B20 | 0x6d1e80 | — |
| stmt_0 | StmtNode | assignment | 0x6d1d54 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d1d74 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6d1d7c | 2 |
| expr_5 | ExprNode | None (ram, 0x6d1b6c, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1d7c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1d7c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d1d7c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6d1d84 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1d84 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1d84 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d1d88 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6d1d8c | 10 |
| expr_21 | ExprNode | None (ram, 0x6d1d98, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d1d8c | 11 |
| expr_23 | ExprNode | (unique, 0x10000238, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d1d94 | 12 |
| expr_25 | ExprNode | (unique, 0x1000023c, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6d1d98 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d1d98 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000238, 4), (unique, 0x1000023c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d1d98 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d1d98 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d1da0 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6d1da0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d1dac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d1da0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000230, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d1da8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000234, 4) (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6d1dac | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d1dac | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000230, 4), (unique, 0x10000234, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d1dac | 23 |
| expr_47 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d1dac | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6d1db4 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d1db4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d1db4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d1db8 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffa4, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6d1dbc | 29 |
| expr_59 | ExprNode | None (ram, 0x6d1dc8, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d1dbc | 30 |
| expr_61 | ExprNode | (unique, 0x10000248, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d1dc4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000024c, 4) (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d1dc8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d1dcc | 33 |
| expr_67 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6d1dcc | 34 |
| expr_69 | ExprNode | None (ram, 0x6d1dd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d1dcc | 35 |
| expr_71 | ExprNode | (unique, 0x10000240, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d1dd4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000244, 4) (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6d1dd8 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d1dd8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000240, 4), (unique, 0x10000244, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d1dd8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6d1ddc | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d1ddc | 41 |
| expr_83 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d1ddc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6d1de0 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d1de0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d1de0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d1de4 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6d1de8 | 47 |
| expr_95 | ExprNode | None (ram, 0x6d1e5c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d1df0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d1df4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d1df8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000220, 8) (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6d1dfc | 51 |
| expr_103 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d1dfc | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x10000220, 8), (unique, 0x10000228, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d1dfc | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d1dfc | 54 |
| expr_109 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d1e00 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x5, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x6d1e04 | 56 |
| expr_113 | ExprNode | None (ram, 0x6d1e1c, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d1e0c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d1e10 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d1e14 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6d1e14 | 60 |
| expr_121 | ExprNode | None (ram, 0x6d1dfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d1e14 | 61 |
| expr_123 | ExprNode | (unique, 0x10000228, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d1e18 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d1e1c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d1e2c | 64 |
| expr_129 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d1e2c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x6d1e30 | 66 |
| expr_133 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d1e30 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d1e30 | 68 |
| expr_137 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000b8, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_138 | StmtNode | assignment | 0x6d1e30 | 69 |
| expr_139 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d1e30 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d1e34 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d1e3c | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xc2340000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d1e44 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f800000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d1e48 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d1e4c | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d1e50 | 76 |
| expr_153 | ExprNode | (unique, 0x177b00, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6d1e50 | 77 |
| expr_155 | ExprNode | None (ram, 0x6d1e54, 1), (unique, 0x177b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d1e50 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d1e54 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d1e54 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d1e54 | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d1e58 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d1e58 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d1e5c | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d1e5c | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d1e60 | 86 |
| expr_173 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6d1e64 | 87 |
| expr_175 | ExprNode | None (ram, 0x6d1e70, 1), (register, 0x100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d1e64 | 88 |
| expr_177 | ExprNode | (unique, 0x10000258, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d1e6c | 89 |
| expr_179 | ExprNode | (unique, 0x1000025c, 4) (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d1e70 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000258, 4), (unique, 0x1000025c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d1e74 | 91 |
| expr_183 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6d1e74 | 92 |
| expr_185 | ExprNode | None (ram, 0x6d1e80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d1e74 | 93 |
| expr_187 | ExprNode | (unique, 0x10000250, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d1e7c | 94 |
| expr_189 | ExprNode | (unique, 0x10000254, 4) (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d1e80 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000250, 4), (unique, 0x10000254, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d1e94 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d1e98 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d1e9c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3bb60b61, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d1ea0 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d1ea4 | 100 |
| expr_201 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d1ea8 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3bb60b61, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d1eac | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3bb60b61, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d1eb4 | 103 |
| expr_207 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d1eb8 | 104 |
| expr_209 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_210 | StmtNode | call | 0x6d1ebc | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d1ebc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x199, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d1ebc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x199, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d1ebc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x199, 4) | — | — |
| stmt_218 | StmtNode | call | 0x6d1ec8 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d1ec8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d1ec8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d1ec8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4) | — | — |
| stmt_226 | StmtNode | call | 0x6d1ed4 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5140, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d1ed4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d1ed4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d1ed4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4) | — | — |
| stmt_234 | StmtNode | call | 0x6d1ee0 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d1ee0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1b1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d1ee0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1b1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d1ee0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1b1, 4) | — | — |
| stmt_242 | StmtNode | call | 0x6d1eec | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d1eec | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1b9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d1eec | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1b9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d1eec | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4) | — | — |
| stmt_250 | StmtNode | call | 0x6d1ef8 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5140, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d1ef8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d1ef8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d1ef8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d1efc | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d1f00 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d1f04 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d1f08 | 132 |
| expr_265 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d1f0c | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d1f10 | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d1f14 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d1f18 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d1f18 | 137 |
| expr_275 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d1f1c | 138 |
| expr_277 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d1f1c | 139 |
| expr_279 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d1f20 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d1f24 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d1f24 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d1f28 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d1f2c | 144 |
| expr_289 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d1f2c | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d1f30 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d1f30 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d1f34 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d1f34 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d1f38 | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d1f38 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d1f3c | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d1f40 | 153 |
| expr_307 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d1f44 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d1f48 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | store | 0x6d1f4c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | store | 0x6d1f4c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d1f4c | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d1f4c | 159 |
| expr_319 | ExprNode | (unique, 0x10000158, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d1f4c | 160 |
| expr_321 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d1f4c | 161 |
| expr_323 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d1f4c | 162 |
| expr_325 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d1f4c | 163 |
| expr_327 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | store | 0x6d1f50 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | store | 0x6d1f50 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d1f50 | 166 |
| expr_333 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d1f50 | 167 |
| expr_335 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d1f50 | 168 |
| expr_337 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d1f50 | 169 |
| expr_339 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000180, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d1f50 | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | return | 0x6d1f6c | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1d54 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6d1d74 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6d1d7c | (ram, 0x6d1b6c, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x6d1b6c, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 3 | 0x6d1d7c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x26, 4) | inferred |
| 4 | 0x6d1d7c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x26, 4) | inferred |
| 5 | 0x6d1d7c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x26, 4) | inferred |
| 6 | 0x6d1d84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 7 | 0x6d1d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x6d1d84 | (unique, 0x100000e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d1d88 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x6d1d8c | if ((register, 0x100, 1)) goto (ram, 0x6d1d98, 1) |  | (ram, 0x6d1d98, 1), (register, 0x100, 1) | inferred |
| 11 | 0x6d1d8c | (unique, 0x10000238, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000238, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 12 | 0x6d1d94 | (unique, 0x1000023c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000023c, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x6d1d98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 14 | 0x6d1d98 | (stack, 0xffffffffffffffa0, 4) = phi((unique, 0x10000238, 4), (unique, 0x1000023c, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000238, 4), (unique, 0x1000023c, 4) | inferred |
| 15 | 0x6d1d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 16 | 0x6d1d98 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d1da0 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 18 | 0x6d1da0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d1dac, 1) |  | (ram, 0x6d1dac, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x6d1da0 | (unique, 0x10000230, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000230, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 20 | 0x6d1da8 | (unique, 0x10000234, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000234, 4) | (register, 0x5020, 4) | inferred |
| 21 | 0x6d1dac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6d1dac | (stack, 0xffffffffffffffa0, 4) = phi((unique, 0x10000230, 4), (unique, 0x10000234, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000230, 4), (unique, 0x10000234, 4) | inferred |
| 23 | 0x6d1dac | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 24 | 0x6d1dac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x4, 8) | inferred |
| 25 | 0x6d1db4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6d1db4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 27 | 0x6d1db4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6d1db8 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffa4, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa4, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x6d1dbc | if ((register, 0x100, 1)) goto (ram, 0x6d1dc8, 1) |  | (ram, 0x6d1dc8, 1), (register, 0x100, 1) | inferred |
| 30 | 0x6d1dbc | (unique, 0x10000248, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000248, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 31 | 0x6d1dc4 | (unique, 0x1000024c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000024c, 4) | (register, 0x5060, 4) | inferred |
| 32 | 0x6d1dc8 | (stack, 0xffffffffffffffa4, 4) = phi((unique, 0x10000248, 4), (unique, 0x1000024c, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | inferred |
| 33 | 0x6d1dcc | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 34 | 0x6d1dcc | if ((unique, 0x2b00, 1)) goto (ram, 0x6d1dd8, 1) |  | (ram, 0x6d1dd8, 1), (unique, 0x2b00, 1) | inferred |
| 35 | 0x6d1dcc | (unique, 0x10000240, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000240, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 36 | 0x6d1dd4 | (unique, 0x10000244, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000244, 4) | (register, 0x5040, 4) | inferred |
| 37 | 0x6d1dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6d1dd8 | (stack, 0xffffffffffffffa4, 4) = phi((unique, 0x10000240, 4), (unique, 0x10000244, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000240, 4), (unique, 0x10000244, 4) | inferred |
| 39 | 0x6d1dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6d1ddc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6d1ddc | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 42 | 0x6d1ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6d1de0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6d1de0 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 45 | 0x6d1de0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6d1de4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 47 | 0x6d1de8 | if ((register, 0x108, 1)) goto (ram, 0x6d1e5c, 1) |  | (ram, 0x6d1e5c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6d1df0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 49 | 0x6d1df4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6d1df8 | (unique, 0x10000220, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000220, 8) | (register, 0x4048, 8) | inferred |
| 51 | 0x6d1dfc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 52 | 0x6d1dfc | (register, 0x4048, 8) = phi((unique, 0x10000220, 8), (unique, 0x10000228, 8)) | (register, 0x4048, 8) | (unique, 0x10000220, 8), (unique, 0x10000228, 8) | inferred |
| 53 | 0x6d1dfc | (register, 0x4050, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x6d1dfc | (unique, 0x100001c8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d1e00 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x5, 2) | inferred |
| 56 | 0x6d1e04 | if ((register, 0x108, 1)) goto (ram, 0x6d1e1c, 1) |  | (ram, 0x6d1e1c, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6d1e0c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 58 | 0x6d1e10 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 59 | 0x6d1e14 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 60 | 0x6d1e14 | if ((unique, 0x2400, 1)) goto (ram, 0x6d1dfc, 1) |  | (ram, 0x6d1dfc, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x6d1e14 | (unique, 0x10000228, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000228, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x6d1e18 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 63 | 0x6d1e1c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 64 | 0x6d1e2c | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 65 | 0x6d1e2c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 66 | 0x6d1e30 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x6d1e30 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 68 | 0x6d1e30 | (unique, 0x10000190, 8) = ptradd((unique, 0x100000b8, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000b8, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 69 | 0x6d1e30 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 70 | 0x6d1e30 | (unique, 0xc000, 8) = ptradd((unique, 0x10000198, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 71 | 0x6d1e34 | (register, 0x5080, 4) = float_abs((stack, 0xffffffffffffffa0, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 72 | 0x6d1e3c | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0xc2340000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xc2340000, 4) | inferred |
| 73 | 0x6d1e44 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x3f800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 74 | 0x6d1e48 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 75 | 0x6d1e4c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 76 | 0x6d1e50 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 77 | 0x6d1e50 | if ((unique, 0x177b00, 1)) goto (ram, 0x6d1e54, 1) |  | (ram, 0x6d1e54, 1), (unique, 0x177b00, 1) | inferred |
| 78 | 0x6d1e50 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x6d1e54 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 80 | 0x6d1e54 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x6d1e54 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 82 | 0x6d1e58 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x6d1e58 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x6d1e5c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x6d1e5c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 86 | 0x6d1e60 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4) | inferred |
| 87 | 0x6d1e64 | if ((register, 0x100, 1)) goto (ram, 0x6d1e70, 1) |  | (ram, 0x6d1e70, 1), (register, 0x100, 1) | inferred |
| 88 | 0x6d1e64 | (unique, 0x10000258, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000258, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 89 | 0x6d1e6c | (unique, 0x1000025c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000025c, 4) | (register, 0x5060, 4) | inferred |
| 90 | 0x6d1e70 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x10000258, 4), (unique, 0x1000025c, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000258, 4), (unique, 0x1000025c, 4) | inferred |
| 91 | 0x6d1e74 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 92 | 0x6d1e74 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d1e80, 1) |  | (ram, 0x6d1e80, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x6d1e74 | (unique, 0x10000250, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000250, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 94 | 0x6d1e7c | (unique, 0x10000254, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000254, 4) | (register, 0x5040, 4) | inferred |
| 95 | 0x6d1e80 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x10000250, 4), (unique, 0x10000254, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000250, 4), (unique, 0x10000254, 4) | inferred |
| 96 | 0x6d1e94 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x40490fdb, 4) | inferred |
| 97 | 0x6d1e98 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x40490fdb, 4) | inferred |
| 98 | 0x6d1e9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3bb60b61, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3bb60b61, 4) | inferred |
| 99 | 0x6d1ea0 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x40490fdb, 4) | inferred |
| 100 | 0x6d1ea4 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 101 | 0x6d1ea8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3bb60b61, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3bb60b61, 4) | inferred |
| 102 | 0x6d1eac | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3bb60b61, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3bb60b61, 4) | inferred |
| 103 | 0x6d1eb4 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 104 | 0x6d1eb8 | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 105 | 0x6d1ebc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 106 | 0x6d1ebc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x199, 4) | inferred |
| 107 | 0x6d1ebc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x199, 4) | inferred |
| 108 | 0x6d1ebc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x199, 4) | inferred |
| 109 | 0x6d1ec8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 110 | 0x6d1ec8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a1, 4) | inferred |
| 111 | 0x6d1ec8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a1, 4) | inferred |
| 112 | 0x6d1ec8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4) | inferred |
| 113 | 0x6d1ed4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 114 | 0x6d1ed4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4) | inferred |
| 115 | 0x6d1ed4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4) | inferred |
| 116 | 0x6d1ed4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4) | inferred |
| 117 | 0x6d1ee0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 118 | 0x6d1ee0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b1, 4) | inferred |
| 119 | 0x6d1ee0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b1, 4) | inferred |
| 120 | 0x6d1ee0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b1, 4) | inferred |
| 121 | 0x6d1eec | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 122 | 0x6d1eec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b9, 4) | inferred |
| 123 | 0x6d1eec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b9, 4) | inferred |
| 124 | 0x6d1eec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4) | inferred |
| 125 | 0x6d1ef8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 126 | 0x6d1ef8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4) | inferred |
| 127 | 0x6d1ef8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4) | inferred |
| 128 | 0x6d1ef8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c1, 4) | inferred |
| 129 | 0x6d1efc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x6d1f00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x6d1f04 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x6d1f08 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x6d1f0c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x6d1f10 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x6d1f14 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x6d1f18 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x6d1f18 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x6d1f1c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 139 | 0x6d1f1c | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 140 | 0x6d1f20 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 141 | 0x6d1f24 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x6d1f24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x6d1f28 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 144 | 0x6d1f2c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x6d1f2c | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 146 | 0x6d1f30 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 147 | 0x6d1f30 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x6d1f34 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 149 | 0x6d1f34 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x6d1f38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x6d1f38 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x6d1f3c | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x6d1f40 | (register, 0x5080, 4) = float_div((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x6d1f44 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x6d1f48 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x6d1f4c | *((unique, 0x100001e0, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (register, 0x5060, 4) | exact |
| 157 | 0x6d1f4c | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 158 | 0x6d1f4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 159 | 0x6d1f4c | (unique, 0x10000158, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6d1f4c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 161 | 0x6d1f4c | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6d1f4c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6d1f4c | (unique, 0x282500, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 164 | 0x6d1f50 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 165 | 0x6d1f50 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 166 | 0x6d1f50 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 167 | 0x6d1f50 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 168 | 0x6d1f50 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6d1f50 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000180, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000180, 8), (const, 0xc, 8) | inferred |
| 170 | 0x6d1f50 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6d1f6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1d54\n0x6d1d8c"]
    BB1["Block 1\n0x6d1d90\n0x6d1d94"]
    BB2["Block 2\n0x6d1d98\n0x6d1da0"]
    BB3["Block 3\n0x6d1da4\n0x6d1da8"]
    BB4["Block 4\n0x6d1dac\n0x6d1dbc"]
    BB5["Block 5\n0x6d1dc0\n0x6d1dc4"]
    BB6["Block 6\n0x6d1dc8\n0x6d1dcc"]
    BB7["Block 7\n0x6d1dd0\n0x6d1dd4"]
    BB8["Block 8\n0x6d1dd8\n0x6d1de8"]
    BB9["Block 9\n0x6d1dec\n0x6d1df8"]
    BB10["Block 10\n0x6d1dfc\n0x6d1e04"]
    BB11["Block 11\n0x6d1e08\n0x6d1e14"]
    BB12["Block 12\n0x6d1e18\n0x6d1e18"]
    BB13["Block 13\n0x6d1e1c\n0x6d1e50"]
    BB14["Block 14\n0x6d1e50\n0x6d1e50"]
    BB15["Block 15\n0x6d1e54\n0x6d1e58"]
    BB16["Block 16\n0x6d1e5c\n0x6d1e64"]
    BB17["Block 17\n0x6d1e68\n0x6d1e6c"]
    BB18["Block 18\n0x6d1e70\n0x6d1e74"]
    BB19["Block 19\n0x6d1e78\n0x6d1e7c"]
    BB20["Block 20\n0x6d1e80\n0x6d1f6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1d54 | 0x6d1d8c | 0 | 2 |
| 1 | 0x6d1d90 | 0x6d1d94 | 1 | 1 |
| 2 | 0x6d1d98 | 0x6d1da0 | 2 | 2 |
| 3 | 0x6d1da4 | 0x6d1da8 | 1 | 1 |
| 4 | 0x6d1dac | 0x6d1dbc | 2 | 2 |
| 5 | 0x6d1dc0 | 0x6d1dc4 | 1 | 1 |
| 6 | 0x6d1dc8 | 0x6d1dcc | 2 | 2 |
| 7 | 0x6d1dd0 | 0x6d1dd4 | 1 | 1 |
| 8 | 0x6d1dd8 | 0x6d1de8 | 2 | 2 |
| 9 | 0x6d1dec | 0x6d1df8 | 1 | 1 |
| 10 | 0x6d1dfc | 0x6d1e04 | 2 | 2 |
| 11 | 0x6d1e08 | 0x6d1e14 | 1 | 2 |
| 12 | 0x6d1e18 | 0x6d1e18 | 1 | 1 |
| 13 | 0x6d1e1c | 0x6d1e50 | 2 | 2 |
| 14 | 0x6d1e50 | 0x6d1e50 | 1 | 1 |
| 15 | 0x6d1e54 | 0x6d1e58 | 2 | 1 |
| 16 | 0x6d1e5c | 0x6d1e64 | 2 | 2 |
| 17 | 0x6d1e68 | 0x6d1e6c | 1 | 1 |
| 18 | 0x6d1e70 | 0x6d1e74 | 2 | 2 |
| 19 | 0x6d1e78 | 0x6d1e7c | 1 | 1 |
| 20 | 0x6d1e80 | 0x6d1f6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1d54\n0x6d1d8f"]
    BB1["Block 1\n0x6d1d90\n0x6d1d97"]
    BB2["Block 2\n0x6d1d98\n0x6d1da3"]
    BB3["Block 3\n0x6d1da4\n0x6d1dab"]
    BB4["Block 4\n0x6d1dac\n0x6d1dbf"]
    BB5["Block 5\n0x6d1dc0\n0x6d1dc7"]
    BB6["Block 6\n0x6d1dc8\n0x6d1dcf"]
    BB7["Block 7\n0x6d1dd0\n0x6d1dd7"]
    BB8["Block 8\n0x6d1dd8\n0x6d1deb"]
    BB9["Block 9\n0x6d1dec\n0x6d1dfb"]
    BB10["Block 10\n0x6d1dfc\n0x6d1e07"]
    BB11["Block 11\n0x6d1e08\n0x6d1e17"]
    BB12["Block 12\n0x6d1e18\n0x6d1e1b"]
    BB13["Block 13\n0x6d1e1c\n0x6d1e5b"]
    BB14["Block 14\n0x6d1e5c\n0x6d1e67"]
    BB15["Block 15\n0x6d1e68\n0x6d1e6f"]
    BB16["Block 16\n0x6d1e70\n0x6d1e77"]
    BB17["Block 17\n0x6d1e78\n0x6d1e7f"]
    BB18["Block 18\n0x6d1e80\n0x6d1f6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1d54 | 0x6d1d8f | 15 |
| 1 | 0x6d1d90 | 0x6d1d97 | 2 |
| 2 | 0x6d1d98 | 0x6d1da3 | 3 |
| 3 | 0x6d1da4 | 0x6d1dab | 2 |
| 4 | 0x6d1dac | 0x6d1dbf | 5 |
| 5 | 0x6d1dc0 | 0x6d1dc7 | 2 |
| 6 | 0x6d1dc8 | 0x6d1dcf | 2 |
| 7 | 0x6d1dd0 | 0x6d1dd7 | 2 |
| 8 | 0x6d1dd8 | 0x6d1deb | 5 |
| 9 | 0x6d1dec | 0x6d1dfb | 4 |
| 10 | 0x6d1dfc | 0x6d1e07 | 3 |
| 11 | 0x6d1e08 | 0x6d1e17 | 4 |
| 12 | 0x6d1e18 | 0x6d1e1b | 1 |
| 13 | 0x6d1e1c | 0x6d1e5b | 16 |
| 14 | 0x6d1e5c | 0x6d1e67 | 3 |
| 15 | 0x6d1e68 | 0x6d1e6f | 2 |
| 16 | 0x6d1e70 | 0x6d1e77 | 2 |
| 17 | 0x6d1e78 | 0x6d1e7f | 2 |
| 18 | 0x6d1e80 | 0x6d1f6f | 60 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 8 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blend | float |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1b6c, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Limit["Limit"]
    Limit_caller["Limit"]
    Limit_caller --> Limit
    QuatToEuler_callee["QuatToEuler"]
    Limit -->|"call"| QuatToEuler_callee
    cosf_callee["cosf"]
    Limit -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Limit -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Limit -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Limit -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Limit -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Limit -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Limit` | `BoneNode_c` | `0x31a290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `QuatToEuler` | `BoneNode_c` | `0x6d1b6c` | `0x6d1d7c` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6d1ebc` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6d1ec8` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6d1ed4` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6d1ee0` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6d1eec` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6d1ef8` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1f8` | — | — | DATA | No | Yes |
| `0x31a29c` | BoneNode_c::Limit | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e5d8` | — | — | INDIRECTION | No | Yes |
| `0x8e8fc0` | — | — | DATA | No | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

