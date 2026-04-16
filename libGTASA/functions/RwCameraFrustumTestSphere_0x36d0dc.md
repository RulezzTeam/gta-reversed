# Function: `RwCameraFrustumTestSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36d0dc` |
| **Signature** | `RwFrustumTestResult RwCameraFrustumTestSphere(RwCamera * camera, RwSphere * sphere)` |
| **Return Type** | `RwFrustumTestResult` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x36d0dc` .. `0x36d1e7` |

## Function Metadata

**Comment:**

bacamera.cpp:1612
DWARF DIE: d3b0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36d0dc
 * Signature: RwFrustumTestResult RwCameraFrustumTestSphere(RwCamera * camera, RwSphere * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwSphere * | RwSphere
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: RwFrustumTestResult | RwFrustumTestResult
 */

/* bacamera.cpp:1612
   DWARF DIE: d3b0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwFrustumTestResult RwCameraFrustumTestSphere(RwCamera *camera,RwSphere *sphere)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  RwFrustumTestResult RVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    /* Unresolved local var: RwFrustumPlane * frustumPlane@[DW_OP_reg0(x0);
                       DW_OP_plus_uconst: 192]
                       Unresolved local var: RwFrustumTestResult result@[DW_OP_constu: 2;
                       DW_OP_stack_value]
                       Unresolved local var: RwInt32 numPlanes@[DW_OP_constu: 5; DW_OP_stack_value]
                        */
  fVar8 = (sphere->center).x;
  fVar9 = (sphere->center).y;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal nDot@[???] */
  fVar11 = (sphere->center).z;
  fVar10 = sphere->radius;
  fVar12 = (fVar9 * camera->frustumPlanes[0].plane.normal.y +
            camera->frustumPlanes[0].plane.normal.x * fVar8 +
           camera->frustumPlanes[0].plane.normal.z * fVar11) -
           camera->frustumPlanes[0].plane.distance;
  if ((((fVar12 <= fVar10) &&
       (fVar13 = (fVar9 * camera->frustumPlanes[1].plane.normal.y +
                  camera->frustumPlanes[1].plane.normal.x * fVar8 +
                 camera->frustumPlanes[1].plane.normal.z * fVar11) -
                 camera->frustumPlanes[1].plane.distance, fVar13 <= fVar10)) &&
      (fVar14 = (fVar9 * camera->frustumPlanes[2].plane.normal.y +
                 camera->frustumPlanes[2].plane.normal.x * fVar8 +
                camera->frustumPlanes[2].plane.normal.z * fVar11) -
                camera->frustumPlanes[2].plane.distance, fVar14 <= fVar10)) &&
     (((fVar15 = (fVar9 * camera->frustumPlanes[3].plane.normal.y +
                  camera->frustumPlanes[3].plane.normal.x * fVar8 +
                 camera->frustumPlanes[3].plane.normal.z * fVar11) -
                 camera->frustumPlanes[3].plane.distance, fVar15 <= fVar10 &&
       (fVar16 = (fVar9 * camera->frustumPlanes[4].plane.normal.y +
                  camera->frustumPlanes[4].plane.normal.x * fVar8 +
                 camera->frustumPlanes[4].plane.normal.z * fVar11) -
                 camera->frustumPlanes[4].plane.distance, fVar16 <= fVar10)) &&
      (fVar8 = (fVar9 * camera->frustumPlanes[5].plane.normal.y +
                camera->frustumPlanes[5].plane.normal.x * fVar8 +
               camera->frustumPlanes[5].plane.normal.z * fVar11) -
               camera->frustumPlanes[5].plane.distance, fVar8 <= fVar10)))) {
    fVar10 = -fVar10;
    bVar1 = false;
    bVar3 = false;
    bVar5 = false;
    if (fVar12 <= fVar10) {
      bVar1 = false;
      bVar3 = false;
      bVar5 = true;
      if (!NAN(fVar13) && !NAN(fVar10)) {
        bVar1 = fVar13 < fVar10;
        bVar3 = fVar13 == fVar10;
        bVar5 = false;
      }
    }
    bVar2 = false;
    bVar4 = false;
    bVar6 = false;
    if (bVar3 || bVar1 != bVar5) {
      bVar2 = false;
      bVar4 = false;
      bVar6 = true;
      if (!NAN(fVar14) && !NAN(fVar10)) {
        bVar2 = fVar14 < fVar10;
        bVar4 = fVar14 == fVar10;
        bVar6 = false;
      }
    }
    bVar1 = false;
    bVar3 = false;
    bVar5 = false;
    if (bVar4 || bVar2 != bVar6) {
      bVar1 = false;
      bVar3 = false;
      bVar5 = true;
      if (!NAN(fVar15) && !NAN(fVar10)) {
        bVar1 = fVar15 < fVar10;
        bVar3 = fVar15 == fVar10;
        bVar5 = false;
      }
    }
    bVar2 = false;
    bVar4 = false;
    bVar6 = false;
    if (bVar3 || bVar1 != bVar5) {
      bVar2 = false;
      bVar4 = false;
      bVar6 = true;
      if (!NAN(fVar16) && !NAN(fVar10)) {
        bVar2 = fVar16 < fVar10;
        bVar4 = fVar16 == fVar10;
        bVar6 = false;
      }
    }
    bVar1 = false;
    bVar3 = false;
    bVar5 = false;
    if (bVar4 || bVar2 != bVar6) {
      bVar1 = false;
      bVar3 = false;
      bVar5 = true;
      if (!NAN(fVar8) && !NAN(fVar10)) {
        bVar1 = fVar8 < fVar10;
        bVar3 = fVar8 == fVar10;
        bVar5 = false;
      }
    }
    RVar7 = rwSPHEREBOUNDARY;
    if (bVar3 || bVar1 != bVar5) {
      RVar7 = rwSPHEREINSIDE;
    }
    return RVar7;
  }
  return rwSPHEREOUTSIDE;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36d0dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 1 | `0x36d0dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x36d0dc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36d0dc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36d0dc` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36d0dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36d0e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 7 | `0x36d0e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x36d0e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36d0e0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36d0e0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36d0e0` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36d0e0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36d0e0` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36d0e0` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36d0e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000045b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36d0e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x36d0e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x36d0e4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36d0e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36d0e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36d0e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x36d0e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x36d0e8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x36d0e8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x36d0e8` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36d0e8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36d0e8` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36d0e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36d0e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000046b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36d0ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 31 | `0x36d0f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x36d0f0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x36d0f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 34 | `0x36d0f4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x36d0f8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 36 | `0x36d100` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 37 | `0x36d100` | **CBRANCH** | `` | `(ram, 0x36d1b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x36d104` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 39 | `0x36d104` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x36d104` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x36d104` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36d104` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36d104` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x36d104` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x36d104` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100000fb, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x36d104` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36d104` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x36d104` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x36d104` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000048b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36d108` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 51 | `0x36d108` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 52 | `0x36d108` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x36d108` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36d108` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x36d108` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36d108` | **PTRADD** | `(unique, 0x100002db, 8)` | `(unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x36d108` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x36d108` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36d108` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36d108` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000049b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x36d10c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 62 | `0x36d110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x36d110` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x36d114` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 65 | `0x36d114` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x36d118` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 67 | `0x36d120` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 68 | `0x36d120` | **CBRANCH** | `` | `(ram, 0x36d1b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x36d124` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 70 | `0x36d124` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x36d124` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x36d124` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x36d124` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36d124` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x36d124` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x36d124` | **PTRADD** | `(unique, 0x10000303, 8)` | `(unique, 0x10000143, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x36d124` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x36d124` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x36d124` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x36d124` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x36d128` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x36d128` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x36d128` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36d128` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36d128` | **PTRADD** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x36d128` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x36d128` | **PTRADD** | `(unique, 0x10000333, 8)` | `(unique, 0x10000163, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x36d128` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x36d128` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x36d128` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000033b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x36d128` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36d12c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 93 | `0x36d130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 94 | `0x36d130` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x36d134` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 96 | `0x36d134` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x36d138` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 98 | `0x36d140` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 99 | `0x36d140` | **CBRANCH** | `` | `(ram, 0x36d1b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 100 | `0x36d144` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 101 | `0x36d144` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x36d144` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x36d144` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x36d144` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x36d144` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36d144` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000173, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x36d144` | **PTRADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000018b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x36d144` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x36d144` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x36d144` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x36d144` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x36d148` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x36d148` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x36d148` | **PTRADD** | `(unique, 0x10000373, 8)` | `(unique, 0x1000019b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x36d148` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x36d148` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x36d148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x36d14c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x36d14c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x36d14c` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x100001ab, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x36d14c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x36d14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000393, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x36d150` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 124 | `0x36d154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x36d154` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x36d158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 127 | `0x36d158` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x36d15c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 129 | `0x36d164` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 130 | `0x36d164` | **CBRANCH** | `` | `(ram, 0x36d1b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 131 | `0x36d168` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x36d168` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x36d168` | **PTRADD** | `(unique, 0x100003a3, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x36d168` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x36d168` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x36d168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000513, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x36d16c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 138 | `0x36d16c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x36d16c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x36d16c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x36d16c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x36d16c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x36d170` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x36d170` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x36d170` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x100001e3, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x36d170` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x36d170` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x36d170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x36d174` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x36d174` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x36d174` | **PTRADD** | `(unique, 0x100003e3, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x36d174` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x36d174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x36d178` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 155 | `0x36d17c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 156 | `0x36d17c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x36d180` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 158 | `0x36d180` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x36d184` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 160 | `0x36d18c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 161 | `0x36d18c` | **CBRANCH** | `` | `(ram, 0x36d1b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 162 | `0x36d190` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x36d190` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x36d190` | **PTRADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000203, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x36d190` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x36d190` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x36d190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000543, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x36d194` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 169 | `0x36d194` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x36d194` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x36d194` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x36d194` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x36d194` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x36d198` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x36d198` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x36d198` | **PTRADD** | `(unique, 0x10000423, 8)` | `(unique, 0x1000022b, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x36d198` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x36d198` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x36d198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x36d19c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x36d19c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x36d19c` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000023b, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x36d19c` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x36d19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000443, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x36d1a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 186 | `0x36d1a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 187 | `0x36d1a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x36d1a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 189 | `0x36d1a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x36d1ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 191 | `0x36d1b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 192 | `0x36d1b4` | **CBRANCH** | `` | `(ram, 0x36d1c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x36d1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 194 | `0x36d1bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x36d1c0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 196 | `0x36d1c8` | **FLOAT_LESSEQUAL** | `(unique, 0x138c00, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 197 | `0x36d1c8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 198 | `0x36d1c8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x36d1c8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x36d1c8` | **CBRANCH** | `` | `(ram, 0x36d1cc, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x36d1c8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 202 | `0x36d1c8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 203 | `0x36d1c8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 204 | `0x36d1c8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 4)` | Test whether floating-point value is NaN |
| 205 | `0x36d1c8` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 206 | `0x36d1c8` | **CBRANCH** | `` | `(ram, 0x36d1cc, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 207 | `0x36d1c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 208 | `0x36d1c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 209 | `0x36d1c8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x36d1c8` | **BOOL_AND** | `(unique, 0x10000055, 1)` | `(unique, 0x10000056, 1), (unique, 0x10000057, 1)` | Boolean AND |
| 211 | `0x36d1c8` | **BOOL_NEGATE** | `(unique, 0x10000056, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 212 | `0x36d1c8` | **BOOL_NEGATE** | `(unique, 0x10000057, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 213 | `0x36d1cc` | **INT_NOTEQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 214 | `0x36d1cc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x36d1cc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x36d1cc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 217 | `0x36d1cc` | **CBRANCH** | `` | `(ram, 0x36d1d0, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| 218 | `0x36d1cc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 219 | `0x36d1cc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 220 | `0x36d1cc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 221 | `0x36d1cc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50c0, 4)` | Test whether floating-point value is NaN |
| 222 | `0x36d1cc` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 223 | `0x36d1cc` | **CBRANCH** | `` | `(ram, 0x36d1d0, 1), (unique, 0x10000059, 1)` | Conditional branch based on boolean condition |
| 224 | `0x36d1cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 225 | `0x36d1cc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 226 | `0x36d1cc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x36d1cc` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x36d1cc` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x36d1cc` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x36d1cc` | **BOOL_OR** | `(unique, 0x10000058, 1)` | `(register, 0x101, 1), (unique, 0x4200, 1)` | Boolean OR |
| 231 | `0x36d1cc` | **BOOL_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x1000005c, 1), (unique, 0x1000005d, 1)` | Boolean AND |
| 232 | `0x36d1cc` | **BOOL_NEGATE** | `(unique, 0x1000005c, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 233 | `0x36d1cc` | **BOOL_NEGATE** | `(unique, 0x1000005d, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 234 | `0x36d1d0` | **INT_NOTEQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 235 | `0x36d1d0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 236 | `0x36d1d0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 237 | `0x36d1d0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 238 | `0x36d1d0` | **CBRANCH** | `` | `(ram, 0x36d1d4, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 239 | `0x36d1d0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 240 | `0x36d1d0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 241 | `0x36d1d0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 242 | `0x36d1d0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50e0, 4)` | Test whether floating-point value is NaN |
| 243 | `0x36d1d0` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 244 | `0x36d1d0` | **CBRANCH** | `` | `(ram, 0x36d1d4, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 245 | `0x36d1d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 246 | `0x36d1d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 247 | `0x36d1d0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 248 | `0x36d1d0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x36d1d0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x36d1d0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x36d1d0` | **BOOL_OR** | `(unique, 0x1000005e, 1)` | `(register, 0x101, 1), (unique, 0x4200, 1)` | Boolean OR |
| 252 | `0x36d1d0` | **BOOL_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x10000062, 1), (unique, 0x10000063, 1)` | Boolean AND |
| 253 | `0x36d1d0` | **BOOL_NEGATE** | `(unique, 0x10000062, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 254 | `0x36d1d0` | **BOOL_NEGATE** | `(unique, 0x10000063, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 255 | `0x36d1d4` | **INT_NOTEQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 256 | `0x36d1d4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 257 | `0x36d1d4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 258 | `0x36d1d4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 259 | `0x36d1d4` | **CBRANCH** | `` | `(ram, 0x36d1d8, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 260 | `0x36d1d4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 261 | `0x36d1d4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 262 | `0x36d1d4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 263 | `0x36d1d4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5200, 4)` | Test whether floating-point value is NaN |
| 264 | `0x36d1d4` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 265 | `0x36d1d4` | **CBRANCH** | `` | `(ram, 0x36d1d8, 1), (unique, 0x10000065, 1)` | Conditional branch based on boolean condition |
| 266 | `0x36d1d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 267 | `0x36d1d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 268 | `0x36d1d4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 269 | `0x36d1d4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x36d1d4` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x36d1d4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x36d1d4` | **BOOL_OR** | `(unique, 0x10000064, 1)` | `(register, 0x101, 1), (unique, 0x4200, 1)` | Boolean OR |
| 273 | `0x36d1d4` | **BOOL_AND** | `(unique, 0x10000065, 1)` | `(unique, 0x10000068, 1), (unique, 0x10000069, 1)` | Boolean AND |
| 274 | `0x36d1d4` | **BOOL_NEGATE** | `(unique, 0x10000068, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 275 | `0x36d1d4` | **BOOL_NEGATE** | `(unique, 0x10000069, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 276 | `0x36d1d8` | **INT_NOTEQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 277 | `0x36d1d8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 278 | `0x36d1d8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 279 | `0x36d1d8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 280 | `0x36d1d8` | **CBRANCH** | `` | `(ram, 0x36d1dc, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 281 | `0x36d1d8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 282 | `0x36d1d8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 283 | `0x36d1d8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 284 | `0x36d1d8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 285 | `0x36d1d8` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 286 | `0x36d1d8` | **CBRANCH** | `` | `(ram, 0x36d1dc, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 287 | `0x36d1d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 288 | `0x36d1d8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 289 | `0x36d1d8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 290 | `0x36d1d8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x36d1d8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x36d1d8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x36d1d8` | **BOOL_OR** | `(unique, 0x1000006a, 1)` | `(register, 0x101, 1), (unique, 0x4200, 1)` | Boolean OR |
| 294 | `0x36d1d8` | **BOOL_AND** | `(unique, 0x1000006b, 1)` | `(unique, 0x1000006e, 1), (unique, 0x1000006f, 1)` | Boolean AND |
| 295 | `0x36d1d8` | **BOOL_NEGATE** | `(unique, 0x1000006e, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 296 | `0x36d1d8` | **BOOL_NEGATE** | `(unique, 0x1000006f, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 297 | `0x36d1dc` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x36d1dc` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x36d1dc` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x36d1e0` | **INT_NOTEQUAL** | `(unique, 0x5b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 301 | `0x36d1e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000070, 1)` | Conditional branch based on boolean condition |
| 302 | `0x36d1e0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 303 | `0x36d1e0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x36d1e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 305 | `0x36d1e0` | **BOOL_OR** | `(unique, 0x10000070, 1)` | `(register, 0x101, 1), (unique, 0x5b00, 1)` | Boolean OR |
| 306 | `0x36d1e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 307 | `0x36d1e4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 766 | 820 | 54 |
| sphere | (register, 0x4008, 8) | ? | — | 763 | 772 | 9 |
| fVar11 | (register, 0x5060, 4) | ? | — | 25 | 325 | 300 |
| fVar12 | (register, 0x5080, 4) | ? | — | 57 | 370 | 313 |
| fVar9 | (register, 0x5020, 4) | ? | — | 7 | 318 | 311 |
| fVar10 | (register, 0x5020, 4) | ? | — | 351 | 485 | 134 |
| fVar10 | (register, 0x5040, 4) | ? | — | 31 | 351 | 320 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 219 | 437 | 218 |
| fVar16 | (register, 0x5200, 4) | ? | — | 273 | 461 | 188 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 111 | 389 | 278 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 165 | 413 | 248 |
| bVar3 | (register, 0x101, 1) | ? | — | 543 | 736 | 193 |
| bVar3 | (register, 0x101, 1) | ? | — | 374 | 543 | 169 |
| bVar3 | (register, 0x101, 1) | ? | — | 381 | 543 | 162 |
| bVar3 | (register, 0x101, 1) | ? | — | 389 | 543 | 154 |
| bVar3 | (register, 0x101, 1) | ? | — | 541 | 748 | 207 |
| bVar3 | (register, 0x101, 1) | ? | — | 422 | 541 | 119 |
| bVar3 | (register, 0x101, 1) | ? | — | 429 | 541 | 112 |
| bVar3 | (register, 0x101, 1) | ? | — | 437 | 541 | 104 |
| bVar3 | (register, 0x101, 1) | ? | — | 539 | 760 | 221 |
| bVar3 | (register, 0x101, 1) | ? | — | 470 | 539 | 69 |
| bVar3 | (register, 0x101, 1) | ? | — | 477 | 539 | 62 |
| bVar3 | (register, 0x101, 1) | ? | — | 485 | 539 | 54 |
| bVar4 | (register, 0x101, 1) | ? | — | 542 | 742 | 200 |
| bVar4 | (register, 0x101, 1) | ? | — | 398 | 542 | 144 |
| bVar4 | (register, 0x101, 1) | ? | — | 405 | 542 | 137 |
| bVar4 | (register, 0x101, 1) | ? | — | 413 | 542 | 129 |
| bVar4 | (register, 0x101, 1) | ? | — | 540 | 754 | 214 |
| bVar4 | (register, 0x101, 1) | ? | — | 446 | 540 | 94 |
| bVar4 | (register, 0x101, 1) | ? | — | 453 | 540 | 87 |
| bVar4 | (register, 0x101, 1) | ? | — | 461 | 540 | 79 |
| bVar1 | (register, 0x100, 1) | ? | — | 392 | 530 | 138 |
| bVar1 | (register, 0x100, 1) | ? | — | 372 | 530 | 158 |
| bVar1 | (register, 0x100, 1) | ? | — | 380 | 530 | 150 |
| bVar1 | (register, 0x100, 1) | ? | — | 388 | 530 | 142 |
| bVar1 | (register, 0x100, 1) | ? | — | 440 | 528 | 88 |
| bVar1 | (register, 0x100, 1) | ? | — | 420 | 528 | 108 |
| bVar1 | (register, 0x100, 1) | ? | — | 428 | 528 | 100 |
| bVar1 | (register, 0x100, 1) | ? | — | 436 | 528 | 92 |
| bVar1 | (register, 0x100, 1) | ? | — | 489 | 526 | 37 |
| bVar1 | (register, 0x100, 1) | ? | — | 468 | 526 | 58 |
| bVar1 | (register, 0x100, 1) | ? | — | 476 | 526 | 50 |
| bVar1 | (register, 0x100, 1) | ? | — | 484 | 526 | 42 |
| bVar2 | (register, 0x100, 1) | ? | — | 416 | 529 | 113 |
| bVar2 | (register, 0x100, 1) | ? | — | 396 | 529 | 133 |
| bVar2 | (register, 0x100, 1) | ? | — | 404 | 529 | 125 |
| bVar2 | (register, 0x100, 1) | ? | — | 412 | 529 | 117 |
| bVar2 | (register, 0x100, 1) | ? | — | 464 | 527 | 63 |
| bVar2 | (register, 0x100, 1) | ? | — | 444 | 527 | 83 |
| bVar2 | (register, 0x100, 1) | ? | — | 452 | 527 | 75 |
| bVar2 | (register, 0x100, 1) | ? | — | 460 | 527 | 67 |
| RVar7 | (unique, 0x34700, 4) | ? | — | 523 | 579 | 56 |
| RVar7 | (unique, 0x34700, 4) | ? | — | 494 | 523 | 29 |
| RVar7 | (register, 0x4040, 4) | ? | — | 523 | 580 | 57 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1 | 323 | 322 |
| fVar8 | (register, 0x5000, 4) | ? | — | 327 | 485 | 158 |
| bVar5 | (register, 0x103, 1) | ? | — | 392 | 569 | 177 |
| bVar5 | (register, 0x103, 1) | ? | — | 378 | 569 | 191 |
| bVar5 | (register, 0x103, 1) | ? | — | 383 | 569 | 186 |
| bVar5 | (register, 0x103, 1) | ? | — | 391 | 569 | 178 |
| bVar5 | (register, 0x103, 1) | ? | — | 440 | 567 | 127 |
| bVar5 | (register, 0x103, 1) | ? | — | 426 | 567 | 141 |
| bVar5 | (register, 0x103, 1) | ? | — | 431 | 567 | 136 |
| bVar5 | (register, 0x103, 1) | ? | — | 439 | 567 | 128 |
| bVar5 | (register, 0x103, 1) | ? | — | 489 | 565 | 76 |
| bVar5 | (register, 0x103, 1) | ? | — | 474 | 565 | 91 |
| bVar5 | (register, 0x103, 1) | ? | — | 479 | 565 | 86 |
| bVar5 | (register, 0x103, 1) | ? | — | 487 | 565 | 78 |
| bVar6 | (register, 0x103, 1) | ? | — | 416 | 568 | 152 |
| bVar6 | (register, 0x103, 1) | ? | — | 402 | 568 | 166 |
| bVar6 | (register, 0x103, 1) | ? | — | 407 | 568 | 161 |
| bVar6 | (register, 0x103, 1) | ? | — | 415 | 568 | 153 |
| bVar6 | (register, 0x103, 1) | ? | — | 464 | 566 | 102 |
| bVar6 | (register, 0x103, 1) | ? | — | 450 | 566 | 116 |
| bVar6 | (register, 0x103, 1) | ? | — | 455 | 566 | 111 |
| bVar6 | (register, 0x103, 1) | ? | — | 463 | 566 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| sphere | RwSphere * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x101, 1) | 0x36d1cc | BOOL_OR@0x36d1cc |
| bVar3 | (register, 0x101, 1) | 0x36d1d4 | BOOL_OR@0x36d1d4 |
| bVar3 | (register, 0x101, 1) | 0x36d1dc | BOOL_OR@0x36d1e0 |
| bVar4 | (register, 0x101, 1) | 0x36d1d0 | BOOL_OR@0x36d1d0 |
| bVar4 | (register, 0x101, 1) | 0x36d1d8 | BOOL_OR@0x36d1d8 |
| bVar1 | (register, 0x100, 1) | 0x36d1cc | INT_NOTEQUAL@0x36d1cc |
| bVar1 | (register, 0x100, 1) | 0x36d1d4 | INT_NOTEQUAL@0x36d1d4 |
| bVar1 | (register, 0x100, 1) | 0x36d1dc | INT_NOTEQUAL@0x36d1e0 |
| bVar2 | (register, 0x100, 1) | 0x36d1d0 | INT_NOTEQUAL@0x36d1d0 |
| bVar2 | (register, 0x100, 1) | 0x36d1d8 | INT_NOTEQUAL@0x36d1d8 |
| RVar7 | (unique, 0x34700, 4) | 0x36d1e0 | COPY@0x36d1e4 |
| bVar5 | (register, 0x103, 1) | 0x36d1cc | INT_NOTEQUAL@0x36d1cc |
| bVar5 | (register, 0x103, 1) | 0x36d1d4 | INT_NOTEQUAL@0x36d1d4 |
| bVar5 | (register, 0x103, 1) | 0x36d1dc | INT_NOTEQUAL@0x36d1e0 |
| bVar6 | (register, 0x103, 1) | 0x36d1d0 | INT_NOTEQUAL@0x36d1d0 |
| bVar6 | (register, 0x103, 1) | 0x36d1d8 | INT_NOTEQUAL@0x36d1d8 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 228

## Decompiler AST

Nodes: 642 | Edges: 641

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36d0dc | — |
| block_1 | BlockNode | B1 | 0x36d104 | — |
| block_2 | BlockNode | B2 | 0x36d124 | — |
| block_3 | BlockNode | B3 | 0x36d144 | — |
| block_4 | BlockNode | B4 | 0x36d168 | — |
| block_5 | BlockNode | B5 | 0x36d190 | — |
| block_6 | BlockNode | B6 | 0x36d1c0 | — |
| block_7 | BlockNode | B7 | 0x36d1c8 | — |
| block_8 | BlockNode | B8 | 0x36d1c8 | — |
| block_9 | BlockNode | B9 | 0x36d1cc | — |
| block_10 | BlockNode | B10 | 0x36d1cc | — |
| block_11 | BlockNode | B11 | 0x36d1cc | — |
| block_12 | BlockNode | B12 | 0x36d1d0 | — |
| block_13 | BlockNode | B13 | 0x36d1d0 | — |
| block_14 | BlockNode | B14 | 0x36d1d0 | — |
| block_15 | BlockNode | B15 | 0x36d1d4 | — |
| block_16 | BlockNode | B16 | 0x36d1d4 | — |
| block_17 | BlockNode | B17 | 0x36d1d4 | — |
| block_18 | BlockNode | B18 | 0x36d1d8 | — |
| block_19 | BlockNode | B19 | 0x36d1d8 | — |
| block_20 | BlockNode | B20 | 0x36d1d8 | — |
| block_21 | BlockNode | B21 | 0x36d1dc | — |
| block_22 | BlockNode | B22 | 0x36d1e0 | — |
| block_23 | BlockNode | B23 | 0x36d1e0 | — |
| block_24 | BlockNode | B24 | 0x36d1b8 | — |
| stmt_0 | StmtNode | load | 0x36d0dc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36d0dc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36d0dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36d0dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36d0dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36d0dc | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x36d0e0 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000453, 8) | — | — |
| stmt_14 | StmtNode | load | 0x36d0e0 | 7 |
| expr_15 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36d0e0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36d0e0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000093, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36d0e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36d0e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36d0e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36d0e0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36d0e0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36d0e0 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000045b, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x36d0e4 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x36d0e4 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36d0e4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36d0e4 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36d0e4 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x36d0e8 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x36d0e8 | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36d0e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36d0e8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36d0e8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36d0e8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36d0e8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36d0e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028b, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36d0e8 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000046b, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36d0ec | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36d0f0 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36d0f0 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36d0f4 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36d0f4 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36d0f8 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36d100 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x36d100 | 37 |
| expr_75 | ExprNode | None (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | load | 0x36d104 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000483, 8) | — | — |
| stmt_78 | StmtNode | load | 0x36d104 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36d104 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x36d104 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36d104 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36d104 | 43 |
| expr_87 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36d104 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36d104 | 45 |
| expr_91 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100000fb, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x36d104 | 46 |
| expr_93 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36d104 | 47 |
| expr_95 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36d104 | 48 |
| expr_97 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36d104 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000048b, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x36d108 | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_102 | StmtNode | load | 0x36d108 | 51 |
| expr_103 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36d108 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36d108 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36d108 | 54 |
| expr_109 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x36d108 | 55 |
| expr_111 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36d108 | 56 |
| expr_113 | ExprNode | (unique, 0x100002db, 8) (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x36d108 | 57 |
| expr_115 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36d108 | 58 |
| expr_117 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36d108 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e3, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36d108 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000049b, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36d10c | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36d110 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36d110 | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36d114 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36d114 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36d118 | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36d120 | 67 |
| expr_135 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x36d120 | 68 |
| expr_137 | ExprNode | None (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_138 | StmtNode | load | 0x36d124 | 69 |
| expr_139 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100004b3, 8) | — | — |
| stmt_140 | StmtNode | load | 0x36d124 | 70 |
| expr_141 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36d124 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36d124 | 72 |
| expr_145 | ExprNode | (unique, 0x1000013b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36d124 | 73 |
| expr_147 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36d124 | 74 |
| expr_149 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36d124 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x14, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36d124 | 76 |
| expr_153 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000143, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x36d124 | 77 |
| expr_155 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36d124 | 78 |
| expr_157 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36d124 | 79 |
| expr_159 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x36d124 | 80 |
| expr_161 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004bb, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x36d128 | 81 |
| expr_163 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x36d128 | 82 |
| expr_165 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36d128 | 83 |
| expr_167 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36d128 | 84 |
| expr_169 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36d128 | 85 |
| expr_171 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x36d128 | 86 |
| expr_173 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x36d128 | 87 |
| expr_175 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000163, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x36d128 | 88 |
| expr_177 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36d128 | 89 |
| expr_179 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36d128 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000033b, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x36d128 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004cb, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36d12c | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x36d130 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36d130 | 94 |
| expr_189 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36d134 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36d134 | 96 |
| expr_193 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36d138 | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x36d140 | 98 |
| expr_197 | ExprNode | (unique, 0x2800, 1) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x36d140 | 99 |
| expr_199 | ExprNode | None (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_200 | StmtNode | load | 0x36d144 | 100 |
| expr_201 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100004e3, 8) | — | — |
| stmt_202 | StmtNode | load | 0x36d144 | 101 |
| expr_203 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x36d144 | 102 |
| expr_205 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36d144 | 103 |
| expr_207 | ExprNode | (unique, 0x10000183, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36d144 | 104 |
| expr_209 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36d144 | 105 |
| expr_211 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36d144 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000173, 8), (const, 0x3, 8), (const, 0x14, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36d144 | 107 |
| expr_215 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000018b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | assignment | 0x36d144 | 108 |
| expr_217 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x36d144 | 109 |
| expr_219 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36d144 | 110 |
| expr_221 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x36d144 | 111 |
| expr_223 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004eb, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x36d148 | 112 |
| expr_225 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x36d148 | 113 |
| expr_227 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x36d148 | 114 |
| expr_229 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000019b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_230 | StmtNode | assignment | 0x36d148 | 115 |
| expr_231 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36d148 | 116 |
| expr_233 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x36d148 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fb, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x36d14c | 118 |
| expr_237 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x36d14c | 119 |
| expr_239 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x36d14c | 120 |
| expr_241 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100001ab, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_242 | StmtNode | assignment | 0x36d14c | 121 |
| expr_243 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36d14c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000393, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36d150 | 123 |
| expr_247 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36d154 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x36d154 | 125 |
| expr_251 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36d158 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36d158 | 127 |
| expr_255 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x36d15c | 128 |
| expr_257 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x36d164 | 129 |
| expr_259 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x36d164 | 130 |
| expr_261 | ExprNode | None (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_262 | StmtNode | load | 0x36d168 | 131 |
| expr_263 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x36d168 | 132 |
| expr_265 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x36d168 | 133 |
| expr_267 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | assignment | 0x36d168 | 134 |
| expr_269 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x36d168 | 135 |
| expr_271 | ExprNode | (unique, 0x10000513, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x36d168 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000513, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x36d16c | 137 |
| expr_275 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000523, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36d16c | 138 |
| expr_277 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x36d16c | 139 |
| expr_279 | ExprNode | (unique, 0x100001db, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x36d16c | 140 |
| expr_281 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x36d16c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0x4, 8), (const, 0x14, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x36d16c | 142 |
| expr_285 | ExprNode | (unique, 0x10000523, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x36d170 | 143 |
| expr_287 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x36d170 | 144 |
| expr_289 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x36d170 | 145 |
| expr_291 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100001e3, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_292 | StmtNode | assignment | 0x36d170 | 146 |
| expr_293 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x36d170 | 147 |
| expr_295 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x36d170 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052b, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x36d174 | 149 |
| expr_299 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x36d174 | 150 |
| expr_301 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x36d174 | 151 |
| expr_303 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100001f3, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_304 | StmtNode | assignment | 0x36d174 | 152 |
| expr_305 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x36d174 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003eb, 8), (const, 0xc, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x36d178 | 154 |
| expr_309 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x36d17c | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x36d17c | 156 |
| expr_313 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x36d180 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x36d180 | 158 |
| expr_317 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x36d184 | 159 |
| expr_319 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5260, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x36d18c | 160 |
| expr_321 | ExprNode | (unique, 0x2800, 1) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x36d18c | 161 |
| expr_323 | ExprNode | None (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_324 | StmtNode | load | 0x36d190 | 162 |
| expr_325 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x36d190 | 163 |
| expr_327 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x36d190 | 164 |
| expr_329 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x10000203, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_330 | StmtNode | assignment | 0x36d190 | 165 |
| expr_331 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x36d190 | 166 |
| expr_333 | ExprNode | (unique, 0x10000543, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x36d190 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000543, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x36d194 | 168 |
| expr_337 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000553, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x36d194 | 169 |
| expr_339 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x36d194 | 170 |
| expr_341 | ExprNode | (unique, 0x10000223, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x36d194 | 171 |
| expr_343 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x36d194 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0x5, 8), (const, 0x14, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x36d194 | 173 |
| expr_347 | ExprNode | (unique, 0x10000553, 8) (unique, 0x10000413, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x36d198 | 174 |
| expr_349 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x36d198 | 175 |
| expr_351 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x36d198 | 176 |
| expr_353 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000022b, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | assignment | 0x36d198 | 177 |
| expr_355 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x36d198 | 178 |
| expr_357 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x36d198 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055b, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | load | 0x36d19c | 180 |
| expr_361 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x36d19c | 181 |
| expr_363 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x36d19c | 182 |
| expr_365 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000023b, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_366 | StmtNode | assignment | 0x36d19c | 183 |
| expr_367 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x36d19c | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000443, 8), (const, 0xc, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x36d1a0 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x36d1a4 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x36d1a4 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x36d1a8 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5060, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x36d1a8 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x36d1ac | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5280, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36d1b4 | 191 |
| expr_383 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x36d1b4 | 192 |
| expr_385 | ExprNode | None (ram, 0x36d1c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_386 | StmtNode | return | 0x36d1bc | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x36d1bc | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x36d1c0 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x36d1c8 | 196 |
| expr_393 | ExprNode | (unique, 0x138c00, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x36d1c8 | 197 |
| expr_395 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x36d1c8 | 198 |
| expr_397 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x36d1c8 | 199 |
| expr_399 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x36d1c8 | 200 |
| expr_401 | ExprNode | None (ram, 0x36d1cc, 1), (unique, 0x138c00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x36d1c8 | 201 |
| expr_403 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x36d1c8 | 202 |
| expr_405 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x36d1c8 | 203 |
| expr_407 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x36d1c8 | 204 |
| expr_409 | ExprNode | (unique, 0x1b500, 1) (register, 0x50a0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x36d1c8 | 205 |
| expr_411 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x36d1c8 | 206 |
| expr_413 | ExprNode | None (ram, 0x36d1cc, 1), (unique, 0x10000055, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x36d1c8 | 207 |
| expr_415 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x36d1c8 | 208 |
| expr_417 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x36d1c8 | 209 |
| expr_419 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x36d1c8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000055, 1) (unique, 0x10000056, 1), (unique, 0x10000057, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x36d1c8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000056, 1) (unique, 0x1b500, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x36d1c8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000057, 1) (unique, 0x1b600, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x36d1cc | 213 |
| expr_427 | ExprNode | (unique, 0x4200, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x36d1cc | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x36d1cc | 215 |
| expr_431 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x36d1cc | 216 |
| expr_433 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x36d1cc | 217 |
| expr_435 | ExprNode | None (ram, 0x36d1d0, 1), (unique, 0x10000058, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x36d1cc | 218 |
| expr_437 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x36d1cc | 219 |
| expr_439 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x36d1cc | 220 |
| expr_441 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x36d1cc | 221 |
| expr_443 | ExprNode | (unique, 0x1b500, 1) (register, 0x50c0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x36d1cc | 222 |
| expr_445 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x36d1cc | 223 |
| expr_447 | ExprNode | None (ram, 0x36d1d0, 1), (unique, 0x10000059, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x36d1cc | 224 |
| expr_449 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x36d1cc | 225 |
| expr_451 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x36d1cc | 226 |
| expr_453 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x36d1cc | 227 |
| expr_455 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_456 | StmtNode | assignment | 0x36d1cc | 228 |
| expr_457 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_458 | StmtNode | assignment | 0x36d1cc | 229 |
| expr_459 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_460 | StmtNode | assignment | 0x36d1cc | 230 |
| expr_461 | ExprNode | (unique, 0x10000058, 1) (register, 0x101, 1), (unique, 0x4200, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x36d1cc | 231 |
| expr_463 | ExprNode | (unique, 0x10000059, 1) (unique, 0x1000005c, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x36d1cc | 232 |
| expr_465 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1b500, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x36d1cc | 233 |
| expr_467 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x1b600, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x36d1d0 | 234 |
| expr_469 | ExprNode | (unique, 0x4200, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x36d1d0 | 235 |
| expr_471 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x36d1d0 | 236 |
| expr_473 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36d0dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 1 | 0x36d0dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x36d0dc | (unique, 0x10000073, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x36d0dc | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x36d0dc | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36d0dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 6 | 0x36d0e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 7 | 0x36d0e0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x36d0e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 9 | 0x36d0e0 | (unique, 0x10000093, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x36d0e0 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 11 | 0x36d0e0 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 12 | 0x36d0e0 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x36d0e0 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x36d0e0 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 15 | 0x36d0e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000045b, 8), (const, 0x4, 8) | inferred |
| 16 | 0x36d0e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x36d0e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x36d0e4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x36d0e4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 20 | 0x36d0e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 21 | 0x36d0e8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x36d0e8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x36d0e8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 24 | 0x36d0e8 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 25 | 0x36d0e8 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 26 | 0x36d0e8 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x36d0e8 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x36d0e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028b, 8), (const, 0xc, 8) | inferred |
| 29 | 0x36d0e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000046b, 8), (const, 0x8, 8) | inferred |
| 30 | 0x36d0ec | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x36d0f0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x36d0f0 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x36d0f4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x36d0f4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x36d0f8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 36 | 0x36d100 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x36d100 | if ((unique, 0x2800, 1)) goto (ram, 0x36d1b8, 1) |  | (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x36d104 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 39 | 0x36d104 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x36d104 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 41 | 0x36d104 | (unique, 0x100000f3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x36d104 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 43 | 0x36d104 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 44 | 0x36d104 | (unique, 0xef00, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 45 | 0x36d104 | (unique, 0x100002ab, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100000fb, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 46 | 0x36d104 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 47 | 0x36d104 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x36d104 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 49 | 0x36d104 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000048b, 8), (const, 0x4, 8) | inferred |
| 50 | 0x36d108 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 51 | 0x36d108 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 52 | 0x36d108 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 53 | 0x36d108 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 54 | 0x36d108 | (unique, 0x100002c3, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 55 | 0x36d108 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 56 | 0x36d108 | (unique, 0x100002db, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x100002db, 8) | (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 57 | 0x36d108 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 58 | 0x36d108 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 59 | 0x36d108 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e3, 8), (const, 0xc, 8) | inferred |
| 60 | 0x36d108 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000049b, 8), (const, 0x8, 8) | inferred |
| 61 | 0x36d10c | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 62 | 0x36d110 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x36d110 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x36d114 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x36d114 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x36d118 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 67 | 0x36d120 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x36d120 | if ((unique, 0x2800, 1)) goto (ram, 0x36d1b8, 1) |  | (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | inferred |
| 69 | 0x36d124 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 70 | 0x36d124 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x36d124 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 72 | 0x36d124 | (unique, 0x1000013b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x36d124 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 74 | 0x36d124 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x36d124 | (unique, 0xef00, 8) = ptradd((unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 76 | 0x36d124 | (unique, 0x10000303, 8) = ptradd((unique, 0x10000143, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000143, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 77 | 0x36d124 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 78 | 0x36d124 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 79 | 0x36d124 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 80 | 0x36d124 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004bb, 8), (const, 0x4, 8) | inferred |
| 81 | 0x36d128 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x36d128 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x36d128 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 84 | 0x36d128 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 85 | 0x36d128 | (unique, 0x1000031b, 8) = ptradd((unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 86 | 0x36d128 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 87 | 0x36d128 | (unique, 0x10000333, 8) = ptradd((unique, 0x10000163, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000163, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 88 | 0x36d128 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 89 | 0x36d128 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 90 | 0x36d128 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000033b, 8), (const, 0xc, 8) | inferred |
| 91 | 0x36d128 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004cb, 8), (const, 0x8, 8) | inferred |
| 92 | 0x36d12c | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 93 | 0x36d130 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x36d130 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x36d134 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x36d134 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x36d138 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 98 | 0x36d140 | (unique, 0x2800, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x36d140 | if ((unique, 0x2800, 1)) goto (ram, 0x36d1b8, 1) |  | (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | inferred |
| 100 | 0x36d144 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 101 | 0x36d144 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x36d144 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 103 | 0x36d144 | (unique, 0x10000183, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 104 | 0x36d144 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 105 | 0x36d144 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 106 | 0x36d144 | (unique, 0xef00, 8) = ptradd((unique, 0x10000173, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000173, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 107 | 0x36d144 | (unique, 0x1000035b, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000018b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 108 | 0x36d144 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 109 | 0x36d144 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 110 | 0x36d144 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 111 | 0x36d144 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004eb, 8), (const, 0x4, 8) | inferred |
| 112 | 0x36d148 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x36d148 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 114 | 0x36d148 | (unique, 0x10000373, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000019b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 115 | 0x36d148 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 116 | 0x36d148 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 117 | 0x36d148 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fb, 8), (const, 0x8, 8) | inferred |
| 118 | 0x36d14c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x36d14c | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 120 | 0x36d14c | (unique, 0x1000038b, 8) = ptradd((unique, 0x100001ab, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100001ab, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 121 | 0x36d14c | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 122 | 0x36d14c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000393, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000393, 8), (const, 0xc, 8) | inferred |
| 123 | 0x36d150 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 124 | 0x36d154 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x36d154 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x36d158 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x36d158 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x36d15c | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 129 | 0x36d164 | (unique, 0x2800, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x36d164 | if ((unique, 0x2800, 1)) goto (ram, 0x36d1b8, 1) |  | (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | inferred |
| 131 | 0x36d168 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x36d168 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 133 | 0x36d168 | (unique, 0x100003a3, 8) = ptradd((unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 134 | 0x36d168 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 135 | 0x36d168 | (unique, 0x10000513, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 136 | 0x36d168 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000513, 8), (const, 0x4, 8) | inferred |
| 137 | 0x36d16c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000523, 8) | exact |
| 138 | 0x36d16c | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 139 | 0x36d16c | (unique, 0x100001db, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x36d16c | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 141 | 0x36d16c | (unique, 0xc000, 8) = ptradd((unique, 0x100001cb, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 142 | 0x36d16c | (unique, 0x10000523, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 143 | 0x36d170 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x36d170 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 145 | 0x36d170 | (unique, 0x100003cb, 8) = ptradd((unique, 0x100001e3, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100001e3, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 146 | 0x36d170 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 147 | 0x36d170 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 148 | 0x36d170 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052b, 8), (const, 0x8, 8) | inferred |
| 149 | 0x36d174 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x36d174 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 151 | 0x36d174 | (unique, 0x100003e3, 8) = ptradd((unique, 0x100001f3, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 152 | 0x36d174 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 153 | 0x36d174 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003eb, 8), (const, 0xc, 8) | inferred |
| 154 | 0x36d178 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 155 | 0x36d17c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x36d17c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x36d180 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x36d180 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x36d184 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5260, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5260, 4) | inferred |
| 160 | 0x36d18c | (unique, 0x2800, 1) = float_lessequal((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x36d18c | if ((unique, 0x2800, 1)) goto (ram, 0x36d1b8, 1) |  | (ram, 0x36d1b8, 1), (unique, 0x2800, 1) | inferred |
| 162 | 0x36d190 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x36d190 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 164 | 0x36d190 | (unique, 0x100003fb, 8) = ptradd((unique, 0x10000203, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x100003fb, 8) | (unique, 0x10000203, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 165 | 0x36d190 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 166 | 0x36d190 | (unique, 0x10000543, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 167 | 0x36d190 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000543, 8), (const, 0x4, 8) | inferred |
| 168 | 0x36d194 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000553, 8) | exact |
| 169 | 0x36d194 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 170 | 0x36d194 | (unique, 0x10000223, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x36d194 | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 172 | 0x36d194 | (unique, 0xc000, 8) = ptradd((unique, 0x10000213, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 173 | 0x36d194 | (unique, 0x10000553, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 174 | 0x36d198 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x36d198 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 176 | 0x36d198 | (unique, 0x10000423, 8) = ptradd((unique, 0x1000022b, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000022b, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 177 | 0x36d198 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 178 | 0x36d198 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 179 | 0x36d198 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055b, 8), (const, 0x8, 8) | inferred |
| 180 | 0x36d19c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x36d19c | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 182 | 0x36d19c | (unique, 0x1000043b, 8) = ptradd((unique, 0x1000023b, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000023b, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 183 | 0x36d19c | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 184 | 0x36d19c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000443, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000443, 8), (const, 0xc, 8) | inferred |
| 185 | 0x36d1a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 186 | 0x36d1a4 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x36d1a4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x36d1a8 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5060, 4) | inferred |
| 189 | 0x36d1a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x36d1ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5280, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 191 | 0x36d1b4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 192 | 0x36d1b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x36d1c0, 1) |  | (ram, 0x36d1c0, 1), (unique, 0x2b00, 1) | inferred |
| 193 | 0x36d1bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 194 | 0x36d1bc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x36d1c0 | (register, 0x5020, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 196 | 0x36d1c8 | (unique, 0x138c00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x138c00, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x36d1c8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 198 | 0x36d1c8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 199 | 0x36d1c8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x36d1c8 | if ((unique, 0x138c00, 1)) goto (ram, 0x36d1cc, 1) |  | (ram, 0x36d1cc, 1), (unique, 0x138c00, 1) | inferred |
| 201 | 0x36d1c8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 202 | 0x36d1c8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 203 | 0x36d1c8 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 204 | 0x36d1c8 | (unique, 0x1b500, 1) = float_nan((register, 0x50a0, 4)) | (unique, 0x1b500, 1) | (register, 0x50a0, 4) | inferred |
| 205 | 0x36d1c8 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 206 | 0x36d1c8 | if ((unique, 0x10000055, 1)) goto (ram, 0x36d1cc, 1) |  | (ram, 0x36d1cc, 1), (unique, 0x10000055, 1) | inferred |
| 207 | 0x36d1c8 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x36d1c8 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 209 | 0x36d1c8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x36d1c8 | (unique, 0x10000055, 1) = bool_and((unique, 0x10000056, 1), (unique, 0x10000057, 1)) | (unique, 0x10000055, 1) | (unique, 0x10000056, 1), (unique, 0x10000057, 1) | inferred |
| 211 | 0x36d1c8 | (unique, 0x10000056, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000056, 1) | (unique, 0x1b500, 1) | inferred |
| 212 | 0x36d1c8 | (unique, 0x10000057, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x10000057, 1) | (unique, 0x1b600, 1) | inferred |
| 213 | 0x36d1cc | (unique, 0x4200, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x4200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 214 | 0x36d1cc | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x36d1cc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x36d1cc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 217 | 0x36d1cc | if ((unique, 0x10000058, 1)) goto (ram, 0x36d1d0, 1) |  | (ram, 0x36d1d0, 1), (unique, 0x10000058, 1) | inferred |
| 218 | 0x36d1cc | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 219 | 0x36d1cc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 220 | 0x36d1cc | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 221 | 0x36d1cc | (unique, 0x1b500, 1) = float_nan((register, 0x50c0, 4)) | (unique, 0x1b500, 1) | (register, 0x50c0, 4) | inferred |
| 222 | 0x36d1cc | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 223 | 0x36d1cc | if ((unique, 0x10000059, 1)) goto (ram, 0x36d1d0, 1) |  | (ram, 0x36d1d0, 1), (unique, 0x10000059, 1) | inferred |
| 224 | 0x36d1cc | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 225 | 0x36d1cc | (register, 0x101, 1) = float_equal((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 226 | 0x36d1cc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x36d1cc | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 228 | 0x36d1cc | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 229 | 0x36d1cc | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 230 | 0x36d1cc | (unique, 0x10000058, 1) = bool_or((register, 0x101, 1), (unique, 0x4200, 1)) | (unique, 0x10000058, 1) | (register, 0x101, 1), (unique, 0x4200, 1) | inferred |
| 231 | 0x36d1cc | (unique, 0x10000059, 1) = bool_and((unique, 0x1000005c, 1), (unique, 0x1000005d, 1)) | (unique, 0x10000059, 1) | (unique, 0x1000005c, 1), (unique, 0x1000005d, 1) | inferred |
| 232 | 0x36d1cc | (unique, 0x1000005c, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000005c, 1) | (unique, 0x1b500, 1) | inferred |
| 233 | 0x36d1cc | (unique, 0x1000005d, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x1000005d, 1) | (unique, 0x1b600, 1) | inferred |
| 234 | 0x36d1d0 | (unique, 0x4200, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x4200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 235 | 0x36d1d0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 236 | 0x36d1d0 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 237 | 0x36d1d0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 238 | 0x36d1d0 | if ((unique, 0x1000005e, 1)) goto (ram, 0x36d1d4, 1) |  | (ram, 0x36d1d4, 1), (unique, 0x1000005e, 1) | inferred |
| 239 | 0x36d1d0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 240 | 0x36d1d0 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 241 | 0x36d1d0 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 242 | 0x36d1d0 | (unique, 0x1b500, 1) = float_nan((register, 0x50e0, 4)) | (unique, 0x1b500, 1) | (register, 0x50e0, 4) | inferred |
| 243 | 0x36d1d0 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 244 | 0x36d1d0 | if ((unique, 0x1000005f, 1)) goto (ram, 0x36d1d4, 1) |  | (ram, 0x36d1d4, 1), (unique, 0x1000005f, 1) | inferred |
| 245 | 0x36d1d0 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 246 | 0x36d1d0 | (register, 0x101, 1) = float_equal((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x36d1d0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 248 | 0x36d1d0 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 249 | 0x36d1d0 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 250 | 0x36d1d0 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 251 | 0x36d1d0 | (unique, 0x1000005e, 1) = bool_or((register, 0x101, 1), (unique, 0x4200, 1)) | (unique, 0x1000005e, 1) | (register, 0x101, 1), (unique, 0x4200, 1) | inferred |
| 252 | 0x36d1d0 | (unique, 0x1000005f, 1) = bool_and((unique, 0x10000062, 1), (unique, 0x10000063, 1)) | (unique, 0x1000005f, 1) | (unique, 0x10000062, 1), (unique, 0x10000063, 1) | inferred |
| 253 | 0x36d1d0 | (unique, 0x10000062, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000062, 1) | (unique, 0x1b500, 1) | inferred |
| 254 | 0x36d1d0 | (unique, 0x10000063, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x10000063, 1) | (unique, 0x1b600, 1) | inferred |
| 255 | 0x36d1d4 | (unique, 0x4200, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x4200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 256 | 0x36d1d4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 257 | 0x36d1d4 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 258 | 0x36d1d4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 259 | 0x36d1d4 | if ((unique, 0x10000064, 1)) goto (ram, 0x36d1d8, 1) |  | (ram, 0x36d1d8, 1), (unique, 0x10000064, 1) | inferred |
| 260 | 0x36d1d4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 261 | 0x36d1d4 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 262 | 0x36d1d4 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 263 | 0x36d1d4 | (unique, 0x1b500, 1) = float_nan((register, 0x5200, 4)) | (unique, 0x1b500, 1) | (register, 0x5200, 4) | inferred |
| 264 | 0x36d1d4 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 265 | 0x36d1d4 | if ((unique, 0x10000065, 1)) goto (ram, 0x36d1d8, 1) |  | (ram, 0x36d1d8, 1), (unique, 0x10000065, 1) | inferred |
| 266 | 0x36d1d4 | (register, 0x100, 1) = float_less((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x36d1d4 | (register, 0x101, 1) = float_equal((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x36d1d4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 269 | 0x36d1d4 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 270 | 0x36d1d4 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 271 | 0x36d1d4 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 272 | 0x36d1d4 | (unique, 0x10000064, 1) = bool_or((register, 0x101, 1), (unique, 0x4200, 1)) | (unique, 0x10000064, 1) | (register, 0x101, 1), (unique, 0x4200, 1) | inferred |
| 273 | 0x36d1d4 | (unique, 0x10000065, 1) = bool_and((unique, 0x10000068, 1), (unique, 0x10000069, 1)) | (unique, 0x10000065, 1) | (unique, 0x10000068, 1), (unique, 0x10000069, 1) | inferred |
| 274 | 0x36d1d4 | (unique, 0x10000068, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000068, 1) | (unique, 0x1b500, 1) | inferred |
| 275 | 0x36d1d4 | (unique, 0x10000069, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x10000069, 1) | (unique, 0x1b600, 1) | inferred |
| 276 | 0x36d1d8 | (unique, 0x4200, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x4200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 277 | 0x36d1d8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 278 | 0x36d1d8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 279 | 0x36d1d8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 280 | 0x36d1d8 | if ((unique, 0x1000006a, 1)) goto (ram, 0x36d1dc, 1) |  | (ram, 0x36d1dc, 1), (unique, 0x1000006a, 1) | inferred |
| 281 | 0x36d1d8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 282 | 0x36d1d8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 283 | 0x36d1d8 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 284 | 0x36d1d8 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 285 | 0x36d1d8 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 286 | 0x36d1d8 | if ((unique, 0x1000006b, 1)) goto (ram, 0x36d1dc, 1) |  | (ram, 0x36d1dc, 1), (unique, 0x1000006b, 1) | inferred |
| 287 | 0x36d1d8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 288 | 0x36d1d8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x36d1d8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 290 | 0x36d1d8 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 291 | 0x36d1d8 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 292 | 0x36d1d8 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 293 | 0x36d1d8 | (unique, 0x1000006a, 1) = bool_or((register, 0x101, 1), (unique, 0x4200, 1)) | (unique, 0x1000006a, 1) | (register, 0x101, 1), (unique, 0x4200, 1) | inferred |
| 294 | 0x36d1d8 | (unique, 0x1000006b, 1) = bool_and((unique, 0x1000006e, 1), (unique, 0x1000006f, 1)) | (unique, 0x1000006b, 1) | (unique, 0x1000006e, 1), (unique, 0x1000006f, 1) | inferred |
| 295 | 0x36d1d8 | (unique, 0x1000006e, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000006e, 1) | (unique, 0x1b500, 1) | inferred |
| 296 | 0x36d1d8 | (unique, 0x1000006f, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x1000006f, 1) | (unique, 0x1b600, 1) | inferred |
| 297 | 0x36d1dc | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 298 | 0x36d1dc | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 299 | 0x36d1dc | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 300 | 0x36d1e0 | (unique, 0x5b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 301 | 0x36d1e0 | if ((unique, 0x10000070, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000070, 1) | inferred |
| 302 | 0x36d1e0 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 303 | 0x36d1e0 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 304 | 0x36d1e0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 305 | 0x36d1e0 | (unique, 0x10000070, 1) = bool_or((register, 0x101, 1), (unique, 0x5b00, 1)) | (unique, 0x10000070, 1) | (register, 0x101, 1), (unique, 0x5b00, 1) | inferred |
| 306 | 0x36d1e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 307 | 0x36d1e4 | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x36d0dc\n0x36d100"]
    BB1["Block 1\n0x36d104\n0x36d120"]
    BB2["Block 2\n0x36d124\n0x36d140"]
    BB3["Block 3\n0x36d144\n0x36d164"]
    BB4["Block 4\n0x36d168\n0x36d18c"]
    BB5["Block 5\n0x36d190\n0x36d1b4"]
    BB6["Block 6\n0x36d1c0\n0x36d1c8"]
    BB7["Block 7\n0x36d1c8\n0x36d1c8"]
    BB8["Block 8\n0x36d1c8\n0x36d1c8"]
    BB9["Block 9\n0x36d1cc\n0x36d1cc"]
    BB10["Block 10\n0x36d1cc\n0x36d1cc"]
    BB11["Block 11\n0x36d1cc\n0x36d1cc"]
    BB12["Block 12\n0x36d1d0\n0x36d1d0"]
    BB13["Block 13\n0x36d1d0\n0x36d1d0"]
    BB14["Block 14\n0x36d1d0\n0x36d1d0"]
    BB15["Block 15\n0x36d1d4\n0x36d1d4"]
    BB16["Block 16\n0x36d1d4\n0x36d1d4"]
    BB17["Block 17\n0x36d1d4\n0x36d1d4"]
    BB18["Block 18\n0x36d1d8\n0x36d1d8"]
    BB19["Block 19\n0x36d1d8\n0x36d1d8"]
    BB20["Block 20\n0x36d1d8\n0x36d1d8"]
    BB21["Block 21\n0x36d1dc\n0x36d1e0"]
    BB22["Block 22\n0x36d1e0\n0x36d1e0"]
    BB23["Block 23\n0x36d1e0\n0x36d1e4"]
    BB24["Block 24\n0x36d1b8\n0x36d1bc"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36d0dc | 0x36d100 | 0 | 2 |
| 1 | 0x36d104 | 0x36d120 | 1 | 2 |
| 2 | 0x36d124 | 0x36d140 | 1 | 2 |
| 3 | 0x36d144 | 0x36d164 | 1 | 2 |
| 4 | 0x36d168 | 0x36d18c | 1 | 2 |
| 5 | 0x36d190 | 0x36d1b4 | 1 | 2 |
| 6 | 0x36d1c0 | 0x36d1c8 | 1 | 2 |
| 7 | 0x36d1c8 | 0x36d1c8 | 1 | 2 |
| 8 | 0x36d1c8 | 0x36d1c8 | 1 | 1 |
| 9 | 0x36d1cc | 0x36d1cc | 3 | 2 |
| 10 | 0x36d1cc | 0x36d1cc | 1 | 2 |
| 11 | 0x36d1cc | 0x36d1cc | 1 | 1 |
| 12 | 0x36d1d0 | 0x36d1d0 | 3 | 2 |
| 13 | 0x36d1d0 | 0x36d1d0 | 1 | 2 |
| 14 | 0x36d1d0 | 0x36d1d0 | 1 | 1 |
| 15 | 0x36d1d4 | 0x36d1d4 | 3 | 2 |
| 16 | 0x36d1d4 | 0x36d1d4 | 1 | 2 |
| 17 | 0x36d1d4 | 0x36d1d4 | 1 | 1 |
| 18 | 0x36d1d8 | 0x36d1d8 | 3 | 2 |
| 19 | 0x36d1d8 | 0x36d1d8 | 1 | 2 |
| 20 | 0x36d1d8 | 0x36d1d8 | 1 | 1 |
| 21 | 0x36d1dc | 0x36d1e0 | 3 | 2 |
| 22 | 0x36d1e0 | 0x36d1e0 | 1 | 1 |
| 23 | 0x36d1e0 | 0x36d1e4 | 2 | 0 |
| 24 | 0x36d1b8 | 0x36d1bc | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x36d0dc\n0x36d103"]
    BB1["Block 1\n0x36d104\n0x36d123"]
    BB2["Block 2\n0x36d124\n0x36d143"]
    BB3["Block 3\n0x36d144\n0x36d167"]
    BB4["Block 4\n0x36d168\n0x36d18f"]
    BB5["Block 5\n0x36d190\n0x36d1b7"]
    BB6["Block 6\n0x36d1b8\n0x36d1bf"]
    BB7["Block 7\n0x36d1c0\n0x36d1e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36d0dc | 0x36d103 | 10 |
| 1 | 0x36d104 | 0x36d123 | 8 |
| 2 | 0x36d124 | 0x36d143 | 8 |
| 3 | 0x36d144 | 0x36d167 | 9 |
| 4 | 0x36d168 | 0x36d18f | 10 |
| 5 | 0x36d190 | 0x36d1b7 | 10 |
| 6 | 0x36d1b8 | 0x36d1bf | 2 |
| 7 | 0x36d1c0 | 0x36d1e7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | sphere | RwSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraFrustumTestSphere["RwCameraFrustumTestSphere"]
    RwCameraFrustumTestSphere_caller["RwCameraFrustumTestSphere"]
    RwCameraFrustumTestSphere_caller --> RwCameraFrustumTestSphere
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraFrustumTestSphere` | `—` | `0x331780` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c70` | — | — | DATA | No | Yes |
| `0x33178c` | RwCameraFrustumTestSphere | — | COMPUTED_CALL | Yes | Yes |
| `0x868868` | — | — | INDIRECTION | No | Yes |
| `0x88ec10` | — | — | DATA | No | Yes |
