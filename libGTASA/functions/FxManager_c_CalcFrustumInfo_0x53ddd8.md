# Function: `CalcFrustumInfo`

> **Qualified Name:** `FxManager_c::CalcFrustumInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ddd8` |
| **Signature** | `void CalcFrustumInfo(FxManager_c * this, RwCamera * camPtr)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x53ddd8` .. `0x53df03` |

## Function Metadata

**Comment:**

fxManager.cpp:252
DWARF DIE: 782e2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcFrustumInfo(FxManager_c * this, RwCamera * camPtr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ddd8
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void CalcFrustumInfo(FxManager_c * this, RwCamera * camPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwCamera * | RwCamera
 * TYPE: void * | void
 */

/* fxManager.cpp:252
   DWARF DIE: 782e2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcFrustumInfo(FxManager_c * this, RwCamera * camPtr) */

void __thiscall FxManager_c::CalcFrustumInfo(FxManager_c *this,RwCamera *camPtr)

{
  RwReal RVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: RwV2d * pVw@[???]
                       Unresolved local var: RwMatrix * camMatPtr@[???]
                       Unresolved local var: float dy@[???]
                       Unresolved local var: float dw@[???]
                       Unresolved local var: float beta@[???]
                       Unresolved local var: float alpha@[???]
                       Unresolved local var: float sa@[???]
                       Unresolved local var: float sb@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: RwV3d c@[???]
                       Unresolved local var: float farPlane@[???] */
  fVar5 = (camPtr->viewWindow).x;
  fVar3 = (camPtr->viewWindow).y;
  fVar6 = camPtr->farPlane;
  pvVar2 = (camPtr->object).object.parent;
  fVar3 = SQRT(fVar3 * fVar3 + fVar5 * fVar5);
                    /* Begin: inline float ATan2(float y, float x) */
  fVar5 = atan2f(fVar3,1.0);
                    /* Begin: inline float Sin(float f) */
  fVar4 = sinf((fVar5 * 57.295826 * -2.0 + 180.0) * 0.01745328);
  fVar5 = sinf(fVar5 * 57.295826 * 0.01745328);
  fVar7 = *(float *)((long)pvVar2 + 0x44);
  fVar8 = *(float *)((long)pvVar2 + 0x48);
  fVar9 = *(float *)((long)pvVar2 + 0x54);
  fVar10 = *(float *)((long)pvVar2 + 0x58);
  fVar5 = fVar5 * ((fVar6 * SQRT(fVar3 * fVar3 + 1.0)) / fVar4);
  (this->m_frustumInfo).m_boundingSphere.m_center.x =
       *(float *)((long)pvVar2 + 0x50) + fVar5 * *(float *)((long)pvVar2 + 0x40);
  (this->m_frustumInfo).m_boundingSphere.m_center.y = fVar9 + fVar5 * fVar7;
  (this->m_frustumInfo).m_boundingSphere.m_center.z = fVar10 + fVar5 * fVar8;
  (this->m_frustumInfo).m_boundingSphere.m_radius = fVar5;
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
  (this->m_frustumInfo).m_planes[0].m_normal.z = camPtr->frustumPlanes[2].plane.normal.z;
  RVar1 = camPtr->frustumPlanes[2].plane.normal.y;
  (this->m_frustumInfo).m_planes[0].m_normal.x = camPtr->frustumPlanes[2].plane.normal.x;
  (this->m_frustumInfo).m_planes[0].m_normal.y = RVar1;
  (this->m_frustumInfo).m_planes[0].m_dist = camPtr->frustumPlanes[2].plane.distance;
  (this->m_frustumInfo).m_planes[1].m_normal.z = camPtr->frustumPlanes[3].plane.normal.z;
  RVar1 = camPtr->frustumPlanes[3].plane.normal.y;
  (this->m_frustumInfo).m_planes[1].m_normal.x = camPtr->frustumPlanes[3].plane.normal.x;
  (this->m_frustumInfo).m_planes[1].m_normal.y = RVar1;
  (this->m_frustumInfo).m_planes[1].m_dist = camPtr->frustumPlanes[3].plane.distance;
  (this->m_frustumInfo).m_planes[2].m_normal.z = camPtr->frustumPlanes[4].plane.normal.z;
  RVar1 = camPtr->frustumPlanes[4].plane.normal.y;
  (this->m_frustumInfo).m_planes[2].m_normal.x = camPtr->frustumPlanes[4].plane.normal.x;
  (this->m_frustumInfo).m_planes[2].m_normal.y = RVar1;
  (this->m_frustumInfo).m_planes[2].m_dist = camPtr->frustumPlanes[4].plane.distance;
  (this->m_frustumInfo).m_planes[3].m_normal.z = camPtr->frustumPlanes[5].plane.normal.z;
  RVar1 = camPtr->frustumPlanes[5].plane.normal.y;
  (this->m_frustumInfo).m_planes[3].m_normal.x = camPtr->frustumPlanes[5].plane.normal.x;
  (this->m_frustumInfo).m_planes[3].m_normal.y = RVar1;
  (this->m_frustumInfo).m_planes[3].m_dist = camPtr->frustumPlanes[5].plane.distance;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ddf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 1 | `0x53ddf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x53ddf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ddf4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ddf4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53ddf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000033, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53ddf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x53ddf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53ddfc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x53ddfc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53ddfc` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53ddfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53de04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 13 | `0x53de08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 14 | `0x53de08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x53de0c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 16 | `0x53de14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x53de14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 18 | `0x53de18` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 19 | `0x53de1c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 20 | `0x53de20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Direct function call |
| 21 | `0x53de3c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x42652eed, 4)` | Floating-point multiplication |
| 22 | `0x53de44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 23 | `0x53de44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x43340000, 4)` | Floating-point addition |
| 24 | `0x53de48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| 25 | `0x53de4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 26 | `0x53de54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| 27 | `0x53de58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 28 | `0x53de5c` | **INT_ADD** | `(unique, 0x1000082b, 8)` | `(unique, 0x10000823, 8), (const, 0x40, 8)` | Integer addition |
| 29 | `0x53de5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x53de5c` | **INT_ADD** | `(unique, 0x1000083b, 8)` | `(unique, 0x10000833, 8), (const, 0x44, 8)` | Integer addition |
| 31 | `0x53de5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x53de5c` | **CAST** | `(unique, 0x10000823, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 33 | `0x53de5c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000082b, 8)` | Type cast without changing bit representation |
| 34 | `0x53de5c` | **CAST** | `(unique, 0x10000833, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 35 | `0x53de5c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000083b, 8)` | Type cast without changing bit representation |
| 36 | `0x53de60` | **INT_ADD** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000843, 8), (const, 0x48, 8)` | Integer addition |
| 37 | `0x53de60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x53de60` | **CAST** | `(unique, 0x10000843, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 39 | `0x53de60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000084b, 8)` | Type cast without changing bit representation |
| 40 | `0x53de64` | **INT_ADD** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000853, 8), (const, 0x50, 8)` | Integer addition |
| 41 | `0x53de64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 42 | `0x53de64` | **INT_ADD** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000863, 8), (const, 0x54, 8)` | Integer addition |
| 43 | `0x53de64` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x53de64` | **CAST** | `(unique, 0x10000853, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 45 | `0x53de64` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000085b, 8)` | Type cast without changing bit representation |
| 46 | `0x53de64` | **CAST** | `(unique, 0x10000863, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 47 | `0x53de64` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000086b, 8)` | Type cast without changing bit representation |
| 48 | `0x53de68` | **INT_ADD** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8), (const, 0x58, 8)` | Integer addition |
| 49 | `0x53de68` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x53de68` | **CAST** | `(unique, 0x10000873, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 51 | `0x53de68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 52 | `0x53de6c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 53 | `0x53de70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 54 | `0x53de74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 55 | `0x53de74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x53de78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 57 | `0x53de78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x53de7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 59 | `0x53de7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x53de80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 61 | `0x53de80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 62 | `0x53de80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53de80` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53de80` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53de80` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x53de80` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53de80` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x53de80` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x53de80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000473, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x53de84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 71 | `0x53de84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 72 | `0x53de84` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53de84` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53de84` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53de84` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53de84` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53de84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000029b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x53de84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000483, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x53de88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x53de88` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x53de88` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x53de88` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x53de88` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53de88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x53de8c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x53de90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 87 | `0x53de90` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x53de90` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100000bb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x53de90` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x53de90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x53de94` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53de94` | **PTRADD** | `(unique, 0x100005f3, 8)` | `(unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x53de94` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x53de94` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x53de94` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53de94` | **PTRADD** | `(unique, 0x10000613, 8)` | `(unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x53de94` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x53de94` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000061b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x53de94` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000623, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x53de94` | **LOAD** | `(unique, 0x10000633, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8)` | Load value from memory address |
| 101 | `0x53de94` | **LOAD** | `(unique, 0x10000637, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8)` | Load value from memory address |
| 102 | `0x53de98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065b, 8), (unique, 0x10000633, 4)` | Store value to memory address |
| 103 | `0x53de98` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x53de98` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x53de98` | **PTRADD** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x53de98` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x53de98` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x53de98` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x53de98` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000663, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x53de98` | **PTRADD** | `(unique, 0x10000673, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x53de98` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x53de98` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000067b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x53de98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000683, 8), (unique, 0x10000637, 4)` | Store value to memory address |
| 114 | `0x53de9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x53de9c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x53de9c` | **PTRADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x53de9c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x53de9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x53dea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 120 | `0x53dea0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x53dea0` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x1000010b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x53dea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x53dea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x53dea4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x53dea4` | **PTRADD** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000011b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x53dea4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x53dea4` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x53dea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x53dea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x53dea8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x53dea8` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000012b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x53dea8` | **PTRADD** | `(unique, 0x100004db, 8)` | `(unique, 0x10000333, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x53dea8` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x53dea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x53deac` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x53deac` | **PTRADD** | `(unique, 0x1000068b, 8)` | `(unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x53deac` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x53deac` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x53deac` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x53deac` | **PTRADD** | `(unique, 0x100006ab, 8)` | `(unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x53deac` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100006ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x53deac` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x53deac` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x53deac` | **LOAD** | `(unique, 0x100006cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 145 | `0x53deac` | **LOAD** | `(unique, 0x100006cf, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8)` | Load value from memory address |
| 146 | `0x53deb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8), (unique, 0x100006cb, 4)` | Store value to memory address |
| 147 | `0x53deb0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x53deb0` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x10000153, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x53deb0` | **PTRADD** | `(unique, 0x100006db, 8)` | `(unique, 0x100006d3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x53deb0` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x53deb0` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x53deb0` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x10000153, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x53deb0` | **PTRADD** | `(unique, 0x100006fb, 8)` | `(unique, 0x100006f3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x53deb0` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x100006fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x53deb0` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000703, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x53deb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8), (unique, 0x100006cf, 4)` | Store value to memory address |
| 157 | `0x53deb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x53deb4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x53deb4` | **PTRADD** | `(unique, 0x10000363, 8)` | `(unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x53deb4` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x53deb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x53deb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 163 | `0x53deb8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x53deb8` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000017b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x53deb8` | **PTRADD** | `(unique, 0x10000503, 8)` | `(unique, 0x1000037b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x53deb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000503, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x53debc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x53debc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x53debc` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x53debc` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x53debc` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x53debc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000513, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x53dec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 174 | `0x53dec0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x53dec0` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x53dec0` | **PTRADD** | `(unique, 0x10000523, 8)` | `(unique, 0x100003a3, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x53dec0` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x53dec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x53dec4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x53dec4` | **PTRADD** | `(unique, 0x10000713, 8)` | `(unique, 0x100001ab, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x53dec4` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x53dec4` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x1000071b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x53dec4` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x53dec4` | **PTRADD** | `(unique, 0x10000733, 8)` | `(unique, 0x100001ab, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x53dec4` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000733, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x53dec4` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x53dec4` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x10000743, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x53dec4` | **LOAD** | `(unique, 0x10000753, 4)` | `(const, 0x1b1, 4), (unique, 0x1000072b, 8)` | Load value from memory address |
| 189 | `0x53dec4` | **LOAD** | `(unique, 0x10000757, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074b, 8)` | Load value from memory address |
| 190 | `0x53dec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000773, 8), (unique, 0x10000753, 4)` | Store value to memory address |
| 191 | `0x53dec8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x53dec8` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x100001c3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x53dec8` | **PTRADD** | `(unique, 0x10000763, 8)` | `(unique, 0x1000075b, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x53dec8` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x53dec8` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x1000076b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x53dec8` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x100001c3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x53dec8` | **PTRADD** | `(unique, 0x10000783, 8)` | `(unique, 0x1000077b, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x53dec8` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x10000783, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x53dec8` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x1000078b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x53dec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000793, 8), (unique, 0x10000757, 4)` | Store value to memory address |
| 201 | `0x53decc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x53decc` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x53decc` | **PTRADD** | `(unique, 0x100003d3, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x53decc` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x53decc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x53ded0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 207 | `0x53ded0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x53ded0` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100001eb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x53ded0` | **PTRADD** | `(unique, 0x1000054b, 8)` | `(unique, 0x100003eb, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x53ded0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x53ded4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x53ded4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x53ded4` | **PTRADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x100001fb, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x53ded4` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x53ded4` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x53ded4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x53ded8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 218 | `0x53ded8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x53ded8` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000020b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x53ded8` | **PTRADD** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000413, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x53ded8` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x53ded8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000573, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x53dedc` | **PTRADD** | `(unique, 0x1000079b, 8)` | `(unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x53dedc` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x1000079b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x53dedc` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x53dedc` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x53dedc` | **PTRADD** | `(unique, 0x100007bb, 8)` | `(unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x53dedc` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100007bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x53dedc` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x100007c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x53dedc` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x100007cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x53dedc` | **LOAD** | `(unique, 0x100007db, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b3, 8)` | Load value from memory address |
| 232 | `0x53dedc` | **LOAD** | `(unique, 0x100007df, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d3, 8)` | Load value from memory address |
| 233 | `0x53dee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fb, 8), (unique, 0x100007db, 4)` | Store value to memory address |
| 234 | `0x53dee0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x53dee0` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x10000223, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x53dee0` | **PTRADD** | `(unique, 0x100007eb, 8)` | `(unique, 0x100007e3, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x53dee0` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x53dee0` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x53dee0` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x10000223, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x53dee0` | **PTRADD** | `(unique, 0x1000080b, 8)` | `(unique, 0x10000803, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x53dee0` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x1000080b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x53dee0` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x10000813, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x53dee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081b, 8), (unique, 0x100007df, 4)` | Store value to memory address |
| 244 | `0x53dee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x53dee4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x53dee4` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000023b, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x53dee4` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x53dee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000443, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x53dee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 250 | `0x53dee8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x53dee8` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000024b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x53dee8` | **PTRADD** | `(unique, 0x10000593, 8)` | `(unique, 0x10000453, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x53dee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000593, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x53df00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x50c0, 4) | ? | — | 157 | 181 | 24 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 163 | 183 | 20 |
| fVar7 | (register, 0x5060, 4) | ? | — | 139 | 180 | 41 |
| this | (register, 0x4000, 8) | ? | — | 561 | 755 | 194 |
| fVar8 | (register, 0x5080, 4) | ? | — | 145 | 182 | 37 |
| fVar5 | (register, 0x5000, 4) | ? | — | 81 | 103 | 22 |
| fVar5 | (register, 0x5000, 4) | ? | — | 173 | 191 | 18 |
| fVar5 | (register, 0x5000, 4) | ? | — | 131 | 173 | 42 |
| fVar5 | (register, 0x5020, 4) | ? | — | 31 | 56 | 25 |
| fVar6 | (register, 0x5040, 4) | ? | — | 43 | 75 | 32 |
| fVar3 | (register, 0x5000, 4) | ? | — | 37 | 51 | 14 |
| fVar3 | (register, 0x5000, 4) | ? | — | 58 | 81 | 23 |
| fVar4 | (register, 0x5000, 4) | ? | — | 121 | 168 | 47 |
| RVar1 | (unique, 0x10000637, 4) | ? | — | 749 | 760 | 11 |
| RVar1 | (unique, 0x100006cf, 4) | ? | — | 770 | 779 | 9 |
| RVar1 | (unique, 0x10000757, 4) | ? | — | 789 | 798 | 9 |
| RVar1 | (unique, 0x100007df, 4) | ? | — | 808 | 817 | 9 |
| camPtr | (register, 0x4008, 8) | ? | — | 554 | 621 | 67 |
| pvVar2 | (register, 0x40a8, 8) | ? | — | 49 | 828 | 779 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |
| camPtr | RwCamera * | 1 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 79

## Decompiler AST

Nodes: 512 | Edges: 511

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ddd8 | — |
| stmt_0 | StmtNode | load | 0x53ddf4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53ddf4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ddf4 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ddf4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ddf4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ddf4 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000033, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x53ddf8 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ddf8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xac, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53ddfc | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ddfc | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ddfc | 10 |
| expr_21 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53ddfc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000263, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53de04 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53de08 | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53de08 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53de0c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53de14 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53de14 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53de18 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53de1c | 19 |
| expr_39 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | call | 0x53de20 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_42 | StmtNode | assignment | 0x53de3c | 21 |
| expr_43 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x42652eed, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x53de44 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0xc0000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53de44 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x43340000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53de48 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c8efa2e, 4) | — | — |
| stmt_50 | StmtNode | call | 0x53de4c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53de54 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x3c8efa2e, 4) | — | — |
| stmt_54 | StmtNode | call | 0x53de58 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53de5c | 28 |
| expr_57 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x10000823, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | load | 0x53de5c | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53de5c | 30 |
| expr_61 | ExprNode | (unique, 0x1000083b, 8) (unique, 0x10000833, 8), (const, 0x44, 8) | — | — |
| stmt_62 | StmtNode | load | 0x53de5c | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53de5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000823, 8) (register, 0x40a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53de5c | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000082b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53de5c | 34 |
| expr_69 | ExprNode | (unique, 0x10000833, 8) (register, 0x40a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53de5c | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000083b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53de60 | 36 |
| expr_73 | ExprNode | (unique, 0x1000084b, 8) (unique, 0x10000843, 8), (const, 0x48, 8) | — | — |
| stmt_74 | StmtNode | load | 0x53de60 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53de60 | 38 |
| expr_77 | ExprNode | (unique, 0x10000843, 8) (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53de60 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000084b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53de64 | 40 |
| expr_81 | ExprNode | (unique, 0x1000085b, 8) (unique, 0x10000853, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | load | 0x53de64 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53de64 | 42 |
| expr_85 | ExprNode | (unique, 0x1000086b, 8) (unique, 0x10000863, 8), (const, 0x54, 8) | — | — |
| stmt_86 | StmtNode | load | 0x53de64 | 43 |
| expr_87 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53de64 | 44 |
| expr_89 | ExprNode | (unique, 0x10000853, 8) (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53de64 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000085b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53de64 | 46 |
| expr_93 | ExprNode | (unique, 0x10000863, 8) (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53de64 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000086b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53de68 | 48 |
| expr_97 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x10000873, 8), (const, 0x58, 8) | — | — |
| stmt_98 | StmtNode | load | 0x53de68 | 49 |
| expr_99 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53de68 | 50 |
| expr_101 | ExprNode | (unique, 0x10000873, 8) (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53de68 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000087b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53de6c | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x53de70 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53de74 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x53de74 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53de78 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x53de78 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x53de7c | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x53de7c | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | store | 0x53de80 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046b, 8), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | store | 0x53de80 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x53de80 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53de80 | 63 |
| expr_127 | ExprNode | (unique, 0x10000063, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53de80 | 64 |
| expr_129 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53de80 | 65 |
| expr_131 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53de80 | 66 |
| expr_133 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53de80 | 67 |
| expr_135 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53de80 | 68 |
| expr_137 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53de80 | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000473, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x53de84 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | store | 0x53de84 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53de84 | 72 |
| expr_145 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53de84 | 73 |
| expr_147 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53de84 | 74 |
| expr_149 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53de84 | 75 |
| expr_151 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53de84 | 76 |
| expr_153 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53de84 | 77 |
| expr_155 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000029b, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53de84 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000483, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x53de88 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53de88 | 80 |
| expr_161 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53de88 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | assignment | 0x53de88 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53de88 | 83 |
| expr_167 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53de88 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049b, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x53de8c | 85 |
| expr_171 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x53de90 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x53de90 | 87 |
| expr_175 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53de90 | 88 |
| expr_177 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100000bb, 8), (const, 0x14, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53de90 | 89 |
| expr_179 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53de90 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ab, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53de94 | 91 |
| expr_183 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53de94 | 92 |
| expr_185 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x53de94 | 93 |
| expr_187 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x100005f3, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53de94 | 94 |
| expr_189 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100005fb, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53de94 | 95 |
| expr_191 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000603, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53de94 | 96 |
| expr_193 | ExprNode | (unique, 0x10000613, 8) (unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x53de94 | 97 |
| expr_195 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x10000613, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53de94 | 98 |
| expr_197 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000061b, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x53de94 | 99 |
| expr_199 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x10000623, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x53de94 | 100 |
| expr_201 | ExprNode | (unique, 0x10000633, 4) (const, 0x1b1, 4), (unique, 0x1000060b, 8) | — | — |
| stmt_202 | StmtNode | load | 0x53de94 | 101 |
| expr_203 | ExprNode | (unique, 0x10000637, 4) (const, 0x1b1, 4), (unique, 0x1000062b, 8) | — | — |
| stmt_204 | StmtNode | store | 0x53de98 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065b, 8), (unique, 0x10000633, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x53de98 | 103 |
| expr_207 | ExprNode | (unique, 0x1000063b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x53de98 | 104 |
| expr_209 | ExprNode | (unique, 0x10000643, 8) (unique, 0x1000063b, 8), (const, 0x14, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x53de98 | 105 |
| expr_211 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x10000643, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_212 | StmtNode | assignment | 0x53de98 | 106 |
| expr_213 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000064b, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x53de98 | 107 |
| expr_215 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x10000653, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x53de98 | 108 |
| expr_217 | ExprNode | (unique, 0x10000663, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x53de98 | 109 |
| expr_219 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x10000663, 8), (const, 0x14, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x53de98 | 110 |
| expr_221 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000066b, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_222 | StmtNode | assignment | 0x53de98 | 111 |
| expr_223 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000673, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x53de98 | 112 |
| expr_225 | ExprNode | (unique, 0x10000683, 8) (unique, 0x1000067b, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x53de98 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000683, 8), (unique, 0x10000637, 4) | — | — |
| stmt_228 | StmtNode | load | 0x53de9c | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x53de9c | 115 |
| expr_231 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x53de9c | 116 |
| expr_233 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | assignment | 0x53de9c | 117 |
| expr_235 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x53de9c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fb, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | store | 0x53dea0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x53dea0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x53dea0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x1000010b, 8), (const, 0x14, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x53dea0 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030b, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | load | 0x53dea4 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x53dea4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x53dea4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000011b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_252 | StmtNode | assignment | 0x53dea4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x53dea4 | 127 |
| expr_255 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53dea4 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004cb, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | store | 0x53dea8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x53dea8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x53dea8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000012b, 8), (const, 0x14, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x53dea8 | 132 |
| expr_265 | ExprNode | (unique, 0x100004db, 8) (unique, 0x10000333, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | assignment | 0x53dea8 | 133 |
| expr_267 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x53dea8 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e3, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x53deac | 135 |
| expr_271 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x53deac | 136 |
| expr_273 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x53deac | 137 |
| expr_275 | ExprNode | (unique, 0x10000693, 8) (unique, 0x1000068b, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x53deac | 138 |
| expr_277 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x10000693, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x53deac | 139 |
| expr_279 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x1000069b, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x53deac | 140 |
| expr_281 | ExprNode | (unique, 0x100006ab, 8) (unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x53deac | 141 |
| expr_283 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x100006ab, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x53deac | 142 |
| expr_285 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x100006b3, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x53deac | 143 |
| expr_287 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x100006bb, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | load | 0x53deac | 144 |
| expr_289 | ExprNode | (unique, 0x100006cb, 4) (const, 0x1b1, 4), (unique, 0x100006a3, 8) | — | — |
| stmt_290 | StmtNode | load | 0x53deac | 145 |
| expr_291 | ExprNode | (unique, 0x100006cf, 4) (const, 0x1b1, 4), (unique, 0x100006c3, 8) | — | — |
| stmt_292 | StmtNode | store | 0x53deb0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006eb, 8), (unique, 0x100006cb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x53deb0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x53deb0 | 148 |
| expr_297 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x10000153, 8), (const, 0x14, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x53deb0 | 149 |
| expr_299 | ExprNode | (unique, 0x100006db, 8) (unique, 0x100006d3, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_300 | StmtNode | assignment | 0x53deb0 | 150 |
| expr_301 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x100006db, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x53deb0 | 151 |
| expr_303 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x100006e3, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x53deb0 | 152 |
| expr_305 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x10000153, 8), (const, 0x14, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x53deb0 | 153 |
| expr_307 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x100006f3, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_308 | StmtNode | assignment | 0x53deb0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000703, 8) (unique, 0x100006fb, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x53deb0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x10000703, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | store | 0x53deb0 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070b, 8), (unique, 0x100006cf, 4) | — | — |
| stmt_314 | StmtNode | load | 0x53deb4 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x53deb4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x53deb4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_320 | StmtNode | assignment | 0x53deb4 | 160 |
| expr_321 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x53deb4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036b, 8), (const, 0xc, 8) | — | — |
| stmt_324 | StmtNode | store | 0x53deb8 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x53deb8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x53deb8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000017b, 8), (const, 0x14, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x53deb8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000503, 8) (unique, 0x1000037b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_332 | StmtNode | assignment | 0x53deb8 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000503, 8), (const, 0xc, 8) | — | — |
| stmt_334 | StmtNode | load | 0x53debc | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x53debc | 168 |
| expr_337 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x53debc | 169 |
| expr_339 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_340 | StmtNode | assignment | 0x53debc | 170 |
| expr_341 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x53debc | 171 |
| expr_343 | ExprNode | (unique, 0x10000513, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x53debc | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000513, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x53dec0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x53dec0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x53dec0 | 175 |
| expr_351 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000019b, 8), (const, 0x14, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x53dec0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000523, 8) (unique, 0x100003a3, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | assignment | 0x53dec0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000523, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x53dec0 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052b, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x53dec4 | 179 |
| expr_359 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x53dec4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000713, 8) (unique, 0x100001ab, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_362 | StmtNode | assignment | 0x53dec4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x10000713, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x53dec4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000723, 8) (unique, 0x1000071b, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x53dec4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000723, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x53dec4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000733, 8) (unique, 0x100001ab, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x53dec4 | 185 |
| expr_371 | ExprNode | (unique, 0x1000073b, 8) (unique, 0x10000733, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x53dec4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000743, 8) (unique, 0x1000073b, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x53dec4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000074b, 8) (unique, 0x10000743, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | load | 0x53dec4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000753, 4) (const, 0x1b1, 4), (unique, 0x1000072b, 8) | — | — |
| stmt_378 | StmtNode | load | 0x53dec4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000757, 4) (const, 0x1b1, 4), (unique, 0x1000074b, 8) | — | — |
| stmt_380 | StmtNode | store | 0x53dec8 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000773, 8), (unique, 0x10000753, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x53dec8 | 191 |
| expr_383 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x53dec8 | 192 |
| expr_385 | ExprNode | (unique, 0x1000075b, 8) (unique, 0x100001c3, 8), (const, 0x14, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x53dec8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000763, 8) (unique, 0x1000075b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_388 | StmtNode | assignment | 0x53dec8 | 194 |
| expr_389 | ExprNode | (unique, 0x1000076b, 8) (unique, 0x10000763, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x53dec8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000773, 8) (unique, 0x1000076b, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x53dec8 | 196 |
| expr_393 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x100001c3, 8), (const, 0x14, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x53dec8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000783, 8) (unique, 0x1000077b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_396 | StmtNode | assignment | 0x53dec8 | 198 |
| expr_397 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x10000783, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x53dec8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000793, 8) (unique, 0x1000078b, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | store | 0x53dec8 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000793, 8), (unique, 0x10000757, 4) | — | — |
| stmt_402 | StmtNode | load | 0x53decc | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x53decc | 202 |
| expr_405 | ExprNode | (unique, 0x100001db, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x53decc | 203 |
| expr_407 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_408 | StmtNode | assignment | 0x53decc | 204 |
| expr_409 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x53decc | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003db, 8), (const, 0xc, 8) | — | — |
| stmt_412 | StmtNode | store | 0x53ded0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x53ded0 | 207 |
| expr_415 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x53ded0 | 208 |
| expr_417 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100001eb, 8), (const, 0x14, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x53ded0 | 209 |
| expr_419 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x100003eb, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_420 | StmtNode | assignment | 0x53ded0 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000054b, 8), (const, 0xc, 8) | — | — |
| stmt_422 | StmtNode | load | 0x53ded4 | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x53ded4 | 212 |
| expr_425 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x53ded4 | 213 |
| expr_427 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100001fb, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_428 | StmtNode | assignment | 0x53ded4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x53ded4 | 215 |
| expr_431 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x53ded4 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055b, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | store | 0x53ded8 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x53ded8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x53ded8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000020b, 8), (const, 0x14, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x53ded8 | 220 |
| expr_441 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000413, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_442 | StmtNode | assignment | 0x53ded8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000573, 8) (unique, 0x1000056b, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x53ded8 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000573, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x53dedc | 223 |
| expr_447 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_448 | StmtNode | assignment | 0x53dedc | 224 |
| expr_449 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x1000079b, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x53dedc | 225 |
| expr_451 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x100007a3, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x53dedc | 226 |
| expr_453 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x100007ab, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x53dedc | 227 |
| expr_455 | ExprNode | (unique, 0x100007bb, 8) (unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_456 | StmtNode | assignment | 0x53dedc | 228 |
| expr_457 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x100007bb, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x53dedc | 229 |
| expr_459 | ExprNode | (unique, 0x100007cb, 8) (unique, 0x100007c3, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x53dedc | 230 |
| expr_461 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x100007cb, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | load | 0x53dedc | 231 |
| expr_463 | ExprNode | (unique, 0x100007db, 4) (const, 0x1b1, 4), (unique, 0x100007b3, 8) | — | — |
| stmt_464 | StmtNode | load | 0x53dedc | 232 |
| expr_465 | ExprNode | (unique, 0x100007df, 4) (const, 0x1b1, 4), (unique, 0x100007d3, 8) | — | — |
| stmt_466 | StmtNode | store | 0x53dee0 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007fb, 8), (unique, 0x100007db, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x53dee0 | 234 |
| expr_469 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x53dee0 | 235 |
| expr_471 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x10000223, 8), (const, 0x14, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x53dee0 | 236 |
| expr_473 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x100007e3, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_474 | StmtNode | assignment | 0x53dee0 | 237 |
| expr_475 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x100007eb, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x53dee0 | 238 |
| expr_477 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x100007f3, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x53dee0 | 239 |
| expr_479 | ExprNode | (unique, 0x10000803, 8) (unique, 0x10000223, 8), (const, 0x14, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x53dee0 | 240 |
| expr_481 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x10000803, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_482 | StmtNode | assignment | 0x53dee0 | 241 |
| expr_483 | ExprNode | (unique, 0x10000813, 8) (unique, 0x1000080b, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x53dee0 | 242 |
| expr_485 | ExprNode | (unique, 0x1000081b, 8) (unique, 0x10000813, 8), (const, 0x4, 8) | — | — |
| stmt_486 | StmtNode | store | 0x53dee0 | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000081b, 8), (unique, 0x100007df, 4) | — | — |
| stmt_488 | StmtNode | load | 0x53dee4 | 244 |
| expr_489 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x53dee4 | 245 |
| expr_491 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x53dee4 | 246 |
| expr_493 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000023b, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_494 | StmtNode | assignment | 0x53dee4 | 247 |
| expr_495 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x0, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x53dee4 | 248 |
| expr_497 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000443, 8), (const, 0xc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ddf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 1 | 0x53ddf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x53ddf4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x90, 8) | inferred |
| 3 | 0x53ddf4 | (unique, 0x1000002b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53ddf4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x90, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x90, 8) | inferred |
| 5 | 0x53ddf4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000033, 8), (const, 0x4, 8) | inferred |
| 6 | 0x53ddf8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x53ddf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xac, 8) | inferred |
| 8 | 0x53ddfc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x53ddfc | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x53ddfc | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53ddfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 12 | 0x53de04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x53de08 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x53de08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x53de0c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x53de14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x53de14 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 18 | 0x53de18 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 19 | 0x53de1c | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x53de20 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 21 | 0x53de3c | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x42652eed, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x42652eed, 4) | inferred |
| 22 | 0x53de44 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0xc0000000, 4) | inferred |
| 23 | 0x53de44 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x43340000, 4) | inferred |
| 24 | 0x53de48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa2e, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c8efa2e, 4) | inferred |
| 25 | 0x53de4c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x53de54 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x3c8efa2e, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x3c8efa2e, 4) | inferred |
| 27 | 0x53de58 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 28 | 0x53de5c | (unique, 0x1000082b, 8) = (unique, 0x10000823, 8) + (const, 0x40, 8) | (unique, 0x1000082b, 8) | (unique, 0x10000823, 8), (const, 0x40, 8) | exact |
| 29 | 0x53de5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x53de5c | (unique, 0x1000083b, 8) = (unique, 0x10000833, 8) + (const, 0x44, 8) | (unique, 0x1000083b, 8) | (unique, 0x10000833, 8), (const, 0x44, 8) | exact |
| 31 | 0x53de5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x53de5c | (unique, 0x10000823, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000823, 8) | (register, 0x40a8, 8) | inferred |
| 33 | 0x53de5c | (unique, 0xef00, 8) = cast((unique, 0x1000082b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000082b, 8) | inferred |
| 34 | 0x53de5c | (unique, 0x10000833, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000833, 8) | (register, 0x40a8, 8) | inferred |
| 35 | 0x53de5c | (unique, 0x1a2300, 8) = cast((unique, 0x1000083b, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000083b, 8) | inferred |
| 36 | 0x53de60 | (unique, 0x1000084b, 8) = (unique, 0x10000843, 8) + (const, 0x48, 8) | (unique, 0x1000084b, 8) | (unique, 0x10000843, 8), (const, 0x48, 8) | exact |
| 37 | 0x53de60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x53de60 | (unique, 0x10000843, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000843, 8) | (register, 0x40a8, 8) | inferred |
| 39 | 0x53de60 | (unique, 0xc000, 8) = cast((unique, 0x1000084b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084b, 8) | inferred |
| 40 | 0x53de64 | (unique, 0x1000085b, 8) = (unique, 0x10000853, 8) + (const, 0x50, 8) | (unique, 0x1000085b, 8) | (unique, 0x10000853, 8), (const, 0x50, 8) | exact |
| 41 | 0x53de64 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 42 | 0x53de64 | (unique, 0x1000086b, 8) = (unique, 0x10000863, 8) + (const, 0x54, 8) | (unique, 0x1000086b, 8) | (unique, 0x10000863, 8), (const, 0x54, 8) | exact |
| 43 | 0x53de64 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x53de64 | (unique, 0x10000853, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000853, 8) | (register, 0x40a8, 8) | inferred |
| 45 | 0x53de64 | (unique, 0xef00, 8) = cast((unique, 0x1000085b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000085b, 8) | inferred |
| 46 | 0x53de64 | (unique, 0x10000863, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000863, 8) | (register, 0x40a8, 8) | inferred |
| 47 | 0x53de64 | (unique, 0x1a2300, 8) = cast((unique, 0x1000086b, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000086b, 8) | inferred |
| 48 | 0x53de68 | (unique, 0x1000087b, 8) = (unique, 0x10000873, 8) + (const, 0x58, 8) | (unique, 0x1000087b, 8) | (unique, 0x10000873, 8), (const, 0x58, 8) | exact |
| 49 | 0x53de68 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x53de68 | (unique, 0x10000873, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000873, 8) | (register, 0x40a8, 8) | inferred |
| 51 | 0x53de68 | (unique, 0xc000, 8) = cast((unique, 0x1000087b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000087b, 8) | inferred |
| 52 | 0x53de6c | (register, 0x5020, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x53de70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x53de74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x53de74 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x53de78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x53de78 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x53de7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 59 | 0x53de7c | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x53de80 | *((unique, 0x1000046b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046b, 8), (register, 0x5020, 4) | exact |
| 61 | 0x53de80 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 62 | 0x53de80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 63 | 0x53de80 | (unique, 0x10000063, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x53de80 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 65 | 0x53de80 | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 66 | 0x53de80 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 67 | 0x53de80 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 68 | 0x53de80 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x53de80 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000473, 8), (const, 0x4, 8) | inferred |
| 70 | 0x53de84 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 71 | 0x53de84 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 72 | 0x53de84 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 73 | 0x53de84 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 74 | 0x53de84 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x53de84 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 76 | 0x53de84 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 77 | 0x53de84 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x1000029b, 8), (const, 0xc, 8) | inferred |
| 78 | 0x53de84 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000483, 8), (const, 0x8, 8) | inferred |
| 79 | 0x53de88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x53de88 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 81 | 0x53de88 | (unique, 0x100002ab, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 82 | 0x53de88 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 83 | 0x53de88 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x53de88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049b, 8), (const, 0x8, 8) | inferred |
| 85 | 0x53de8c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 86 | 0x53de90 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 87 | 0x53de90 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 88 | 0x53de90 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x14, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100000bb, 8), (const, 0x14, 8) | inferred |
| 89 | 0x53de90 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 90 | 0x53de90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ab, 8), (const, 0x8, 8) | inferred |
| 91 | 0x53de94 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 92 | 0x53de94 | (unique, 0x100005f3, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 93 | 0x53de94 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100005f3, 8), (const, 0x0, 8) | inferred |
| 94 | 0x53de94 | (unique, 0x10000603, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 95 | 0x53de94 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 96 | 0x53de94 | (unique, 0x10000613, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x10000613, 8) | (unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 97 | 0x53de94 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 98 | 0x53de94 | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000061b, 8), (const, 0x0, 8) | inferred |
| 99 | 0x53de94 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x4, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000623, 8), (const, 0x4, 8) | inferred |
| 100 | 0x53de94 | (unique, 0x10000633, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000633, 4) | (const, 0x1b1, 4), (unique, 0x1000060b, 8) | exact |
| 101 | 0x53de94 | (unique, 0x10000637, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000637, 4) | (const, 0x1b1, 4), (unique, 0x1000062b, 8) | exact |
| 102 | 0x53de98 | *((unique, 0x1000065b, 8)) = (unique, 0x10000633, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065b, 8), (unique, 0x10000633, 4) | exact |
| 103 | 0x53de98 | (unique, 0x1000063b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 104 | 0x53de98 | (unique, 0x10000643, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x14, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000063b, 8), (const, 0x14, 8) | inferred |
| 105 | 0x53de98 | (unique, 0x1000064b, 8) = ptradd((unique, 0x10000643, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000643, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 106 | 0x53de98 | (unique, 0x10000653, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0x1000064b, 8), (const, 0x0, 8) | inferred |
| 107 | 0x53de98 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 108 | 0x53de98 | (unique, 0x10000663, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000663, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 109 | 0x53de98 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x14, 8)) | (unique, 0x1000066b, 8) | (unique, 0x10000663, 8), (const, 0x14, 8) | inferred |
| 110 | 0x53de98 | (unique, 0x10000673, 8) = ptradd((unique, 0x1000066b, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 111 | 0x53de98 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (unique, 0x10000673, 8), (const, 0x0, 8) | inferred |
| 112 | 0x53de98 | (unique, 0x10000683, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x4, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000067b, 8), (const, 0x4, 8) | inferred |
| 113 | 0x53de98 | *((unique, 0x10000683, 8)) = (unique, 0x10000637, 4) |  | (const, 0x1b1, 4), (unique, 0x10000683, 8), (unique, 0x10000637, 4) | exact |
| 114 | 0x53de9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x53de9c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 116 | 0x53de9c | (unique, 0x100002f3, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 117 | 0x53de9c | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 118 | 0x53de9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8), (const, 0xc, 8) | inferred |
| 119 | 0x53dea0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 120 | 0x53dea0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 121 | 0x53dea0 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x14, 8)) | (unique, 0x1000030b, 8) | (unique, 0x1000010b, 8), (const, 0x14, 8) | inferred |
| 122 | 0x53dea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (const, 0xc, 8) | inferred |
| 123 | 0x53dea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x53dea4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 125 | 0x53dea4 | (unique, 0x1000031b, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000011b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 126 | 0x53dea4 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 127 | 0x53dea4 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 128 | 0x53dea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cb, 8), (const, 0x8, 8) | inferred |
| 129 | 0x53dea8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x53dea8 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 131 | 0x53dea8 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x14, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000012b, 8), (const, 0x14, 8) | inferred |
| 132 | 0x53dea8 | (unique, 0x100004db, 8) = ptradd((unique, 0x10000333, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004db, 8) | (unique, 0x10000333, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 133 | 0x53dea8 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 134 | 0x53dea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e3, 8), (const, 0x8, 8) | inferred |
| 135 | 0x53deac | (unique, 0x1000013b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 136 | 0x53deac | (unique, 0x1000068b, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x1000068b, 8) | (unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 137 | 0x53deac | (unique, 0x10000693, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (unique, 0x1000068b, 8), (const, 0x0, 8) | inferred |
| 138 | 0x53deac | (unique, 0x1000069b, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000693, 8), (const, 0x0, 8) | inferred |
| 139 | 0x53deac | (unique, 0x100006a3, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x0, 8)) | (unique, 0x100006a3, 8) | (unique, 0x1000069b, 8), (const, 0x0, 8) | inferred |
| 140 | 0x53deac | (unique, 0x100006ab, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x100006ab, 8) | (unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 141 | 0x53deac | (unique, 0x100006b3, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (unique, 0x100006ab, 8), (const, 0x0, 8) | inferred |
| 142 | 0x53deac | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100006b3, 8), (const, 0x0, 8) | inferred |
| 143 | 0x53deac | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x4, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100006bb, 8), (const, 0x4, 8) | inferred |
| 144 | 0x53deac | (unique, 0x100006cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006cb, 4) | (const, 0x1b1, 4), (unique, 0x100006a3, 8) | exact |
| 145 | 0x53deac | (unique, 0x100006cf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006cf, 4) | (const, 0x1b1, 4), (unique, 0x100006c3, 8) | exact |
| 146 | 0x53deb0 | *((unique, 0x100006eb, 8)) = (unique, 0x100006cb, 4) |  | (const, 0x1b1, 4), (unique, 0x100006eb, 8), (unique, 0x100006cb, 4) | exact |
| 147 | 0x53deb0 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 148 | 0x53deb0 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x14, 8)) | (unique, 0x100006d3, 8) | (unique, 0x10000153, 8), (const, 0x14, 8) | inferred |
| 149 | 0x53deb0 | (unique, 0x100006db, 8) = ptradd((unique, 0x100006d3, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100006db, 8) | (unique, 0x100006d3, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 150 | 0x53deb0 | (unique, 0x100006e3, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x0, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100006db, 8), (const, 0x0, 8) | inferred |
| 151 | 0x53deb0 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100006e3, 8), (const, 0x0, 8) | inferred |
| 152 | 0x53deb0 | (unique, 0x100006f3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x14, 8)) | (unique, 0x100006f3, 8) | (unique, 0x10000153, 8), (const, 0x14, 8) | inferred |
| 153 | 0x53deb0 | (unique, 0x100006fb, 8) = ptradd((unique, 0x100006f3, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100006fb, 8) | (unique, 0x100006f3, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 154 | 0x53deb0 | (unique, 0x10000703, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x0, 8)) | (unique, 0x10000703, 8) | (unique, 0x100006fb, 8), (const, 0x0, 8) | inferred |
| 155 | 0x53deb0 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x4, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000703, 8), (const, 0x4, 8) | inferred |
| 156 | 0x53deb0 | *((unique, 0x1000070b, 8)) = (unique, 0x100006cf, 4) |  | (const, 0x1b1, 4), (unique, 0x1000070b, 8), (unique, 0x100006cf, 4) | exact |
| 157 | 0x53deb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x53deb4 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 159 | 0x53deb4 | (unique, 0x10000363, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 160 | 0x53deb4 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 161 | 0x53deb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036b, 8), (const, 0xc, 8) | inferred |
| 162 | 0x53deb8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 163 | 0x53deb8 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 164 | 0x53deb8 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x14, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000017b, 8), (const, 0x14, 8) | inferred |
| 165 | 0x53deb8 | (unique, 0x10000503, 8) = ptradd((unique, 0x1000037b, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000503, 8) | (unique, 0x1000037b, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 166 | 0x53deb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000503, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000503, 8), (const, 0xc, 8) | inferred |
| 167 | 0x53debc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x53debc | (unique, 0x1000018b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 169 | 0x53debc | (unique, 0x1000038b, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x1000038b, 8) | (unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 170 | 0x53debc | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 171 | 0x53debc | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 172 | 0x53debc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000513, 8), (const, 0x8, 8) | inferred |
| 173 | 0x53dec0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 174 | 0x53dec0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 175 | 0x53dec0 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x14, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000019b, 8), (const, 0x14, 8) | inferred |
| 176 | 0x53dec0 | (unique, 0x10000523, 8) = ptradd((unique, 0x100003a3, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000523, 8) | (unique, 0x100003a3, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 177 | 0x53dec0 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 178 | 0x53dec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052b, 8), (const, 0x8, 8) | inferred |
| 179 | 0x53dec4 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 180 | 0x53dec4 | (unique, 0x10000713, 8) = ptradd((unique, 0x100001ab, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x10000713, 8) | (unique, 0x100001ab, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 181 | 0x53dec4 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000713, 8), (const, 0x0, 8) | inferred |
| 182 | 0x53dec4 | (unique, 0x10000723, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x0, 8)) | (unique, 0x10000723, 8) | (unique, 0x1000071b, 8), (const, 0x0, 8) | inferred |
| 183 | 0x53dec4 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000723, 8), (const, 0x0, 8) | inferred |
| 184 | 0x53dec4 | (unique, 0x10000733, 8) = ptradd((unique, 0x100001ab, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x10000733, 8) | (unique, 0x100001ab, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 185 | 0x53dec4 | (unique, 0x1000073b, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x0, 8)) | (unique, 0x1000073b, 8) | (unique, 0x10000733, 8), (const, 0x0, 8) | inferred |
| 186 | 0x53dec4 | (unique, 0x10000743, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (unique, 0x1000073b, 8), (const, 0x0, 8) | inferred |
| 187 | 0x53dec4 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x10000743, 8), (const, 0x4, 8)) | (unique, 0x1000074b, 8) | (unique, 0x10000743, 8), (const, 0x4, 8) | inferred |
| 188 | 0x53dec4 | (unique, 0x10000753, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000753, 4) | (const, 0x1b1, 4), (unique, 0x1000072b, 8) | exact |
| 189 | 0x53dec4 | (unique, 0x10000757, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000757, 4) | (const, 0x1b1, 4), (unique, 0x1000074b, 8) | exact |
| 190 | 0x53dec8 | *((unique, 0x10000773, 8)) = (unique, 0x10000753, 4) |  | (const, 0x1b1, 4), (unique, 0x10000773, 8), (unique, 0x10000753, 4) | exact |
| 191 | 0x53dec8 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 192 | 0x53dec8 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x14, 8)) | (unique, 0x1000075b, 8) | (unique, 0x100001c3, 8), (const, 0x14, 8) | inferred |
| 193 | 0x53dec8 | (unique, 0x10000763, 8) = ptradd((unique, 0x1000075b, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000763, 8) | (unique, 0x1000075b, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 194 | 0x53dec8 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (unique, 0x10000763, 8), (const, 0x0, 8) | inferred |
| 195 | 0x53dec8 | (unique, 0x10000773, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x0, 8)) | (unique, 0x10000773, 8) | (unique, 0x1000076b, 8), (const, 0x0, 8) | inferred |
| 196 | 0x53dec8 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x14, 8)) | (unique, 0x1000077b, 8) | (unique, 0x100001c3, 8), (const, 0x14, 8) | inferred |
| 197 | 0x53dec8 | (unique, 0x10000783, 8) = ptradd((unique, 0x1000077b, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000783, 8) | (unique, 0x1000077b, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 198 | 0x53dec8 | (unique, 0x1000078b, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x0, 8)) | (unique, 0x1000078b, 8) | (unique, 0x10000783, 8), (const, 0x0, 8) | inferred |
| 199 | 0x53dec8 | (unique, 0x10000793, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x4, 8)) | (unique, 0x10000793, 8) | (unique, 0x1000078b, 8), (const, 0x4, 8) | inferred |
| 200 | 0x53dec8 | *((unique, 0x10000793, 8)) = (unique, 0x10000757, 4) |  | (const, 0x1b1, 4), (unique, 0x10000793, 8), (unique, 0x10000757, 4) | exact |
| 201 | 0x53decc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x53decc | (unique, 0x100001db, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100001db, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 203 | 0x53decc | (unique, 0x100003d3, 8) = ptradd((unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 204 | 0x53decc | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 205 | 0x53decc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003db, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003db, 8), (const, 0xc, 8) | inferred |
| 206 | 0x53ded0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 207 | 0x53ded0 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 208 | 0x53ded0 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x14, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100001eb, 8), (const, 0x14, 8) | inferred |
| 209 | 0x53ded0 | (unique, 0x1000054b, 8) = ptradd((unique, 0x100003eb, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000054b, 8) | (unique, 0x100003eb, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 210 | 0x53ded0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054b, 8), (const, 0xc, 8) | inferred |
| 211 | 0x53ded4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x53ded4 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 213 | 0x53ded4 | (unique, 0x100003fb, 8) = ptradd((unique, 0x100001fb, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100001fb, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 214 | 0x53ded4 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 215 | 0x53ded4 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 216 | 0x53ded4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055b, 8), (const, 0x8, 8) | inferred |
| 217 | 0x53ded8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 218 | 0x53ded8 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 219 | 0x53ded8 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x14, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000020b, 8), (const, 0x14, 8) | inferred |
| 220 | 0x53ded8 | (unique, 0x1000056b, 8) = ptradd((unique, 0x10000413, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000413, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 221 | 0x53ded8 | (unique, 0x10000573, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 222 | 0x53ded8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000573, 8), (const, 0x8, 8) | inferred |
| 223 | 0x53dedc | (unique, 0x1000079b, 8) = ptradd((unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x1000079b, 8) | (unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 224 | 0x53dedc | (unique, 0x100007a3, 8) = ptrsub((unique, 0x1000079b, 8), (const, 0x0, 8)) | (unique, 0x100007a3, 8) | (unique, 0x1000079b, 8), (const, 0x0, 8) | inferred |
| 225 | 0x53dedc | (unique, 0x100007ab, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (unique, 0x100007a3, 8), (const, 0x0, 8) | inferred |
| 226 | 0x53dedc | (unique, 0x100007b3, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (unique, 0x100007ab, 8), (const, 0x0, 8) | inferred |
| 227 | 0x53dedc | (unique, 0x100007bb, 8) = ptradd((unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x100007bb, 8) | (unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 228 | 0x53dedc | (unique, 0x100007c3, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x0, 8)) | (unique, 0x100007c3, 8) | (unique, 0x100007bb, 8), (const, 0x0, 8) | inferred |
| 229 | 0x53dedc | (unique, 0x100007cb, 8) = ptrsub((unique, 0x100007c3, 8), (const, 0x0, 8)) | (unique, 0x100007cb, 8) | (unique, 0x100007c3, 8), (const, 0x0, 8) | inferred |
| 230 | 0x53dedc | (unique, 0x100007d3, 8) = ptrsub((unique, 0x100007cb, 8), (const, 0x4, 8)) | (unique, 0x100007d3, 8) | (unique, 0x100007cb, 8), (const, 0x4, 8) | inferred |
| 231 | 0x53dedc | (unique, 0x100007db, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007db, 4) | (const, 0x1b1, 4), (unique, 0x100007b3, 8) | exact |
| 232 | 0x53dedc | (unique, 0x100007df, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007df, 4) | (const, 0x1b1, 4), (unique, 0x100007d3, 8) | exact |
| 233 | 0x53dee0 | *((unique, 0x100007fb, 8)) = (unique, 0x100007db, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fb, 8), (unique, 0x100007db, 4) | exact |
| 234 | 0x53dee0 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 235 | 0x53dee0 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x14, 8)) | (unique, 0x100007e3, 8) | (unique, 0x10000223, 8), (const, 0x14, 8) | inferred |
| 236 | 0x53dee0 | (unique, 0x100007eb, 8) = ptradd((unique, 0x100007e3, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100007eb, 8) | (unique, 0x100007e3, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 237 | 0x53dee0 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x100007eb, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (unique, 0x100007eb, 8), (const, 0x0, 8) | inferred |
| 238 | 0x53dee0 | (unique, 0x100007fb, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x0, 8)) | (unique, 0x100007fb, 8) | (unique, 0x100007f3, 8), (const, 0x0, 8) | inferred |
| 239 | 0x53dee0 | (unique, 0x10000803, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x14, 8)) | (unique, 0x10000803, 8) | (unique, 0x10000223, 8), (const, 0x14, 8) | inferred |
| 240 | 0x53dee0 | (unique, 0x1000080b, 8) = ptradd((unique, 0x10000803, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000080b, 8) | (unique, 0x10000803, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 241 | 0x53dee0 | (unique, 0x10000813, 8) = ptrsub((unique, 0x1000080b, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (unique, 0x1000080b, 8), (const, 0x0, 8) | inferred |
| 242 | 0x53dee0 | (unique, 0x1000081b, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x4, 8)) | (unique, 0x1000081b, 8) | (unique, 0x10000813, 8), (const, 0x4, 8) | inferred |
| 243 | 0x53dee0 | *((unique, 0x1000081b, 8)) = (unique, 0x100007df, 4) |  | (const, 0x1b1, 4), (unique, 0x1000081b, 8), (unique, 0x100007df, 4) | exact |
| 244 | 0x53dee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x53dee4 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 246 | 0x53dee4 | (unique, 0x1000043b, 8) = ptradd((unique, 0x1000023b, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000023b, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 247 | 0x53dee4 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 248 | 0x53dee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000443, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000443, 8), (const, 0xc, 8) | inferred |
| 249 | 0x53dee8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 250 | 0x53dee8 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 251 | 0x53dee8 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x14, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000024b, 8), (const, 0x14, 8) | inferred |
| 252 | 0x53dee8 | (unique, 0x10000593, 8) = ptradd((unique, 0x10000453, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000593, 8) | (unique, 0x10000453, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 253 | 0x53dee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000593, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000593, 8), (const, 0xc, 8) | inferred |
| 254 | 0x53df00 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ddd8\n0x53df00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ddd8 | 0x53df00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ddd8\n0x53df03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ddd8 | 0x53df03 | 75 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |
| parameter | camPtr | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x1000046b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000065b, 8) |
| global_write | addr: (unique, 0x10000683, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006eb, 8) |
| global_write | addr: (unique, 0x1000070b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000773, 8) |
| global_write | addr: (unique, 0x10000793, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007fb, 8) |
| global_write | addr: (unique, 0x1000081b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcFrustumInfo["CalcFrustumInfo"]
    atan2f_callee["atan2f"]
    CalcFrustumInfo -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    CalcFrustumInfo -->|"call"| sinf_callee
    sinf_callee["sinf"]
    CalcFrustumInfo -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x53de20` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x53de4c` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x53de58` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873c98` | — | — | INDIRECTION | No | Yes |
| `0x8bd8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | FxManager_c::CalcFrustumInfo | FxManager_c | WRITE | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

