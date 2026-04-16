# Function: `ShouldCreate`

> **Qualified Name:** `FxManager_c::ShouldCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e75c` |
| **Signature** | `bool8 ShouldCreate(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x53e75c` .. `0x53e843` |

## Function Metadata

**Comment:**

fxManager.cpp:617
DWARF DIE: 783f0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 ShouldCreate(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e75c
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: bool8 ShouldCreate(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: FxSphere_c @ 0x32d830 | FxSphere_c
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: TestMatrix @ 0x53d9f8 | (global)
 * CALLEE: IsCollision @ 0x322050 | FxFrustumInfo_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/fxSystem.h/FxSphere_c
pack()
Structure FxSphere_c {
   0   RwV3d   12   m_center   ""
   12   | /DWARF/fxSystem.h/FxSphere_c
pack()
Structure FxSphere_c {
   0   RwV3d   12   m_center   ""
   12   float   4   m_radius   ""
   16   int32   4   m_lastPlaneRejected   ""
}
Length: 20 Alignment: 4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* fxManager.cpp:617
   DWARF DIE: 783f0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 ShouldCreate(FxManager_c * this, FxSystemBP_c * fxSysBPPtr,
   RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation) */

bool8 __thiscall
FxManager_c::ShouldCreate
          (FxManager_c *this,FxSystemBP_c *fxSysBPPtr,RwMatrix *offsetMat,RwMatrix *parentMat,
          bool8 forceCreation)

{
  RwReal RVar1;
  RwReal RVar2;
  int32 iVar3;
  RwMatrix *dst;
  FxSphere_c FStack_48;
  
  if ((forceCreation == '\0') && (fxSysBPPtr->m_boundingSphere != (FxSphere_c *)0x0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * pCompositeMat@[???]
                       Unresolved local var: FxSphere_c sphere@[???]
                       Begin: inline RwMatrix * FxRwMatrixCreate(FxManager_c * this)
                       Unresolved local var: RwMatrix * pReturnMat@[???] */
    dst = g_fxMan.m_pFxMatrices[g_fxMan.m_currTempMatrix];
    g_fxMan.m_currTempMatrix = g_fxMan.m_currTempMatrix + 1;
    if (parentMat == (RwMatrix *)0x0) {
      RVar1 = (offsetMat->pos).x;
      RVar2 = (offsetMat->pos).y;
      *(undefined8 *)&(dst->pos).z = *(undefined8 *)&(offsetMat->pos).z;
      (dst->pos).x = RVar1;
      (dst->pos).y = RVar2;
      RVar1 = (offsetMat->at).x;
      RVar2 = (offsetMat->at).y;
      *(undefined8 *)&(dst->at).z = *(undefined8 *)&(offsetMat->at).z;
      (dst->at).x = RVar1;
      (dst->at).y = RVar2;
      RVar1 = (offsetMat->up).x;
      RVar2 = (offsetMat->up).y;
      *(undefined8 *)&(dst->up).z = *(undefined8 *)&(offsetMat->up).z;
      (dst->up).x = RVar1;
      (dst->up).y = RVar2;
      RVar1 = (offsetMat->right).x;
      RVar2 = (offsetMat->right).y;
      *(undefined8 *)&(dst->right).z = *(undefined8 *)&(offsetMat->right).z;
      (dst->right).x = RVar1;
      (dst->right).y = RVar2;
    }
    else {
      RwMatrixMultiply(dst,offsetMat,parentMat);
    }
    FxSphere_c::FxSphere_c(&FStack_48);
    RwV3dTransformPoints(&FStack_48.m_center,&fxSysBPPtr->m_boundingSphere->m_center,1,dst);
                    /* Begin: inline void FxRwMatrixDestroy(FxManager_c * this, RwMatrix *
                       pTempMatrix) */
    FStack_48.m_radius = fxSysBPPtr->m_boundingSphere->m_radius;
    TestMatrix(dst);
    g_fxMan.m_currTempMatrix = g_fxMan.m_currTempMatrix + -1;
    iVar3 = FxFrustumInfo_c::IsCollision(&this->m_frustumInfo,&FStack_48);
    if (iVar3 == 0) {
      return '\0';
    }
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e77c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x53e77c` | **CBRANCH** | `` | `(ram, 0x53e798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53e780` | **MULTIEQUAL** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (ram, 0xb0643c, 4), (ram, 0xb0643c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x53e784` | **COPY** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4)` | Direct copy/assignment of a value |
| 4 | `0x53e794` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x53e794` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x53e794` | **COPY** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4)` | Direct copy/assignment of a value |
| 7 | `0x53e794` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x53e794` | **COPY** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4)` | Direct copy/assignment of a value |
| 9 | `0x53e794` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x53e798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x53e798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53e79c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x53e79c` | **CBRANCH** | `` | `(ram, 0x53e780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x53e7a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0643c, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x53e7b0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x53e7b0` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53e7b0` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000007f, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53e7b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x53e7b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb0643c, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x53e7bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x53e7bc` | **CBRANCH** | `` | `(ram, 0x53e7d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x53e7cc` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 23 | `0x53e7cc` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(unique, 0x22f00, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53e7d0` | **BRANCH** | `` | `(ram, 0x53e7f4, 1)` | Unconditional jump to target address |
| 25 | `0x53e7d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 26 | `0x53e7d4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53e7d4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53e7d4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53e7d4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x53e7d4` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53e7d4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53e7d4` | **LOAD** | `(unique, 0x10000217, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 33 | `0x53e7d4` | **LOAD** | `(unique, 0x1000021b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 34 | `0x53e7d4` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 35 | `0x53e7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 36 | `0x53e7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (unique, 0x10000217, 4)` | Store value to memory address |
| 37 | `0x53e7d8` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(unique, 0x22f00, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x53e7d8` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x53e7d8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x53e7d8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x53e7d8` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x53e7d8` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x53e7d8` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53e7d8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53e7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x1000021b, 4)` | Store value to memory address |
| 46 | `0x53e7d8` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 47 | `0x53e7dc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 48 | `0x53e7dc` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53e7dc` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53e7dc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53e7dc` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53e7dc` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53e7dc` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x53e7dc` | **LOAD** | `(unique, 0x1000025f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 55 | `0x53e7dc` | **LOAD** | `(unique, 0x10000263, 4)` | `(const, 0x1b1, 4), (unique, 0x10000257, 8)` | Load value from memory address |
| 56 | `0x53e7dc` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 57 | `0x53e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 58 | `0x53e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x1000025f, 4)` | Store value to memory address |
| 59 | `0x53e7e0` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x53e7e0` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x53e7e0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x53e7e0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53e7e0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53e7e0` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53e7e0` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x53e7e0` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x10000263, 4)` | Store value to memory address |
| 68 | `0x53e7e0` | **CAST** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 69 | `0x53e7e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 70 | `0x53e7e4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x53e7e4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x53e7e4` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53e7e4` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53e7e4` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53e7e4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53e7e4` | **LOAD** | `(unique, 0x100002a7, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 77 | `0x53e7e4` | **LOAD** | `(unique, 0x100002ab, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 78 | `0x53e7e4` | **CAST** | `(unique, 0x10000337, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 79 | `0x53e7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 80 | `0x53e7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x100002a7, 4)` | Store value to memory address |
| 81 | `0x53e7e8` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x53e7e8` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x53e7e8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53e7e8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x53e7e8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x53e7e8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x53e7e8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x53e7e8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x53e7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8), (unique, 0x100002ab, 4)` | Store value to memory address |
| 90 | `0x53e7e8` | **CAST** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 91 | `0x53e7ec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000347, 8)` | Load value from memory address |
| 92 | `0x53e7ec` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x53e7ec` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x53e7ec` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x53e7ec` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53e7ec` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x53e7ec` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x53e7ec` | **LOAD** | `(unique, 0x100002ef, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8)` | Load value from memory address |
| 99 | `0x53e7ec` | **LOAD** | `(unique, 0x100002f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8)` | Load value from memory address |
| 100 | `0x53e7ec` | **CAST** | `(unique, 0x10000347, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 101 | `0x53e7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 102 | `0x53e7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x100002ef, 4)` | Store value to memory address |
| 103 | `0x53e7f0` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x53e7f0` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x53e7f0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x53e7f0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x53e7f0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x53e7f0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x53e7f0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x53e7f0` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x53e7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8), (unique, 0x100002f3, 4)` | Store value to memory address |
| 112 | `0x53e7f0` | **CAST** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 113 | `0x53e7f4` | **MULTIEQUAL** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (ram, 0xb0643c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x53e7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x53e7f8` | **CALL** | `` | `(ram, 0x32d830, 8), (unique, 0x23700, 8)` | Direct function call |
| 116 | `0x53e7f8` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x53e7fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x53e7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x53e800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x53e80c` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x10000357, 8), (unique, 0x1000035f, 8),...` | Direct function call |
| 121 | `0x53e80c` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x53e80c` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x53e80c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x53e810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x53e810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x53e818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x53e818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x53e820` | **CALL** | `` | `(ram, 0x53d9f8, 8), (register, 0x40a8, 8)` | Direct function call |
| 129 | `0x53e820` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x53e820` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x53e828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x53e82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x53e830` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xb0643c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 134 | `0x53e838` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 135 | `0x53e838` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x53e838` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(unique, 0x78c00, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x53e83c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x53e83c` | **CBRANCH** | `` | `(ram, 0x53e780, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dst | (register, 0x40a8, 8) | ? | — | 79 | 580 | 501 |
| offsetMat | (register, 0x4010, 8) | ? | — | 95 | 574 | 479 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 494 | 523 | 29 |
| this | (register, 0x4000, 8) | ? | — | 525 | 525 | 0 |
| forceCreation | (register, 0x4020, 1) | ? | — | 30 | 30 | 0 |
| parentMat | (register, 0x4018, 8) | ? | — | 89 | 95 | 6 |
| RVar1 | (unique, 0x10000217, 4) | ? | — | 204 | 543 | 339 |
| RVar1 | (unique, 0x1000025f, 4) | ? | — | 207 | 554 | 347 |
| RVar1 | (unique, 0x100002a7, 4) | ? | — | 210 | 565 | 355 |
| RVar1 | (unique, 0x100002ef, 4) | ? | — | 213 | 576 | 363 |
| FStack_48 | (unique, 0x48f00, 4) | ? | — | 123 | 411 | 288 |
| FStack_48 | (stack, 0xffffffffffffffc4, 4) | ? | — | 411 | 412 | 1 |
| FStack_48 | (stack, 0xffffffffffffffc4, 4) | ? | — | 412 | 412 | 0 |
| iVar3 | (register, 0x4000, 4) | ? | — | 151 | 152 | 1 |
| RVar2 | (unique, 0x1000021b, 4) | ? | — | 544 | 549 | 5 |
| RVar2 | (unique, 0x10000263, 4) | ? | — | 555 | 560 | 5 |
| RVar2 | (unique, 0x100002ab, 4) | ? | — | 566 | 571 | 5 |
| RVar2 | (unique, 0x100002f3, 4) | ? | — | 577 | 582 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetMat | RwMatrix * | 1 |
| fxSysBPPtr | FxSystemBP_c * | 1 |
| this | FxManager_c * | 1 |
| forceCreation | typedef bool8 uchar | 1 |
| parentMat | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 59

## Decompiler AST

Nodes: 287 | Edges: 286

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e75c | — |
| block_1 | BlockNode | B1 | 0x53e798 | — |
| block_2 | BlockNode | B2 | 0x53e7a0 | — |
| block_3 | BlockNode | B3 | 0x53e7d4 | — |
| block_4 | BlockNode | B4 | 0x53e7c0 | — |
| block_5 | BlockNode | B5 | 0x53e7f4 | — |
| block_6 | BlockNode | B6 | 0x53e784 | — |
| block_7 | BlockNode | B7 | 0x53e780 | — |
| stmt_0 | StmtNode | assignment | 0x53e77c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x53e77c | 1 |
| expr_3 | ExprNode | None (ram, 0x53e798, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e780 | 2 |
| expr_5 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e784 | 3 |
| expr_7 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4) | — | — |
| stmt_8 | StmtNode | return | 0x53e794 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x53e794 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53e794 | 6 |
| expr_13 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53e794 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53e794 | 8 |
| expr_17 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4) | — | — |
| stmt_18 | StmtNode | return | 0x53e794 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x53e798 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53e798 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53e79c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x53e79c | 13 |
| expr_27 | ExprNode | None (ram, 0x53e780, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x53e7a8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (ram, 0xb0643c, 4) | — | — |
| stmt_30 | StmtNode | load | 0x53e7b0 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53e7b0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53e7b0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x1000007f, 8), (const, 0xc0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53e7b0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x53e7b4 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb0643c, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53e7bc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x53e7bc | 21 |
| expr_43 | ExprNode | None (ram, 0x53e7d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x53e7cc | 22 |
| expr_45 | ExprNode | None (ram, 0x330c30, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_46 | StmtNode | assignment | 0x53e7cc | 23 |
| expr_47 | ExprNode | (ram, 0xb0643c, 4) (unique, 0x22f00, 4), (const, 0x5f, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x53e7d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x53e7f4, 1) | — | — |
| stmt_50 | StmtNode | load | 0x53e7d4 | 25 |
| expr_51 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53e7d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53e7d4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53e7d4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53e7d4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53e7d4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000207, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53e7d4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x53e7d4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000217, 4) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_66 | StmtNode | load | 0x53e7d4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000021b, 4) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53e7d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_70 | StmtNode | store | 0x53e7d8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031f, 8), (register, 0x5008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x53e7d8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000227, 8), (unique, 0x10000217, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x53e7d8 | 37 |
| expr_75 | ExprNode | (ram, 0xb0643c, 4) (unique, 0x22f00, 4), (const, 0xcb, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53e7d8 | 38 |
| expr_77 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xcc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53e7d8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bf, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53e7d8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53e7d8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000021f, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53e7d8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53e7d8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022f, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53e7d8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x53e7d8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x1000021b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53e7d8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_94 | StmtNode | load | 0x53e7dc | 47 |
| expr_95 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53e7dc | 48 |
| expr_97 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53e7dc | 49 |
| expr_99 | ExprNode | (unique, 0x10000035, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53e7dc | 50 |
| expr_101 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53e7dc | 51 |
| expr_103 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53e7dc | 52 |
| expr_105 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53e7dc | 53 |
| expr_107 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x53e7dc | 54 |
| expr_109 | ExprNode | (unique, 0x1000025f, 4) (const, 0x1b1, 4), (unique, 0x10000247, 8) | — | — |
| stmt_110 | StmtNode | load | 0x53e7dc | 55 |
| expr_111 | ExprNode | (unique, 0x10000263, 4) (const, 0x1b1, 4), (unique, 0x10000257, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53e7dc | 56 |
| expr_113 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000035, 8) | — | — |
| stmt_114 | StmtNode | store | 0x53e7e0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032f, 8), (register, 0x5008, 8) | — | — |
| stmt_116 | StmtNode | store | 0x53e7e0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x1000025f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x53e7e0 | 59 |
| expr_119 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xce, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x53e7e0 | 60 |
| expr_121 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xcf, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x53e7e0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53e7e0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000055, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53e7e0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000267, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53e7e0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53e7e0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000277, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53e7e0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x53e7e0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x10000263, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x53e7e0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000055, 8) | — | — |
| stmt_138 | StmtNode | load | 0x53e7e4 | 69 |
| expr_139 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53e7e4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000107, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x53e7e4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53e7e4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000287, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53e7e4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53e7e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000297, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53e7e4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x53e7e4 | 76 |
| expr_153 | ExprNode | (unique, 0x100002a7, 4) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_154 | StmtNode | load | 0x53e7e4 | 77 |
| expr_155 | ExprNode | (unique, 0x100002ab, 4) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53e7e4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_158 | StmtNode | store | 0x53e7e8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033f, 8), (register, 0x5008, 8) | — | — |
| stmt_160 | StmtNode | store | 0x53e7e8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x100002a7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x53e7e8 | 81 |
| expr_163 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xd1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x53e7e8 | 82 |
| expr_165 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xd2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x53e7e8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000011f, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53e7e8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x53e7e8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002af, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x53e7e8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x53e7e8 | 87 |
| expr_175 | ExprNode | (unique, 0x100002bf, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53e7e8 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002bf, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x53e7e8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c7, 8), (unique, 0x100002ab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x53e7e8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_182 | StmtNode | load | 0x53e7ec | 91 |
| expr_183 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000347, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53e7ec | 92 |
| expr_185 | ExprNode | (unique, 0x10000137, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53e7ec | 93 |
| expr_187 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53e7ec | 94 |
| expr_189 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53e7ec | 95 |
| expr_191 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53e7ec | 96 |
| expr_193 | ExprNode | (unique, 0x100002df, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53e7ec | 97 |
| expr_195 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x53e7ec | 98 |
| expr_197 | ExprNode | (unique, 0x100002ef, 4) (const, 0x1b1, 4), (unique, 0x100002d7, 8) | — | — |
| stmt_198 | StmtNode | load | 0x53e7ec | 99 |
| expr_199 | ExprNode | (unique, 0x100002f3, 4) (const, 0x1b1, 4), (unique, 0x100002e7, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53e7ec | 100 |
| expr_201 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000045, 8) | — | — |
| stmt_202 | StmtNode | store | 0x53e7f0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034f, 8), (register, 0x5008, 8) | — | — |
| stmt_204 | StmtNode | store | 0x53e7f0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x100002ef, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x53e7f0 | 103 |
| expr_207 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xd4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x53e7f0 | 104 |
| expr_209 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xd5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x53e7f0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x53e7f0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x53e7f0 | 107 |
| expr_215 | ExprNode | (unique, 0x100002f7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x53e7f0 | 108 |
| expr_217 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x53e7f0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000307, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x53e7f0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | store | 0x53e7f0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030f, 8), (unique, 0x100002f3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x53e7f0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000065, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x53e7f4 | 113 |
| expr_227 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x53e7f4 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x53e7f8 | 115 |
| expr_231 | ExprNode | None (ram, 0x32d830, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x53e7f8 | 116 |
| expr_233 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x69, 4) | — | — |
| stmt_234 | StmtNode | load | 0x53e7fc | 117 |
| expr_235 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x53e7fc | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x53e800 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x53e80c | 120 |
| expr_241 | ExprNode | None (ram, 0x331990, 8), (unique, 0x10000357, 8), (unique, 0x1000035f, 8), (c... | — | — |
| stmt_242 | StmtNode | assignment | 0x53e80c | 121 |
| expr_243 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x76, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x53e80c | 122 |
| expr_245 | ExprNode | (unique, 0x10000357, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x53e80c | 123 |
| expr_247 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | load | 0x53e810 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x53e810 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | load | 0x53e818 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x53e818 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | call | 0x53e820 | 128 |
| expr_257 | ExprNode | None (ram, 0x53d9f8, 8), (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x53e820 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x48f00, 4), (const, 0x80, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x53e820 | 130 |
| expr_261 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x80, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x53e828 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x53e82c | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x53e830 | 133 |
| expr_267 | ExprNode | (unique, 0x78c00, 4) (ram, 0xb0643c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_268 | StmtNode | call | 0x53e838 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (ram, 0x322050, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_270 | StmtNode | assignment | 0x53e838 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x97, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x53e838 | 136 |
| expr_273 | ExprNode | (ram, 0xb0643c, 4) (unique, 0x78c00, 4), (const, 0x97, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x53e83c | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x53e83c | 138 |
| expr_277 | ExprNode | None (ram, 0x53e780, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e77c | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 1 | 0x53e77c | if ((unique, 0x31500, 1)) goto (ram, 0x53e798, 1) |  | (ram, 0x53e798, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x53e780 | (ram, 0xb0643c, 4) = phi((ram, 0xb0643c, 4), (ram, 0xb0643c, 4), (ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | inferred |
| 3 | 0x53e784 | (ram, 0xb0643c, 4) = copy((ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4) | inferred |
| 4 | 0x53e794 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x53e794 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x53e794 | (ram, 0xb0643c, 4) = copy((ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4) | inferred |
| 7 | 0x53e794 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x53e794 | (ram, 0xb0643c, 4) = copy((ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4) | inferred |
| 9 | 0x53e794 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x53e798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x53e798 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 12 | 0x53e79c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53e79c | if ((unique, 0x31600, 1)) goto (ram, 0x53e780, 1) |  | (ram, 0x53e780, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x53e7a8 | (register, 0x4040, 8) = int_sext((ram, 0xb0643c, 4)) | (register, 0x4040, 8) | (ram, 0xb0643c, 4) | inferred |
| 15 | 0x53e7b0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x53e7b0 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 17 | 0x53e7b0 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0xc0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000007f, 8), (const, 0xc0, 8) | inferred |
| 18 | 0x53e7b0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x53e7b4 | (unique, 0x22f00, 4) = (ram, 0xb0643c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb0643c, 4), (const, 0x1, 4) | exact |
| 20 | 0x53e7bc | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 21 | 0x53e7bc | if ((unique, 0x31600, 1)) goto (ram, 0x53e7d4, 1) |  | (ram, 0x53e7d4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x53e7cc | (ram, 0x330c30, 8)((register, 0x40a8, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x330c30, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (... | inferred |
| 23 | 0x53e7cc | (ram, 0xb0643c, 4) = indirect((unique, 0x22f00, 4), (const, 0x5f, 4)) | (ram, 0xb0643c, 4) | (unique, 0x22f00, 4), (const, 0x5f, 4) | inferred |
| 24 | 0x53e7d0 | branch((ram, 0x53e7f4, 1)) |  | (ram, 0x53e7f4, 1) | inferred |
| 25 | 0x53e7d4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 26 | 0x53e7d4 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100000a7, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 27 | 0x53e7d4 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0x1000002d, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 28 | 0x53e7d4 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100001f7, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 29 | 0x53e7d4 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 30 | 0x53e7d4 | (unique, 0x10000207, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x10000207, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 31 | 0x53e7d4 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x4, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x4, 8) | inferred |
| 32 | 0x53e7d4 | (unique, 0x10000217, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000217, 4) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 33 | 0x53e7d4 | (unique, 0x1000021b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000021b, 4) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 34 | 0x53e7d4 | (unique, 0x10000317, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000002d, 8) | inferred |
| 35 | 0x53e7d8 | *((unique, 0x1000031f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031f, 8), (register, 0x5008, 8) | exact |
| 36 | 0x53e7d8 | *((unique, 0x10000227, 8)) = (unique, 0x10000217, 4) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (unique, 0x10000217, 4) | exact |
| 37 | 0x53e7d8 | (ram, 0xb0643c, 4) = indirect((unique, 0x22f00, 4), (const, 0xcb, 4)) | (ram, 0xb0643c, 4) | (unique, 0x22f00, 4), (const, 0xcb, 4) | inferred |
| 38 | 0x53e7d8 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xcc, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xcc, 4) | inferred |
| 39 | 0x53e7d8 | (unique, 0x100000bf, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x100000bf, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 40 | 0x53e7d8 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0x1000004d, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 41 | 0x53e7d8 | (unique, 0x1000021f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x1000021f, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 42 | 0x53e7d8 | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 43 | 0x53e7d8 | (unique, 0x1000022f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x1000022f, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 44 | 0x53e7d8 | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x4, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x4, 8) | inferred |
| 45 | 0x53e7d8 | *((unique, 0x10000237, 8)) = (unique, 0x1000021b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x1000021b, 4) | exact |
| 46 | 0x53e7d8 | (unique, 0x1000031f, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x1000031f, 8) | (unique, 0x1000004d, 8) | inferred |
| 47 | 0x53e7dc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 48 | 0x53e7dc | (unique, 0x100000d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100000d7, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 49 | 0x53e7dc | (unique, 0x10000035, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 50 | 0x53e7dc | (unique, 0x1000023f, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x1000023f, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 51 | 0x53e7dc | (unique, 0x10000247, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 52 | 0x53e7dc | (unique, 0x1000024f, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x1000024f, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 53 | 0x53e7dc | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x4, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x4, 8) | inferred |
| 54 | 0x53e7dc | (unique, 0x1000025f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025f, 4) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 55 | 0x53e7dc | (unique, 0x10000263, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000263, 4) | (const, 0x1b1, 4), (unique, 0x10000257, 8) | exact |
| 56 | 0x53e7dc | (unique, 0x10000327, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000035, 8) | inferred |
| 57 | 0x53e7e0 | *((unique, 0x1000032f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032f, 8), (register, 0x5008, 8) | exact |
| 58 | 0x53e7e0 | *((unique, 0x1000026f, 8)) = (unique, 0x1000025f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x1000025f, 4) | exact |
| 59 | 0x53e7e0 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xce, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xce, 4) | inferred |
| 60 | 0x53e7e0 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xcf, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xcf, 4) | inferred |
| 61 | 0x53e7e0 | (unique, 0x100000ef, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100000ef, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 62 | 0x53e7e0 | (unique, 0x10000055, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0x10000055, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 63 | 0x53e7e0 | (unique, 0x10000267, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000267, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 64 | 0x53e7e0 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 65 | 0x53e7e0 | (unique, 0x10000277, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000277, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 66 | 0x53e7e0 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x4, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x4, 8) | inferred |
| 67 | 0x53e7e0 | *((unique, 0x1000027f, 8)) = (unique, 0x10000263, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x10000263, 4) | exact |
| 68 | 0x53e7e0 | (unique, 0x1000032f, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000055, 8) | inferred |
| 69 | 0x53e7e4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 70 | 0x53e7e4 | (unique, 0x10000107, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000107, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 71 | 0x53e7e4 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 72 | 0x53e7e4 | (unique, 0x10000287, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000287, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 73 | 0x53e7e4 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 74 | 0x53e7e4 | (unique, 0x10000297, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000297, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 75 | 0x53e7e4 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x4, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x4, 8) | inferred |
| 76 | 0x53e7e4 | (unique, 0x100002a7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a7, 4) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 77 | 0x53e7e4 | (unique, 0x100002ab, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ab, 4) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 78 | 0x53e7e4 | (unique, 0x10000337, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000003d, 8) | inferred |
| 79 | 0x53e7e8 | *((unique, 0x1000033f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033f, 8), (register, 0x5008, 8) | exact |
| 80 | 0x53e7e8 | *((unique, 0x100002b7, 8)) = (unique, 0x100002a7, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b7, 8), (unique, 0x100002a7, 4) | exact |
| 81 | 0x53e7e8 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xd1, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xd1, 4) | inferred |
| 82 | 0x53e7e8 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xd2, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xd2, 4) | inferred |
| 83 | 0x53e7e8 | (unique, 0x1000011f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x1000011f, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 84 | 0x53e7e8 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 85 | 0x53e7e8 | (unique, 0x100002af, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100002af, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 86 | 0x53e7e8 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 87 | 0x53e7e8 | (unique, 0x100002bf, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100002bf, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 88 | 0x53e7e8 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x4, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x4, 8) | inferred |
| 89 | 0x53e7e8 | *((unique, 0x100002c7, 8)) = (unique, 0x100002ab, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c7, 8), (unique, 0x100002ab, 4) | exact |
| 90 | 0x53e7e8 | (unique, 0x1000033f, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000005d, 8) | inferred |
| 91 | 0x53e7ec | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000347, 8) | exact |
| 92 | 0x53e7ec | (unique, 0x10000137, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 93 | 0x53e7ec | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 94 | 0x53e7ec | (unique, 0x100002cf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 95 | 0x53e7ec | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 96 | 0x53e7ec | (unique, 0x100002df, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 97 | 0x53e7ec | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x4, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x4, 8) | inferred |
| 98 | 0x53e7ec | (unique, 0x100002ef, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ef, 4) | (const, 0x1b1, 4), (unique, 0x100002d7, 8) | exact |
| 99 | 0x53e7ec | (unique, 0x100002f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002f3, 4) | (const, 0x1b1, 4), (unique, 0x100002e7, 8) | exact |
| 100 | 0x53e7ec | (unique, 0x10000347, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000045, 8) | inferred |
| 101 | 0x53e7f0 | *((unique, 0x1000034f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034f, 8), (register, 0x5008, 8) | exact |
| 102 | 0x53e7f0 | *((unique, 0x100002ff, 8)) = (unique, 0x100002ef, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ff, 8), (unique, 0x100002ef, 4) | exact |
| 103 | 0x53e7f0 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xd4, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xd4, 4) | inferred |
| 104 | 0x53e7f0 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xd5, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xd5, 4) | inferred |
| 105 | 0x53e7f0 | (unique, 0x1000014f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x53e7f0 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 107 | 0x53e7f0 | (unique, 0x100002f7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x53e7f0 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 109 | 0x53e7f0 | (unique, 0x10000307, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x53e7f0 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x4, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x4, 8) | inferred |
| 111 | 0x53e7f0 | *((unique, 0x1000030f, 8)) = (unique, 0x100002f3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030f, 8), (unique, 0x100002f3, 4) | exact |
| 112 | 0x53e7f0 | (unique, 0x1000034f, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000065, 8) | inferred |
| 113 | 0x53e7f4 | (ram, 0xb0643c, 4) = phi((ram, 0xb0643c, 4), (ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | inferred |
| 114 | 0x53e7f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 115 | 0x53e7f8 | (ram, 0x32d830, 8)((unique, 0x23700, 8)) |  | (ram, 0x32d830, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x53e7f8 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x69, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x69, 4) | inferred |
| 117 | 0x53e7fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x53e7fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 119 | 0x53e800 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 120 | 0x53e80c | (ram, 0x331990, 8)((unique, 0x10000357, 8), (unique, 0x1000035f, 8), (const, 0x1, 4), (register, 0x40a8, 8)) |  | (ram, 0x331990, 8), (unique, 0x10000357, 8), (unique, 0x1000035f, 8... | inferred |
| 121 | 0x53e80c | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x76, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x76, 4) | inferred |
| 122 | 0x53e80c | (unique, 0x10000357, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000357, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 123 | 0x53e80c | (unique, 0x1000035f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000035f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 124 | 0x53e810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x53e810 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 126 | 0x53e818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x53e818 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 128 | 0x53e820 | (ram, 0x53d9f8, 8)((register, 0x40a8, 8)) |  | (ram, 0x53d9f8, 8), (register, 0x40a8, 8) | inferred |
| 129 | 0x53e820 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x48f00, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 130 | 0x53e820 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x80, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x80, 4) | inferred |
| 131 | 0x53e828 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 132 | 0x53e82c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 133 | 0x53e830 | (unique, 0x78c00, 4) = (ram, 0xb0643c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xb0643c, 4), (const, 0xffffffff, 4) | exact |
| 134 | 0x53e838 | (register, 0x4000, 4) = (ram, 0x322050, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x322050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x53e838 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x97, 4) | inferred |
| 136 | 0x53e838 | (ram, 0xb0643c, 4) = indirect((unique, 0x78c00, 4), (const, 0x97, 4)) | (ram, 0xb0643c, 4) | (unique, 0x78c00, 4), (const, 0x97, 4) | inferred |
| 137 | 0x53e83c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 138 | 0x53e83c | if ((unique, 0x31300, 1)) goto (ram, 0x53e780, 1) |  | (ram, 0x53e780, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53e75c\n0x53e77c"]
    BB1["Block 1\n0x53e798\n0x53e79c"]
    BB2["Block 2\n0x53e7a0\n0x53e7bc"]
    BB3["Block 3\n0x53e7d4\n0x53e7f0"]
    BB4["Block 4\n0x53e7c0\n0x53e7d0"]
    BB5["Block 5\n0x53e7f4\n0x53e83c"]
    BB6["Block 6\n0x53e784\n0x53e840"]
    BB7["Block 7\n0x53e780\n0x53e794"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e75c | 0x53e77c | 0 | 2 |
| 1 | 0x53e798 | 0x53e79c | 1 | 2 |
| 2 | 0x53e7a0 | 0x53e7bc | 1 | 2 |
| 3 | 0x53e7d4 | 0x53e7f0 | 1 | 1 |
| 4 | 0x53e7c0 | 0x53e7d0 | 1 | 1 |
| 5 | 0x53e7f4 | 0x53e83c | 2 | 2 |
| 6 | 0x53e784 | 0x53e840 | 1 | 0 |
| 7 | 0x53e780 | 0x53e794 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x53e75c\n0x53e77f"]
    BB1["Block 1\n0x53e780\n0x53e783"]
    BB2["Block 2\n0x53e784\n0x53e797"]
    BB3["Block 3\n0x53e798\n0x53e79f"]
    BB4["Block 4\n0x53e7a0\n0x53e7bf"]
    BB5["Block 5\n0x53e7c0\n0x53e7d3"]
    BB6["Block 6\n0x53e7d4\n0x53e7f3"]
    BB7["Block 7\n0x53e7f4\n0x53e83f"]
    BB8["Block 8\n0x53e840\n0x53e843"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e75c | 0x53e77f | 9 |
| 1 | 0x53e780 | 0x53e783 | 1 |
| 2 | 0x53e784 | 0x53e797 | 5 |
| 3 | 0x53e798 | 0x53e79f | 2 |
| 4 | 0x53e7a0 | 0x53e7bf | 8 |
| 5 | 0x53e7c0 | 0x53e7d3 | 5 |
| 6 | 0x53e7d4 | 0x53e7f3 | 8 |
| 7 | 0x53e7f4 | 0x53e83f | 19 |
| 8 | 0x53e840 | 0x53e843 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetMat | RwMatrix * |
| parameter | fxSysBPPtr | FxSystemBP_c * |
| parameter | this | FxManager_c * |
| parameter | forceCreation | typedef bool8 uchar |
| parameter | parentMat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0x1000031f, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (unique, 0x1000032f, 8) |
| global_write | addr: (unique, 0x1000026f, 8) |
| global_write | addr: (unique, 0x1000027f, 8) |
| global_write | addr: (unique, 0x1000033f, 8) |
| global_write | addr: (unique, 0x100002b7, 8) |
| global_write | addr: (unique, 0x100002c7, 8) |
| global_write | addr: (unique, 0x1000034f, 8) |
| global_write | addr: (unique, 0x100002ff, 8) |
| global_write | addr: (unique, 0x1000030f, 8) |
| call_arg | callee: (ram, 0x32d830, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x53d9f8, 8) |
| call_arg | callee: (ram, 0x322050, 8) |

## Call Graph

```mermaid
flowchart LR
    ShouldCreate["ShouldCreate"]
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> ShouldCreate
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> ShouldCreate
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    ShouldCreate -->|"call"| RwMatrixMultiply_callee
    FxSphere_c_callee["FxSphere_c"]
    ShouldCreate -->|"call"| FxSphere_c_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    ShouldCreate -->|"call"| RwV3dTransformPoints_callee
    TestMatrix_callee["TestMatrix"]
    ShouldCreate -->|"call"| TestMatrix_callee
    IsCollision_callee["IsCollision"]
    ShouldCreate -->|"call"| IsCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x53e5d4` |
| `CreateFxSystem` | `FxManager_c` | `0x53e3a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x53e7cc` | No | Yes | RwMatrixMultiply |
| `FxSphere_c` | `FxSphere_c` | `0x32d830` | `0x53e7f8` | No | Yes | FxSphere_c |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x53e80c` | No | Yes | RwV3dTransformPoints |
| `TestMatrix` | `—` | `0x53d9f8` | `0x53e820` | No | No |  |
| `IsCollision` | `FxFrustumInfo_c` | `0x322050` | `0x53e838` | No | Yes | IsCollision |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873ce8` | — | — | INDIRECTION | No | Yes |
| `0x8bda40` | — | — | DATA | No | Yes |
| `0x53e3e0` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e688` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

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

