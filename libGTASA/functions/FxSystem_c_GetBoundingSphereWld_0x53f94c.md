# Function: `GetBoundingSphereWld`

> **Qualified Name:** `FxSystem_c::GetBoundingSphereWld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f94c` |
| **Signature** | `bool8 GetBoundingSphereWld(FxSystem_c * this, FxSphere_c * bSphere)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x53f94c` .. `0x53fa1f` |

## Function Metadata

**Comment:**

fxSystem.cpp:1158
DWARF DIE: 78d7c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 GetBoundingSphereWld(FxSystem_c * this, FxSphere_c * bSphere)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f94c
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: bool8 GetBoundingSphereWld(FxSystem_c * this, FxSphere_c * bSphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxSphere_c * | FxSphere_c
 */

/* fxSystem.cpp:1158
   DWARF DIE: 78d7c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 GetBoundingSphereWld(FxSystem_c * this, FxSphere_c * bSphere) */

bool8 __thiscall FxSystem_c::GetBoundingSphereWld(FxSystem_c *this,FxSphere_c *bSphere)

{
  RwMatrix *pTempMatrix;
  RwReal RVar1;
  RwReal RVar2;
  RwMatrix *dst;
  bool8 bVar3;
  
                    /* Unresolved local var: RwMatrix * pCompositeMat@[???] */
  if (this->m_boundingSphere == (FxSphere_c *)0x0) {
    bVar3 = '\0';
  }
  else {
    dst = FxManager_c::FxRwMatrixCreate(&g_fxMan);
                    /* Begin: inline void GetCompositeMatrix(FxSystem_c * this, RwMatrix * compMat)
                        */
    pTempMatrix = &this->m_offsetMat;
    TestMatrix(pTempMatrix);
    if (this->m_parentMat == (RwMatrix *)0x0) {
      RVar1 = (this->m_offsetMat).pos.x;
      RVar2 = (this->m_offsetMat).pos.y;
      *(undefined8 *)&(dst->pos).z = *(undefined8 *)&(this->m_offsetMat).pos.z;
      (dst->pos).x = RVar1;
      (dst->pos).y = RVar2;
      RVar1 = (this->m_offsetMat).at.x;
      RVar2 = (this->m_offsetMat).at.y;
      *(undefined8 *)&(dst->at).z = *(undefined8 *)&(this->m_offsetMat).at.z;
      (dst->at).x = RVar1;
      (dst->at).y = RVar2;
      RVar1 = (this->m_offsetMat).up.x;
      RVar2 = (this->m_offsetMat).up.y;
      *(undefined8 *)&(dst->up).z = *(undefined8 *)&(this->m_offsetMat).up.z;
      (dst->up).x = RVar1;
      (dst->up).y = RVar2;
      RVar1 = (pTempMatrix->right).x;
      RVar2 = (pTempMatrix->right).y;
      *(undefined8 *)&(dst->right).z = *(undefined8 *)&(this->m_offsetMat).right.z;
      (dst->right).x = RVar1;
      (dst->right).y = RVar2;
    }
    else {
      TestMatrix(this->m_parentMat);
      RwMatrixMultiply(dst,pTempMatrix,this->m_parentMat);
    }
    TestMatrix(dst);
    bVar3 = '\x01';
    RwV3dTransformPoints(&bSphere->m_center,&this->m_boundingSphere->m_center,1,dst);
    bSphere->m_radius = this->m_boundingSphere->m_radius;
    FxManager_c::FxRwMatrixDestroy(&g_fxMan,dst);
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53f960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f968` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x53f968` | **CBRANCH** | `` | `(ram, 0x53f9a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53f974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 5 | `0x53f974` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53f978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53f984` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x53f988` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x53f988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53f98c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x53f98c` | **CBRANCH** | `` | `(ram, 0x53f9b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x53f990` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x53f994` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x53f994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53f9a0` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 16 | `0x53f9a4` | **BRANCH** | `` | `(ram, 0x53f9d0, 1)` | Unconditional jump to target address |
| 17 | `0x53f9a8` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x53f9ac` | **BRANCH** | `` | `(ram, 0x53fa0c, 1)` | Unconditional jump to target address |
| 19 | `0x53f9b0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 20 | `0x53f9b0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53f9b0` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000bf, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53f9b0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53f9b0` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x53f9b0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53f9b0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53f9b0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53f9b0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53f9b0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53f9b0` | **LOAD** | `(unique, 0x1000026f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 30 | `0x53f9b0` | **LOAD** | `(unique, 0x10000273, 4)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 31 | `0x53f9b0` | **CAST** | `(unique, 0x1000038f, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 32 | `0x53f9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000397, 8), (register, 0x5008, 8)` | Store value to memory address |
| 33 | `0x53f9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x1000026f, 4)` | Store value to memory address |
| 34 | `0x53f9b4` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x53f9b4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x53f9b4` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x53f9b4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53f9b4` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x53f9b4` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x53f9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x10000273, 4)` | Store value to memory address |
| 41 | `0x53f9b4` | **CAST** | `(unique, 0x10000397, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 42 | `0x53f9b8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 43 | `0x53f9b8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53f9b8` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000f7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53f9b8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53f9b8` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x53f9b8` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x53f9b8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53f9b8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53f9b8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53f9b8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53f9b8` | **LOAD** | `(unique, 0x100002c7, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 53 | `0x53f9b8` | **LOAD** | `(unique, 0x100002cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8)` | Load value from memory address |
| 54 | `0x53f9b8` | **CAST** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 55 | `0x53f9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8), (register, 0x5008, 8)` | Store value to memory address |
| 56 | `0x53f9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x100002c7, 4)` | Store value to memory address |
| 57 | `0x53f9bc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x53f9bc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x53f9bc` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x53f9bc` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x53f9bc` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x53f9bc` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53f9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100002cb, 4)` | Store value to memory address |
| 64 | `0x53f9bc` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 65 | `0x53f9c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003af, 8)` | Load value from memory address |
| 66 | `0x53f9c0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53f9c0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000012f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x53f9c0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x53f9c0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x53f9c0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x53f9c0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x53f9c0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53f9c0` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53f9c0` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53f9c0` | **LOAD** | `(unique, 0x1000031f, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 76 | `0x53f9c0` | **LOAD** | `(unique, 0x10000323, 4)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 77 | `0x53f9c0` | **CAST** | `(unique, 0x100003af, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 78 | `0x53f9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (register, 0x5008, 8)` | Store value to memory address |
| 79 | `0x53f9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8), (unique, 0x1000031f, 4)` | Store value to memory address |
| 80 | `0x53f9c4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x53f9c4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000147, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x53f9c4` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x53f9c4` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53f9c4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x53f9c4` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x53f9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8), (unique, 0x10000323, 4)` | Store value to memory address |
| 87 | `0x53f9c4` | **CAST** | `(unique, 0x100003b7, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 88 | `0x53f9c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bf, 8)` | Load value from memory address |
| 89 | `0x53f9c8` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x53f9c8` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x53f9c8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53f9c8` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x53f9c8` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x53f9c8` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x53f9c8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53f9c8` | **LOAD** | `(unique, 0x10000367, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 97 | `0x53f9c8` | **LOAD** | `(unique, 0x1000036b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 98 | `0x53f9c8` | **CAST** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 99 | `0x53f9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8), (register, 0x5008, 8)` | Store value to memory address |
| 100 | `0x53f9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000377, 8), (unique, 0x10000367, 4)` | Store value to memory address |
| 101 | `0x53f9cc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x53f9cc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x53f9cc` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x53f9cc` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x53f9cc` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x53f9cc` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x1000037f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x53f9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (unique, 0x1000036b, 4)` | Store value to memory address |
| 108 | `0x53f9cc` | **CAST** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 109 | `0x53f9d4` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x53f9d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x53f9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x53f9e8` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x53f9ec` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x100003cf, 8), (unique, 0x100003d7, 8),...` | Direct function call |
| 114 | `0x53f9ec` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x53f9ec` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x53f9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x53f9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x53f9fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x53f9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x53fa00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x53fa00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x53fa08` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x10000087, 8), (register, 0x4000, 8)` | Direct function call |
| 123 | `0x53fa08` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x53fa0c` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x53fa1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x53fa1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x1000026f, 4) | ? | — | 160 | 437 | 277 |
| RVar1 | (unique, 0x100002c7, 4) | ? | — | 163 | 450 | 287 |
| RVar1 | (unique, 0x1000031f, 4) | ? | — | 166 | 463 | 297 |
| RVar1 | (unique, 0x10000367, 4) | ? | — | 169 | 474 | 305 |
| RVar2 | (unique, 0x10000273, 4) | ? | — | 438 | 443 | 5 |
| RVar2 | (unique, 0x100002cb, 4) | ? | — | 451 | 456 | 5 |
| RVar2 | (unique, 0x10000323, 4) | ? | — | 464 | 469 | 5 |
| RVar2 | (unique, 0x1000036b, 4) | ? | — | 475 | 480 | 5 |
| dst | (register, 0x4000, 8) | ? | — | 35 | 478 | 443 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 228 | 374 | 146 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 372 | 374 | 2 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 373 | 374 | 1 |
| this | (register, 0x4000, 8) | ? | — | 377 | 460 | 83 |
| bSphere | (register, 0x4008, 8) | ? | — | 411 | 489 | 78 |
| pTempMatrix | (unique, 0x23700, 8) | ? | — | 46 | 472 | 426 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| bSphere | FxSphere_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x40b0, 1) | 0x53fa0c | COPY@0x53fa1c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 62

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f94c | — |
| block_1 | BlockNode | B1 | 0x53f9a8 | — |
| block_2 | BlockNode | B2 | 0x53f96c | — |
| block_3 | BlockNode | B3 | 0x53f9b0 | — |
| block_4 | BlockNode | B4 | 0x53f990 | — |
| block_5 | BlockNode | B5 | 0x53f9d0 | — |
| block_6 | BlockNode | B6 | 0x53fa0c | — |
| stmt_0 | StmtNode | load | 0x53f960 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f960 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53f968 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x53f968 | 3 |
| expr_7 | ExprNode | None (ram, 0x53f9a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x53f974 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f974 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f978 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | call | 0x53f984 | 7 |
| expr_15 | ExprNode | None (ram, 0x3205f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53f988 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53f988 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f98c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x53f98c | 11 |
| expr_23 | ExprNode | None (ram, 0x53f9b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x53f990 | 12 |
| expr_25 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x53f994 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53f994 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x53f9a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_32 | StmtNode | branch | 0x53f9a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x53f9d0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f9a8 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x53f9ac | 18 |
| expr_37 | ExprNode | None (ram, 0x53fa0c, 1) | — | — |
| stmt_38 | StmtNode | load | 0x53f9b0 | 19 |
| expr_39 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000038f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53f9b0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53f9b0 | 21 |
| expr_43 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000bf, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53f9b0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53f9b0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53f9b0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53f9b0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53f9b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53f9b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53f9b0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x53f9b0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000026f, 4) (const, 0x1b1, 4), (unique, 0x1000024f, 8) | — | — |
| stmt_60 | StmtNode | load | 0x53f9b0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000273, 4) (const, 0x1b1, 4), (unique, 0x10000267, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53f9b0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_64 | StmtNode | store | 0x53f9b4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000397, 8), (register, 0x5008, 8) | — | — |
| stmt_66 | StmtNode | store | 0x53f9b4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x1000026f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53f9b4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53f9b4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53f9b4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53f9b4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53f9b4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53f9b4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000287, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | store | 0x53f9b4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x10000273, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53f9b4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000397, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_84 | StmtNode | load | 0x53f9b8 | 42 |
| expr_85 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000039f, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53f9b8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53f9b8 | 44 |
| expr_89 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000f7, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53f9b8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000047, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53f9b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53f9b8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53f9b8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53f9b8 | 49 |
| expr_99 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53f9b8 | 50 |
| expr_101 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53f9b8 | 51 |
| expr_103 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002b7, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x53f9b8 | 52 |
| expr_105 | ExprNode | (unique, 0x100002c7, 4) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_106 | StmtNode | load | 0x53f9b8 | 53 |
| expr_107 | ExprNode | (unique, 0x100002cb, 4) (const, 0x1b1, 4), (unique, 0x100002bf, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53f9b8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000047, 8) | — | — |
| stmt_110 | StmtNode | store | 0x53f9bc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a7, 8), (register, 0x5008, 8) | — | — |
| stmt_112 | StmtNode | store | 0x53f9bc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x100002c7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x53f9bc | 57 |
| expr_115 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53f9bc | 58 |
| expr_117 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53f9bc | 59 |
| expr_119 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53f9bc | 60 |
| expr_121 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53f9bc | 61 |
| expr_123 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53f9bc | 62 |
| expr_125 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x53f9bc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100002cb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x53f9bc | 64 |
| expr_129 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x10000067, 8) | — | — |
| stmt_130 | StmtNode | load | 0x53f9c0 | 65 |
| expr_131 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003af, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53f9c0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53f9c0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000012f, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53f9c0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53f9c0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53f9c0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x53f9c0 | 71 |
| expr_143 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53f9c0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53f9c0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53f9c0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x53f9c0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000031f, 4) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_152 | StmtNode | load | 0x53f9c0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000323, 4) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53f9c0 | 77 |
| expr_155 | ExprNode | (unique, 0x100003af, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_156 | StmtNode | store | 0x53f9c4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b7, 8), (register, 0x5008, 8) | — | — |
| stmt_158 | StmtNode | store | 0x53f9c4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032f, 8), (unique, 0x1000031f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x53f9c4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53f9c4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000147, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53f9c4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53f9c4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53f9c4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x53f9c4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | store | 0x53f9c4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033f, 8), (unique, 0x10000323, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x53f9c4 | 87 |
| expr_175 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_176 | StmtNode | load | 0x53f9c8 | 88 |
| expr_177 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003bf, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53f9c8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53f9c8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53f9c8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000207, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53f9c8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000347, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53f9c8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53f9c8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000357, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53f9c8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000357, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x53f9c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000367, 4) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_194 | StmtNode | load | 0x53f9c8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000036b, 4) (const, 0x1b1, 4), (unique, 0x1000035f, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53f9c8 | 98 |
| expr_197 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x10000057, 8) | — | — |
| stmt_198 | StmtNode | store | 0x53f9cc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c7, 8), (register, 0x5008, 8) | — | — |
| stmt_200 | StmtNode | store | 0x53f9cc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000377, 8), (unique, 0x10000367, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x53f9cc | 101 |
| expr_203 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x53f9cc | 102 |
| expr_205 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x53f9cc | 103 |
| expr_207 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x53f9cc | 104 |
| expr_209 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x53f9cc | 105 |
| expr_211 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x53f9cc | 106 |
| expr_213 | ExprNode | (unique, 0x10000387, 8) (unique, 0x1000037f, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x53f9cc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000387, 8), (unique, 0x1000036b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x53f9cc | 108 |
| expr_217 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x10000077, 8) | — | — |
| stmt_218 | StmtNode | call | 0x53f9d4 | 109 |
| expr_219 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x53f9d8 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x53f9d8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x53f9e8 | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | call | 0x53f9ec | 113 |
| expr_227 | ExprNode | None (ram, 0x331990, 8), (unique, 0x100003cf, 8), (unique, 0x100003d7, 8), (c... | — | — |
| stmt_228 | StmtNode | assignment | 0x53f9ec | 114 |
| expr_229 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x53f9ec | 115 |
| expr_231 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | load | 0x53f9f0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x53f9f0 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_236 | StmtNode | load | 0x53f9fc | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x53f9fc | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | store | 0x53fa00 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x53fa00 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_244 | StmtNode | call | 0x53fa08 | 122 |
| expr_245 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x10000087, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x53fa08 | 123 |
| expr_247 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x53fa0c | 124 |
| expr_249 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1) | — | — |
| stmt_250 | StmtNode | return | 0x53fa1c | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x53fa1c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (register, 0x40b0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53f960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x53f968 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53f968 | if ((unique, 0x31600, 1)) goto (ram, 0x53f9a8, 1) |  | (ram, 0x53f9a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x53f974 | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x1000007f, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x1000007f, 8) | inferred |
| 5 | 0x53f974 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 6 | 0x53f978 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x53f984 | (ram, 0x3205f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x53f988 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x53f988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x53f98c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53f98c | if ((unique, 0x31600, 1)) goto (ram, 0x53f9b0, 1) |  | (ram, 0x53f9b0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x53f990 | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x53f994 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x53f994 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x53f9a0 | (ram, 0x330c30, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 16 | 0x53f9a4 | branch((ram, 0x53f9d0, 1)) |  | (ram, 0x53f9d0, 1) | inferred |
| 17 | 0x53f9a8 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x53f9ac | branch((ram, 0x53fa0c, 1)) |  | (ram, 0x53fa0c, 1) | inferred |
| 19 | 0x53f9b0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 20 | 0x53f9b0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x53f9b0 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x30, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000bf, 8), (const, 0x30, 8) | inferred |
| 22 | 0x53f9b0 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0x1000003f, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 23 | 0x53f9b0 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x53f9b0 | (unique, 0x10000247, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x30, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x30, 8) | inferred |
| 25 | 0x53f9b0 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 26 | 0x53f9b0 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x53f9b0 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x30, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x30, 8) | inferred |
| 28 | 0x53f9b0 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x4, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x4, 8) | inferred |
| 29 | 0x53f9b0 | (unique, 0x1000026f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026f, 4) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 30 | 0x53f9b0 | (unique, 0x10000273, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000273, 4) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 31 | 0x53f9b0 | (unique, 0x1000038f, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x1000038f, 8) | (unique, 0x1000003f, 8) | inferred |
| 32 | 0x53f9b4 | *((unique, 0x10000397, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000397, 8), (register, 0x5008, 8) | exact |
| 33 | 0x53f9b4 | *((unique, 0x1000027f, 8)) = (unique, 0x1000026f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x1000026f, 4) | exact |
| 34 | 0x53f9b4 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x53f9b4 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 36 | 0x53f9b4 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x53f9b4 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 38 | 0x53f9b4 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 39 | 0x53f9b4 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x4, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x4, 8) | inferred |
| 40 | 0x53f9b4 | *((unique, 0x1000028f, 8)) = (unique, 0x10000273, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x10000273, 4) | exact |
| 41 | 0x53f9b4 | (unique, 0x10000397, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000005f, 8) | inferred |
| 42 | 0x53f9b8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000039f, 8) | exact |
| 43 | 0x53f9b8 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x53f9b8 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x20, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000f7, 8), (const, 0x20, 8) | inferred |
| 45 | 0x53f9b8 | (unique, 0x10000047, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0x10000047, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 46 | 0x53f9b8 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 47 | 0x53f9b8 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x20, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x20, 8) | inferred |
| 48 | 0x53f9b8 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 49 | 0x53f9b8 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x53f9b8 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x20, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x20, 8) | inferred |
| 51 | 0x53f9b8 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x4, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (const, 0x4, 8) | inferred |
| 52 | 0x53f9b8 | (unique, 0x100002c7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c7, 4) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 53 | 0x53f9b8 | (unique, 0x100002cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002cb, 4) | (const, 0x1b1, 4), (unique, 0x100002bf, 8) | exact |
| 54 | 0x53f9b8 | (unique, 0x1000039f, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000047, 8) | inferred |
| 55 | 0x53f9bc | *((unique, 0x100003a7, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a7, 8), (register, 0x5008, 8) | exact |
| 56 | 0x53f9bc | *((unique, 0x100002d7, 8)) = (unique, 0x100002c7, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (unique, 0x100002c7, 4) | exact |
| 57 | 0x53f9bc | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x53f9bc | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 59 | 0x53f9bc | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x53f9bc | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 61 | 0x53f9bc | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x53f9bc | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x4, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x4, 8) | inferred |
| 63 | 0x53f9bc | *((unique, 0x100002e7, 8)) = (unique, 0x100002cb, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100002cb, 4) | exact |
| 64 | 0x53f9bc | (unique, 0x100003a7, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x100003a7, 8) | (unique, 0x10000067, 8) | inferred |
| 65 | 0x53f9c0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003af, 8) | exact |
| 66 | 0x53f9c0 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x53f9c0 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x10, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000012f, 8), (const, 0x10, 8) | inferred |
| 68 | 0x53f9c0 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0x1000004f, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 69 | 0x53f9c0 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 70 | 0x53f9c0 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x10, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x10, 8) | inferred |
| 71 | 0x53f9c0 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 72 | 0x53f9c0 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x53f9c0 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x10, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x10, 8) | inferred |
| 74 | 0x53f9c0 | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x4, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x4, 8) | inferred |
| 75 | 0x53f9c0 | (unique, 0x1000031f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000031f, 4) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 76 | 0x53f9c0 | (unique, 0x10000323, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000323, 4) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 77 | 0x53f9c0 | (unique, 0x100003af, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x100003af, 8) | (unique, 0x1000004f, 8) | inferred |
| 78 | 0x53f9c4 | *((unique, 0x100003b7, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (register, 0x5008, 8) | exact |
| 79 | 0x53f9c4 | *((unique, 0x1000032f, 8)) = (unique, 0x1000031f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032f, 8), (unique, 0x1000031f, 4) | exact |
| 80 | 0x53f9c4 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x53f9c4 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x8, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000147, 8), (const, 0x8, 8) | inferred |
| 82 | 0x53f9c4 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 83 | 0x53f9c4 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 84 | 0x53f9c4 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 85 | 0x53f9c4 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x4, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x4, 8) | inferred |
| 86 | 0x53f9c4 | *((unique, 0x1000033f, 8)) = (unique, 0x10000323, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033f, 8), (unique, 0x10000323, 4) | exact |
| 87 | 0x53f9c4 | (unique, 0x100003b7, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x100003b7, 8) | (unique, 0x1000006f, 8) | inferred |
| 88 | 0x53f9c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003bf, 8) | exact |
| 89 | 0x53f9c8 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 90 | 0x53f9c8 | (unique, 0x10000207, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 91 | 0x53f9c8 | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 92 | 0x53f9c8 | (unique, 0x10000347, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 93 | 0x53f9c8 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 94 | 0x53f9c8 | (unique, 0x10000357, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 95 | 0x53f9c8 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x4, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000357, 8), (const, 0x4, 8) | inferred |
| 96 | 0x53f9c8 | (unique, 0x10000367, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000367, 4) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 97 | 0x53f9c8 | (unique, 0x1000036b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000036b, 4) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 98 | 0x53f9c8 | (unique, 0x100003bf, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x100003bf, 8) | (unique, 0x10000057, 8) | inferred |
| 99 | 0x53f9cc | *((unique, 0x100003c7, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c7, 8), (register, 0x5008, 8) | exact |
| 100 | 0x53f9cc | *((unique, 0x10000377, 8)) = (unique, 0x10000367, 4) |  | (const, 0x1b1, 4), (unique, 0x10000377, 8), (unique, 0x10000367, 4) | exact |
| 101 | 0x53f9cc | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x53f9cc | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 103 | 0x53f9cc | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x53f9cc | (unique, 0x10000377, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 105 | 0x53f9cc | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x53f9cc | (unique, 0x10000387, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x4, 8)) | (unique, 0x10000387, 8) | (unique, 0x1000037f, 8), (const, 0x4, 8) | inferred |
| 107 | 0x53f9cc | *((unique, 0x10000387, 8)) = (unique, 0x1000036b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000387, 8), (unique, 0x1000036b, 4) | exact |
| 108 | 0x53f9cc | (unique, 0x100003c7, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000077, 8) | inferred |
| 109 | 0x53f9d4 | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x53f9d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x53f9d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 112 | 0x53f9e8 | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x53f9ec | (ram, 0x331990, 8)((unique, 0x100003cf, 8), (unique, 0x100003d7, 8), (const, 0x1, 4), (register, 0x4000, 8)) |  | (ram, 0x331990, 8), (unique, 0x100003cf, 8), (unique, 0x100003d7, 8... | inferred |
| 114 | 0x53f9ec | (unique, 0x100003cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003cf, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 115 | 0x53f9ec | (unique, 0x100003d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003d7, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 116 | 0x53f9f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x53f9f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 118 | 0x53f9fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x53f9fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 120 | 0x53fa00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x53fa00 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 122 | 0x53fa08 | (ram, 0x31bc60, 8)((unique, 0x10000087, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x10000087, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x53fa08 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 124 | 0x53fa0c | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1) | inferred |
| 125 | 0x53fa1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x53fa1c | (register, 0x4000, 1) = copy((register, 0x40b0, 1)) | (register, 0x4000, 1) | (register, 0x40b0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53f94c\n0x53f968"]
    BB1["Block 1\n0x53f9a8\n0x53f9ac"]
    BB2["Block 2\n0x53f96c\n0x53f98c"]
    BB3["Block 3\n0x53f9b0\n0x53f9cc"]
    BB4["Block 4\n0x53f990\n0x53f9a4"]
    BB5["Block 5\n0x53f9d0\n0x53fa08"]
    BB6["Block 6\n0x53fa0c\n0x53fa1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f94c | 0x53f968 | 0 | 2 |
| 1 | 0x53f9a8 | 0x53f9ac | 1 | 1 |
| 2 | 0x53f96c | 0x53f98c | 1 | 2 |
| 3 | 0x53f9b0 | 0x53f9cc | 1 | 1 |
| 4 | 0x53f990 | 0x53f9a4 | 1 | 1 |
| 5 | 0x53f9d0 | 0x53fa08 | 2 | 1 |
| 6 | 0x53fa0c | 0x53fa1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53f94c\n0x53f96b"]
    BB1["Block 1\n0x53f96c\n0x53f98f"]
    BB2["Block 2\n0x53f990\n0x53f9a7"]
    BB3["Block 3\n0x53f9a8\n0x53f9af"]
    BB4["Block 4\n0x53f9b0\n0x53f9cf"]
    BB5["Block 5\n0x53f9d0\n0x53fa0b"]
    BB6["Block 6\n0x53fa0c\n0x53fa1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f94c | 0x53f96b | 8 |
| 1 | 0x53f96c | 0x53f98f | 9 |
| 2 | 0x53f990 | 0x53f9a7 | 6 |
| 3 | 0x53f9a8 | 0x53f9af | 2 |
| 4 | 0x53f9b0 | 0x53f9cf | 8 |
| 5 | 0x53f9d0 | 0x53fa0b | 15 |
| 6 | 0x53fa0c | 0x53fa1f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | bSphere | FxSphere_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0x10000397, 8) |
| global_write | addr: (unique, 0x1000027f, 8) |
| global_write | addr: (unique, 0x1000028f, 8) |
| global_write | addr: (unique, 0x100003a7, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0x100002e7, 8) |
| global_write | addr: (unique, 0x100003b7, 8) |
| global_write | addr: (unique, 0x1000032f, 8) |
| global_write | addr: (unique, 0x1000033f, 8) |
| global_write | addr: (unique, 0x100003c7, 8) |
| global_write | addr: (unique, 0x10000377, 8) |
| global_write | addr: (unique, 0x10000387, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bc60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoundingSphereWld["GetBoundingSphereWld"]
    Update_caller["Update"]
    Update_caller --> GetBoundingSphereWld
    IsVisible_caller["IsVisible"]
    IsVisible_caller --> GetBoundingSphereWld
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    GetBoundingSphereWld -->|"call"| FxRwMatrixCreate_callee
    TestMatrix_callee["TestMatrix"]
    GetBoundingSphereWld -->|"call"| TestMatrix_callee
    TestMatrix_callee["TestMatrix"]
    GetBoundingSphereWld -->|"call"| TestMatrix_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    GetBoundingSphereWld -->|"call"| RwMatrixMultiply_callee
    TestMatrix_callee["TestMatrix"]
    GetBoundingSphereWld -->|"call"| TestMatrix_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    GetBoundingSphereWld -->|"call"| RwV3dTransformPoints_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    GetBoundingSphereWld -->|"call"| FxRwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxSystem_c` | `0x53fa20` |
| `IsVisible` | `FxSystem_c` | `0x53f904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x53f974` | No | Yes | FxRwMatrixCreate |
| `TestMatrix` | `—` | `0x3205f0` | `0x53f984` | No | Yes | TestMatrix |
| `TestMatrix` | `—` | `0x3205f0` | `0x53f990` | No | Yes | TestMatrix |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x53f9a0` | No | Yes | RwMatrixMultiply |
| `TestMatrix` | `—` | `0x3205f0` | `0x53f9d4` | No | Yes | TestMatrix |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x53f9ec` | No | Yes | RwV3dTransformPoints |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x53fa08` | No | Yes | FxRwMatrixDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873eb8` | — | — | INDIRECTION | No | Yes |
| `0x8be0f8` | — | — | DATA | No | Yes |
| `0x53f918` | FxSystem_c::IsVisible | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fb64` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxSystem_c::GetBoundingSphereWld | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

