# Function: `emu_glLightfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d0d0` |
| **Signature** | `void emu_glLightfv(GLenum lightId, GLenum pname, GLfloat * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 258 |
| **Body Range** | `0x34d0d0` .. `0x34d4d7` |

## Function Metadata

**Comment:**

EmuLighting.cpp:179
DWARF DIE: 44378
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d0d0
 * Signature: void emu_glLightfv(GLenum lightId, GLenum pname, GLfloat * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentObjectMatrix @ 0x322a90 | (global)
 * TYPE: int | int
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: float * | float
 * TYPE: GLfloat * | GLfloat
 * TYPE: RQVector * | RQVector
 * TYPE: RQMatrix * | RQMatrix
 */

/* EmuLighting.cpp:179
   DWARF DIE: 44378
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glLightfv(GLenum lightId,GLenum pname,GLfloat *params)

{
  float *pfVar1;
  int iVar2;
  RQMatrix *pRVar3;
  int iVar4;
  int iVar5;
  RQVector *pRVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: int lightIndex@[???]
                       Unresolved local var: bool isDirty@[???]
                       Unresolved local var: EmuLightType oldType@[???]
                       Unresolved local var: EmuLight * light@[???] */
                    /* Begin: inline EmuLightType GetType(EmuLight * this) */
  iVar2 = lightId - 0x4000;
  pfVar7 = EmulatorLights[iVar2].position.field_0.arr + 3;
  fVar8 = *pfVar7;
  if (fVar8 == 0.0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 2;
    if (180.0 <= EmulatorLights[iVar2].spotCutoff) {
      iVar4 = 1;
    }
  }
  switch(pname) {
  case 0x1200:
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar11 = params[1];
    fVar10 = params[2];
    fVar9 = params[3];
    pfVar7 = EmulatorLights[iVar2].ambientIntensity.field_0.arr + 1;
    if (((EmulatorLights[iVar2].ambientIntensity.field_0.arr[0] == *params) && (*pfVar7 == fVar11))
       && ((EmulatorLights[iVar2].ambientIntensity.field_0.arr[2] == fVar10 &&
           (EmulatorLights[iVar2].ambientIntensity.field_0.arr[3] == fVar9)))) {
      return;
    }
    EmulatorLights[iVar2].ambientIntensity.field_0.arr[0] = *params;
    *pfVar7 = fVar11;
    EmulatorLights[iVar2].ambientIntensity.field_0.arr[2] = fVar10;
    EmulatorLights[iVar2].ambientIntensity.field_0.arr[3] = fVar9;
    break;
  case 0x1201:
    fVar10 = params[1];
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar9 = params[2];
    fVar11 = params[3];
    pfVar7 = EmulatorLights[iVar2].diffuseIntensity.field_0.arr + 1;
    if ((((EmulatorLights[iVar2].diffuseIntensity.field_0.arr[0] == *params * 1.5) &&
         (*pfVar7 == fVar10 * 1.5)) &&
        (EmulatorLights[iVar2].diffuseIntensity.field_0.arr[2] == fVar9 * 1.5)) &&
       (EmulatorLights[iVar2].diffuseIntensity.field_0.arr[3] == fVar11 * 1.5)) {
      return;
    }
    EmulatorLights[iVar2].diffuseIntensity.field_0.arr[0] = *params * 1.5;
    *pfVar7 = fVar10 * 1.5;
    EmulatorLights[iVar2].diffuseIntensity.field_0.arr[2] = fVar9 * 1.5;
    EmulatorLights[iVar2].diffuseIntensity.field_0.arr[3] = fVar11 * 1.5;
    break;
  case 0x1202:
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar11 = params[1];
    fVar10 = params[2];
    fVar9 = params[3];
    pfVar7 = EmulatorLights[iVar2].specularIntensity.field_0.arr + 1;
    if (((EmulatorLights[iVar2].specularIntensity.field_0.arr[0] == *params) && (*pfVar7 == fVar11))
       && ((EmulatorLights[iVar2].specularIntensity.field_0.arr[2] == fVar10 &&
           (EmulatorLights[iVar2].specularIntensity.field_0.arr[3] == fVar9)))) {
      return;
    }
    EmulatorLights[iVar2].specularIntensity.field_0.arr[0] = *params;
    *pfVar7 = fVar11;
    EmulatorLights[iVar2].specularIntensity.field_0.arr[2] = fVar10;
    EmulatorLights[iVar2].specularIntensity.field_0.arr[3] = fVar9;
    break;
  case 0x1203:
                    /* Begin: lexical_block_4
                       Unresolved local var: RQVector temp@[???] */
    fVar8 = *params;
    fVar12 = params[1];
    fVar13 = params[2];
    fVar14 = params[3];
    pRVar3 = GetCurrentObjectMatrix();
                    /* Begin: inline RQVector Apply(RQMatrix * this, RQVector with) */
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar9 = fVar12 * (pRVar3->field_0).arr[4] + (pRVar3->field_0).arr[0] * fVar8 +
            (pRVar3->field_0).arr[8] * fVar13 + (pRVar3->field_0).arr[0xc] * fVar14;
    fVar11 = fVar12 * (pRVar3->field_0).arr[5] + (pRVar3->field_0).arr[1] * fVar8 +
             (pRVar3->field_0).arr[9] * fVar13 + (pRVar3->field_0).arr[0xd] * fVar14;
    fVar10 = fVar12 * (pRVar3->field_0).arr[6] + (pRVar3->field_0).arr[2] * fVar8 +
             (pRVar3->field_0).arr[10] * fVar13 + (pRVar3->field_0).arr[0xe] * fVar14;
    fVar8 = fVar12 * (pRVar3->field_0).arr[7] + (pRVar3->field_0).arr[3] * fVar8 +
            (pRVar3->field_0).arr[0xb] * fVar13 + (pRVar3->field_0).arr[0xf] * fVar14;
    pfVar1 = EmulatorLights[iVar2].position.field_0.arr + 1;
    if (((EmulatorLights[iVar2].position.field_0.arr[0] == fVar9) && (*pfVar1 == fVar11)) &&
       ((EmulatorLights[iVar2].position.field_0.arr[2] == fVar10 && (*pfVar7 == fVar8)))) {
      return;
    }
    EmulatorLights[iVar2].position.field_0.arr[0] = fVar9;
    *pfVar1 = fVar11;
    EmulatorLights[iVar2].position.field_0.arr[2] = fVar10;
    *pfVar7 = fVar8;
    break;
  case 0x1204:
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar11 = params[1];
    fVar10 = params[2];
    fVar9 = params[3];
    pfVar7 = EmulatorLights[iVar2].spotDirection.field_0.arr + 1;
    if ((((EmulatorLights[iVar2].spotDirection.field_0.arr[0] == *params) && (*pfVar7 == fVar11)) &&
        (EmulatorLights[iVar2].spotDirection.field_0.arr[2] == fVar10)) &&
       (EmulatorLights[iVar2].spotDirection.field_0.arr[3] == fVar9)) {
      return;
    }
    EmulatorLights[iVar2].spotDirection.field_0.arr[0] = *params;
    *pfVar7 = fVar11;
    EmulatorLights[iVar2].spotDirection.field_0.arr[2] = fVar10;
    EmulatorLights[iVar2].spotDirection.field_0.arr[3] = fVar9;
    break;
  case 0x1205:
    pRVar6 = (RQVector *)&EmulatorLights[iVar2].spotExponent;
    fVar10 = *(float *)pRVar6;
    goto LAB_0034d43c;
  case 0x1206:
    pRVar6 = (RQVector *)&EmulatorLights[iVar2].spotCutoff;
    fVar10 = *(float *)pRVar6;
    goto LAB_0034d43c;
  case 0x1207:
    pRVar6 = &EmulatorLights[iVar2].attenuation;
    fVar10 = (pRVar6->field_0).arr[0];
    goto LAB_0034d43c;
  case 0x1208:
    pRVar6 = (RQVector *)((long)&EmulatorLights[iVar2].attenuation.field_0 + 4);
    fVar10 = (pRVar6->field_0).arr[0];
    goto LAB_0034d43c;
  case 0x1209:
    pRVar6 = (RQVector *)((long)&EmulatorLights[iVar2].attenuation.field_0 + 8);
    fVar10 = (pRVar6->field_0).arr[0];
LAB_0034d43c:
    if (fVar10 == *params) {
      return;
    }
    (pRVar6->field_0).arr[0] = *params;
    break;
  default:
    goto switchD_0034d154_default;
  }
                    /* Begin: inline bool IsActive(EmuLight * this) */
  if (EmulatorLights[iVar2].active != false) {
                    /* Begin: inline void SetDirty(EmuLight * this, bool value) */
                    /* Begin: inline EmuLightType GetType(EmuLight * this) */
    EmulatorLights[iVar2].dirty = true;
    if (fVar8 == 0.0) {
      if (iVar4 == 0) {
        return;
      }
    }
    else {
      iVar5 = 2;
      if (180.0 <= EmulatorLights[iVar2].spotCutoff) {
        iVar5 = 1;
      }
      if (iVar5 == iVar4) {
        return;
      }
    }
    curEmulatorStateFlags = curEmulatorStateFlags | 0x10000000;
  }
switchD_0034d154_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d0f0` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4000, 4), (const, 0x4000, 4)` | Integer subtraction |
| 1 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x34d0f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x34d0fc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x79000, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x34d100` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 40 | `0x34d100` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x34d100` | **PTRADD** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000024e, 8), (unique, 0x6db00, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x34d100` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005ce, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x34d100` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x34d100` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000c3e, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x34d100` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(unique, 0x100008ee, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x34d104` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 47 | `0x34d108` | **CBRANCH** | `` | `(ram, 0x34d114, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 48 | `0x34d10c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x34d110` | **BRANCH** | `` | `(ram, 0x34d134, 1)` | Unconditional jump to target address |
| 50 | `0x34d124` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x34d124` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x34d124` | **PTRADD** | `(unique, 0x100005e6, 8)` | `(unique, 0x100002ce, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x34d124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x34d12c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43340000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 55 | `0x34d130` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x34d130` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 57 | `0x34d130` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 58 | `0x34d134` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34d154` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 60 | `0x34d160` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 61 | `0x34d160` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x34d160` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x34d164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x34d164` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 65 | `0x34d164` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x34d164` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x34d168` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df6, 8)` | Load value from memory address |
| 68 | `0x34d168` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x34d168` | **PTRADD** | `(unique, 0x100005f6, 8)` | `(unique, 0x100000ee, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x34d168` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100005f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x34d168` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x34d168` | **PTRSUB** | `(unique, 0x10000df6, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x34d16c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 74 | `0x34d170` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x34d170` | **PTRADD** | `(unique, 0x10000606, 8)` | `(unique, 0x100000fe, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x34d170` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000606, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x34d170` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x34d170` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000dfe, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x34d170` | **PTRSUB** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000906, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x34d174` | **CBRANCH** | `` | `(ram, 0x34d1ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 81 | `0x34d178` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 82 | `0x34d17c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point equality comparison |
| 83 | `0x34d180` | **CBRANCH** | `` | `(ram, 0x34d1ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 84 | `0x34d18c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x34d18c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x34d18c` | **PTRADD** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000010e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x34d18c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x1000061e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x34d18c` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x34d18c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e06, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x34d18c` | **PTRSUB** | `(unique, 0x10000e06, 8)` | `(unique, 0x10000916, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x34d190` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 92 | `0x34d194` | **CBRANCH** | `` | `(ram, 0x34d1ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 93 | `0x34d1a0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x34d1a0` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x34d1a0` | **PTRADD** | `(unique, 0x10000636, 8)` | `(unique, 0x1000012e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x34d1a0` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000636, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x34d1a0` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x34d1a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e0e, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x34d1a0` | **PTRSUB** | `(unique, 0x10000e0e, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x34d1a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 101 | `0x34d1a8` | **CBRANCH** | `` | `(ram, 0x34d494, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 102 | `0x34d1ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e16, 8), (register, 0x5060, 4)` | Store value to memory address |
| 103 | `0x34d1ac` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x34d1ac` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x34d1ac` | **PTRSUB** | `(unique, 0x10000e16, 8)` | `(unique, 0x10000936, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x34d1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5080, 4)` | Store value to memory address |
| 107 | `0x34d1b8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x34d1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 109 | `0x34d1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 110 | `0x34d1bc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34d1bc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x34d1bc` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x34d1bc` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x34d1bc` | **PTRADD** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000011e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x34d1bc` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x1000064e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x34d1bc` | **PTRADD** | `(unique, 0x10000666, 8)` | `(unique, 0x1000013e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x34d1bc` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000666, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x34d1bc` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x34d1bc` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x34d1bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000e1e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x34d1bc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000e26, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x34d1bc` | **PTRSUB** | `(unique, 0x10000e1e, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x34d1bc` | **PTRSUB** | `(unique, 0x10000e26, 8)` | `(unique, 0x1000094e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x34d1c0` | **BRANCH** | `` | `(ram, 0x34d44c, 1)` | Unconditional jump to target address |
| 125 | `0x34d1c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 126 | `0x34d1c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 127 | `0x34d1c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x34d1d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 129 | `0x34d1d4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x34d1d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x34d1d4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x34d1d8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dbe, 8)` | Load value from memory address |
| 133 | `0x34d1d8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x34d1d8` | **PTRADD** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000014e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x34d1d8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000067e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x34d1d8` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x34d1d8` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x34d1e0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 139 | `0x34d1e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 140 | `0x34d1e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 141 | `0x34d1ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 142 | `0x34d1f0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point equality comparison |
| 143 | `0x34d1f4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x34d1f4` | **PTRADD** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000015e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x34d1f4` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x1000068e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x34d1f4` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x34d1f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000dc6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x34d1f4` | **PTRSUB** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10000966, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x34d1f8` | **CBRANCH** | `` | `(ram, 0x34d230, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 150 | `0x34d1fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 151 | `0x34d200` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 152 | `0x34d204` | **CBRANCH** | `` | `(ram, 0x34d230, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 153 | `0x34d210` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x34d210` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x34d210` | **PTRADD** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000016e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x34d210` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100006a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x34d210` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x34d210` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dce, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x34d210` | **PTRSUB** | `(unique, 0x10000dce, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x34d214` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 161 | `0x34d218` | **CBRANCH** | `` | `(ram, 0x34d230, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 162 | `0x34d224` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x34d224` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x34d224` | **PTRADD** | `(unique, 0x100006be, 8)` | `(unique, 0x1000018e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x34d224` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006be, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x34d224` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x34d224` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd6, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x34d224` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000986, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x34d228` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 170 | `0x34d22c` | **CBRANCH** | `` | `(ram, 0x34d494, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 171 | `0x34d230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dde, 8), (register, 0x5080, 4)` | Store value to memory address |
| 172 | `0x34d230` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x34d230` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x34d230` | **PTRSUB** | `(unique, 0x10000dde, 8)` | `(unique, 0x10000996, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x34d23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4)` | Store value to memory address |
| 176 | `0x34d23c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x34d240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 178 | `0x34d240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 179 | `0x34d240` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x34d240` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x34d240` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x34d240` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x34d240` | **PTRADD** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000017e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x34d240` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100006d6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x34d240` | **PTRADD** | `(unique, 0x100006ee, 8)` | `(unique, 0x1000019e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x34d240` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x100006ee, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x34d240` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x34d240` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x34d240` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000de6, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x34d240` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000dee, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x34d240` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(unique, 0x1000099e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x34d240` | **PTRSUB** | `(unique, 0x10000dee, 8)` | `(unique, 0x100009ae, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x34d244` | **BRANCH** | `` | `(ram, 0x34d44c, 1)` | Unconditional jump to target address |
| 194 | `0x34d250` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 195 | `0x34d250` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 196 | `0x34d250` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x34d254` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 198 | `0x34d254` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 199 | `0x34d254` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x34d254` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x34d258` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d86, 8)` | Load value from memory address |
| 202 | `0x34d258` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x34d258` | **PTRADD** | `(unique, 0x10000706, 8)` | `(unique, 0x100001ae, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x34d258` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000706, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x34d258` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x34d258` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0x100009be, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x34d25c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 208 | `0x34d260` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x34d260` | **PTRADD** | `(unique, 0x10000716, 8)` | `(unique, 0x100001be, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x34d260` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000716, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x34d260` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x34d260` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d8e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x34d260` | **PTRSUB** | `(unique, 0x10000d8e, 8)` | `(unique, 0x100009c6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x34d264` | **CBRANCH** | `` | `(ram, 0x34d29c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 215 | `0x34d268` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 216 | `0x34d26c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point equality comparison |
| 217 | `0x34d270` | **CBRANCH** | `` | `(ram, 0x34d29c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 218 | `0x34d27c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x34d27c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x34d27c` | **PTRADD** | `(unique, 0x1000072e, 8)` | `(unique, 0x100001ce, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x34d27c` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x1000072e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x34d27c` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x34d27c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d96, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x34d27c` | **PTRSUB** | `(unique, 0x10000d96, 8)` | `(unique, 0x100009d6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x34d280` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 226 | `0x34d284` | **CBRANCH** | `` | `(ram, 0x34d29c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 227 | `0x34d290` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x34d290` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x34d290` | **PTRADD** | `(unique, 0x10000746, 8)` | `(unique, 0x100001ee, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x34d290` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000746, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x34d290` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x1000074e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x34d290` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d9e, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x34d290` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(unique, 0x100009e6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x34d294` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 235 | `0x34d298` | **CBRANCH** | `` | `(ram, 0x34d494, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 236 | `0x34d29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da6, 8), (register, 0x5060, 4)` | Store value to memory address |
| 237 | `0x34d29c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x34d29c` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x34d29c` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(unique, 0x100009f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x34d2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5080, 4)` | Store value to memory address |
| 241 | `0x34d2a8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x34d2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 243 | `0x34d2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 244 | `0x34d2ac` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x34d2ac` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x34d2ac` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x34d2ac` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x34d2ac` | **PTRADD** | `(unique, 0x1000075e, 8)` | `(unique, 0x100001de, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x34d2ac` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x1000075e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x34d2ac` | **PTRADD** | `(unique, 0x10000776, 8)` | `(unique, 0x100001fe, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x34d2ac` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000776, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x34d2ac` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x10000766, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x34d2ac` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x34d2ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000dae, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x34d2ac` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000db6, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x34d2ac` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(unique, 0x100009fe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x34d2ac` | **PTRSUB** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000a0e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x34d2b0` | **BRANCH** | `` | `(ram, 0x34d44c, 1)` | Unconditional jump to target address |
| 259 | `0x34d2b4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 260 | `0x34d2b4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 261 | `0x34d2b4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x34d2b8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 263 | `0x34d2b8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 264 | `0x34d2b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x34d2b8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x34d2bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322a90, 8)` | Direct function call |
| 267 | `0x34d2bc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x34d2c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 269 | `0x34d2c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 270 | `0x34d2c0` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x34d2c0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x34d2c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000cde, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x34d2c0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ce6, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x34d2c0` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x34d2c0` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x34d2c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cee, 8)` | Load value from memory address |
| 277 | `0x34d2c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 278 | `0x34d2c4` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x34d2c4` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x34d2c4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cf6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x34d2c4` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x34d2c4` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x34d2c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 284 | `0x34d2c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 285 | `0x34d2c8` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x34d2c8` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x34d2c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000cfe, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x34d2c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d06, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x34d2c8` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x34d2c8` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x34d2d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 292 | `0x34d2d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 293 | `0x34d2d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 294 | `0x34d2d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 295 | `0x34d2d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 296 | `0x34d2d8` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x34d2d8` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x34d2d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000d0e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x34d2d8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d16, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x34d2d8` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x34d2d8` | **PTRSUB** | `(unique, 0x10000d16, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x34d2dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 303 | `0x34d2e0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 304 | `0x34d2e4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 305 | `0x34d2e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 306 | `0x34d2e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 307 | `0x34d2ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 308 | `0x34d2ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 309 | `0x34d2f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 310 | `0x34d2f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x34d2f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 312 | `0x34d2f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 313 | `0x34d2f4` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x34d2f4` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x34d2f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000d1e, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x34d2f4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d26, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x34d2f4` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x34d2f4` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x34d300` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 320 | `0x34d300` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 321 | `0x34d300` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x34d300` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x34d300` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000d2e, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x34d300` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d36, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x34d300` | **PTRSUB** | `(unique, 0x10000d2e, 8)` | `(unique, 0x100004c6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x34d300` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x34d304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 328 | `0x34d304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 329 | `0x34d308` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 330 | `0x34d308` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 331 | `0x34d308` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x34d308` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x34d308` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000d3e, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x34d308` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d46, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x34d308` | **PTRSUB** | `(unique, 0x10000d3e, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x34d308` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x34d30c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 338 | `0x34d30c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 339 | `0x34d310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 340 | `0x34d310` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 341 | `0x34d314` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 342 | `0x34d314` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 343 | `0x34d314` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x34d314` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x34d314` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000d4e, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x34d314` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d56, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x34d314` | **PTRSUB** | `(unique, 0x10000d4e, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 348 | `0x34d314` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x34d318` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d5e, 8)` | Load value from memory address |
| 350 | `0x34d318` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x34d318` | **PTRADD** | `(unique, 0x1000078e, 8)` | `(unique, 0x1000020e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x34d318` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000078e, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x34d318` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x34d318` | **PTRSUB** | `(unique, 0x10000d5e, 8)` | `(unique, 0x10000a96, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x34d31c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 356 | `0x34d31c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 357 | `0x34d320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 358 | `0x34d320` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 359 | `0x34d324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 360 | `0x34d324` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x34d328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 362 | `0x34d328` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 363 | `0x34d32c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 364 | `0x34d32c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 365 | `0x34d330` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 366 | `0x34d334` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x34d334` | **PTRADD** | `(unique, 0x1000079e, 8)` | `(unique, 0x1000021e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x34d334` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x1000079e, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x34d334` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x34d334` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d66, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x34d334` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000a9e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 372 | `0x34d338` | **CBRANCH** | `` | `(ram, 0x34d368, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 373 | `0x34d33c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 374 | `0x34d340` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 375 | `0x34d344` | **CBRANCH** | `` | `(ram, 0x34d368, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 376 | `0x34d350` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x34d350` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x34d350` | **PTRADD** | `(unique, 0x100007b6, 8)` | `(unique, 0x1000022e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x34d350` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100007b6, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x34d350` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x34d350` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x34d350` | **PTRSUB** | `(unique, 0x10000d6e, 8)` | `(unique, 0x10000aae, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x34d354` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 384 | `0x34d358` | **CBRANCH** | `` | `(ram, 0x34d368, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 385 | `0x34d35c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 386 | `0x34d360` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 387 | `0x34d364` | **CBRANCH** | `` | `(ram, 0x34d494, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 388 | `0x34d368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d76, 8), (register, 0x5040, 4)` | Store value to memory address |
| 389 | `0x34d368` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x34d368` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x34d368` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(unique, 0x10000abe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 392 | `0x34d374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4)` | Store value to memory address |
| 393 | `0x34d374` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x34d378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 395 | `0x34d378` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x34d378` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x34d378` | **PTRADD** | `(unique, 0x100007ce, 8)` | `(unique, 0x1000023e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x34d378` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x100007ce, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x34d378` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(unique, 0x100007d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x34d378` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d7e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x34d378` | **PTRSUB** | `(unique, 0x10000d7e, 8)` | `(unique, 0x10000ac6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 402 | `0x34d37c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 403 | `0x34d37c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x34d380` | **BRANCH** | `` | `(ram, 0x34d44c, 1)` | Unconditional jump to target address |
| 405 | `0x34d38c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 406 | `0x34d38c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 407 | `0x34d38c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x34d390` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 409 | `0x34d390` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 410 | `0x34d390` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x34d390` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x34d394` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca6, 8)` | Load value from memory address |
| 413 | `0x34d394` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x34d394` | **PTRADD** | `(unique, 0x100007e6, 8)` | `(unique, 0x1000025e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x34d394` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100007e6, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x34d394` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x34d394` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(unique, 0x10000ad6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 418 | `0x34d398` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 419 | `0x34d39c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x34d39c` | **PTRADD** | `(unique, 0x100007f6, 8)` | `(unique, 0x1000026e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x34d39c` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100007f6, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x34d39c` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(unique, 0x100007fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x34d39c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000cae, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x34d39c` | **PTRSUB** | `(unique, 0x10000cae, 8)` | `(unique, 0x10000ade, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x34d3a0` | **CBRANCH** | `` | `(ram, 0x34d3d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 426 | `0x34d3a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 427 | `0x34d3a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point equality comparison |
| 428 | `0x34d3ac` | **CBRANCH** | `` | `(ram, 0x34d3d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 429 | `0x34d3b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 430 | `0x34d3b8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x34d3b8` | **PTRADD** | `(unique, 0x1000080e, 8)` | `(unique, 0x1000027e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x34d3b8` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x1000080e, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x34d3b8` | **PTRSUB** | `(unique, 0x10000aee, 8)` | `(unique, 0x10000816, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x34d3b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb6, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x34d3b8` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(unique, 0x10000aee, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 436 | `0x34d3bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 437 | `0x34d3c0` | **CBRANCH** | `` | `(ram, 0x34d3d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 438 | `0x34d3cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x34d3cc` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x34d3cc` | **PTRADD** | `(unique, 0x10000826, 8)` | `(unique, 0x1000029e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x34d3cc` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000826, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x34d3cc` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x1000082e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x34d3cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cbe, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x34d3cc` | **PTRSUB** | `(unique, 0x10000cbe, 8)` | `(unique, 0x10000afe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 445 | `0x34d3d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 446 | `0x34d3d4` | **CBRANCH** | `` | `(ram, 0x34d494, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 447 | `0x34d3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc6, 8), (register, 0x5060, 4)` | Store value to memory address |
| 448 | `0x34d3d8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x34d3d8` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x34d3d8` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(unique, 0x10000b0e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x34d3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5080, 4)` | Store value to memory address |
| 452 | `0x34d3e4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x34d3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 454 | `0x34d3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 455 | `0x34d3e8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x34d3e8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x34d3e8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x34d3e8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x34d3e8` | **PTRADD** | `(unique, 0x1000083e, 8)` | `(unique, 0x1000028e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x34d3e8` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000083e, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x34d3e8` | **PTRADD** | `(unique, 0x10000856, 8)` | `(unique, 0x100002ae, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x34d3e8` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x10000856, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x34d3e8` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(unique, 0x10000846, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x34d3e8` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(unique, 0x1000085e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x34d3e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000cce, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x34d3e8` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000cd6, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x34d3e8` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(unique, 0x10000b16, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 468 | `0x34d3e8` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(unique, 0x10000b26, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 469 | `0x34d3ec` | **BRANCH** | `` | `(ram, 0x34d44c, 1)` | Unconditional jump to target address |
| 470 | `0x34d3f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c96, 8)` | Load value from memory address |
| 471 | `0x34d3f8` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x34d3f8` | **PTRADD** | `(unique, 0x1000086e, 8)` | `(unique, 0x100002be, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x34d3f8` | **PTRSUB** | `(unique, 0x10000c8e, 8)` | `(unique, 0x1000086e, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x34d3f8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000c8e, 8)` | Type cast without changing bit representation |
| 475 | `0x34d3f8` | **CAST** | `(unique, 0x10000c96, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 476 | `0x34d3fc` | **BRANCH** | `` | `(ram, 0x34d43c, 1)` | Unconditional jump to target address |
| 477 | `0x34d408` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c86, 8)` | Load value from memory address |
| 478 | `0x34d408` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x34d408` | **PTRADD** | `(unique, 0x1000087e, 8)` | `(unique, 0x100002de, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x34d408` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(unique, 0x1000087e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x34d408` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000c7e, 8)` | Type cast without changing bit representation |
| 482 | `0x34d408` | **CAST** | `(unique, 0x10000c86, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 483 | `0x34d40c` | **BRANCH** | `` | `(ram, 0x34d43c, 1)` | Unconditional jump to target address |
| 484 | `0x34d418` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c76, 8)` | Load value from memory address |
| 485 | `0x34d418` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x34d418` | **PTRADD** | `(unique, 0x1000088e, 8)` | `(unique, 0x100002fe, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x34d418` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000088e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x34d418` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x34d418` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000b36, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 490 | `0x34d41c` | **BRANCH** | `` | `(ram, 0x34d43c, 1)` | Unconditional jump to target address |
| 491 | `0x34d428` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c6e, 8)` | Load value from memory address |
| 492 | `0x34d428` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x34d428` | **PTRADD** | `(unique, 0x1000089e, 8)` | `(unique, 0x1000030e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x34d428` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000089e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x34d428` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x34d428` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(unique, 0x100008a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x34d428` | **INT_ADD** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000c5e, 8), (const, 0x4, 8)` | Integer addition |
| 498 | `0x34d428` | **CAST** | `(unique, 0x10000c5e, 8)` | `(unique, 0x10000b46, 8)` | Type cast without changing bit representation |
| 499 | `0x34d428` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000c66, 8)` | Type cast without changing bit representation |
| 500 | `0x34d428` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(unique, 0x10000b3e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 501 | `0x34d42c` | **BRANCH** | `` | `(ram, 0x34d43c, 1)` | Unconditional jump to target address |
| 502 | `0x34d438` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c56, 8)` | Load value from memory address |
| 503 | `0x34d438` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x34d438` | **PTRADD** | `(unique, 0x100008b6, 8)` | `(unique, 0x1000031e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x34d438` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x100008b6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x34d438` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x34d438` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x34d438` | **INT_ADD** | `(unique, 0x10000c4e, 8)` | `(unique, 0x10000c46, 8), (const, 0x8, 8)` | Integer addition |
| 509 | `0x34d438` | **CAST** | `(unique, 0x10000c46, 8)` | `(unique, 0x10000b5e, 8)` | Type cast without changing bit representation |
| 510 | `0x34d438` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000c4e, 8)` | Type cast without changing bit representation |
| 511 | `0x34d438` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(unique, 0x10000b56, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 512 | `0x34d43c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 513 | `0x34d43c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x34d43c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x34d440` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 516 | `0x34d444` | **CBRANCH** | `` | `(ram, 0x34d494, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 517 | `0x34d448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 518 | `0x34d448` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x34d448` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x34d448` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(unique, 0x10000b6e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 521 | `0x34d44c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x34d44c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x34d454` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b76, 8)` | Load value from memory address |
| 524 | `0x34d454` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x34d454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d6, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x34d454` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x34d458` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 528 | `0x34d458` | **CBRANCH** | `` | `(ram, 0x34d494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 529 | `0x34d468` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 530 | `0x34d46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 531 | `0x34d46c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x34d46c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x34d46c` | **PTRADD** | `(unique, 0x100008ce, 8)` | `(unique, 0x100000de, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x34d46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ce, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x34d470` | **CBRANCH** | `` | `(ram, 0x34d4ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 536 | `0x34d478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 537 | `0x34d47c` | **CBRANCH** | `` | `(ram, 0x34d494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 538 | `0x34d48c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944ac, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 539 | `0x34d494` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x34d4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 541 | `0x34d4a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 542 | `0x34d4a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 543 | `0x34d4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 544 | `0x34d4a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 545 | `0x34d4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 546 | `0x34d4a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 547 | `0x34d4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 548 | `0x34d4a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 549 | `0x34d4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 550 | `0x34d4a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 551 | `0x34d4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 552 | `0x34d4a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 553 | `0x34d4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 554 | `0x34d4a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 555 | `0x34d4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 556 | `0x34d4a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 557 | `0x34d4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 558 | `0x34d4bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x34d4bc` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0x990300, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x34d4bc` | **PTRADD** | `(unique, 0x100008de, 8)` | `(unique, 0x100002ee, 8), (register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x34d4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008de, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x34d4c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43340000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 563 | `0x34d4c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 564 | `0x34d4c8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 565 | `0x34d4c8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x34d4c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 567 | `0x34d4cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (register, 0x40a8, 4)` | Integer equality comparison (==) |
| 568 | `0x34d4d0` | **CBRANCH** | `` | `(ram, 0x34d480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x79000, 4) | ? | — | 37 | 2502 | 2465 |
| lightId | (register, 0x4000, 4) | ? | — | 37 | 37 | 0 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 688 | 2434 | 1746 |
| pname | (register, 0x4008, 4) | ? | — | 112 | 112 | 0 |
| params | (register, 0x4010, 8) | ? | — | 199 | 2221 | 2022 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1478 | 2416 | 938 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1478 | 2505 | 1027 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1478 | 2508 | 1030 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1478 | 2409 | 931 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1478 | 2512 | 1034 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1478 | 2514 | 1036 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 312 | 1259 | 947 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 306 | 1259 | 953 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1259 | 1470 | 211 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 187 | 1791 | 1604 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1465 | 1791 | 326 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 257 | 1791 | 1534 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1790 | 1791 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 516 | 2213 | 1697 |
| fVar10 | (register, 0x5020, 4) | ? | — | 376 | 1899 | 1523 |
| fVar10 | (register, 0x5020, 4) | ? | — | 663 | 1879 | 1216 |
| fVar10 | (register, 0x5020, 4) | ? | — | 777 | 1851 | 1074 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1064 | 1811 | 747 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1552 | 1907 | 355 |
| fVar10 | (register, 0x5040, 4) | ? | — | 193 | 1552 | 1359 |
| fVar10 | (register, 0x5040, 4) | ? | — | 324 | 1552 | 1228 |
| fVar10 | (register, 0x5040, 4) | ? | — | 334 | 1552 | 1218 |
| fVar10 | (register, 0x5040, 4) | ? | — | 344 | 1552 | 1208 |
| fVar10 | (register, 0x5040, 4) | ? | — | 354 | 1552 | 1198 |
| fVar10 | (register, 0x5060, 4) | ? | — | 900 | 935 | 35 |
| fVar9 | (register, 0x5040, 4) | ? | — | 382 | 1903 | 1521 |
| fVar9 | (register, 0x5040, 4) | ? | — | 659 | 1867 | 1208 |
| fVar9 | (register, 0x5040, 4) | ? | — | 783 | 1855 | 1072 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1070 | 1815 | 745 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 908 | 940 | 32 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1509 | 1914 | 405 |
| fVar8 | (register, 0x5000, 4) | ? | — | 46 | 1787 | 1741 |
| fVar8 | (register, 0x5000, 4) | ? | — | 665 | 1883 | 1218 |
| fVar8 | (register, 0x5100, 4) | ? | — | 492 | 592 | 100 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 415 | 2437 | 2022 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 816 | 2429 | 1613 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 972 | 2424 | 1452 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 1103 | 2419 | 1316 |
| pfVar7 | (register, 0x40b0, 8) | ? | — | 46 | 2418 | 2372 |
| fVar14 | (register, 0x5160, 4) | ? | — | 510 | 664 | 154 |
| fVar13 | (register, 0x5140, 4) | ? | — | 504 | 656 | 152 |
| fVar12 | (register, 0x5120, 4) | ? | — | 498 | 583 | 85 |
| fVar11 | (register, 0x5060, 4) | ? | — | 661 | 1875 | 1214 |
| fVar11 | (register, 0x5080, 4) | ? | — | 370 | 1895 | 1525 |
| fVar11 | (register, 0x5080, 4) | ? | — | 771 | 1847 | 1076 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1058 | 1807 | 749 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 914 | 945 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lightId | typedef GLenum uint | 1 |
| pname | typedef GLenum uint | 1 |
| params | GLfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar6 | (register, 0x4040, 8) | 0x34d43c | PTRSUB@0x34d448 |
| iVar5 | (unique, 0x3c500, 4) | 0x34d4c8 | INT_EQUAL@0x34d4cc |
| iVar4 | (register, 0x40a8, 4) | 0x34d134 | INT_EQUAL@0x34d4cc, INT_EQUAL@0x34d478 |
| fVar10 | (register, 0x5040, 4) | 0x34d43c | FLOAT_EQUAL@0x34d440 |
| fVar8 | (register, 0x5000, 4) | 0x34d44c | FLOAT_EQUAL@0x34d468 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 217

## Decompiler AST

Nodes: 1192 | Edges: 1191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d0d0 | — |
| block_1 | BlockNode | B1 | 0x34d114 | — |
| block_2 | BlockNode | B2 | 0x34d130 | — |
| block_3 | BlockNode | B3 | 0x34d10c | — |
| block_4 | BlockNode | B4 | 0x34d134 | — |
| block_5 | BlockNode | B5 | 0x34d430 | — |
| block_6 | BlockNode | B6 | 0x34d420 | — |
| block_7 | BlockNode | B7 | 0x34d410 | — |
| block_8 | BlockNode | B8 | 0x34d400 | — |
| block_9 | BlockNode | B9 | 0x34d3f0 | — |
| block_10 | BlockNode | B10 | 0x34d43c | — |
| block_11 | BlockNode | B11 | 0x34d494 | — |
| block_12 | BlockNode | B12 | 0x34d448 | — |
| block_13 | BlockNode | B13 | 0x34d384 | — |
| block_14 | BlockNode | B14 | 0x34d3a4 | — |
| block_15 | BlockNode | B15 | 0x34d3b0 | — |
| block_16 | BlockNode | B16 | 0x34d3c4 | — |
| block_17 | BlockNode | B17 | 0x34d494 | — |
| block_18 | BlockNode | B18 | 0x34d3d8 | — |
| block_19 | BlockNode | B19 | 0x34d2b4 | — |
| block_20 | BlockNode | B20 | 0x34d33c | — |
| block_21 | BlockNode | B21 | 0x34d348 | — |
| block_22 | BlockNode | B22 | 0x34d35c | — |
| block_23 | BlockNode | B23 | 0x34d494 | — |
| block_24 | BlockNode | B24 | 0x34d368 | — |
| block_25 | BlockNode | B25 | 0x34d248 | — |
| block_26 | BlockNode | B26 | 0x34d268 | — |
| block_27 | BlockNode | B27 | 0x34d274 | — |
| block_28 | BlockNode | B28 | 0x34d288 | — |
| block_29 | BlockNode | B29 | 0x34d494 | — |
| block_30 | BlockNode | B30 | 0x34d29c | — |
| block_31 | BlockNode | B31 | 0x34d1c4 | — |
| block_32 | BlockNode | B32 | 0x34d1fc | — |
| block_33 | BlockNode | B33 | 0x34d208 | — |
| block_34 | BlockNode | B34 | 0x34d21c | — |
| block_35 | BlockNode | B35 | 0x34d494 | — |
| block_36 | BlockNode | B36 | 0x34d230 | — |
| block_37 | BlockNode | B37 | 0x34d158 | — |
| block_38 | BlockNode | B38 | 0x34d178 | — |
| block_39 | BlockNode | B39 | 0x34d184 | — |
| block_40 | BlockNode | B40 | 0x34d198 | — |
| block_41 | BlockNode | B41 | 0x34d494 | — |
| block_42 | BlockNode | B42 | 0x34d1ac | — |
| block_43 | BlockNode | B43 | 0x34d44c | — |
| block_44 | BlockNode | B44 | 0x34d45c | — |
| block_45 | BlockNode | B45 | 0x34d4ac | — |
| block_46 | BlockNode | B46 | 0x34d4c8 | — |
| block_47 | BlockNode | B47 | 0x34d4c8 | — |
| block_48 | BlockNode | B48 | 0x34d494 | — |
| block_49 | BlockNode | B49 | 0x34d474 | — |
| block_50 | BlockNode | B50 | 0x34d494 | — |
| block_51 | BlockNode | B51 | 0x34d480 | — |
| block_52 | BlockNode | B52 | 0x34d494 | — |
| stmt_0 | StmtNode | assignment | 0x34d0f0 | 0 |
| expr_1 | ExprNode | (unique, 0x79000, 4) (register, 0x4000, 4), (const, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34d0f8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d0f8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d0f8 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d0f8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34d0f8 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34d0f8 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34d0f8 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34d0f8 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34d0f8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34d0f8 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34d0f8 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34d0f8 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34d0f8 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34d0f8 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34d0f8 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34d0f8 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34d0f8 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34d0f8 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34d0f8 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34d0f8 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34d0f8 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34d0f8 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34d0f8 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34d0f8 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34d0f8 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34d0f8 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34d0f8 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34d0f8 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34d0f8 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34d0f8 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34d0f8 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34d0f8 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34d0f8 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34d0f8 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34d0f8 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34d0f8 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34d0f8 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (unique, 0x79000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34d0fc | 38 |
| expr_77 | ExprNode | (unique, 0x6db00, 8) (unique, 0x79000, 4) | — | — |
| stmt_78 | StmtNode | load | 0x34d100 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34d100 | 40 |
| expr_81 | ExprNode | (unique, 0x1000024e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34d100 | 41 |
| expr_83 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x1000024e, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_84 | StmtNode | assignment | 0x34d100 | 42 |
| expr_85 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x100005ce, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34d100 | 43 |
| expr_87 | ExprNode | (unique, 0x100008ee, 8) (unique, 0x100005d6, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x34d100 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000c3e, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34d100 | 45 |
| expr_91 | ExprNode | (unique, 0x10000c3e, 8) (unique, 0x100008ee, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34d104 | 46 |
| expr_93 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x34d108 | 47 |
| expr_95 | ExprNode | None (ram, 0x34d114, 1), (register, 0x101, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x34d10c | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x34d110 | 49 |
| expr_99 | ExprNode | None (ram, 0x34d134, 1) | — | — |
| stmt_100 | StmtNode | load | 0x34d124 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34d124 | 51 |
| expr_103 | ExprNode | (unique, 0x100002ce, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34d124 | 52 |
| expr_105 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100002ce, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x34d124 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e6, 8), (const, 0x58, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34d12c | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (const, 0x43340000, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x34d130 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x34d130 | 56 |
| expr_113 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34d130 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34d134 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_118 | StmtNode | branch | 0x34d154 | 59 |
| expr_119 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_120 | StmtNode | load | 0x34d160 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | load | 0x34d160 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34d160 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x34d164 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x34d164 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34d164 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34d164 | 66 |
| expr_133 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x34d168 | 67 |
| expr_135 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000df6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34d168 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34d168 | 69 |
| expr_139 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100000ee, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x34d168 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x100005f6, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x34d168 | 71 |
| expr_143 | ExprNode | (unique, 0x100008fe, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x34d168 | 72 |
| expr_145 | ExprNode | (unique, 0x10000df6, 8) (unique, 0x100008fe, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34d16c | 73 |
| expr_147 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34d170 | 74 |
| expr_149 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x34d170 | 75 |
| expr_151 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100000fe, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x34d170 | 76 |
| expr_153 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000606, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x34d170 | 77 |
| expr_155 | ExprNode | (unique, 0x10000906, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x34d170 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000dfe, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x34d170 | 79 |
| expr_159 | ExprNode | (unique, 0x10000dfe, 8) (unique, 0x10000906, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x34d174 | 80 |
| expr_161 | ExprNode | None (ram, 0x34d1ac, 1), (register, 0x101, 1) | — | — |
| stmt_162 | StmtNode | load | 0x34d178 | 81 |
| expr_163 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x34d17c | 82 |
| expr_165 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x34d180 | 83 |
| expr_167 | ExprNode | None (ram, 0x34d1ac, 1), (register, 0x101, 1) | — | — |
| stmt_168 | StmtNode | load | 0x34d18c | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34d18c | 85 |
| expr_171 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34d18c | 86 |
| expr_173 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x1000010e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x34d18c | 87 |
| expr_175 | ExprNode | (unique, 0x10000626, 8) (unique, 0x1000061e, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34d18c | 88 |
| expr_177 | ExprNode | (unique, 0x10000916, 8) (unique, 0x10000626, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34d18c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000e06, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34d18c | 90 |
| expr_181 | ExprNode | (unique, 0x10000e06, 8) (unique, 0x10000916, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34d190 | 91 |
| expr_183 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x34d194 | 92 |
| expr_185 | ExprNode | None (ram, 0x34d1ac, 1), (register, 0x101, 1) | — | — |
| stmt_186 | StmtNode | load | 0x34d1a0 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x34d1a0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x34d1a0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000012e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x34d1a0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x10000636, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34d1a0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000926, 8) (unique, 0x1000063e, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34d1a0 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000e0e, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x34d1a0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000e0e, 8) (unique, 0x10000926, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34d1a4 | 100 |
| expr_201 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x34d1a8 | 101 |
| expr_203 | ExprNode | None (ram, 0x34d494, 1), (register, 0x101, 1) | — | — |
| stmt_204 | StmtNode | store | 0x34d1ac | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e16, 8), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34d1ac | 103 |
| expr_207 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x490, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34d1ac | 104 |
| expr_209 | ExprNode | (unique, 0x10000936, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x34d1ac | 105 |
| expr_211 | ExprNode | (unique, 0x10000e16, 8) (unique, 0x10000936, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | store | 0x34d1b8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34d1b8 | 107 |
| expr_215 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x495, 4) | — | — |
| stmt_216 | StmtNode | store | 0x34d1bc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | store | 0x34d1bc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34d1bc | 110 |
| expr_221 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x497, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34d1bc | 111 |
| expr_223 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x499, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34d1bc | 112 |
| expr_225 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x34d1bc | 113 |
| expr_227 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34d1bc | 114 |
| expr_229 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x1000011e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x34d1bc | 115 |
| expr_231 | ExprNode | (unique, 0x10000656, 8) (unique, 0x1000064e, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x34d1bc | 116 |
| expr_233 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000013e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x34d1bc | 117 |
| expr_235 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000666, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x34d1bc | 118 |
| expr_237 | ExprNode | (unique, 0x1000093e, 8) (unique, 0x10000656, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x34d1bc | 119 |
| expr_239 | ExprNode | (unique, 0x1000094e, 8) (unique, 0x1000066e, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x34d1bc | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000e1e, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x34d1bc | 121 |
| expr_243 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000e26, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x34d1bc | 122 |
| expr_245 | ExprNode | (unique, 0x10000e1e, 8) (unique, 0x1000093e, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x34d1bc | 123 |
| expr_247 | ExprNode | (unique, 0x10000e26, 8) (unique, 0x1000094e, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x34d1c0 | 124 |
| expr_249 | ExprNode | None (ram, 0x34d44c, 1) | — | — |
| stmt_250 | StmtNode | load | 0x34d1c8 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_252 | StmtNode | load | 0x34d1c8 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x34d1c8 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | load | 0x34d1d4 | 128 |
| expr_257 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_258 | StmtNode | load | 0x34d1d4 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x34d1d4 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x34d1d4 | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x34d1d8 | 132 |
| expr_265 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000dbe, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x34d1d8 | 133 |
| expr_267 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x34d1d8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x1000014e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x34d1d8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (unique, 0x1000067e, 8), (const, 0x14, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x34d1d8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000095e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x34d1d8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000dbe, 8) (unique, 0x1000095e, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x34d1e0 | 138 |
| expr_277 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x34d1e4 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34d1e8 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34d1ec | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x34d1f0 | 142 |
| expr_285 | ExprNode | (register, 0x101, 1) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34d1f4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x34d1f4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x1000015e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x34d1f4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000696, 8) (unique, 0x1000068e, 8), (const, 0x14, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x34d1f4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000966, 8) (unique, 0x10000696, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x34d1f4 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000dc6, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x34d1f4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000dc6, 8) (unique, 0x10000966, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x34d1f8 | 149 |
| expr_299 | ExprNode | None (ram, 0x34d230, 1), (register, 0x101, 1) | — | — |
| stmt_300 | StmtNode | load | 0x34d1fc | 150 |
| expr_301 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x34d200 | 151 |
| expr_303 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x34d204 | 152 |
| expr_305 | ExprNode | None (ram, 0x34d230, 1), (register, 0x101, 1) | — | — |
| stmt_306 | StmtNode | load | 0x34d210 | 153 |
| expr_307 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x34d210 | 154 |
| expr_309 | ExprNode | (unique, 0x1000016e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x34d210 | 155 |
| expr_311 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x1000016e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x34d210 | 156 |
| expr_313 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x100006a6, 8), (const, 0x14, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x34d210 | 157 |
| expr_315 | ExprNode | (unique, 0x10000976, 8) (unique, 0x100006ae, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x34d210 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000dce, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x34d210 | 159 |
| expr_319 | ExprNode | (unique, 0x10000dce, 8) (unique, 0x10000976, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x34d214 | 160 |
| expr_321 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x34d218 | 161 |
| expr_323 | ExprNode | None (ram, 0x34d230, 1), (register, 0x101, 1) | — | — |
| stmt_324 | StmtNode | load | 0x34d224 | 162 |
| expr_325 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x34d224 | 163 |
| expr_327 | ExprNode | (unique, 0x1000018e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x34d224 | 164 |
| expr_329 | ExprNode | (unique, 0x100006be, 8) (unique, 0x1000018e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x34d224 | 165 |
| expr_331 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x100006be, 8), (const, 0x14, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x34d224 | 166 |
| expr_333 | ExprNode | (unique, 0x10000986, 8) (unique, 0x100006c6, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x34d224 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000dd6, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x34d224 | 168 |
| expr_337 | ExprNode | (unique, 0x10000dd6, 8) (unique, 0x10000986, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x34d228 | 169 |
| expr_339 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x34d22c | 170 |
| expr_341 | ExprNode | None (ram, 0x34d494, 1), (register, 0x101, 1) | — | — |
| stmt_342 | StmtNode | store | 0x34d230 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dde, 8), (register, 0x5080, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x34d230 | 172 |
| expr_345 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x40d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x34d230 | 173 |
| expr_347 | ExprNode | (unique, 0x10000996, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x34d230 | 174 |
| expr_349 | ExprNode | (unique, 0x10000dde, 8) (unique, 0x10000996, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | store | 0x34d23c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x34d23c | 176 |
| expr_353 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x412, 4) | — | — |
| stmt_354 | StmtNode | store | 0x34d240 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | store | 0x34d240 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x34d240 | 179 |
| expr_359 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x414, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x34d240 | 180 |
| expr_361 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x416, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x34d240 | 181 |
| expr_363 | ExprNode | (unique, 0x1000017e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x34d240 | 182 |
| expr_365 | ExprNode | (unique, 0x1000019e, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x34d240 | 183 |
| expr_367 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x1000017e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x34d240 | 184 |
| expr_369 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100006d6, 8), (const, 0x14, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x34d240 | 185 |
| expr_371 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x1000019e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_372 | StmtNode | assignment | 0x34d240 | 186 |
| expr_373 | ExprNode | (unique, 0x100006f6, 8) (unique, 0x100006ee, 8), (const, 0x14, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x34d240 | 187 |
| expr_375 | ExprNode | (unique, 0x1000099e, 8) (unique, 0x100006de, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x34d240 | 188 |
| expr_377 | ExprNode | (unique, 0x100009ae, 8) (unique, 0x100006f6, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x34d240 | 189 |
| expr_379 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000de6, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x34d240 | 190 |
| expr_381 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000dee, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x34d240 | 191 |
| expr_383 | ExprNode | (unique, 0x10000de6, 8) (unique, 0x1000099e, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x34d240 | 192 |
| expr_385 | ExprNode | (unique, 0x10000dee, 8) (unique, 0x100009ae, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x34d244 | 193 |
| expr_387 | ExprNode | None (ram, 0x34d44c, 1) | — | — |
| stmt_388 | StmtNode | load | 0x34d250 | 194 |
| expr_389 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_390 | StmtNode | load | 0x34d250 | 195 |
| expr_391 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x34d250 | 196 |
| expr_393 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | load | 0x34d254 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_396 | StmtNode | load | 0x34d254 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x34d254 | 199 |
| expr_399 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x34d254 | 200 |
| expr_401 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | load | 0x34d258 | 201 |
| expr_403 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000d86, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x34d258 | 202 |
| expr_405 | ExprNode | (unique, 0x100001ae, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x34d258 | 203 |
| expr_407 | ExprNode | (unique, 0x10000706, 8) (unique, 0x100001ae, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x34d258 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (unique, 0x10000706, 8), (const, 0x24, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x34d258 | 205 |
| expr_411 | ExprNode | (unique, 0x100009be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x34d258 | 206 |
| expr_413 | ExprNode | (unique, 0x10000d86, 8) (unique, 0x100009be, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x34d25c | 207 |
| expr_415 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x34d260 | 208 |
| expr_417 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x34d260 | 209 |
| expr_419 | ExprNode | (unique, 0x10000716, 8) (unique, 0x100001be, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_420 | StmtNode | assignment | 0x34d260 | 210 |
| expr_421 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x10000716, 8), (const, 0x24, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x34d260 | 211 |
| expr_423 | ExprNode | (unique, 0x100009c6, 8) (unique, 0x1000071e, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x34d260 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d8e, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x34d260 | 213 |
| expr_427 | ExprNode | (unique, 0x10000d8e, 8) (unique, 0x100009c6, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x34d264 | 214 |
| expr_429 | ExprNode | None (ram, 0x34d29c, 1), (register, 0x101, 1) | — | — |
| stmt_430 | StmtNode | load | 0x34d268 | 215 |
| expr_431 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x34d26c | 216 |
| expr_433 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x34d270 | 217 |
| expr_435 | ExprNode | None (ram, 0x34d29c, 1), (register, 0x101, 1) | — | — |
| stmt_436 | StmtNode | load | 0x34d27c | 218 |
| expr_437 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x34d27c | 219 |
| expr_439 | ExprNode | (unique, 0x100001ce, 8) (const, 0x0, 8), (const, 0x990300, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x34d27c | 220 |
| expr_441 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x100001ce, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_442 | StmtNode | assignment | 0x34d27c | 221 |
| expr_443 | ExprNode | (unique, 0x10000736, 8) (unique, 0x1000072e, 8), (const, 0x24, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x34d27c | 222 |
| expr_445 | ExprNode | (unique, 0x100009d6, 8) (unique, 0x10000736, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d0f0 | (unique, 0x79000, 4) = (register, 0x4000, 4) - (const, 0x4000, 4) | (unique, 0x79000, 4) | (register, 0x4000, 4), (const, 0x4000, 4) | exact |
| 1 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 2 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 3 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 4 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 5 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 6 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 7 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 8 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 9 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 10 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 11 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 12 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 13 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 14 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 15 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 16 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 17 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 18 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 19 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 20 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 21 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 22 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 23 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 24 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 25 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 26 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 27 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 28 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 29 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 30 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 31 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 32 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 33 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 34 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 35 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 36 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 37 | 0x34d0f8 | (register, 0x40a0, 8) = int_sext((unique, 0x79000, 4)) | (register, 0x40a0, 8) | (unique, 0x79000, 4) | inferred |
| 38 | 0x34d0fc | (unique, 0x6db00, 8) = int_sext((unique, 0x79000, 4)) | (unique, 0x6db00, 8) | (unique, 0x79000, 4) | inferred |
| 39 | 0x34d100 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 40 | 0x34d100 | (unique, 0x1000024e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000024e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 41 | 0x34d100 | (unique, 0x100005ce, 8) = ptradd((unique, 0x1000024e, 8), (unique, 0x6db00, 8), (const, 0x6c, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000024e, 8), (unique, 0x6db00, 8), (const, 0x6c, 8) | inferred |
| 42 | 0x34d100 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x34, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100005ce, 8), (const, 0x34, 8) | inferred |
| 43 | 0x34d100 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 44 | 0x34d100 | (register, 0x40b0, 8) = ptradd((unique, 0x10000c3e, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (unique, 0x10000c3e, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 45 | 0x34d100 | (unique, 0x10000c3e, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x0, 4)) | (unique, 0x10000c3e, 8) | (unique, 0x100008ee, 8), (const, 0x0, 4) | inferred |
| 46 | 0x34d104 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x34d108 | if ((register, 0x101, 1)) goto (ram, 0x34d114, 1) |  | (ram, 0x34d114, 1), (register, 0x101, 1) | inferred |
| 48 | 0x34d10c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x34d110 | branch((ram, 0x34d134, 1)) |  | (ram, 0x34d134, 1) | inferred |
| 50 | 0x34d124 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x34d124 | (unique, 0x100002ce, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100002ce, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 52 | 0x34d124 | (unique, 0x100005e6, 8) = ptradd((unique, 0x100002ce, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100002ce, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 53 | 0x34d124 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e6, 8), (const, 0x58, 8) | inferred |
| 54 | 0x34d12c | (register, 0x100, 1) = float_lessequal((const, 0x43340000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x43340000, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x34d130 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 56 | 0x34d130 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 57 | 0x34d130 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 58 | 0x34d134 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 59 | 0x34d154 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 60 | 0x34d160 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 61 | 0x34d160 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x34d160 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 63 | 0x34d164 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x34d164 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 65 | 0x34d164 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 66 | 0x34d164 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 67 | 0x34d168 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000df6, 8) | exact |
| 68 | 0x34d168 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 69 | 0x34d168 | (unique, 0x100005f6, 8) = ptradd((unique, 0x100000ee, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100000ee, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 70 | 0x34d168 | (register, 0x4040, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100005f6, 8), (const, 0x4, 8) | inferred |
| 71 | 0x34d168 | (unique, 0x100008fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x34d168 | (unique, 0x10000df6, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x0, 4)) | (unique, 0x10000df6, 8) | (unique, 0x100008fe, 8), (const, 0x0, 4) | inferred |
| 73 | 0x34d16c | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x34d170 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 75 | 0x34d170 | (unique, 0x10000606, 8) = ptradd((unique, 0x100000fe, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x10000606, 8) | (unique, 0x100000fe, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 76 | 0x34d170 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x4, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000606, 8), (const, 0x4, 8) | inferred |
| 77 | 0x34d170 | (unique, 0x10000906, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 78 | 0x34d170 | (unique, 0x23700, 8) = ptradd((unique, 0x10000dfe, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000dfe, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 79 | 0x34d170 | (unique, 0x10000dfe, 8) = ptrsub((unique, 0x10000906, 8), (const, 0x0, 4)) | (unique, 0x10000dfe, 8) | (unique, 0x10000906, 8), (const, 0x0, 4) | inferred |
| 80 | 0x34d174 | if ((register, 0x101, 1)) goto (ram, 0x34d1ac, 1) |  | (ram, 0x34d1ac, 1), (register, 0x101, 1) | inferred |
| 81 | 0x34d178 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 82 | 0x34d17c | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x34d180 | if ((register, 0x101, 1)) goto (ram, 0x34d1ac, 1) |  | (ram, 0x34d1ac, 1), (register, 0x101, 1) | inferred |
| 84 | 0x34d18c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x34d18c | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 86 | 0x34d18c | (unique, 0x1000061e, 8) = ptradd((unique, 0x1000010e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000010e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 87 | 0x34d18c | (unique, 0x10000626, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x4, 8)) | (unique, 0x10000626, 8) | (unique, 0x1000061e, 8), (const, 0x4, 8) | inferred |
| 88 | 0x34d18c | (unique, 0x10000916, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 89 | 0x34d18c | (unique, 0xc000, 8) = ptradd((unique, 0x10000e06, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e06, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 90 | 0x34d18c | (unique, 0x10000e06, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x0, 4)) | (unique, 0x10000e06, 8) | (unique, 0x10000916, 8), (const, 0x0, 4) | inferred |
| 91 | 0x34d190 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x34d194 | if ((register, 0x101, 1)) goto (ram, 0x34d1ac, 1) |  | (ram, 0x34d1ac, 1), (register, 0x101, 1) | inferred |
| 93 | 0x34d1a0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x34d1a0 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 95 | 0x34d1a0 | (unique, 0x10000636, 8) = ptradd((unique, 0x1000012e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000012e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 96 | 0x34d1a0 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x4, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000636, 8), (const, 0x4, 8) | inferred |
| 97 | 0x34d1a0 | (unique, 0x10000926, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (unique, 0x1000063e, 8), (const, 0x0, 8) | inferred |
| 98 | 0x34d1a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e0e, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e0e, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 99 | 0x34d1a0 | (unique, 0x10000e0e, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x0, 4)) | (unique, 0x10000e0e, 8) | (unique, 0x10000926, 8), (const, 0x0, 4) | inferred |
| 100 | 0x34d1a4 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x34d1a8 | if ((register, 0x101, 1)) goto (ram, 0x34d494, 1) |  | (ram, 0x34d494, 1), (register, 0x101, 1) | inferred |
| 102 | 0x34d1ac | *((unique, 0x10000e16, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e16, 8), (register, 0x5060, 4) | exact |
| 103 | 0x34d1ac | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x490, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x490, 4) | inferred |
| 104 | 0x34d1ac | (unique, 0x10000936, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x34d1ac | (unique, 0x10000e16, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x0, 4)) | (unique, 0x10000e16, 8) | (unique, 0x10000936, 8), (const, 0x0, 4) | inferred |
| 106 | 0x34d1b8 | *((unique, 0x23700, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5080, 4) | exact |
| 107 | 0x34d1b8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x495, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x495, 4) | inferred |
| 108 | 0x34d1bc | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 109 | 0x34d1bc | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 110 | 0x34d1bc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x497, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x497, 4) | inferred |
| 111 | 0x34d1bc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x499, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x499, 4) | inferred |
| 112 | 0x34d1bc | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 113 | 0x34d1bc | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 114 | 0x34d1bc | (unique, 0x1000064e, 8) = ptradd((unique, 0x1000011e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000064e, 8) | (unique, 0x1000011e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 115 | 0x34d1bc | (unique, 0x10000656, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x4, 8)) | (unique, 0x10000656, 8) | (unique, 0x1000064e, 8), (const, 0x4, 8) | inferred |
| 116 | 0x34d1bc | (unique, 0x10000666, 8) = ptradd((unique, 0x1000013e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000013e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 117 | 0x34d1bc | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x4, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000666, 8), (const, 0x4, 8) | inferred |
| 118 | 0x34d1bc | (unique, 0x1000093e, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x1000093e, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 119 | 0x34d1bc | (unique, 0x1000094e, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x1000094e, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 120 | 0x34d1bc | (unique, 0xef00, 8) = ptradd((unique, 0x10000e1e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000e1e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 121 | 0x34d1bc | (unique, 0x282500, 8) = ptradd((unique, 0x10000e26, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000e26, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 122 | 0x34d1bc | (unique, 0x10000e1e, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 4)) | (unique, 0x10000e1e, 8) | (unique, 0x1000093e, 8), (const, 0x0, 4) | inferred |
| 123 | 0x34d1bc | (unique, 0x10000e26, 8) = ptrsub((unique, 0x1000094e, 8), (const, 0x0, 4)) | (unique, 0x10000e26, 8) | (unique, 0x1000094e, 8), (const, 0x0, 4) | inferred |
| 124 | 0x34d1c0 | branch((ram, 0x34d44c, 1)) |  | (ram, 0x34d44c, 1) | inferred |
| 125 | 0x34d1c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 126 | 0x34d1c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 127 | 0x34d1c8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 128 | 0x34d1d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 129 | 0x34d1d4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x34d1d4 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 131 | 0x34d1d4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 132 | 0x34d1d8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000dbe, 8) | exact |
| 133 | 0x34d1d8 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 134 | 0x34d1d8 | (unique, 0x1000067e, 8) = ptradd((unique, 0x1000014e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000014e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 135 | 0x34d1d8 | (register, 0x4040, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000067e, 8), (const, 0x14, 8) | inferred |
| 136 | 0x34d1d8 | (unique, 0x1000095e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x34d1d8 | (unique, 0x10000dbe, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x0, 4)) | (unique, 0x10000dbe, 8) | (unique, 0x1000095e, 8), (const, 0x0, 4) | inferred |
| 138 | 0x34d1e0 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (const, 0x3fc00000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x3fc00000, 4) | inferred |
| 139 | 0x34d1e4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3fc00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3fc00000, 4) | inferred |
| 140 | 0x34d1e8 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x3fc00000, 4) | inferred |
| 141 | 0x34d1ec | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (const, 0x3fc00000, 4) | inferred |
| 142 | 0x34d1f0 | (register, 0x101, 1) = float_equal((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 143 | 0x34d1f4 | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 144 | 0x34d1f4 | (unique, 0x1000068e, 8) = ptradd((unique, 0x1000015e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000068e, 8) | (unique, 0x1000015e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 145 | 0x34d1f4 | (unique, 0x10000696, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x14, 8)) | (unique, 0x10000696, 8) | (unique, 0x1000068e, 8), (const, 0x14, 8) | inferred |
| 146 | 0x34d1f4 | (unique, 0x10000966, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (unique, 0x10000696, 8), (const, 0x0, 8) | inferred |
| 147 | 0x34d1f4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000dc6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000dc6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 148 | 0x34d1f4 | (unique, 0x10000dc6, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x0, 4)) | (unique, 0x10000dc6, 8) | (unique, 0x10000966, 8), (const, 0x0, 4) | inferred |
| 149 | 0x34d1f8 | if ((register, 0x101, 1)) goto (ram, 0x34d230, 1) |  | (ram, 0x34d230, 1), (register, 0x101, 1) | inferred |
| 150 | 0x34d1fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 151 | 0x34d200 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 152 | 0x34d204 | if ((register, 0x101, 1)) goto (ram, 0x34d230, 1) |  | (ram, 0x34d230, 1), (register, 0x101, 1) | inferred |
| 153 | 0x34d210 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x34d210 | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 155 | 0x34d210 | (unique, 0x100006a6, 8) = ptradd((unique, 0x1000016e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100006a6, 8) | (unique, 0x1000016e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 156 | 0x34d210 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x14, 8)) | (unique, 0x100006ae, 8) | (unique, 0x100006a6, 8), (const, 0x14, 8) | inferred |
| 157 | 0x34d210 | (unique, 0x10000976, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x0, 8)) | (unique, 0x10000976, 8) | (unique, 0x100006ae, 8), (const, 0x0, 8) | inferred |
| 158 | 0x34d210 | (unique, 0xc000, 8) = ptradd((unique, 0x10000dce, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dce, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 159 | 0x34d210 | (unique, 0x10000dce, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x0, 4)) | (unique, 0x10000dce, 8) | (unique, 0x10000976, 8), (const, 0x0, 4) | inferred |
| 160 | 0x34d214 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x34d218 | if ((register, 0x101, 1)) goto (ram, 0x34d230, 1) |  | (ram, 0x34d230, 1), (register, 0x101, 1) | inferred |
| 162 | 0x34d224 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x34d224 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 164 | 0x34d224 | (unique, 0x100006be, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100006be, 8) | (unique, 0x1000018e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 165 | 0x34d224 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x14, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100006be, 8), (const, 0x14, 8) | inferred |
| 166 | 0x34d224 | (unique, 0x10000986, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 167 | 0x34d224 | (unique, 0xc000, 8) = ptradd((unique, 0x10000dd6, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dd6, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 168 | 0x34d224 | (unique, 0x10000dd6, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x0, 4)) | (unique, 0x10000dd6, 8) | (unique, 0x10000986, 8), (const, 0x0, 4) | inferred |
| 169 | 0x34d228 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x34d22c | if ((register, 0x101, 1)) goto (ram, 0x34d494, 1) |  | (ram, 0x34d494, 1), (register, 0x101, 1) | inferred |
| 171 | 0x34d230 | *((unique, 0x10000dde, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dde, 8), (register, 0x5080, 4) | exact |
| 172 | 0x34d230 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x40d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x40d, 4) | inferred |
| 173 | 0x34d230 | (unique, 0x10000996, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000996, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x34d230 | (unique, 0x10000dde, 8) = ptrsub((unique, 0x10000996, 8), (const, 0x0, 4)) | (unique, 0x10000dde, 8) | (unique, 0x10000996, 8), (const, 0x0, 4) | inferred |
| 175 | 0x34d23c | *((unique, 0x23700, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4) | exact |
| 176 | 0x34d23c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x412, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x412, 4) | inferred |
| 177 | 0x34d240 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 178 | 0x34d240 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 179 | 0x34d240 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x414, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x414, 4) | inferred |
| 180 | 0x34d240 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x416, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x416, 4) | inferred |
| 181 | 0x34d240 | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 182 | 0x34d240 | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 183 | 0x34d240 | (unique, 0x100006d6, 8) = ptradd((unique, 0x1000017e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100006d6, 8) | (unique, 0x1000017e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 184 | 0x34d240 | (unique, 0x100006de, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x14, 8)) | (unique, 0x100006de, 8) | (unique, 0x100006d6, 8), (const, 0x14, 8) | inferred |
| 185 | 0x34d240 | (unique, 0x100006ee, 8) = ptradd((unique, 0x1000019e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100006ee, 8) | (unique, 0x1000019e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 186 | 0x34d240 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x14, 8)) | (unique, 0x100006f6, 8) | (unique, 0x100006ee, 8), (const, 0x14, 8) | inferred |
| 187 | 0x34d240 | (unique, 0x1000099e, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x1000099e, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 188 | 0x34d240 | (unique, 0x100009ae, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0x100006f6, 8), (const, 0x0, 8) | inferred |
| 189 | 0x34d240 | (unique, 0xef00, 8) = ptradd((unique, 0x10000de6, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000de6, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 190 | 0x34d240 | (unique, 0x282500, 8) = ptradd((unique, 0x10000dee, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000dee, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 191 | 0x34d240 | (unique, 0x10000de6, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x0, 4)) | (unique, 0x10000de6, 8) | (unique, 0x1000099e, 8), (const, 0x0, 4) | inferred |
| 192 | 0x34d240 | (unique, 0x10000dee, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x0, 4)) | (unique, 0x10000dee, 8) | (unique, 0x100009ae, 8), (const, 0x0, 4) | inferred |
| 193 | 0x34d244 | branch((ram, 0x34d44c, 1)) |  | (ram, 0x34d44c, 1) | inferred |
| 194 | 0x34d250 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 195 | 0x34d250 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 196 | 0x34d250 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 197 | 0x34d254 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 198 | 0x34d254 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 199 | 0x34d254 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 200 | 0x34d254 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 201 | 0x34d258 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000d86, 8) | exact |
| 202 | 0x34d258 | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 203 | 0x34d258 | (unique, 0x10000706, 8) = ptradd((unique, 0x100001ae, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x10000706, 8) | (unique, 0x100001ae, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 204 | 0x34d258 | (register, 0x4040, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x24, 8)) | (register, 0x4040, 8) | (unique, 0x10000706, 8), (const, 0x24, 8) | inferred |
| 205 | 0x34d258 | (unique, 0x100009be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x34d258 | (unique, 0x10000d86, 8) = ptrsub((unique, 0x100009be, 8), (const, 0x0, 4)) | (unique, 0x10000d86, 8) | (unique, 0x100009be, 8), (const, 0x0, 4) | inferred |
| 207 | 0x34d25c | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 208 | 0x34d260 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 209 | 0x34d260 | (unique, 0x10000716, 8) = ptradd((unique, 0x100001be, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x10000716, 8) | (unique, 0x100001be, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 210 | 0x34d260 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x24, 8)) | (unique, 0x1000071e, 8) | (unique, 0x10000716, 8), (const, 0x24, 8) | inferred |
| 211 | 0x34d260 | (unique, 0x100009c6, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x0, 8)) | (unique, 0x100009c6, 8) | (unique, 0x1000071e, 8), (const, 0x0, 8) | inferred |
| 212 | 0x34d260 | (unique, 0x23700, 8) = ptradd((unique, 0x10000d8e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d8e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 213 | 0x34d260 | (unique, 0x10000d8e, 8) = ptrsub((unique, 0x100009c6, 8), (const, 0x0, 4)) | (unique, 0x10000d8e, 8) | (unique, 0x100009c6, 8), (const, 0x0, 4) | inferred |
| 214 | 0x34d264 | if ((register, 0x101, 1)) goto (ram, 0x34d29c, 1) |  | (ram, 0x34d29c, 1), (register, 0x101, 1) | inferred |
| 215 | 0x34d268 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 216 | 0x34d26c | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 217 | 0x34d270 | if ((register, 0x101, 1)) goto (ram, 0x34d29c, 1) |  | (ram, 0x34d29c, 1), (register, 0x101, 1) | inferred |
| 218 | 0x34d27c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x34d27c | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 220 | 0x34d27c | (unique, 0x1000072e, 8) = ptradd((unique, 0x100001ce, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000072e, 8) | (unique, 0x100001ce, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 221 | 0x34d27c | (unique, 0x10000736, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x24, 8)) | (unique, 0x10000736, 8) | (unique, 0x1000072e, 8), (const, 0x24, 8) | inferred |
| 222 | 0x34d27c | (unique, 0x100009d6, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x0, 8)) | (unique, 0x100009d6, 8) | (unique, 0x10000736, 8), (const, 0x0, 8) | inferred |
| 223 | 0x34d27c | (unique, 0xc000, 8) = ptradd((unique, 0x10000d96, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d96, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 224 | 0x34d27c | (unique, 0x10000d96, 8) = ptrsub((unique, 0x100009d6, 8), (const, 0x0, 4)) | (unique, 0x10000d96, 8) | (unique, 0x100009d6, 8), (const, 0x0, 4) | inferred |
| 225 | 0x34d280 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 226 | 0x34d284 | if ((register, 0x101, 1)) goto (ram, 0x34d29c, 1) |  | (ram, 0x34d29c, 1), (register, 0x101, 1) | inferred |
| 227 | 0x34d290 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x34d290 | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 229 | 0x34d290 | (unique, 0x10000746, 8) = ptradd((unique, 0x100001ee, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x10000746, 8) | (unique, 0x100001ee, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 230 | 0x34d290 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x24, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000746, 8), (const, 0x24, 8) | inferred |
| 231 | 0x34d290 | (unique, 0x100009e6, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x0, 8)) | (unique, 0x100009e6, 8) | (unique, 0x1000074e, 8), (const, 0x0, 8) | inferred |
| 232 | 0x34d290 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d9e, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d9e, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 233 | 0x34d290 | (unique, 0x10000d9e, 8) = ptrsub((unique, 0x100009e6, 8), (const, 0x0, 4)) | (unique, 0x10000d9e, 8) | (unique, 0x100009e6, 8), (const, 0x0, 4) | inferred |
| 234 | 0x34d294 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 235 | 0x34d298 | if ((register, 0x101, 1)) goto (ram, 0x34d494, 1) |  | (ram, 0x34d494, 1), (register, 0x101, 1) | inferred |
| 236 | 0x34d29c | *((unique, 0x10000da6, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000da6, 8), (register, 0x5060, 4) | exact |
| 237 | 0x34d29c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x371, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x371, 4) | inferred |
| 238 | 0x34d29c | (unique, 0x100009f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100009f6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 239 | 0x34d29c | (unique, 0x10000da6, 8) = ptrsub((unique, 0x100009f6, 8), (const, 0x0, 4)) | (unique, 0x10000da6, 8) | (unique, 0x100009f6, 8), (const, 0x0, 4) | inferred |
| 240 | 0x34d2a8 | *((unique, 0x23700, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5080, 4) | exact |
| 241 | 0x34d2a8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x376, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x376, 4) | inferred |
| 242 | 0x34d2ac | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 243 | 0x34d2ac | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 244 | 0x34d2ac | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x378, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x378, 4) | inferred |
| 245 | 0x34d2ac | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x37a, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x37a, 4) | inferred |
| 246 | 0x34d2ac | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 247 | 0x34d2ac | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 248 | 0x34d2ac | (unique, 0x1000075e, 8) = ptradd((unique, 0x100001de, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000075e, 8) | (unique, 0x100001de, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 249 | 0x34d2ac | (unique, 0x10000766, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x24, 8)) | (unique, 0x10000766, 8) | (unique, 0x1000075e, 8), (const, 0x24, 8) | inferred |
| 250 | 0x34d2ac | (unique, 0x10000776, 8) = ptradd((unique, 0x100001fe, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x10000776, 8) | (unique, 0x100001fe, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 251 | 0x34d2ac | (unique, 0x1000077e, 8) = ptrsub((unique, 0x10000776, 8), (const, 0x24, 8)) | (unique, 0x1000077e, 8) | (unique, 0x10000776, 8), (const, 0x24, 8) | inferred |
| 252 | 0x34d2ac | (unique, 0x100009fe, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x0, 8)) | (unique, 0x100009fe, 8) | (unique, 0x10000766, 8), (const, 0x0, 8) | inferred |
| 253 | 0x34d2ac | (unique, 0x10000a0e, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x0, 8)) | (unique, 0x10000a0e, 8) | (unique, 0x1000077e, 8), (const, 0x0, 8) | inferred |
| 254 | 0x34d2ac | (unique, 0xef00, 8) = ptradd((unique, 0x10000dae, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000dae, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 255 | 0x34d2ac | (unique, 0x282500, 8) = ptradd((unique, 0x10000db6, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000db6, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 256 | 0x34d2ac | (unique, 0x10000dae, 8) = ptrsub((unique, 0x100009fe, 8), (const, 0x0, 4)) | (unique, 0x10000dae, 8) | (unique, 0x100009fe, 8), (const, 0x0, 4) | inferred |
| 257 | 0x34d2ac | (unique, 0x10000db6, 8) = ptrsub((unique, 0x10000a0e, 8), (const, 0x0, 4)) | (unique, 0x10000db6, 8) | (unique, 0x10000a0e, 8), (const, 0x0, 4) | inferred |
| 258 | 0x34d2b0 | branch((ram, 0x34d44c, 1)) |  | (ram, 0x34d44c, 1) | inferred |
| 259 | 0x34d2b4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 260 | 0x34d2b4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 261 | 0x34d2b4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 262 | 0x34d2b8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 263 | 0x34d2b8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 264 | 0x34d2b8 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 265 | 0x34d2b8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 266 | 0x34d2bc | (register, 0x4000, 8) = (ram, 0x322a90, 8)() | (register, 0x4000, 8) | (ram, 0x322a90, 8) | inferred |
| 267 | 0x34d2bc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x204, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x204, 4) | inferred |
| 268 | 0x34d2c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 269 | 0x34d2c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 270 | 0x34d2c0 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x34d2c0 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x34d2c0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000cde, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000cde, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 273 | 0x34d2c0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000ce6, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ce6, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 274 | 0x34d2c0 | (unique, 0x10000cde, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 4)) | (unique, 0x10000cde, 8) | (unique, 0x1000042e, 8), (const, 0x0, 4) | inferred |
| 275 | 0x34d2c0 | (unique, 0x10000ce6, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 4)) | (unique, 0x10000ce6, 8) | (unique, 0x1000043e, 8), (const, 0x0, 4) | inferred |
| 276 | 0x34d2c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000cee, 8) | exact |
| 277 | 0x34d2c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 278 | 0x34d2c4 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x34d2c4 | (unique, 0x10000456, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x34d2c4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000cf6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000cf6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 281 | 0x34d2c4 | (unique, 0x10000cee, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 4)) | (unique, 0x10000cee, 8) | (unique, 0x1000044e, 8), (const, 0x0, 4) | inferred |
| 282 | 0x34d2c4 | (unique, 0x10000cf6, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 4)) | (unique, 0x10000cf6, 8) | (unique, 0x10000456, 8), (const, 0x0, 4) | inferred |
| 283 | 0x34d2c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 284 | 0x34d2c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 285 | 0x34d2c8 | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x34d2c8 | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x34d2c8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000cfe, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000cfe, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 288 | 0x34d2c8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000d06, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d06, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 289 | 0x34d2c8 | (unique, 0x10000cfe, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 4)) | (unique, 0x10000cfe, 8) | (unique, 0x10000466, 8), (const, 0x0, 4) | inferred |
| 290 | 0x34d2c8 | (unique, 0x10000d06, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 4)) | (unique, 0x10000d06, 8) | (unique, 0x10000476, 8), (const, 0x0, 4) | inferred |
| 291 | 0x34d2d0 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x34d2d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 293 | 0x34d2d4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 294 | 0x34d2d8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 295 | 0x34d2d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 296 | 0x34d2d8 | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x34d2d8 | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x34d2d8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000d0e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d0e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 299 | 0x34d2d8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000d16, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d16, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 300 | 0x34d2d8 | (unique, 0x10000d0e, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 4)) | (unique, 0x10000d0e, 8) | (unique, 0x10000486, 8), (const, 0x0, 4) | inferred |
| 301 | 0x34d2d8 | (unique, 0x10000d16, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 4)) | (unique, 0x10000d16, 8) | (unique, 0x10000496, 8), (const, 0x0, 4) | inferred |
| 302 | 0x34d2dc | (register, 0x5060, 4) = float_mult((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 303 | 0x34d2e0 | (register, 0x5080, 4) = float_mult((register, 0x5120, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (register, 0x5080, 4) | inferred |
| 304 | 0x34d2e4 | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (register, 0x50a0, 4) | inferred |
| 305 | 0x34d2e8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 306 | 0x34d2e8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 307 | 0x34d2ec | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 308 | 0x34d2ec | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 309 | 0x34d2f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 310 | 0x34d2f0 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x34d2f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 312 | 0x34d2f4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 313 | 0x34d2f4 | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x34d2f4 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x34d2f4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000d1e, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d1e, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 316 | 0x34d2f4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000d26, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d26, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 317 | 0x34d2f4 | (unique, 0x10000d1e, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 4)) | (unique, 0x10000d1e, 8) | (unique, 0x100004a6, 8), (const, 0x0, 4) | inferred |
| 318 | 0x34d2f4 | (unique, 0x10000d26, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 4)) | (unique, 0x10000d26, 8) | (unique, 0x100004b6, 8), (const, 0x0, 4) | inferred |
| 319 | 0x34d300 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 320 | 0x34d300 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 321 | 0x34d300 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x34d300 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x34d300 | (unique, 0xef00, 8) = ptradd((unique, 0x10000d2e, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d2e, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 324 | 0x34d300 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000d36, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d36, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 325 | 0x34d300 | (unique, 0x10000d2e, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x0, 4)) | (unique, 0x10000d2e, 8) | (unique, 0x100004c6, 8), (const, 0x0, 4) | inferred |
| 326 | 0x34d300 | (unique, 0x10000d36, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 4)) | (unique, 0x10000d36, 8) | (unique, 0x100004d6, 8), (const, 0x0, 4) | inferred |
| 327 | 0x34d304 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 328 | 0x34d304 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 329 | 0x34d308 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 330 | 0x34d308 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 331 | 0x34d308 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x34d308 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x34d308 | (unique, 0xef00, 8) = ptradd((unique, 0x10000d3e, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d3e, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 334 | 0x34d308 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000d46, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d46, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 335 | 0x34d308 | (unique, 0x10000d3e, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 4)) | (unique, 0x10000d3e, 8) | (unique, 0x100004e6, 8), (const, 0x0, 4) | inferred |
| 336 | 0x34d308 | (unique, 0x10000d46, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 4)) | (unique, 0x10000d46, 8) | (unique, 0x100004f6, 8), (const, 0x0, 4) | inferred |
| 337 | 0x34d30c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5140, 4) | inferred |
| 338 | 0x34d30c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 339 | 0x34d310 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5140, 4) | inferred |
| 340 | 0x34d310 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 341 | 0x34d314 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 342 | 0x34d314 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 343 | 0x34d314 | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x34d314 | (unique, 0x10000516, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x34d314 | (unique, 0xef00, 8) = ptradd((unique, 0x10000d4e, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d4e, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 346 | 0x34d314 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000d56, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d56, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 347 | 0x34d314 | (unique, 0x10000d4e, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 4)) | (unique, 0x10000d4e, 8) | (unique, 0x10000506, 8), (const, 0x0, 4) | inferred |
| 348 | 0x34d314 | (unique, 0x10000d56, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 4)) | (unique, 0x10000d56, 8) | (unique, 0x10000516, 8), (const, 0x0, 4) | inferred |
| 349 | 0x34d318 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000d5e, 8) | exact |
| 350 | 0x34d318 | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 351 | 0x34d318 | (unique, 0x1000078e, 8) = ptradd((unique, 0x1000020e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000078e, 8) | (unique, 0x1000020e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 352 | 0x34d318 | (register, 0x4040, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x34, 8)) | (register, 0x4040, 8) | (unique, 0x1000078e, 8), (const, 0x34, 8) | inferred |
| 353 | 0x34d318 | (unique, 0x10000a96, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a96, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 354 | 0x34d318 | (unique, 0x10000d5e, 8) = ptrsub((unique, 0x10000a96, 8), (const, 0x0, 4)) | (unique, 0x10000d5e, 8) | (unique, 0x10000a96, 8), (const, 0x0, 4) | inferred |
| 355 | 0x34d31c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 356 | 0x34d31c | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 357 | 0x34d320 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 358 | 0x34d320 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 359 | 0x34d324 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5160, 4) | inferred |
| 360 | 0x34d324 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x34d328 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5160, 4) | inferred |
| 362 | 0x34d328 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 363 | 0x34d32c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5160, 4) | inferred |
| 364 | 0x34d32c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 365 | 0x34d330 | (register, 0x101, 1) = float_equal((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 366 | 0x34d334 | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 367 | 0x34d334 | (unique, 0x1000079e, 8) = ptradd((unique, 0x1000021e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000079e, 8) | (unique, 0x1000021e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 368 | 0x34d334 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x34, 8)) | (unique, 0x100007a6, 8) | (unique, 0x1000079e, 8), (const, 0x34, 8) | inferred |
| 369 | 0x34d334 | (unique, 0x10000a9e, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x0, 8)) | (unique, 0x10000a9e, 8) | (unique, 0x100007a6, 8), (const, 0x0, 8) | inferred |
| 370 | 0x34d334 | (unique, 0x23700, 8) = ptradd((unique, 0x10000d66, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d66, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 371 | 0x34d334 | (unique, 0x10000d66, 8) = ptrsub((unique, 0x10000a9e, 8), (const, 0x0, 4)) | (unique, 0x10000d66, 8) | (unique, 0x10000a9e, 8), (const, 0x0, 4) | inferred |
| 372 | 0x34d338 | if ((register, 0x101, 1)) goto (ram, 0x34d368, 1) |  | (ram, 0x34d368, 1), (register, 0x101, 1) | inferred |
| 373 | 0x34d33c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 374 | 0x34d340 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 375 | 0x34d344 | if ((register, 0x101, 1)) goto (ram, 0x34d368, 1) |  | (ram, 0x34d368, 1), (register, 0x101, 1) | inferred |
| 376 | 0x34d350 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x34d350 | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 378 | 0x34d350 | (unique, 0x100007b6, 8) = ptradd((unique, 0x1000022e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100007b6, 8) | (unique, 0x1000022e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 379 | 0x34d350 | (unique, 0x100007be, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x34, 8)) | (unique, 0x100007be, 8) | (unique, 0x100007b6, 8), (const, 0x34, 8) | inferred |
| 380 | 0x34d350 | (unique, 0x10000aae, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x0, 8)) | (unique, 0x10000aae, 8) | (unique, 0x100007be, 8), (const, 0x0, 8) | inferred |
| 381 | 0x34d350 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d6e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d6e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 382 | 0x34d350 | (unique, 0x10000d6e, 8) = ptrsub((unique, 0x10000aae, 8), (const, 0x0, 4)) | (unique, 0x10000d6e, 8) | (unique, 0x10000aae, 8), (const, 0x0, 4) | inferred |
| 383 | 0x34d354 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 384 | 0x34d358 | if ((register, 0x101, 1)) goto (ram, 0x34d368, 1) |  | (ram, 0x34d368, 1), (register, 0x101, 1) | inferred |
| 385 | 0x34d35c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 386 | 0x34d360 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x34d364 | if ((register, 0x101, 1)) goto (ram, 0x34d494, 1) |  | (ram, 0x34d494, 1), (register, 0x101, 1) | inferred |
| 388 | 0x34d368 | *((unique, 0x10000d76, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d76, 8), (register, 0x5040, 4) | exact |
| 389 | 0x34d368 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x2ee, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x2ee, 4) | inferred |
| 390 | 0x34d368 | (unique, 0x10000abe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000abe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 391 | 0x34d368 | (unique, 0x10000d76, 8) = ptrsub((unique, 0x10000abe, 8), (const, 0x0, 4)) | (unique, 0x10000d76, 8) | (unique, 0x10000abe, 8), (const, 0x0, 4) | inferred |
| 392 | 0x34d374 | *((unique, 0x23700, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4) | exact |
| 393 | 0x34d374 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x2f3, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x2f3, 4) | inferred |
| 394 | 0x34d378 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 395 | 0x34d378 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x2f5, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x2f5, 4) | inferred |
| 396 | 0x34d378 | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 397 | 0x34d378 | (unique, 0x100007ce, 8) = ptradd((unique, 0x1000023e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100007ce, 8) | (unique, 0x1000023e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 398 | 0x34d378 | (unique, 0x100007d6, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x34, 8)) | (unique, 0x100007d6, 8) | (unique, 0x100007ce, 8), (const, 0x34, 8) | inferred |
| 399 | 0x34d378 | (unique, 0x10000ac6, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x0, 8)) | (unique, 0x10000ac6, 8) | (unique, 0x100007d6, 8), (const, 0x0, 8) | inferred |
| 400 | 0x34d378 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d7e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d7e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 401 | 0x34d378 | (unique, 0x10000d7e, 8) = ptrsub((unique, 0x10000ac6, 8), (const, 0x0, 4)) | (unique, 0x10000d7e, 8) | (unique, 0x10000ac6, 8), (const, 0x0, 4) | inferred |
| 402 | 0x34d37c | *((register, 0x40b0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4) | exact |
| 403 | 0x34d37c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x2f7, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x2f7, 4) | inferred |
| 404 | 0x34d380 | branch((ram, 0x34d44c, 1)) |  | (ram, 0x34d44c, 1) | inferred |
| 405 | 0x34d38c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 406 | 0x34d38c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 407 | 0x34d38c | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 408 | 0x34d390 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 409 | 0x34d390 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 410 | 0x34d390 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 411 | 0x34d390 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 412 | 0x34d394 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000ca6, 8) | exact |
| 413 | 0x34d394 | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 414 | 0x34d394 | (unique, 0x100007e6, 8) = ptradd((unique, 0x1000025e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100007e6, 8) | (unique, 0x1000025e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 415 | 0x34d394 | (register, 0x4040, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x100007e6, 8), (const, 0x44, 8) | inferred |
| 416 | 0x34d394 | (unique, 0x10000ad6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000ad6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 417 | 0x34d394 | (unique, 0x10000ca6, 8) = ptrsub((unique, 0x10000ad6, 8), (const, 0x0, 4)) | (unique, 0x10000ca6, 8) | (unique, 0x10000ad6, 8), (const, 0x0, 4) | inferred |
| 418 | 0x34d398 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 419 | 0x34d39c | (unique, 0x1000026e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000026e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 420 | 0x34d39c | (unique, 0x100007f6, 8) = ptradd((unique, 0x1000026e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x100007f6, 8) | (unique, 0x1000026e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 421 | 0x34d39c | (unique, 0x100007fe, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x44, 8)) | (unique, 0x100007fe, 8) | (unique, 0x100007f6, 8), (const, 0x44, 8) | inferred |
| 422 | 0x34d39c | (unique, 0x10000ade, 8) = ptrsub((unique, 0x100007fe, 8), (const, 0x0, 8)) | (unique, 0x10000ade, 8) | (unique, 0x100007fe, 8), (const, 0x0, 8) | inferred |
| 423 | 0x34d39c | (unique, 0x23700, 8) = ptradd((unique, 0x10000cae, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cae, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 424 | 0x34d39c | (unique, 0x10000cae, 8) = ptrsub((unique, 0x10000ade, 8), (const, 0x0, 4)) | (unique, 0x10000cae, 8) | (unique, 0x10000ade, 8), (const, 0x0, 4) | inferred |
| 425 | 0x34d3a0 | if ((register, 0x101, 1)) goto (ram, 0x34d3d8, 1) |  | (ram, 0x34d3d8, 1), (register, 0x101, 1) | inferred |
| 426 | 0x34d3a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 427 | 0x34d3a8 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 428 | 0x34d3ac | if ((register, 0x101, 1)) goto (ram, 0x34d3d8, 1) |  | (ram, 0x34d3d8, 1), (register, 0x101, 1) | inferred |
| 429 | 0x34d3b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 430 | 0x34d3b8 | (unique, 0x1000027e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000027e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 431 | 0x34d3b8 | (unique, 0x1000080e, 8) = ptradd((unique, 0x1000027e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000080e, 8) | (unique, 0x1000027e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 432 | 0x34d3b8 | (unique, 0x10000816, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x44, 8)) | (unique, 0x10000816, 8) | (unique, 0x1000080e, 8), (const, 0x44, 8) | inferred |
| 433 | 0x34d3b8 | (unique, 0x10000aee, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x0, 8)) | (unique, 0x10000aee, 8) | (unique, 0x10000816, 8), (const, 0x0, 8) | inferred |
| 434 | 0x34d3b8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000cb6, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cb6, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 435 | 0x34d3b8 | (unique, 0x10000cb6, 8) = ptrsub((unique, 0x10000aee, 8), (const, 0x0, 4)) | (unique, 0x10000cb6, 8) | (unique, 0x10000aee, 8), (const, 0x0, 4) | inferred |
| 436 | 0x34d3bc | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 437 | 0x34d3c0 | if ((register, 0x101, 1)) goto (ram, 0x34d3d8, 1) |  | (ram, 0x34d3d8, 1), (register, 0x101, 1) | inferred |
| 438 | 0x34d3cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x34d3cc | (unique, 0x1000029e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000029e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 440 | 0x34d3cc | (unique, 0x10000826, 8) = ptradd((unique, 0x1000029e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x10000826, 8) | (unique, 0x1000029e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 441 | 0x34d3cc | (unique, 0x1000082e, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x44, 8)) | (unique, 0x1000082e, 8) | (unique, 0x10000826, 8), (const, 0x44, 8) | inferred |
| 442 | 0x34d3cc | (unique, 0x10000afe, 8) = ptrsub((unique, 0x1000082e, 8), (const, 0x0, 8)) | (unique, 0x10000afe, 8) | (unique, 0x1000082e, 8), (const, 0x0, 8) | inferred |
| 443 | 0x34d3cc | (unique, 0xc000, 8) = ptradd((unique, 0x10000cbe, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cbe, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 444 | 0x34d3cc | (unique, 0x10000cbe, 8) = ptrsub((unique, 0x10000afe, 8), (const, 0x0, 4)) | (unique, 0x10000cbe, 8) | (unique, 0x10000afe, 8), (const, 0x0, 4) | inferred |
| 445 | 0x34d3d0 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 446 | 0x34d3d4 | if ((register, 0x101, 1)) goto (ram, 0x34d494, 1) |  | (ram, 0x34d494, 1), (register, 0x101, 1) | inferred |
| 447 | 0x34d3d8 | *((unique, 0x10000cc6, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cc6, 8), (register, 0x5060, 4) | exact |
| 448 | 0x34d3d8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x1e0, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x1e0, 4) | inferred |
| 449 | 0x34d3d8 | (unique, 0x10000b0e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b0e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 450 | 0x34d3d8 | (unique, 0x10000cc6, 8) = ptrsub((unique, 0x10000b0e, 8), (const, 0x0, 4)) | (unique, 0x10000cc6, 8) | (unique, 0x10000b0e, 8), (const, 0x0, 4) | inferred |
| 451 | 0x34d3e4 | *((unique, 0x23700, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5080, 4) | exact |
| 452 | 0x34d3e4 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x1e5, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x1e5, 4) | inferred |
| 453 | 0x34d3e8 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 454 | 0x34d3e8 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 455 | 0x34d3e8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x1e7, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x1e7, 4) | inferred |
| 456 | 0x34d3e8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x1e9, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x1e9, 4) | inferred |
| 457 | 0x34d3e8 | (unique, 0x1000028e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000028e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 458 | 0x34d3e8 | (unique, 0x100002ae, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100002ae, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 459 | 0x34d3e8 | (unique, 0x1000083e, 8) = ptradd((unique, 0x1000028e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000083e, 8) | (unique, 0x1000028e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 460 | 0x34d3e8 | (unique, 0x10000846, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x44, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000083e, 8), (const, 0x44, 8) | inferred |
| 461 | 0x34d3e8 | (unique, 0x10000856, 8) = ptradd((unique, 0x100002ae, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x10000856, 8) | (unique, 0x100002ae, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 462 | 0x34d3e8 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x44, 8)) | (unique, 0x1000085e, 8) | (unique, 0x10000856, 8), (const, 0x44, 8) | inferred |
| 463 | 0x34d3e8 | (unique, 0x10000b16, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x0, 8)) | (unique, 0x10000b16, 8) | (unique, 0x10000846, 8), (const, 0x0, 8) | inferred |
| 464 | 0x34d3e8 | (unique, 0x10000b26, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x0, 8)) | (unique, 0x10000b26, 8) | (unique, 0x1000085e, 8), (const, 0x0, 8) | inferred |
| 465 | 0x34d3e8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000cce, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000cce, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 466 | 0x34d3e8 | (unique, 0x282500, 8) = ptradd((unique, 0x10000cd6, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000cd6, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 467 | 0x34d3e8 | (unique, 0x10000cce, 8) = ptrsub((unique, 0x10000b16, 8), (const, 0x0, 4)) | (unique, 0x10000cce, 8) | (unique, 0x10000b16, 8), (const, 0x0, 4) | inferred |
| 468 | 0x34d3e8 | (unique, 0x10000cd6, 8) = ptrsub((unique, 0x10000b26, 8), (const, 0x0, 4)) | (unique, 0x10000cd6, 8) | (unique, 0x10000b26, 8), (const, 0x0, 4) | inferred |
| 469 | 0x34d3ec | branch((ram, 0x34d44c, 1)) |  | (ram, 0x34d44c, 1) | inferred |
| 470 | 0x34d3f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c96, 8) | exact |
| 471 | 0x34d3f8 | (unique, 0x100002be, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100002be, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 472 | 0x34d3f8 | (unique, 0x1000086e, 8) = ptradd((unique, 0x100002be, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000086e, 8) | (unique, 0x100002be, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 473 | 0x34d3f8 | (unique, 0x10000c8e, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x54, 8)) | (unique, 0x10000c8e, 8) | (unique, 0x1000086e, 8), (const, 0x54, 8) | inferred |
| 474 | 0x34d3f8 | (register, 0x4040, 8) = cast((unique, 0x10000c8e, 8)) | (register, 0x4040, 8) | (unique, 0x10000c8e, 8) | inferred |
| 475 | 0x34d3f8 | (unique, 0x10000c96, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c96, 8) | (register, 0x4040, 8) | inferred |
| 476 | 0x34d3fc | branch((ram, 0x34d43c, 1)) |  | (ram, 0x34d43c, 1) | inferred |
| 477 | 0x34d408 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c86, 8) | exact |
| 478 | 0x34d408 | (unique, 0x100002de, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100002de, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 479 | 0x34d408 | (unique, 0x1000087e, 8) = ptradd((unique, 0x100002de, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000087e, 8) | (unique, 0x100002de, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 480 | 0x34d408 | (unique, 0x10000c7e, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x58, 8)) | (unique, 0x10000c7e, 8) | (unique, 0x1000087e, 8), (const, 0x58, 8) | inferred |
| 481 | 0x34d408 | (register, 0x4040, 8) = cast((unique, 0x10000c7e, 8)) | (register, 0x4040, 8) | (unique, 0x10000c7e, 8) | inferred |
| 482 | 0x34d408 | (unique, 0x10000c86, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c86, 8) | (register, 0x4040, 8) | inferred |
| 483 | 0x34d40c | branch((ram, 0x34d43c, 1)) |  | (ram, 0x34d43c, 1) | inferred |
| 484 | 0x34d418 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c76, 8) | exact |
| 485 | 0x34d418 | (unique, 0x100002fe, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x100002fe, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 486 | 0x34d418 | (unique, 0x1000088e, 8) = ptradd((unique, 0x100002fe, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000088e, 8) | (unique, 0x100002fe, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 487 | 0x34d418 | (register, 0x4040, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x5c, 8)) | (register, 0x4040, 8) | (unique, 0x1000088e, 8), (const, 0x5c, 8) | inferred |
| 488 | 0x34d418 | (unique, 0x10000b36, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b36, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 489 | 0x34d418 | (unique, 0x10000c76, 8) = ptrsub((unique, 0x10000b36, 8), (const, 0x0, 4)) | (unique, 0x10000c76, 8) | (unique, 0x10000b36, 8), (const, 0x0, 4) | inferred |
| 490 | 0x34d41c | branch((ram, 0x34d43c, 1)) |  | (ram, 0x34d43c, 1) | inferred |
| 491 | 0x34d428 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c6e, 8) | exact |
| 492 | 0x34d428 | (unique, 0x1000030e, 8) = ptrsub((const, 0x0, 8), (const, 0x990300, 8)) | (unique, 0x1000030e, 8) | (const, 0x0, 8), (const, 0x990300, 8) | inferred |
| 493 | 0x34d428 | (unique, 0x1000089e, 8) = ptradd((unique, 0x1000030e, 8), (register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0x1000089e, 8) | (unique, 0x1000030e, 8), (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 494 | 0x34d428 | (unique, 0x100008a6, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x5c, 8)) | (unique, 0x100008a6, 8) | (unique, 0x1000089e, 8), (const, 0x5c, 8) | inferred |
| 495 | 0x34d428 | (unique, 0x10000b3e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b3e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 496 | 0x34d428 | (unique, 0x10000b46, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x0, 8)) | (unique, 0x10000b46, 8) | (unique, 0x100008a6, 8), (const, 0x0, 8) | inferred |
| 497 | 0x34d428 | (unique, 0x10000c66, 8) = (unique, 0x10000c5e, 8) + (const, 0x4, 8) | (unique, 0x10000c66, 8) | (unique, 0x10000c5e, 8), (const, 0x4, 8) | exact |
| 498 | 0x34d428 | (unique, 0x10000c5e, 8) = cast((unique, 0x10000b46, 8)) | (unique, 0x10000c5e, 8) | (unique, 0x10000b46, 8) | inferred |
| 499 | 0x34d428 | (register, 0x4040, 8) = cast((unique, 0x10000c66, 8)) | (register, 0x4040, 8) | (unique, 0x10000c66, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x34d0d0\n0x34d108"]
    BB1["Block 1\n0x34d114\n0x34d130"]
    BB2["Block 2\n0x34d130\n0x34d130"]
    BB3["Block 3\n0x34d10c\n0x34d110"]
    BB4["Block 4\n0x34d134\n0x34d154"]
    BB5["Block 5\n0x34d430\n0x34d438"]
    BB6["Block 6\n0x34d420\n0x34d42c"]
    BB7["Block 7\n0x34d410\n0x34d41c"]
    BB8["Block 8\n0x34d400\n0x34d40c"]
    BB9["Block 9\n0x34d3f0\n0x34d3fc"]
    BB10["Block 10\n0x34d43c\n0x34d444"]
    BB11["Block 11\n0x34d494\n0x34d4a8"]
    BB12["Block 12\n0x34d448\n0x34d448"]
    BB13["Block 13\n0x34d384\n0x34d3a0"]
    BB14["Block 14\n0x34d3a4\n0x34d3ac"]
    BB15["Block 15\n0x34d3b0\n0x34d3c0"]
    BB16["Block 16\n0x34d3c4\n0x34d3d4"]
    BB17["Block 17\n0x34d494\n0x34d4a8"]
    BB18["Block 18\n0x34d3d8\n0x34d3ec"]
    BB19["Block 19\n0x34d2b4\n0x34d338"]
    BB20["Block 20\n0x34d33c\n0x34d344"]
    BB21["Block 21\n0x34d348\n0x34d358"]
    BB22["Block 22\n0x34d35c\n0x34d364"]
    BB23["Block 23\n0x34d494\n0x34d4a8"]
    BB24["Block 24\n0x34d368\n0x34d380"]
    BB25["Block 25\n0x34d248\n0x34d264"]
    BB26["Block 26\n0x34d268\n0x34d270"]
    BB27["Block 27\n0x34d274\n0x34d284"]
    BB28["Block 28\n0x34d288\n0x34d298"]
    BB29["Block 29\n0x34d494\n0x34d4a8"]
    BB30["Block 30\n0x34d29c\n0x34d2b0"]
    BB31["Block 31\n0x34d1c4\n0x34d1f8"]
    BB32["Block 32\n0x34d1fc\n0x34d204"]
    BB33["Block 33\n0x34d208\n0x34d218"]
    BB34["Block 34\n0x34d21c\n0x34d22c"]
    BB35["Block 35\n0x34d494\n0x34d4a8"]
    BB36["Block 36\n0x34d230\n0x34d244"]
    BB37["Block 37\n0x34d158\n0x34d174"]
    BB38["Block 38\n0x34d178\n0x34d180"]
    BB39["Block 39\n0x34d184\n0x34d194"]
    BB40["Block 40\n0x34d198\n0x34d1a8"]
    BB41["Block 41\n0x34d494\n0x34d4a8"]
    BB42["Block 42\n0x34d1ac\n0x34d1c0"]
    BB43["Block 43\n0x34d44c\n0x34d458"]
    BB44["Block 44\n0x34d45c\n0x34d470"]
    BB45["Block 45\n0x34d4ac\n0x34d4c8"]
    BB46["Block 46\n0x34d4c8\n0x34d4c8"]
    BB47["Block 47\n0x34d4c8\n0x34d4d0"]
    BB48["Block 48\n0x34d494\n0x34d4a8"]
    BB49["Block 49\n0x34d474\n0x34d47c"]
    BB50["Block 50\n0x34d494\n0x34d4a8"]
    BB51["Block 51\n0x34d480\n0x34d490"]
    BB52["Block 52\n0x34d494\n0x34d4a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"switch case"| BB37
    BB4 -->|"switch case"| BB31
    BB4 -->|"switch case"| BB25
    BB4 -->|"switch case"| BB19
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB52
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB52
    BB12 -->|"fallthrough"| BB43
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB52
    BB18 -->|"fallthrough"| BB43
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB52
    BB24 -->|"fallthrough"| BB43
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB52
    BB30 -->|"fallthrough"| BB43
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB52
    BB36 -->|"fallthrough"| BB43
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB52
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB52
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d0d0 | 0x34d108 | 0 | 2 |
| 1 | 0x34d114 | 0x34d130 | 1 | 2 |
| 2 | 0x34d130 | 0x34d130 | 1 | 1 |
| 3 | 0x34d10c | 0x34d110 | 1 | 1 |
| 4 | 0x34d134 | 0x34d154 | 3 | 11 |
| 5 | 0x34d430 | 0x34d438 | 1 | 1 |
| 6 | 0x34d420 | 0x34d42c | 1 | 1 |
| 7 | 0x34d410 | 0x34d41c | 1 | 1 |
| 8 | 0x34d400 | 0x34d40c | 1 | 1 |
| 9 | 0x34d3f0 | 0x34d3fc | 1 | 1 |
| 10 | 0x34d43c | 0x34d444 | 5 | 2 |
| 11 | 0x34d494 | 0x34d4a8 | 1 | 0 |
| 12 | 0x34d448 | 0x34d448 | 1 | 1 |
| 13 | 0x34d384 | 0x34d3a0 | 1 | 2 |
| 14 | 0x34d3a4 | 0x34d3ac | 1 | 2 |
| 15 | 0x34d3b0 | 0x34d3c0 | 1 | 2 |
| 16 | 0x34d3c4 | 0x34d3d4 | 1 | 2 |
| 17 | 0x34d494 | 0x34d4a8 | 1 | 0 |
| 18 | 0x34d3d8 | 0x34d3ec | 4 | 1 |
| 19 | 0x34d2b4 | 0x34d338 | 1 | 2 |
| 20 | 0x34d33c | 0x34d344 | 1 | 2 |
| 21 | 0x34d348 | 0x34d358 | 1 | 2 |
| 22 | 0x34d35c | 0x34d364 | 1 | 2 |
| 23 | 0x34d494 | 0x34d4a8 | 1 | 0 |
| 24 | 0x34d368 | 0x34d380 | 4 | 1 |
| 25 | 0x34d248 | 0x34d264 | 1 | 2 |
| 26 | 0x34d268 | 0x34d270 | 1 | 2 |
| 27 | 0x34d274 | 0x34d284 | 1 | 2 |
| 28 | 0x34d288 | 0x34d298 | 1 | 2 |
| 29 | 0x34d494 | 0x34d4a8 | 1 | 0 |
| 30 | 0x34d29c | 0x34d2b0 | 4 | 1 |
| 31 | 0x34d1c4 | 0x34d1f8 | 1 | 2 |
| 32 | 0x34d1fc | 0x34d204 | 1 | 2 |
| 33 | 0x34d208 | 0x34d218 | 1 | 2 |
| 34 | 0x34d21c | 0x34d22c | 1 | 2 |
| 35 | 0x34d494 | 0x34d4a8 | 1 | 0 |
| 36 | 0x34d230 | 0x34d244 | 4 | 1 |
| 37 | 0x34d158 | 0x34d174 | 1 | 2 |
| 38 | 0x34d178 | 0x34d180 | 1 | 2 |
| 39 | 0x34d184 | 0x34d194 | 1 | 2 |
| 40 | 0x34d198 | 0x34d1a8 | 1 | 2 |
| 41 | 0x34d494 | 0x34d4a8 | 1 | 0 |
| 42 | 0x34d1ac | 0x34d1c0 | 4 | 1 |
| 43 | 0x34d44c | 0x34d458 | 6 | 2 |
| 44 | 0x34d45c | 0x34d470 | 1 | 2 |
| 45 | 0x34d4ac | 0x34d4c8 | 1 | 2 |
| 46 | 0x34d4c8 | 0x34d4c8 | 1 | 1 |
| 47 | 0x34d4c8 | 0x34d4d0 | 2 | 2 |
| 48 | 0x34d494 | 0x34d4a8 | 1 | 0 |
| 49 | 0x34d474 | 0x34d47c | 1 | 2 |
| 50 | 0x34d494 | 0x34d4a8 | 1 | 0 |
| 51 | 0x34d480 | 0x34d490 | 2 | 1 |
| 52 | 0x34d494 | 0x34d4a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x34d0d0\n0x34d10b"]
    BB1["Block 1\n0x34d10c\n0x34d113"]
    BB2["Block 2\n0x34d114\n0x34d133"]
    BB3["Block 3\n0x34d134\n0x34d143"]
    BB4["Block 4\n0x34d144\n0x34d153"]
    BB5["Block 5\n0x34d154\n0x34d157"]
    BB6["Block 6\n0x34d158\n0x34d177"]
    BB7["Block 7\n0x34d178\n0x34d183"]
    BB8["Block 8\n0x34d184\n0x34d197"]
    BB9["Block 9\n0x34d198\n0x34d1ab"]
    BB10["Block 10\n0x34d1ac\n0x34d1c3"]
    BB11["Block 11\n0x34d1c4\n0x34d1fb"]
    BB12["Block 12\n0x34d1fc\n0x34d207"]
    BB13["Block 13\n0x34d208\n0x34d21b"]
    BB14["Block 14\n0x34d21c\n0x34d22f"]
    BB15["Block 15\n0x34d230\n0x34d247"]
    BB16["Block 16\n0x34d248\n0x34d267"]
    BB17["Block 17\n0x34d268\n0x34d273"]
    BB18["Block 18\n0x34d274\n0x34d287"]
    BB19["Block 19\n0x34d288\n0x34d29b"]
    BB20["Block 20\n0x34d29c\n0x34d2b3"]
    BB21["Block 21\n0x34d2b4\n0x34d33b"]
    BB22["Block 22\n0x34d33c\n0x34d347"]
    BB23["Block 23\n0x34d348\n0x34d35b"]
    BB24["Block 24\n0x34d35c\n0x34d367"]
    BB25["Block 25\n0x34d368\n0x34d383"]
    BB26["Block 26\n0x34d384\n0x34d3a3"]
    BB27["Block 27\n0x34d3a4\n0x34d3af"]
    BB28["Block 28\n0x34d3b0\n0x34d3c3"]
    BB29["Block 29\n0x34d3c4\n0x34d3d7"]
    BB30["Block 30\n0x34d3d8\n0x34d3ef"]
    BB31["Block 31\n0x34d3f0\n0x34d3ff"]
    BB32["Block 32\n0x34d400\n0x34d40f"]
    BB33["Block 33\n0x34d410\n0x34d41f"]
    BB34["Block 34\n0x34d420\n0x34d42f"]
    BB35["Block 35\n0x34d430\n0x34d43b"]
    BB36["Block 36\n0x34d43c\n0x34d447"]
    BB37["Block 37\n0x34d448\n0x34d44b"]
    BB38["Block 38\n0x34d44c\n0x34d45b"]
    BB39["Block 39\n0x34d45c\n0x34d473"]
    BB40["Block 40\n0x34d474\n0x34d47f"]
    BB41["Block 41\n0x34d480\n0x34d493"]
    BB42["Block 42\n0x34d494\n0x34d4ab"]
    BB43["Block 43\n0x34d4ac\n0x34d4d3"]
    BB44["Block 44\n0x34d4d4\n0x34d4d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB42
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB16
    BB5 -->|"COMPUTED JUMP"| BB21
    BB5 -->|"COMPUTED JUMP"| BB26
    BB5 -->|"COMPUTED JUMP"| BB31
    BB5 -->|"COMPUTED JUMP"| BB32
    BB5 -->|"COMPUTED JUMP"| BB33
    BB5 -->|"COMPUTED JUMP"| BB34
    BB5 -->|"COMPUTED JUMP"| BB35
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB42
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB38
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB42
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB38
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB42
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB38
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB42
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB38
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB42
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB38
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB43 -->|"CONDITIONAL JUMP"| BB41
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d0d0 | 0x34d10b | 15 |
| 1 | 0x34d10c | 0x34d113 | 2 |
| 2 | 0x34d114 | 0x34d133 | 8 |
| 3 | 0x34d134 | 0x34d143 | 4 |
| 4 | 0x34d144 | 0x34d153 | 4 |
| 5 | 0x34d154 | 0x34d157 | 1 |
| 6 | 0x34d158 | 0x34d177 | 8 |
| 7 | 0x34d178 | 0x34d183 | 3 |
| 8 | 0x34d184 | 0x34d197 | 5 |
| 9 | 0x34d198 | 0x34d1ab | 5 |
| 10 | 0x34d1ac | 0x34d1c3 | 6 |
| 11 | 0x34d1c4 | 0x34d1fb | 14 |
| 12 | 0x34d1fc | 0x34d207 | 3 |
| 13 | 0x34d208 | 0x34d21b | 5 |
| 14 | 0x34d21c | 0x34d22f | 5 |
| 15 | 0x34d230 | 0x34d247 | 6 |
| 16 | 0x34d248 | 0x34d267 | 8 |
| 17 | 0x34d268 | 0x34d273 | 3 |
| 18 | 0x34d274 | 0x34d287 | 5 |
| 19 | 0x34d288 | 0x34d29b | 5 |
| 20 | 0x34d29c | 0x34d2b3 | 6 |
| 21 | 0x34d2b4 | 0x34d33b | 34 |
| 22 | 0x34d33c | 0x34d347 | 3 |
| 23 | 0x34d348 | 0x34d35b | 5 |
| 24 | 0x34d35c | 0x34d367 | 3 |
| 25 | 0x34d368 | 0x34d383 | 7 |
| 26 | 0x34d384 | 0x34d3a3 | 8 |
| 27 | 0x34d3a4 | 0x34d3af | 3 |
| 28 | 0x34d3b0 | 0x34d3c3 | 5 |
| 29 | 0x34d3c4 | 0x34d3d7 | 5 |
| 30 | 0x34d3d8 | 0x34d3ef | 6 |
| 31 | 0x34d3f0 | 0x34d3ff | 4 |
| 32 | 0x34d400 | 0x34d40f | 4 |
| 33 | 0x34d410 | 0x34d41f | 4 |
| 34 | 0x34d420 | 0x34d42f | 4 |
| 35 | 0x34d430 | 0x34d43b | 3 |
| 36 | 0x34d43c | 0x34d447 | 3 |
| 37 | 0x34d448 | 0x34d44b | 1 |
| 38 | 0x34d44c | 0x34d45b | 4 |
| 39 | 0x34d45c | 0x34d473 | 6 |
| 40 | 0x34d474 | 0x34d47f | 3 |
| 41 | 0x34d480 | 0x34d493 | 5 |
| 42 | 0x34d494 | 0x34d4ab | 6 |
| 43 | 0x34d4ac | 0x34d4d3 | 10 |
| 44 | 0x34d4d4 | 0x34d4d7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 10 | 12 |
| 4 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 18 |
| 4 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 24 |
| 4 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 30 |
| 4 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 36 |
| 4 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 42 |
| 4 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 49 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 11 | 0..10 | 37, 31, 25, 19, 13, 9, 8, 7, 6, 5, 52 | out_edges=11 |
| jump_table_candidate | 4 | 0x34d154 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lightId | typedef GLenum uint |
| parameter | pname | typedef GLenum uint |
| parameter | params | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000e16, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000dde, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000da6, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x322a90, 8) |
| global_write | addr: (unique, 0x10000d76, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x10000cc6, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000c9e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glLightfv["emu_glLightfv"]
    emu_glLightiv_caller["emu_glLightiv"]
    emu_glLightiv_caller --> emu_glLightfv
    emu_glLighti_caller["emu_glLighti"]
    emu_glLighti_caller --> emu_glLightfv
    emu_glLightfv_caller["emu_glLightfv"]
    emu_glLightfv_caller --> emu_glLightfv
    emu_glLightf_caller["emu_glLightf"]
    emu_glLightf_caller --> emu_glLightfv
    GetCurrentObjectMatrix_callee["GetCurrentObjectMatrix"]
    emu_glLightfv -->|"call"| GetCurrentObjectMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glLightiv` | `—` | `0x34d510` |
| `emu_glLighti` | `—` | `0x34d4d8` |
| `emu_glLightfv` | `—` | `0x323ac0` |
| `emu_glLightf` | `—` | `0x34d09c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentObjectMatrix` | `—` | `0x322a90` | `0x34d2bc` | No | Yes | GetCurrentObjectMatrix |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e10` | — | — | DATA | No | Yes |
| `0x323acc` | emu_glLightfv | — | COMPUTED_CALL | Yes | Yes |
| `0x867588` | — | — | INDIRECTION | No | Yes |
| `0x88a2e0` | — | — | DATA | No | Yes |
| `0x34d0c0` | emu_glLightf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34d500` | emu_glLighti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34d5bc` | emu_glLightiv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glLightfv | — | WRITE | Yes | Yes |
