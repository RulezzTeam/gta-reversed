# Function: `Update`

> **Qualified Name:** `FxManager_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53df04` |
| **Signature** | `void Update(FxManager_c * this, RwCamera * camPtr, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x53df04` .. `0x53e08f` |

## Function Metadata

**Comment:**

fxManager.cpp:324
DWARF DIE: 783025
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(FxManager_c * this, RwCamera * camPtr, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53df04
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void Update(FxManager_c * this, RwCamera * camPtr, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Update @ 0x320290 | FxSystemBP_c
 * CALLEE: Update @ 0x321290 | FxSystem_c
 * CALLEE: DestroyFxSystem @ 0x53e090 | FxManager_c
 * TYPE: float | float
 * TYPE: RwCamera * | RwCamera
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:324
   DWARF DIE: 783025
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(FxManager_c * this, RwCamera * camPtr, float deltaTime) */

void __thiscall FxManager_c::Update(FxManager_c *this,RwCamera *camPtr,float deltaTime)

{
  FxSystem_c *this_00;
  RwReal RVar1;
  bool8 bVar2;
  void *pvVar3;
  FxSystemBP_c *this_01;
  FxSystem_c *pFVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: FxSystemBP_c * fxSysBPPtr@[???]
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
                    /* Begin: inline void CalcFrustumInfo(FxManager_c * this, RwCamera * camPtr)
                       Unresolved local var: RwMatrix * camMatPtr@[???]
                       Unresolved local var: RwV2d * pVw@[???]
                       Unresolved local var: float dy@[???]
                       Unresolved local var: float dw@[???]
                       Unresolved local var: float beta@[???]
                       Unresolved local var: float alpha@[???]
                       Unresolved local var: float sa@[???]
                       Unresolved local var: float sb@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: RwV3d c@[???] */
  fVar7 = (camPtr->viewWindow).x;
  fVar5 = (camPtr->viewWindow).y;
  fVar8 = camPtr->farPlane;
  pvVar3 = (camPtr->object).object.parent;
  fVar5 = SQRT(fVar5 * fVar5 + fVar7 * fVar7);
                    /* Begin: inline float ATan2(float y, float x) */
  fVar7 = atan2f(fVar5,1.0);
                    /* Begin: inline float Sin(float f) */
  fVar6 = sinf((fVar7 * 57.295826 * -2.0 + 180.0) * 0.01745328);
  fVar7 = sinf(fVar7 * 57.295826 * 0.01745328);
  fVar9 = *(float *)((long)pvVar3 + 0x44);
  fVar10 = *(float *)((long)pvVar3 + 0x48);
  fVar11 = *(float *)((long)pvVar3 + 0x54);
  fVar12 = *(float *)((long)pvVar3 + 0x58);
  fVar7 = fVar7 * ((fVar8 * SQRT(fVar5 * fVar5 + 1.0)) / fVar6);
  (this->m_frustumInfo).m_boundingSphere.m_center.x =
       *(float *)((long)pvVar3 + 0x50) + fVar7 * *(float *)((long)pvVar3 + 0x40);
  (this->m_frustumInfo).m_boundingSphere.m_center.y = fVar11 + fVar7 * fVar9;
  (this->m_frustumInfo).m_boundingSphere.m_center.z = fVar12 + fVar7 * fVar10;
  (this->m_frustumInfo).m_boundingSphere.m_radius = fVar7;
  this_01 = (FxSystemBP_c *)(this->m_fxSystemBPList).m_head;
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
  for (; this_01 != (FxSystemBP_c *)0x0;
      this_01 = (FxSystemBP_c *)(this_01->super_ListItem_c).m_next) {
    FxSystemBP_c::Update(this_01,deltaTime);
  }
  pFVar4 = (FxSystem_c *)(this->m_fxSystemList).m_head;
  while (this_00 = pFVar4, this_00 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: FxSystem_c * nextPtr@[???] */
    pFVar4 = (FxSystem_c *)(this_00->super_ListItem_c).m_next;
    bVar2 = FxSystem_c::Update(this_00,camPtr,deltaTime);
    if (bVar2 != '\0') {
      DestroyFxSystem(this,this_00);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53df28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 1 | `0x53df28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x53df28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53df28` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53df28` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53df28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000005b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53df2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x53df2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53df30` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x53df30` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53df30` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53df30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53df38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 13 | `0x53df3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 14 | `0x53df3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x53df40` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 16 | `0x53df48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x53df48` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 18 | `0x53df4c` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 19 | `0x53df50` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 20 | `0x53df54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Direct function call |
| 21 | `0x53df70` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x42652eed, 4)` | Floating-point multiplication |
| 22 | `0x53df78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 23 | `0x53df78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x43340000, 4)` | Floating-point addition |
| 24 | `0x53df7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| 25 | `0x53df80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 26 | `0x53df88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| 27 | `0x53df8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 28 | `0x53df90` | **INT_ADD** | `(unique, 0x100008c3, 8)` | `(unique, 0x100008bb, 8), (const, 0x40, 8)` | Integer addition |
| 29 | `0x53df90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x53df90` | **INT_ADD** | `(unique, 0x100008d3, 8)` | `(unique, 0x100008cb, 8), (const, 0x44, 8)` | Integer addition |
| 31 | `0x53df90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x53df90` | **CAST** | `(unique, 0x100008bb, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 33 | `0x53df90` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008c3, 8)` | Type cast without changing bit representation |
| 34 | `0x53df90` | **CAST** | `(unique, 0x100008cb, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 35 | `0x53df90` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008d3, 8)` | Type cast without changing bit representation |
| 36 | `0x53df94` | **INT_ADD** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008db, 8), (const, 0x48, 8)` | Integer addition |
| 37 | `0x53df94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x53df94` | **CAST** | `(unique, 0x100008db, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 39 | `0x53df94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008e3, 8)` | Type cast without changing bit representation |
| 40 | `0x53df98` | **INT_ADD** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008eb, 8), (const, 0x50, 8)` | Integer addition |
| 41 | `0x53df98` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 42 | `0x53df98` | **INT_ADD** | `(unique, 0x10000903, 8)` | `(unique, 0x100008fb, 8), (const, 0x54, 8)` | Integer addition |
| 43 | `0x53df98` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x53df98` | **CAST** | `(unique, 0x100008eb, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 45 | `0x53df98` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008f3, 8)` | Type cast without changing bit representation |
| 46 | `0x53df98` | **CAST** | `(unique, 0x100008fb, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 47 | `0x53df98` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000903, 8)` | Type cast without changing bit representation |
| 48 | `0x53df9c` | **INT_ADD** | `(unique, 0x10000913, 8)` | `(unique, 0x1000090b, 8), (const, 0x58, 8)` | Integer addition |
| 49 | `0x53df9c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x53df9c` | **CAST** | `(unique, 0x1000090b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 51 | `0x53df9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000913, 8)` | Type cast without changing bit representation |
| 52 | `0x53dfa0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 53 | `0x53dfa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 54 | `0x53dfa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 55 | `0x53dfa8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x53dfac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 57 | `0x53dfac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x53dfb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 59 | `0x53dfb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x53dfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 61 | `0x53dfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 62 | `0x53dfb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53dfb4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53dfb4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53dfb4` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x53dfb4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53dfb4` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x53dfb4` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x53dfb4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x53dfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 71 | `0x53dfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 72 | `0x53dfb8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53dfb8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53dfb8` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53dfb8` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53dfb8` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53dfb8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x53dfb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x53dfbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x53dfbc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x53dfbc` | **PTRADD** | `(unique, 0x1000030b, 8)` | `(unique, 0x100000c3, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x53dfbc` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x53dfbc` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53dfbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000513, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x53dfc0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x53dfc4` | **LOAD** | `(unique, 0x1000091b, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8)` | Load value from memory address |
| 87 | `0x53dfc4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x53dfc4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x53dfc4` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000091b, 8)` | Type cast without changing bit representation |
| 90 | `0x53dfc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x53dfc8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53dfc8` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100000eb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x53dfc8` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x53dfc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000523, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x53dfcc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53dfcc` | **PTRADD** | `(unique, 0x1000066b, 8)` | `(unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x53dfcc` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x53dfcc` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x53dfcc` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x53dfcc` | **PTRADD** | `(unique, 0x1000068b, 8)` | `(unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x53dfcc` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x53dfcc` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x53dfcc` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x1000069b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x53dfcc` | **LOAD** | `(unique, 0x100006ab, 4)` | `(const, 0x1b1, 4), (unique, 0x10000683, 8)` | Load value from memory address |
| 105 | `0x53dfcc` | **LOAD** | `(unique, 0x100006af, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 106 | `0x53dfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8), (unique, 0x100006ab, 4)` | Store value to memory address |
| 107 | `0x53dfd0` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x53dfd0` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006b3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x53dfd0` | **PTRADD** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x53dfd0` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x53dfd0` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x53dfd0` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x53dfd0` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006db, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x53dfd0` | **PTRADD** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x53dfd0` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100006eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x53dfd0` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x100006f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x53dfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fb, 8), (unique, 0x100006af, 4)` | Store value to memory address |
| 118 | `0x53dfd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x53dfd4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x53dfd4` | **PTRADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x53dfd4` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x53dfd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000363, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x53dfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x53dfd8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x53dfd8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000013b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x53dfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000373, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x53dfdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x53dfdc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x53dfdc` | **PTRADD** | `(unique, 0x10000383, 8)` | `(unique, 0x1000014b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x53dfdc` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x53dfdc` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x53dfdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000543, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x53dfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 134 | `0x53dfe0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x53dfe0` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x1000015b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x53dfe0` | **PTRADD** | `(unique, 0x10000553, 8)` | `(unique, 0x1000039b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x53dfe0` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x53dfe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x53dfe4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x53dfe4` | **PTRADD** | `(unique, 0x10000703, 8)` | `(unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x53dfe4` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x53dfe4` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x53dfe4` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x53dfe4` | **PTRADD** | `(unique, 0x10000723, 8)` | `(unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x53dfe4` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x53dfe4` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x53dfe4` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000733, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x53dfe4` | **LOAD** | `(unique, 0x10000743, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071b, 8)` | Load value from memory address |
| 149 | `0x53dfe4` | **LOAD** | `(unique, 0x10000747, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8)` | Load value from memory address |
| 150 | `0x53dfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000763, 8), (unique, 0x10000743, 4)` | Store value to memory address |
| 151 | `0x53dfe8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x53dfe8` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x10000183, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x53dfe8` | **PTRADD** | `(unique, 0x10000753, 8)` | `(unique, 0x1000074b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x53dfe8` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x53dfe8` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x1000075b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x53dfe8` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000183, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x53dfe8` | **PTRADD** | `(unique, 0x10000773, 8)` | `(unique, 0x1000076b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x53dfe8` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x53dfe8` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x1000077b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x53dfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x10000747, 4)` | Store value to memory address |
| 161 | `0x53dfec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x53dfec` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x53dfec` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x1000019b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x53dfec` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x53dfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x53dff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 167 | `0x53dff0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x53dff0` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100001ab, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x53dff0` | **PTRADD** | `(unique, 0x1000057b, 8)` | `(unique, 0x100003e3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x53dff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x53dff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x53dff4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x53dff4` | **PTRADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x53dff4` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x53dff4` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x53dff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x53dff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 178 | `0x53dff8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x53dff8` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100001cb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x53dff8` | **PTRADD** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000040b, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x53dff8` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x53dff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x53dffc` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x53dffc` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x53dffc` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x1000078b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x53dffc` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000793, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x53dffc` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x1000079b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x53dffc` | **PTRADD** | `(unique, 0x100007ab, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x53dffc` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x53dffc` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x100007b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x53dffc` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100007bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x53dffc` | **LOAD** | `(unique, 0x100007cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a3, 8)` | Load value from memory address |
| 193 | `0x53dffc` | **LOAD** | `(unique, 0x100007cf, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8)` | Load value from memory address |
| 194 | `0x53e000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007eb, 8), (unique, 0x100007cb, 4)` | Store value to memory address |
| 195 | `0x53e000` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x53e000` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x100001f3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x53e000` | **PTRADD** | `(unique, 0x100007db, 8)` | `(unique, 0x100007d3, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x53e000` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x100007db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x53e000` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x100007e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x53e000` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x100001f3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x53e000` | **PTRADD** | `(unique, 0x100007fb, 8)` | `(unique, 0x100007f3, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x53e000` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100007fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x53e000` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x10000803, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x53e000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8), (unique, 0x100007cf, 4)` | Store value to memory address |
| 205 | `0x53e004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x53e004` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x53e004` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000020b, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x53e004` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x53e004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000443, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x53e008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 211 | `0x53e008` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x53e008` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000021b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x53e008` | **PTRADD** | `(unique, 0x100005c3, 8)` | `(unique, 0x10000453, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x53e008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x53e00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x53e00c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x53e00c` | **PTRADD** | `(unique, 0x10000463, 8)` | `(unique, 0x1000022b, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x53e00c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x53e00c` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x53e00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x53e010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 222 | `0x53e010` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x53e010` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000023b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x53e010` | **PTRADD** | `(unique, 0x100005e3, 8)` | `(unique, 0x1000047b, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x53e010` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x53e010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x53e014` | **PTRADD** | `(unique, 0x10000813, 8)` | `(unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x53e014` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x10000813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x53e014` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x1000081b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x53e014` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x53e014` | **PTRADD** | `(unique, 0x10000833, 8)` | `(unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x53e014` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x10000833, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x53e014` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x1000083b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x53e014` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000843, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x53e014` | **LOAD** | `(unique, 0x10000853, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082b, 8)` | Load value from memory address |
| 236 | `0x53e014` | **LOAD** | `(unique, 0x10000857, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8)` | Load value from memory address |
| 237 | `0x53e018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000873, 8), (unique, 0x10000853, 4)` | Store value to memory address |
| 238 | `0x53e018` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x53e018` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000253, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x53e018` | **PTRADD** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x53e018` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x53e018` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x1000086b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x53e018` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000253, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x53e018` | **PTRADD** | `(unique, 0x10000883, 8)` | `(unique, 0x1000087b, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x53e018` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000883, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x53e018` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x1000088b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x53e018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000893, 8), (unique, 0x10000857, 4)` | Store value to memory address |
| 248 | `0x53e01c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x53e01c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x53e01c` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000026b, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x53e01c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x53e01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ab, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x53e020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 254 | `0x53e020` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x53e020` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x1000027b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x53e020` | **PTRADD** | `(unique, 0x1000060b, 8)` | `(unique, 0x100004bb, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x53e020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x53e024` | **INT_NOTEQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x53e024` | **CBRANCH** | `` | `(ram, 0x53e03c, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 260 | `0x53e024` | **MULTIEQUAL** | `(unique, 0x10000039, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x53e030` | **CALL** | `` | `(ram, 0x320290, 8), (unique, 0x10000039, 8), (register, 0x5000, 4)` | Direct function call |
| 262 | `0x53e034` | **LOAD** | `(unique, 0x10000923, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x53e034` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x53e034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x53e034` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000923, 8)` | Type cast without changing bit representation |
| 266 | `0x53e03c` | **LOAD** | `(unique, 0x1000092b, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 267 | `0x53e03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x53e03c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x53e03c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000092b, 8)` | Type cast without changing bit representation |
| 270 | `0x53e040` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x53e040` | **CBRANCH** | `` | `(ram, 0x53e074, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 272 | `0x53e040` | **MULTIEQUAL** | `(unique, 0x100008b3, 8)` | `(unique, 0x1000089b, 8), (unique, 0x100008a3, 8), (unique, 0x100008ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x53e040` | **COPY** | `(unique, 0x1000089b, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 274 | `0x53e040` | **COPY** | `(unique, 0x10000042, 8)` | `(unique, 0x100008b3, 8)` | Direct copy/assignment of a value |
| 275 | `0x53e044` | **LOAD** | `(unique, 0x10000933, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x53e044` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x53e044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x53e044` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000933, 8)` | Type cast without changing bit representation |
| 279 | `0x53e054` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321290, 8), (unique, 0x10000042, 8), (register, 0x4008, 8), (...` | Direct function call |
| 280 | `0x53e05c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 281 | `0x53e05c` | **CBRANCH** | `` | `(ram, 0x53e06c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 282 | `0x53e05c` | **COPY** | `(unique, 0x100008a3, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 283 | `0x53e068` | **CALL** | `` | `(ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x10000042, 8)` | Direct function call |
| 284 | `0x53e068` | **COPY** | `(unique, 0x100008ab, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 285 | `0x53e08c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 277 | 294 | 17 |
| camPtr | (register, 0x4008, 8) | ? | — | 294 | 1411 | 1117 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 172 | 192 | 20 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 166 | 190 | 24 |
| fVar6 | (register, 0x5000, 4) | ? | — | 130 | 177 | 47 |
| fVar5 | (register, 0x5000, 4) | ? | — | 46 | 60 | 14 |
| fVar5 | (register, 0x5000, 4) | ? | — | 67 | 90 | 23 |
| pFVar4 | (unique, 0x1000089b, 8) | ? | — | 1341 | 1617 | 276 |
| pFVar4 | (unique, 0x100008a3, 8) | ? | — | 1341 | 1618 | 277 |
| pFVar4 | (unique, 0x100008ab, 8) | ? | — | 1341 | 1619 | 278 |
| pFVar4 | (unique, 0x100008b3, 8) | ? | — | 1341 | 1620 | 279 |
| pFVar4 | (register, 0x40b0, 8) | ? | — | 1618 | 1636 | 18 |
| this_01 | (unique, 0x10000039, 8) | ? | — | 270 | 1415 | 1145 |
| this_01 | (register, 0x40a8, 8) | ? | — | 1339 | 1633 | 294 |
| this_01 | (register, 0x40a8, 8) | ? | — | 1339 | 1634 | 295 |
| fVar10 | (register, 0x5080, 4) | ? | — | 154 | 191 | 37 |
| fVar9 | (register, 0x5060, 4) | ? | — | 148 | 189 | 41 |
| fVar8 | (register, 0x5040, 4) | ? | — | 52 | 84 | 32 |
| fVar7 | (register, 0x5000, 4) | ? | — | 90 | 112 | 22 |
| fVar7 | (register, 0x5000, 4) | ? | — | 182 | 200 | 18 |
| fVar7 | (register, 0x5000, 4) | ? | — | 140 | 182 | 42 |
| fVar7 | (register, 0x5020, 4) | ? | — | 40 | 65 | 25 |
| pvVar3 | (register, 0x40a8, 8) | ? | — | 58 | 1631 | 1573 |
| bVar2 | (register, 0x4000, 1) | ? | — | 294 | 297 | 3 |
| RVar1 | (unique, 0x100006af, 4) | ? | — | 1548 | 1559 | 11 |
| RVar1 | (unique, 0x10000747, 4) | ? | — | 1569 | 1578 | 9 |
| RVar1 | (unique, 0x100007cf, 4) | ? | — | 1588 | 1597 | 9 |
| RVar1 | (unique, 0x10000857, 4) | ? | — | 1607 | 1616 | 9 |
| this_00 | (unique, 0x10000042, 8) | ? | — | 284 | 1620 | 1336 |
| this | (register, 0x4000, 8) | ? | — | 302 | 1554 | 1252 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| camPtr | RwCamera * | 1 |
| this | FxManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar4 | (unique, 0x100008b3, 8) | 0x53e040 | COPY@0x53e040 |
| this_01 | (unique, 0x10000039, 8) | 0x53e024 | INT_NOTEQUAL@0x53e024, CALL@0x53e030, PTRSUB@0x53e034 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 111

## Decompiler AST

Nodes: 581 | Edges: 580

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53df04 | — |
| block_1 | BlockNode | B1 | 0x53e024 | — |
| block_2 | BlockNode | B2 | 0x53e028 | — |
| block_3 | BlockNode | B3 | 0x53e03c | — |
| block_4 | BlockNode | B4 | 0x53e040 | — |
| block_5 | BlockNode | B5 | 0x53e044 | — |
| block_6 | BlockNode | B6 | 0x53e060 | — |
| block_7 | BlockNode | B7 | 0x53e074 | — |
| stmt_0 | StmtNode | load | 0x53df28 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53df28 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53df28 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53df28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53df28 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53df28 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000005b, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x53df2c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53df2c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xac, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53df30 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53df30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53df30 | 10 |
| expr_21 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53df30 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53df38 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53df3c | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53df3c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53df40 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53df48 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53df48 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53df4c | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53df50 | 19 |
| expr_39 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | call | 0x53df54 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_42 | StmtNode | assignment | 0x53df70 | 21 |
| expr_43 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x42652eed, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x53df78 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (const, 0xc0000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53df78 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x43340000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53df7c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c8efa2e, 4) | — | — |
| stmt_50 | StmtNode | call | 0x53df80 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53df88 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (const, 0x3c8efa2e, 4) | — | — |
| stmt_54 | StmtNode | call | 0x53df8c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53df90 | 28 |
| expr_57 | ExprNode | (unique, 0x100008c3, 8) (unique, 0x100008bb, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | load | 0x53df90 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53df90 | 30 |
| expr_61 | ExprNode | (unique, 0x100008d3, 8) (unique, 0x100008cb, 8), (const, 0x44, 8) | — | — |
| stmt_62 | StmtNode | load | 0x53df90 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53df90 | 32 |
| expr_65 | ExprNode | (unique, 0x100008bb, 8) (register, 0x40a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53df90 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008c3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53df90 | 34 |
| expr_69 | ExprNode | (unique, 0x100008cb, 8) (register, 0x40a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53df90 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100008d3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53df94 | 36 |
| expr_73 | ExprNode | (unique, 0x100008e3, 8) (unique, 0x100008db, 8), (const, 0x48, 8) | — | — |
| stmt_74 | StmtNode | load | 0x53df94 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53df94 | 38 |
| expr_77 | ExprNode | (unique, 0x100008db, 8) (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53df94 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008e3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53df98 | 40 |
| expr_81 | ExprNode | (unique, 0x100008f3, 8) (unique, 0x100008eb, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | load | 0x53df98 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53df98 | 42 |
| expr_85 | ExprNode | (unique, 0x10000903, 8) (unique, 0x100008fb, 8), (const, 0x54, 8) | — | — |
| stmt_86 | StmtNode | load | 0x53df98 | 43 |
| expr_87 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53df98 | 44 |
| expr_89 | ExprNode | (unique, 0x100008eb, 8) (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53df98 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008f3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53df98 | 46 |
| expr_93 | ExprNode | (unique, 0x100008fb, 8) (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53df98 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000903, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53df9c | 48 |
| expr_97 | ExprNode | (unique, 0x10000913, 8) (unique, 0x1000090b, 8), (const, 0x58, 8) | — | — |
| stmt_98 | StmtNode | load | 0x53df9c | 49 |
| expr_99 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53df9c | 50 |
| expr_101 | ExprNode | (unique, 0x1000090b, 8) (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53df9c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000913, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53dfa0 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x53dfa4 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53dfa8 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x53dfa8 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53dfac | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x53dfac | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x53dfb0 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x53dfb0 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | store | 0x53dfb4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e3, 8), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | store | 0x53dfb4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x53dfb4 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53dfb4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53dfb4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53dfb4 | 65 |
| expr_131 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53dfb4 | 66 |
| expr_133 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53dfb4 | 67 |
| expr_135 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53dfb4 | 68 |
| expr_137 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53dfb4 | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004eb, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x53dfb8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | store | 0x53dfb8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53dfb8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53dfb8 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53dfb8 | 74 |
| expr_149 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53dfb8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53dfb8 | 76 |
| expr_153 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53dfb8 | 77 |
| expr_155 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002fb, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53dfb8 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004fb, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x53dfbc | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53dfbc | 80 |
| expr_161 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53dfbc | 81 |
| expr_163 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100000c3, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | assignment | 0x53dfbc | 82 |
| expr_165 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53dfbc | 83 |
| expr_167 | ExprNode | (unique, 0x10000513, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53dfbc | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000513, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x53dfc0 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x53dfc4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000091b, 8) (const, 0x1b1, 4), (unique, 0x1000032b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x53dfc4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53dfc4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53dfc4 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000091b, 8) | — | — |
| stmt_180 | StmtNode | store | 0x53dfc8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x53dfc8 | 91 |
| expr_183 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53dfc8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100000eb, 8), (const, 0x14, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53dfc8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000523, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53dfc8 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000523, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53dfcc | 95 |
| expr_191 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53dfcc | 96 |
| expr_193 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x53dfcc | 97 |
| expr_195 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000066b, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53dfcc | 98 |
| expr_197 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000673, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x53dfcc | 99 |
| expr_199 | ExprNode | (unique, 0x10000683, 8) (unique, 0x1000067b, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53dfcc | 100 |
| expr_201 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x53dfcc | 101 |
| expr_203 | ExprNode | (unique, 0x10000693, 8) (unique, 0x1000068b, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x53dfcc | 102 |
| expr_205 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x10000693, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x53dfcc | 103 |
| expr_207 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x1000069b, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x53dfcc | 104 |
| expr_209 | ExprNode | (unique, 0x100006ab, 4) (const, 0x1b1, 4), (unique, 0x10000683, 8) | — | — |
| stmt_210 | StmtNode | load | 0x53dfcc | 105 |
| expr_211 | ExprNode | (unique, 0x100006af, 4) (const, 0x1b1, 4), (unique, 0x100006a3, 8) | — | — |
| stmt_212 | StmtNode | store | 0x53dfd0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d3, 8), (unique, 0x100006ab, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x53dfd0 | 107 |
| expr_215 | ExprNode | (unique, 0x100006b3, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x53dfd0 | 108 |
| expr_217 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x100006b3, 8), (const, 0x14, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x53dfd0 | 109 |
| expr_219 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x100006bb, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_220 | StmtNode | assignment | 0x53dfd0 | 110 |
| expr_221 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x100006c3, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x53dfd0 | 111 |
| expr_223 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x100006cb, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x53dfd0 | 112 |
| expr_225 | ExprNode | (unique, 0x100006db, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x53dfd0 | 113 |
| expr_227 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x100006db, 8), (const, 0x14, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x53dfd0 | 114 |
| expr_229 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x100006e3, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_230 | StmtNode | assignment | 0x53dfd0 | 115 |
| expr_231 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x100006eb, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x53dfd0 | 116 |
| expr_233 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x100006f3, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | store | 0x53dfd0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fb, 8), (unique, 0x100006af, 4) | — | — |
| stmt_236 | StmtNode | load | 0x53dfd4 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x53dfd4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x53dfd4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_242 | StmtNode | assignment | 0x53dfd4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x53dfd4 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000363, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | store | 0x53dfd8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x53dfd8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x53dfd8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000013b, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x53dfd8 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000373, 8), (const, 0xc, 8) | — | — |
| stmt_254 | StmtNode | load | 0x53dfdc | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53dfdc | 128 |
| expr_257 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x53dfdc | 129 |
| expr_259 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000014b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_260 | StmtNode | assignment | 0x53dfdc | 130 |
| expr_261 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x53dfdc | 131 |
| expr_263 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x53dfdc | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000543, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | store | 0x53dfe0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x53dfe0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x53dfe0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x1000015b, 8), (const, 0x14, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x53dfe0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000039b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x53dfe0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x10000553, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x53dfe0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055b, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x53dfe4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x53dfe4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000703, 8) (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x53dfe4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x10000703, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x53dfe4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000713, 8) (unique, 0x1000070b, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x53dfe4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x10000713, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x53dfe4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000723, 8) (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_290 | StmtNode | assignment | 0x53dfe4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000723, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x53dfe4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000733, 8) (unique, 0x1000072b, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x53dfe4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000073b, 8) (unique, 0x10000733, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | load | 0x53dfe4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000743, 4) (const, 0x1b1, 4), (unique, 0x1000071b, 8) | — | — |
| stmt_298 | StmtNode | load | 0x53dfe4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000747, 4) (const, 0x1b1, 4), (unique, 0x1000073b, 8) | — | — |
| stmt_300 | StmtNode | store | 0x53dfe8 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000763, 8), (unique, 0x10000743, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x53dfe8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x53dfe8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000074b, 8) (unique, 0x10000183, 8), (const, 0x14, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x53dfe8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000753, 8) (unique, 0x1000074b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_308 | StmtNode | assignment | 0x53dfe8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000075b, 8) (unique, 0x10000753, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x53dfe8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000763, 8) (unique, 0x1000075b, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x53dfe8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000076b, 8) (unique, 0x10000183, 8), (const, 0x14, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x53dfe8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000773, 8) (unique, 0x1000076b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_316 | StmtNode | assignment | 0x53dfe8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x10000773, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x53dfe8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000783, 8) (unique, 0x1000077b, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | store | 0x53dfe8 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x10000747, 4) | — | — |
| stmt_322 | StmtNode | load | 0x53dfec | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x53dfec | 162 |
| expr_325 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x53dfec | 163 |
| expr_327 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x1000019b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_328 | StmtNode | assignment | 0x53dfec | 164 |
| expr_329 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x53dfec | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d3, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | store | 0x53dff0 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x53dff0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x53dff0 | 168 |
| expr_337 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100001ab, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x53dff0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x100003e3, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_340 | StmtNode | assignment | 0x53dff0 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057b, 8), (const, 0xc, 8) | — | — |
| stmt_342 | StmtNode | load | 0x53dff4 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x53dff4 | 172 |
| expr_345 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x53dff4 | 173 |
| expr_347 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_348 | StmtNode | assignment | 0x53dff4 | 174 |
| expr_349 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x53dff4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x53dff4 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058b, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | store | 0x53dff8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x53dff8 | 178 |
| expr_357 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x53dff8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100001cb, 8), (const, 0x14, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x53dff8 | 180 |
| expr_361 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x1000040b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_362 | StmtNode | assignment | 0x53dff8 | 181 |
| expr_363 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000059b, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x53dff8 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a3, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x53dffc | 183 |
| expr_367 | ExprNode | (unique, 0x100001db, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x53dffc | 184 |
| expr_369 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x53dffc | 185 |
| expr_371 | ExprNode | (unique, 0x10000793, 8) (unique, 0x1000078b, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x53dffc | 186 |
| expr_373 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x10000793, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x53dffc | 187 |
| expr_375 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x1000079b, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x53dffc | 188 |
| expr_377 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_378 | StmtNode | assignment | 0x53dffc | 189 |
| expr_379 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x100007ab, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x53dffc | 190 |
| expr_381 | ExprNode | (unique, 0x100007bb, 8) (unique, 0x100007b3, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x53dffc | 191 |
| expr_383 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x100007bb, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x53dffc | 192 |
| expr_385 | ExprNode | (unique, 0x100007cb, 4) (const, 0x1b1, 4), (unique, 0x100007a3, 8) | — | — |
| stmt_386 | StmtNode | load | 0x53dffc | 193 |
| expr_387 | ExprNode | (unique, 0x100007cf, 4) (const, 0x1b1, 4), (unique, 0x100007c3, 8) | — | — |
| stmt_388 | StmtNode | store | 0x53e000 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007eb, 8), (unique, 0x100007cb, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x53e000 | 195 |
| expr_391 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x53e000 | 196 |
| expr_393 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x100001f3, 8), (const, 0x14, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x53e000 | 197 |
| expr_395 | ExprNode | (unique, 0x100007db, 8) (unique, 0x100007d3, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_396 | StmtNode | assignment | 0x53e000 | 198 |
| expr_397 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x100007db, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x53e000 | 199 |
| expr_399 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x100007e3, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x53e000 | 200 |
| expr_401 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x100001f3, 8), (const, 0x14, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x53e000 | 201 |
| expr_403 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x100007f3, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_404 | StmtNode | assignment | 0x53e000 | 202 |
| expr_405 | ExprNode | (unique, 0x10000803, 8) (unique, 0x100007fb, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x53e000 | 203 |
| expr_407 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x10000803, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | store | 0x53e000 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080b, 8), (unique, 0x100007cf, 4) | — | — |
| stmt_410 | StmtNode | load | 0x53e004 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x53e004 | 206 |
| expr_413 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x53e004 | 207 |
| expr_415 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000020b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_416 | StmtNode | assignment | 0x53e004 | 208 |
| expr_417 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x53e004 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000443, 8), (const, 0xc, 8) | — | — |
| stmt_420 | StmtNode | store | 0x53e008 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x53e008 | 211 |
| expr_423 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x53e008 | 212 |
| expr_425 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000021b, 8), (const, 0x14, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x53e008 | 213 |
| expr_427 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x10000453, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_428 | StmtNode | assignment | 0x53e008 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c3, 8), (const, 0xc, 8) | — | — |
| stmt_430 | StmtNode | load | 0x53e00c | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x53e00c | 216 |
| expr_433 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x53e00c | 217 |
| expr_435 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000022b, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_436 | StmtNode | assignment | 0x53e00c | 218 |
| expr_437 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x53e00c | 219 |
| expr_439 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x1000046b, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x53e00c | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d3, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | store | 0x53e010 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x53e010 | 222 |
| expr_445 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x53e010 | 223 |
| expr_447 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x1000023b, 8), (const, 0x14, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x53e010 | 224 |
| expr_449 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x1000047b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_450 | StmtNode | assignment | 0x53e010 | 225 |
| expr_451 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x100005e3, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x53e010 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005eb, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x53e014 | 227 |
| expr_455 | ExprNode | (unique, 0x10000813, 8) (unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_456 | StmtNode | assignment | 0x53e014 | 228 |
| expr_457 | ExprNode | (unique, 0x1000081b, 8) (unique, 0x10000813, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x53e014 | 229 |
| expr_459 | ExprNode | (unique, 0x10000823, 8) (unique, 0x1000081b, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x53e014 | 230 |
| expr_461 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x10000823, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x53e014 | 231 |
| expr_463 | ExprNode | (unique, 0x10000833, 8) (unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_464 | StmtNode | assignment | 0x53e014 | 232 |
| expr_465 | ExprNode | (unique, 0x1000083b, 8) (unique, 0x10000833, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x53e014 | 233 |
| expr_467 | ExprNode | (unique, 0x10000843, 8) (unique, 0x1000083b, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x53e014 | 234 |
| expr_469 | ExprNode | (unique, 0x1000084b, 8) (unique, 0x10000843, 8), (const, 0x4, 8) | — | — |
| stmt_470 | StmtNode | load | 0x53e014 | 235 |
| expr_471 | ExprNode | (unique, 0x10000853, 4) (const, 0x1b1, 4), (unique, 0x1000082b, 8) | — | — |
| stmt_472 | StmtNode | load | 0x53e014 | 236 |
| expr_473 | ExprNode | (unique, 0x10000857, 4) (const, 0x1b1, 4), (unique, 0x1000084b, 8) | — | — |
| stmt_474 | StmtNode | store | 0x53e018 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000873, 8), (unique, 0x10000853, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x53e018 | 238 |
| expr_477 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x53e018 | 239 |
| expr_479 | ExprNode | (unique, 0x1000085b, 8) (unique, 0x10000253, 8), (const, 0x14, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x53e018 | 240 |
| expr_481 | ExprNode | (unique, 0x10000863, 8) (unique, 0x1000085b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_482 | StmtNode | assignment | 0x53e018 | 241 |
| expr_483 | ExprNode | (unique, 0x1000086b, 8) (unique, 0x10000863, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x53e018 | 242 |
| expr_485 | ExprNode | (unique, 0x10000873, 8) (unique, 0x1000086b, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x53e018 | 243 |
| expr_487 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x10000253, 8), (const, 0x14, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x53e018 | 244 |
| expr_489 | ExprNode | (unique, 0x10000883, 8) (unique, 0x1000087b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_490 | StmtNode | assignment | 0x53e018 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53df28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 1 | 0x53df28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x53df28 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x90, 8) | inferred |
| 3 | 0x53df28 | (unique, 0x10000053, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53df28 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x90, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x90, 8) | inferred |
| 5 | 0x53df28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000005b, 8), (const, 0x4, 8) | inferred |
| 6 | 0x53df2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x53df2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xac, 8) | inferred |
| 8 | 0x53df30 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x53df30 | (unique, 0x10000073, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x53df30 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53df30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 12 | 0x53df38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x53df3c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x53df3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x53df40 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x53df48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x53df48 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 18 | 0x53df4c | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 19 | 0x53df50 | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x53df54 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 21 | 0x53df70 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x42652eed, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x42652eed, 4) | inferred |
| 22 | 0x53df78 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0xc0000000, 4) | inferred |
| 23 | 0x53df78 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x43340000, 4) | inferred |
| 24 | 0x53df7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa2e, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c8efa2e, 4) | inferred |
| 25 | 0x53df80 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x53df88 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (const, 0x3c8efa2e, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x3c8efa2e, 4) | inferred |
| 27 | 0x53df8c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 28 | 0x53df90 | (unique, 0x100008c3, 8) = (unique, 0x100008bb, 8) + (const, 0x40, 8) | (unique, 0x100008c3, 8) | (unique, 0x100008bb, 8), (const, 0x40, 8) | exact |
| 29 | 0x53df90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x53df90 | (unique, 0x100008d3, 8) = (unique, 0x100008cb, 8) + (const, 0x44, 8) | (unique, 0x100008d3, 8) | (unique, 0x100008cb, 8), (const, 0x44, 8) | exact |
| 31 | 0x53df90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x53df90 | (unique, 0x100008bb, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100008bb, 8) | (register, 0x40a8, 8) | inferred |
| 33 | 0x53df90 | (unique, 0xef00, 8) = cast((unique, 0x100008c3, 8)) | (unique, 0xef00, 8) | (unique, 0x100008c3, 8) | inferred |
| 34 | 0x53df90 | (unique, 0x100008cb, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100008cb, 8) | (register, 0x40a8, 8) | inferred |
| 35 | 0x53df90 | (unique, 0x1a2300, 8) = cast((unique, 0x100008d3, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008d3, 8) | inferred |
| 36 | 0x53df94 | (unique, 0x100008e3, 8) = (unique, 0x100008db, 8) + (const, 0x48, 8) | (unique, 0x100008e3, 8) | (unique, 0x100008db, 8), (const, 0x48, 8) | exact |
| 37 | 0x53df94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x53df94 | (unique, 0x100008db, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100008db, 8) | (register, 0x40a8, 8) | inferred |
| 39 | 0x53df94 | (unique, 0xc000, 8) = cast((unique, 0x100008e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e3, 8) | inferred |
| 40 | 0x53df98 | (unique, 0x100008f3, 8) = (unique, 0x100008eb, 8) + (const, 0x50, 8) | (unique, 0x100008f3, 8) | (unique, 0x100008eb, 8), (const, 0x50, 8) | exact |
| 41 | 0x53df98 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 42 | 0x53df98 | (unique, 0x10000903, 8) = (unique, 0x100008fb, 8) + (const, 0x54, 8) | (unique, 0x10000903, 8) | (unique, 0x100008fb, 8), (const, 0x54, 8) | exact |
| 43 | 0x53df98 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x53df98 | (unique, 0x100008eb, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100008eb, 8) | (register, 0x40a8, 8) | inferred |
| 45 | 0x53df98 | (unique, 0xef00, 8) = cast((unique, 0x100008f3, 8)) | (unique, 0xef00, 8) | (unique, 0x100008f3, 8) | inferred |
| 46 | 0x53df98 | (unique, 0x100008fb, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100008fb, 8) | (register, 0x40a8, 8) | inferred |
| 47 | 0x53df98 | (unique, 0x1a2300, 8) = cast((unique, 0x10000903, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000903, 8) | inferred |
| 48 | 0x53df9c | (unique, 0x10000913, 8) = (unique, 0x1000090b, 8) + (const, 0x58, 8) | (unique, 0x10000913, 8) | (unique, 0x1000090b, 8), (const, 0x58, 8) | exact |
| 49 | 0x53df9c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x53df9c | (unique, 0x1000090b, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000090b, 8) | (register, 0x40a8, 8) | inferred |
| 51 | 0x53df9c | (unique, 0xc000, 8) = cast((unique, 0x10000913, 8)) | (unique, 0xc000, 8) | (unique, 0x10000913, 8) | inferred |
| 52 | 0x53dfa0 | (register, 0x5020, 4) = float_div((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x53dfa4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x53dfa8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x53dfa8 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x53dfac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x53dfac | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x53dfb0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 59 | 0x53dfb0 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x53dfb4 | *((unique, 0x100004e3, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e3, 8), (register, 0x5020, 4) | exact |
| 61 | 0x53dfb4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 62 | 0x53dfb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 63 | 0x53dfb4 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x53dfb4 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 65 | 0x53dfb4 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 66 | 0x53dfb4 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 67 | 0x53dfb4 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 68 | 0x53dfb4 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 69 | 0x53dfb4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004eb, 8), (const, 0x4, 8) | inferred |
| 70 | 0x53dfb8 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 71 | 0x53dfb8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 72 | 0x53dfb8 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 73 | 0x53dfb8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 74 | 0x53dfb8 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 75 | 0x53dfb8 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 76 | 0x53dfb8 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 77 | 0x53dfb8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100002fb, 8), (const, 0xc, 8) | inferred |
| 78 | 0x53dfb8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004fb, 8), (const, 0x8, 8) | inferred |
| 79 | 0x53dfbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x53dfbc | (unique, 0x100000c3, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 81 | 0x53dfbc | (unique, 0x1000030b, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100000c3, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 82 | 0x53dfbc | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 83 | 0x53dfbc | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 84 | 0x53dfbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000513, 8), (const, 0x8, 8) | inferred |
| 85 | 0x53dfc0 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 86 | 0x53dfc4 | (unique, 0x1000091b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000091b, 8) | (const, 0x1b1, 4), (unique, 0x1000032b, 8) | exact |
| 87 | 0x53dfc4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x53dfc4 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 89 | 0x53dfc4 | (register, 0x40a8, 8) = cast((unique, 0x1000091b, 8)) | (register, 0x40a8, 8) | (unique, 0x1000091b, 8) | inferred |
| 90 | 0x53dfc8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x53dfc8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 92 | 0x53dfc8 | (unique, 0x10000333, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x14, 8)) | (unique, 0x10000333, 8) | (unique, 0x100000eb, 8), (const, 0x14, 8) | inferred |
| 93 | 0x53dfc8 | (unique, 0x10000523, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 94 | 0x53dfc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000523, 8), (const, 0x8, 8) | inferred |
| 95 | 0x53dfcc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 96 | 0x53dfcc | (unique, 0x1000066b, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x1000066b, 8) | (unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 97 | 0x53dfcc | (unique, 0x10000673, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8) | inferred |
| 98 | 0x53dfcc | (unique, 0x1000067b, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (unique, 0x10000673, 8), (const, 0x0, 8) | inferred |
| 99 | 0x53dfcc | (unique, 0x10000683, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000067b, 8), (const, 0x0, 8) | inferred |
| 100 | 0x53dfcc | (unique, 0x1000068b, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x1000068b, 8) | (unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 101 | 0x53dfcc | (unique, 0x10000693, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (unique, 0x1000068b, 8), (const, 0x0, 8) | inferred |
| 102 | 0x53dfcc | (unique, 0x1000069b, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000693, 8), (const, 0x0, 8) | inferred |
| 103 | 0x53dfcc | (unique, 0x100006a3, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x4, 8)) | (unique, 0x100006a3, 8) | (unique, 0x1000069b, 8), (const, 0x4, 8) | inferred |
| 104 | 0x53dfcc | (unique, 0x100006ab, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006ab, 4) | (const, 0x1b1, 4), (unique, 0x10000683, 8) | exact |
| 105 | 0x53dfcc | (unique, 0x100006af, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006af, 4) | (const, 0x1b1, 4), (unique, 0x100006a3, 8) | exact |
| 106 | 0x53dfd0 | *((unique, 0x100006d3, 8)) = (unique, 0x100006ab, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d3, 8), (unique, 0x100006ab, 4) | exact |
| 107 | 0x53dfd0 | (unique, 0x100006b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100006b3, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 108 | 0x53dfd0 | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x14, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100006b3, 8), (const, 0x14, 8) | inferred |
| 109 | 0x53dfd0 | (unique, 0x100006c3, 8) = ptradd((unique, 0x100006bb, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 110 | 0x53dfd0 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 111 | 0x53dfd0 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x0, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100006cb, 8), (const, 0x0, 8) | inferred |
| 112 | 0x53dfd0 | (unique, 0x100006db, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100006db, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 113 | 0x53dfd0 | (unique, 0x100006e3, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x14, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100006db, 8), (const, 0x14, 8) | inferred |
| 114 | 0x53dfd0 | (unique, 0x100006eb, 8) = ptradd((unique, 0x100006e3, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100006e3, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 115 | 0x53dfd0 | (unique, 0x100006f3, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (unique, 0x100006eb, 8), (const, 0x0, 8) | inferred |
| 116 | 0x53dfd0 | (unique, 0x100006fb, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x4, 8)) | (unique, 0x100006fb, 8) | (unique, 0x100006f3, 8), (const, 0x4, 8) | inferred |
| 117 | 0x53dfd0 | *((unique, 0x100006fb, 8)) = (unique, 0x100006af, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fb, 8), (unique, 0x100006af, 4) | exact |
| 118 | 0x53dfd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x53dfd4 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 120 | 0x53dfd4 | (unique, 0x1000035b, 8) = ptradd((unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 121 | 0x53dfd4 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 122 | 0x53dfd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000363, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000363, 8), (const, 0xc, 8) | inferred |
| 123 | 0x53dfd8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x53dfd8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 125 | 0x53dfd8 | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x14, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000013b, 8), (const, 0x14, 8) | inferred |
| 126 | 0x53dfd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000373, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000373, 8), (const, 0xc, 8) | inferred |
| 127 | 0x53dfdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x53dfdc | (unique, 0x1000014b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 129 | 0x53dfdc | (unique, 0x10000383, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000014b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 130 | 0x53dfdc | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 131 | 0x53dfdc | (unique, 0x10000543, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 132 | 0x53dfdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000543, 8), (const, 0x8, 8) | inferred |
| 133 | 0x53dfe0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 134 | 0x53dfe0 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 135 | 0x53dfe0 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x14, 8)) | (unique, 0x1000039b, 8) | (unique, 0x1000015b, 8), (const, 0x14, 8) | inferred |
| 136 | 0x53dfe0 | (unique, 0x10000553, 8) = ptradd((unique, 0x1000039b, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000039b, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 137 | 0x53dfe0 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 138 | 0x53dfe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055b, 8), (const, 0x8, 8) | inferred |
| 139 | 0x53dfe4 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 140 | 0x53dfe4 | (unique, 0x10000703, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x10000703, 8) | (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 141 | 0x53dfe4 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000703, 8), (const, 0x0, 8) | inferred |
| 142 | 0x53dfe4 | (unique, 0x10000713, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x1000070b, 8), (const, 0x0, 8) | inferred |
| 143 | 0x53dfe4 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000713, 8), (const, 0x0, 8) | inferred |
| 144 | 0x53dfe4 | (unique, 0x10000723, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x10000723, 8) | (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 145 | 0x53dfe4 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000723, 8), (const, 0x0, 8) | inferred |
| 146 | 0x53dfe4 | (unique, 0x10000733, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (unique, 0x1000072b, 8), (const, 0x0, 8) | inferred |
| 147 | 0x53dfe4 | (unique, 0x1000073b, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x4, 8)) | (unique, 0x1000073b, 8) | (unique, 0x10000733, 8), (const, 0x4, 8) | inferred |
| 148 | 0x53dfe4 | (unique, 0x10000743, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000743, 4) | (const, 0x1b1, 4), (unique, 0x1000071b, 8) | exact |
| 149 | 0x53dfe4 | (unique, 0x10000747, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000747, 4) | (const, 0x1b1, 4), (unique, 0x1000073b, 8) | exact |
| 150 | 0x53dfe8 | *((unique, 0x10000763, 8)) = (unique, 0x10000743, 4) |  | (const, 0x1b1, 4), (unique, 0x10000763, 8), (unique, 0x10000743, 4) | exact |
| 151 | 0x53dfe8 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 152 | 0x53dfe8 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x14, 8)) | (unique, 0x1000074b, 8) | (unique, 0x10000183, 8), (const, 0x14, 8) | inferred |
| 153 | 0x53dfe8 | (unique, 0x10000753, 8) = ptradd((unique, 0x1000074b, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000753, 8) | (unique, 0x1000074b, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 154 | 0x53dfe8 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x10000753, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x10000753, 8), (const, 0x0, 8) | inferred |
| 155 | 0x53dfe8 | (unique, 0x10000763, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0x1000075b, 8), (const, 0x0, 8) | inferred |
| 156 | 0x53dfe8 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x14, 8)) | (unique, 0x1000076b, 8) | (unique, 0x10000183, 8), (const, 0x14, 8) | inferred |
| 157 | 0x53dfe8 | (unique, 0x10000773, 8) = ptradd((unique, 0x1000076b, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000773, 8) | (unique, 0x1000076b, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 158 | 0x53dfe8 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x0, 8)) | (unique, 0x1000077b, 8) | (unique, 0x10000773, 8), (const, 0x0, 8) | inferred |
| 159 | 0x53dfe8 | (unique, 0x10000783, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x4, 8)) | (unique, 0x10000783, 8) | (unique, 0x1000077b, 8), (const, 0x4, 8) | inferred |
| 160 | 0x53dfe8 | *((unique, 0x10000783, 8)) = (unique, 0x10000747, 4) |  | (const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x10000747, 4) | exact |
| 161 | 0x53dfec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x53dfec | (unique, 0x1000019b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 163 | 0x53dfec | (unique, 0x100003cb, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x100003cb, 8) | (unique, 0x1000019b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 164 | 0x53dfec | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 165 | 0x53dfec | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0xc, 8) | inferred |
| 166 | 0x53dff0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 167 | 0x53dff0 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 168 | 0x53dff0 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x14, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100001ab, 8), (const, 0x14, 8) | inferred |
| 169 | 0x53dff0 | (unique, 0x1000057b, 8) = ptradd((unique, 0x100003e3, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000057b, 8) | (unique, 0x100003e3, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 170 | 0x53dff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057b, 8), (const, 0xc, 8) | inferred |
| 171 | 0x53dff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x53dff4 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 173 | 0x53dff4 | (unique, 0x100003f3, 8) = ptradd((unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 174 | 0x53dff4 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 175 | 0x53dff4 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 176 | 0x53dff4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058b, 8), (const, 0x8, 8) | inferred |
| 177 | 0x53dff8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 178 | 0x53dff8 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 179 | 0x53dff8 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x14, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100001cb, 8), (const, 0x14, 8) | inferred |
| 180 | 0x53dff8 | (unique, 0x1000059b, 8) = ptradd((unique, 0x1000040b, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000059b, 8) | (unique, 0x1000040b, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 181 | 0x53dff8 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 182 | 0x53dff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a3, 8), (const, 0x8, 8) | inferred |
| 183 | 0x53dffc | (unique, 0x100001db, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100001db, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 184 | 0x53dffc | (unique, 0x1000078b, 8) = ptradd((unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x1000078b, 8) | (unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 185 | 0x53dffc | (unique, 0x10000793, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0x1000078b, 8), (const, 0x0, 8) | inferred |
| 186 | 0x53dffc | (unique, 0x1000079b, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (unique, 0x10000793, 8), (const, 0x0, 8) | inferred |
| 187 | 0x53dffc | (unique, 0x100007a3, 8) = ptrsub((unique, 0x1000079b, 8), (const, 0x0, 8)) | (unique, 0x100007a3, 8) | (unique, 0x1000079b, 8), (const, 0x0, 8) | inferred |
| 188 | 0x53dffc | (unique, 0x100007ab, 8) = ptradd((unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x100007ab, 8) | (unique, 0x100001db, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 189 | 0x53dffc | (unique, 0x100007b3, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (unique, 0x100007ab, 8), (const, 0x0, 8) | inferred |
| 190 | 0x53dffc | (unique, 0x100007bb, 8) = ptrsub((unique, 0x100007b3, 8), (const, 0x0, 8)) | (unique, 0x100007bb, 8) | (unique, 0x100007b3, 8), (const, 0x0, 8) | inferred |
| 191 | 0x53dffc | (unique, 0x100007c3, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x4, 8)) | (unique, 0x100007c3, 8) | (unique, 0x100007bb, 8), (const, 0x4, 8) | inferred |
| 192 | 0x53dffc | (unique, 0x100007cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007cb, 4) | (const, 0x1b1, 4), (unique, 0x100007a3, 8) | exact |
| 193 | 0x53dffc | (unique, 0x100007cf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007cf, 4) | (const, 0x1b1, 4), (unique, 0x100007c3, 8) | exact |
| 194 | 0x53e000 | *((unique, 0x100007eb, 8)) = (unique, 0x100007cb, 4) |  | (const, 0x1b1, 4), (unique, 0x100007eb, 8), (unique, 0x100007cb, 4) | exact |
| 195 | 0x53e000 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 196 | 0x53e000 | (unique, 0x100007d3, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x14, 8)) | (unique, 0x100007d3, 8) | (unique, 0x100001f3, 8), (const, 0x14, 8) | inferred |
| 197 | 0x53e000 | (unique, 0x100007db, 8) = ptradd((unique, 0x100007d3, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100007db, 8) | (unique, 0x100007d3, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 198 | 0x53e000 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x100007db, 8), (const, 0x0, 8)) | (unique, 0x100007e3, 8) | (unique, 0x100007db, 8), (const, 0x0, 8) | inferred |
| 199 | 0x53e000 | (unique, 0x100007eb, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x0, 8)) | (unique, 0x100007eb, 8) | (unique, 0x100007e3, 8), (const, 0x0, 8) | inferred |
| 200 | 0x53e000 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x14, 8)) | (unique, 0x100007f3, 8) | (unique, 0x100001f3, 8), (const, 0x14, 8) | inferred |
| 201 | 0x53e000 | (unique, 0x100007fb, 8) = ptradd((unique, 0x100007f3, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100007fb, 8) | (unique, 0x100007f3, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 202 | 0x53e000 | (unique, 0x10000803, 8) = ptrsub((unique, 0x100007fb, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x100007fb, 8), (const, 0x0, 8) | inferred |
| 203 | 0x53e000 | (unique, 0x1000080b, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x4, 8)) | (unique, 0x1000080b, 8) | (unique, 0x10000803, 8), (const, 0x4, 8) | inferred |
| 204 | 0x53e000 | *((unique, 0x1000080b, 8)) = (unique, 0x100007cf, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080b, 8), (unique, 0x100007cf, 4) | exact |
| 205 | 0x53e004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x53e004 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 207 | 0x53e004 | (unique, 0x1000043b, 8) = ptradd((unique, 0x1000020b, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000020b, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 208 | 0x53e004 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 209 | 0x53e004 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000443, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000443, 8), (const, 0xc, 8) | inferred |
| 210 | 0x53e008 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 211 | 0x53e008 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 212 | 0x53e008 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x14, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000021b, 8), (const, 0x14, 8) | inferred |
| 213 | 0x53e008 | (unique, 0x100005c3, 8) = ptradd((unique, 0x10000453, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100005c3, 8) | (unique, 0x10000453, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 214 | 0x53e008 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c3, 8), (const, 0xc, 8) | inferred |
| 215 | 0x53e00c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x53e00c | (unique, 0x1000022b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 217 | 0x53e00c | (unique, 0x10000463, 8) = ptradd((unique, 0x1000022b, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000022b, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 218 | 0x53e00c | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 219 | 0x53e00c | (unique, 0x100005d3, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 220 | 0x53e00c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d3, 8), (const, 0x8, 8) | inferred |
| 221 | 0x53e010 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 222 | 0x53e010 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 223 | 0x53e010 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x14, 8)) | (unique, 0x1000047b, 8) | (unique, 0x1000023b, 8), (const, 0x14, 8) | inferred |
| 224 | 0x53e010 | (unique, 0x100005e3, 8) = ptradd((unique, 0x1000047b, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005e3, 8) | (unique, 0x1000047b, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 225 | 0x53e010 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100005e3, 8), (const, 0x0, 8) | inferred |
| 226 | 0x53e010 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005eb, 8), (const, 0x8, 8) | inferred |
| 227 | 0x53e014 | (unique, 0x10000813, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x10000813, 8) | (unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 228 | 0x53e014 | (unique, 0x1000081b, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x0, 8)) | (unique, 0x1000081b, 8) | (unique, 0x10000813, 8), (const, 0x0, 8) | inferred |
| 229 | 0x53e014 | (unique, 0x10000823, 8) = ptrsub((unique, 0x1000081b, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x1000081b, 8), (const, 0x0, 8) | inferred |
| 230 | 0x53e014 | (unique, 0x1000082b, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x10000823, 8), (const, 0x0, 8) | inferred |
| 231 | 0x53e014 | (unique, 0x10000833, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x10000833, 8) | (unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 232 | 0x53e014 | (unique, 0x1000083b, 8) = ptrsub((unique, 0x10000833, 8), (const, 0x0, 8)) | (unique, 0x1000083b, 8) | (unique, 0x10000833, 8), (const, 0x0, 8) | inferred |
| 233 | 0x53e014 | (unique, 0x10000843, 8) = ptrsub((unique, 0x1000083b, 8), (const, 0x0, 8)) | (unique, 0x10000843, 8) | (unique, 0x1000083b, 8), (const, 0x0, 8) | inferred |
| 234 | 0x53e014 | (unique, 0x1000084b, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x4, 8)) | (unique, 0x1000084b, 8) | (unique, 0x10000843, 8), (const, 0x4, 8) | inferred |
| 235 | 0x53e014 | (unique, 0x10000853, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000853, 4) | (const, 0x1b1, 4), (unique, 0x1000082b, 8) | exact |
| 236 | 0x53e014 | (unique, 0x10000857, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000857, 4) | (const, 0x1b1, 4), (unique, 0x1000084b, 8) | exact |
| 237 | 0x53e018 | *((unique, 0x10000873, 8)) = (unique, 0x10000853, 4) |  | (const, 0x1b1, 4), (unique, 0x10000873, 8), (unique, 0x10000853, 4) | exact |
| 238 | 0x53e018 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 239 | 0x53e018 | (unique, 0x1000085b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x14, 8)) | (unique, 0x1000085b, 8) | (unique, 0x10000253, 8), (const, 0x14, 8) | inferred |
| 240 | 0x53e018 | (unique, 0x10000863, 8) = ptradd((unique, 0x1000085b, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 241 | 0x53e018 | (unique, 0x1000086b, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x0, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000863, 8), (const, 0x0, 8) | inferred |
| 242 | 0x53e018 | (unique, 0x10000873, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x0, 8)) | (unique, 0x10000873, 8) | (unique, 0x1000086b, 8), (const, 0x0, 8) | inferred |
| 243 | 0x53e018 | (unique, 0x1000087b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x14, 8)) | (unique, 0x1000087b, 8) | (unique, 0x10000253, 8), (const, 0x14, 8) | inferred |
| 244 | 0x53e018 | (unique, 0x10000883, 8) = ptradd((unique, 0x1000087b, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000883, 8) | (unique, 0x1000087b, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 245 | 0x53e018 | (unique, 0x1000088b, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x0, 8)) | (unique, 0x1000088b, 8) | (unique, 0x10000883, 8), (const, 0x0, 8) | inferred |
| 246 | 0x53e018 | (unique, 0x10000893, 8) = ptrsub((unique, 0x1000088b, 8), (const, 0x4, 8)) | (unique, 0x10000893, 8) | (unique, 0x1000088b, 8), (const, 0x4, 8) | inferred |
| 247 | 0x53e018 | *((unique, 0x10000893, 8)) = (unique, 0x10000857, 4) |  | (const, 0x1b1, 4), (unique, 0x10000893, 8), (unique, 0x10000857, 4) | exact |
| 248 | 0x53e01c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x53e01c | (unique, 0x1000026b, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 250 | 0x53e01c | (unique, 0x100004a3, 8) = ptradd((unique, 0x1000026b, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000026b, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 251 | 0x53e01c | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 252 | 0x53e01c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ab, 8), (const, 0xc, 8) | inferred |
| 253 | 0x53e020 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 254 | 0x53e020 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 255 | 0x53e020 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x14, 8)) | (unique, 0x100004bb, 8) | (unique, 0x1000027b, 8), (const, 0x14, 8) | inferred |
| 256 | 0x53e020 | (unique, 0x1000060b, 8) = ptradd((unique, 0x100004bb, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000060b, 8) | (unique, 0x100004bb, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 257 | 0x53e020 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060b, 8), (const, 0xc, 8) | inferred |
| 258 | 0x53e024 | (unique, 0x10000041, 1) = int_notequal((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 1) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 259 | 0x53e024 | if ((unique, 0x10000041, 1)) goto (ram, 0x53e03c, 1) |  | (ram, 0x53e03c, 1), (unique, 0x10000041, 1) | inferred |
| 260 | 0x53e024 | (unique, 0x10000039, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000039, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 261 | 0x53e030 | (ram, 0x320290, 8)((unique, 0x10000039, 8), (register, 0x5000, 4)) |  | (ram, 0x320290, 8), (unique, 0x10000039, 8), (register, 0x5000, 4) | inferred |
| 262 | 0x53e034 | (unique, 0x10000923, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000923, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x53e034 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 264 | 0x53e034 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028b, 8), (const, 0x8, 8) | inferred |
| 265 | 0x53e034 | (register, 0x40a8, 8) = cast((unique, 0x10000923, 8)) | (register, 0x40a8, 8) | (unique, 0x10000923, 8) | inferred |
| 266 | 0x53e03c | (unique, 0x1000092b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000092b, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 267 | 0x53e03c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 268 | 0x53e03c | (unique, 0x100002a3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 269 | 0x53e03c | (register, 0x40a8, 8) = cast((unique, 0x1000092b, 8)) | (register, 0x40a8, 8) | (unique, 0x1000092b, 8) | inferred |
| 270 | 0x53e040 | (unique, 0x1000004a, 1) = int_notequal((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 1) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 271 | 0x53e040 | if ((unique, 0x1000004a, 1)) goto (ram, 0x53e074, 1) |  | (ram, 0x53e074, 1), (unique, 0x1000004a, 1) | inferred |
| 272 | 0x53e040 | (unique, 0x100008b3, 8) = phi((unique, 0x1000089b, 8), (unique, 0x100008a3, 8), (unique, 0x100008ab, 8)) | (unique, 0x100008b3, 8) | (unique, 0x1000089b, 8), (unique, 0x100008a3, 8), (unique, 0x100008... | inferred |
| 273 | 0x53e040 | (unique, 0x1000089b, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000089b, 8) | (register, 0x40a8, 8) | inferred |
| 274 | 0x53e040 | (unique, 0x10000042, 8) = copy((unique, 0x100008b3, 8)) | (unique, 0x10000042, 8) | (unique, 0x100008b3, 8) | inferred |
| 275 | 0x53e044 | (unique, 0x10000933, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000933, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x53e044 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 277 | 0x53e044 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ab, 8), (const, 0x8, 8) | inferred |
| 278 | 0x53e044 | (register, 0x40b0, 8) = cast((unique, 0x10000933, 8)) | (register, 0x40b0, 8) | (unique, 0x10000933, 8) | inferred |
| 279 | 0x53e054 | (register, 0x4000, 1) = (ram, 0x321290, 8)((unique, 0x10000042, 8), (register, 0x4008, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x321290, 8), (unique, 0x10000042, 8), (register, 0x4008, 8),... | inferred |
| 280 | 0x53e05c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 281 | 0x53e05c | if ((unique, 0x31500, 1)) goto (ram, 0x53e06c, 1) |  | (ram, 0x53e06c, 1), (unique, 0x31500, 1) | inferred |
| 282 | 0x53e05c | (unique, 0x100008a3, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100008a3, 8) | (register, 0x40b0, 8) | inferred |
| 283 | 0x53e068 | (ram, 0x53e090, 8)((register, 0x4000, 8), (unique, 0x10000042, 8)) |  | (ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x10000042, 8) | inferred |
| 284 | 0x53e068 | (unique, 0x100008ab, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100008ab, 8) | (register, 0x40b0, 8) | inferred |
| 285 | 0x53e08c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53df04\n0x53e024"]
    BB1["Block 1\n0x53e024\n0x53e024"]
    BB2["Block 2\n0x53e028\n0x53e038"]
    BB3["Block 3\n0x53e03c\n0x53e040"]
    BB4["Block 4\n0x53e040\n0x53e040"]
    BB5["Block 5\n0x53e044\n0x53e05c"]
    BB6["Block 6\n0x53e060\n0x53e068"]
    BB7["Block 7\n0x53e074\n0x53e08c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB4
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53df04 | 0x53e024 | 0 | 1 |
| 1 | 0x53e024 | 0x53e024 | 2 | 2 |
| 2 | 0x53e028 | 0x53e038 | 1 | 1 |
| 3 | 0x53e03c | 0x53e040 | 1 | 1 |
| 4 | 0x53e040 | 0x53e040 | 3 | 2 |
| 5 | 0x53e044 | 0x53e05c | 1 | 2 |
| 6 | 0x53e060 | 0x53e068 | 1 | 1 |
| 7 | 0x53e074 | 0x53e08c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x53df04\n0x53e027"]
    BB1["Block 1\n0x53e028\n0x53e03b"]
    BB2["Block 2\n0x53e03c\n0x53e043"]
    BB3["Block 3\n0x53e044\n0x53e05f"]
    BB4["Block 4\n0x53e060\n0x53e06b"]
    BB5["Block 5\n0x53e06c\n0x53e073"]
    BB6["Block 6\n0x53e074\n0x53e08f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53df04 | 0x53e027 | 73 |
| 1 | 0x53e028 | 0x53e03b | 5 |
| 2 | 0x53e03c | 0x53e043 | 2 |
| 3 | 0x53e044 | 0x53e05f | 7 |
| 4 | 0x53e060 | 0x53e06b | 3 |
| 5 | 0x53e06c | 0x53e073 | 2 |
| 6 | 0x53e074 | 0x53e08f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | camPtr | RwCamera * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100004e3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006d3, 8) |
| global_write | addr: (unique, 0x100006fb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000763, 8) |
| global_write | addr: (unique, 0x10000783, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007eb, 8) |
| global_write | addr: (unique, 0x1000080b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000873, 8) |
| global_write | addr: (unique, 0x10000893, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320290, 8) |
| call_arg | callee: (ram, 0x321290, 8) |
| call_arg | callee: (ram, 0x53e090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    atan2f_callee["atan2f"]
    Update -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    Update -->|"call"| DestroyFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxManager_c` | `0x31d610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x53df54` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x53df80` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x53df8c` | No | Yes | sinf |
| `Update` | `FxSystemBP_c` | `0x320290` | `0x53e030` | No | Yes | Update |
| `Update` | `FxSystem_c` | `0x321290` | `0x53e054` | No | Yes | Update |
| `DestroyFxSystem` | `FxManager_c` | `0x53e090` | `0x53e068` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fbb8` | — | — | DATA | No | Yes |
| `0x31d61c` | FxManager_c::Update | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873ca0` | — | — | INDIRECTION | No | Yes |
| `0x8bd8d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | FxManager_c::Update | FxManager_c | WRITE | Yes | Yes |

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

