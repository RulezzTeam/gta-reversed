# Function: `CreateFxSystem`

> **Qualified Name:** `FxManager_c::CreateFxSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e5d4` |
| **Signature** | `FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwV3d * offsetPos, RwMatrix * parentMat, bool8 forceCreation)` |
| **Return Type** | `FxSystem_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x53e5d4` .. `0x53e75b` |

## Function Metadata

**Comment:**

fxManager.cpp:711
DWARF DIE: 783e0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwV3d * offsetPos, RwMatrix * parentMat, bool8 forceCreation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e5d4
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwV3d * offsetPos, RwMatrix * parentMat, bool8 forceCreation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: TestMatrix @ 0x53d9f8 | (global)
 * CALLEE: ShouldCreate @ 0x53e75c | FxManager_c
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: FxSystem_c @ 0x31e130 | FxSystem_c
 * CALLEE: Init @ 0x32f850 | FxSystem_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: SetRateMult @ 0x324cd0 | FxSystem_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: float | float
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: uint | uint
 */

/* fxManager.cpp:711
   DWARF DIE: 783e0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c *
   fxSysBPPtr, RwV3d * offsetPos, RwMatrix * parentMat, bool8 forceCreation) */

FxSystem_c * __thiscall
FxManager_c::CreateFxSystem
          (FxManager_c *this,FxSystemBP_c *fxSysBPPtr,RwV3d *offsetPos,RwMatrix *parentMat,
          bool8 forceCreation)

{
  uint uVar1;
  bool8 bVar2;
  FxQuality_e FVar3;
  FxSystem_c *this_00;
  RwMatrix *matrix;
  float rateMult;
  
                    /* Unresolved local var: RwMatrix * pFxSysMat@[???]
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
  if (fxSysBPPtr == (FxSystemBP_c *)0x0) {
    return (FxSystem_c *)0x0;
  }
                    /* Begin: inline RwMatrix * FxRwMatrixCreate(FxManager_c * this)
                       Unresolved local var: RwMatrix * pReturnMat@[???] */
  matrix = g_fxMan.m_pFxMatrices[g_fxMan.m_currTempMatrix];
  g_fxMan.m_currTempMatrix = g_fxMan.m_currTempMatrix + 1;
  uVar1 = matrix->flags;
  (matrix->at).z = 1.0;
  (matrix->up).x = 0.0;
  (matrix->up).y = 1.0;
  (matrix->right).x = 1.0;
  (matrix->right).y = 0.0;
  (matrix->at).x = 0.0;
  (matrix->at).y = 0.0;
  (matrix->up).z = 0.0;
  (matrix->pos).y = 0.0;
  (matrix->pos).z = 0.0;
  (matrix->pos).x = 0.0;
  (matrix->right).z = 0.0;
  matrix->flags = uVar1 | 0x20003;
  (matrix->pos).x = offsetPos->x;
  (matrix->pos).y = offsetPos->y;
  (matrix->pos).z = offsetPos->z;
  RwMatrixUpdate(matrix);
  TestMatrix(matrix);
  bVar2 = ShouldCreate(this,fxSysBPPtr,matrix,parentMat,forceCreation);
  if (bVar2 == '\0') {
                    /* Begin: inline void FxRwMatrixDestroy(FxManager_c * this, RwMatrix *
                       pTempMatrix) */
    TestMatrix(matrix);
    this_00 = (FxSystem_c *)0x0;
    goto LAB_0053e738;
  }
  this_00 = operator_new(0x148);
  FxSystem_c::FxSystem_c(this_00);
  FxSystem_c::Init(this_00,fxSysBPPtr,matrix,parentMat);
  List_c::AddItem(&this->m_fxSystemList,&this_00->super_ListItem_c);
  FVar3 = Fx_c::GetFxQuality(&g_fx);
  if (FVar3 == FX_QUALITY_LOW) {
    rateMult = 0.5;
LAB_0053e728:
    FxSystem_c::SetRateMult(this_00,rateMult);
  }
  else {
    FVar3 = Fx_c::GetFxQuality(&g_fx);
    if (FVar3 == FX_QUALITY_MEDIUM) {
      rateMult = 0.75;
      goto LAB_0053e728;
    }
    FVar3 = Fx_c::GetFxQuality(&g_fx);
    if (1 < (int)FVar3) {
      rateMult = 1.0;
      goto LAB_0053e728;
    }
  }
                    /* Begin: inline void FxRwMatrixDestroy(FxManager_c * this, RwMatrix *
                       pTempMatrix) */
  TestMatrix(matrix);
LAB_0053e738:
  g_fxMan.m_currTempMatrix = g_fxMan.m_currTempMatrix + -1;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e5f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x53e5f8` | **CBRANCH** | `` | `(ram, 0x53e6f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53e604` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0643c, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x53e60c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x53e60c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53e60c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000009b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53e60c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x53e610` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb0643c, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x53e61c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x53e61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53e620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 11 | `0x53e620` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(unique, 0x22f00, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x53e620` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53e620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53e624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x53e624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 16 | `0x53e624` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53e624` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x53e624` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53e624` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53e624` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53e624` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53e628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 23 | `0x53e628` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53e628` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53e628` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53e628` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53e628` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53e628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x53e634` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 30 | `0x53e638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x53e638` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x53e638` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53e638` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x53e638` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x53e638` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x53e638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x53e63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x53e63c` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x53e63c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x53e63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x53e640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x53e640` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x53e640` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53e640` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53e640` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53e640` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x53e640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x53e644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x53e644` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x53e644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53e644` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53e648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x53e648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 54 | `0x53e648` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x53e648` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x53e648` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x53e648` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x53e648` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x53e64c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 60 | `0x53e64c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x53e654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x53e654` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x53e654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53e654` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53e658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x53e658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53e65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 68 | `0x53e65c` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x53e65c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x53e65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x53e660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x53e660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53e664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x53e664` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x53e664` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53e664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53e668` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4098, 8)` | Direct function call |
| 78 | `0x53e668` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x53e670` | **CALL** | `` | `(ram, 0x53d9f8, 8), (register, 0x4098, 8)` | Direct function call |
| 80 | `0x53e670` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x53e688` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x53e75c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 82 | `0x53e688` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x53e690` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x53e690` | **CBRANCH** | `` | `(ram, 0x53e6f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x53e698` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x148, 8)` | Direct function call |
| 86 | `0x53e698` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x53e6a0` | **CALL** | `` | `(ram, 0x31e130, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x53e6a0` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x53e6b4` | **CALL** | `` | `(ram, 0x32f850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 90 | `0x53e6b4` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x53e6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53e6c0` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x1000024b, 8)` | Direct function call |
| 93 | `0x53e6c0` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x53e6c0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x53e6cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000083, 8)` | Direct function call |
| 96 | `0x53e6cc` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x53e6cc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x53e6d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x53e6d0` | **CBRANCH** | `` | `(ram, 0x53e708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x53e6dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 101 | `0x53e6dc` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x53e6dc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x53e6e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 104 | `0x53e6e4` | **CBRANCH** | `` | `(ram, 0x53e710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x53e6e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 106 | `0x53e6ec` | **BRANCH** | `` | `(ram, 0x53e728, 1)` | Unconditional jump to target address |
| 107 | `0x53e6fc` | **CALL** | `` | `(ram, 0x53d9f8, 8), (register, 0x4098, 8)` | Direct function call |
| 108 | `0x53e6fc` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x53e700` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x53e704` | **BRANCH** | `` | `(ram, 0x53e738, 1)` | Unconditional jump to target address |
| 111 | `0x53e708` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 112 | `0x53e70c` | **BRANCH** | `` | `(ram, 0x53e728, 1)` | Unconditional jump to target address |
| 113 | `0x53e718` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000093, 8)` | Direct function call |
| 114 | `0x53e718` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x53e718` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x53e720` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000253, 4)` | Signed integer less-than (<) |
| 117 | `0x53e720` | **CBRANCH** | `` | `(ram, 0x53e730, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x53e720` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 119 | `0x53e724` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 120 | `0x53e728` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x53e728` | **MULTIEQUAL** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (ram, 0xb0643c, 4), (ram, 0xb0643c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x53e72c` | **CALL** | `` | `(ram, 0x324cd0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 123 | `0x53e72c` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x53e730` | **MULTIEQUAL** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (ram, 0xb0643c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x53e734` | **CALL** | `` | `(ram, 0x53d9f8, 8), (register, 0x4098, 8)` | Direct function call |
| 126 | `0x53e734` | **INDIRECT** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x53e738` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x53e738` | **MULTIEQUAL** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4), (ram, 0xb0643c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x53e73c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xb0643c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 130 | `0x53e744` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 131 | `0x53e744` | **COPY** | `(ram, 0xb0643c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 132 | `0x53e744` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 133 | `0x53e758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 134 | `0x53e758` | **COPY** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4)` | Direct copy/assignment of a value |
| 135 | `0x53e758` | **COPY** | `(ram, 0xb0643c, 4)` | `(ram, 0xb0643c, 4)` | Direct copy/assignment of a value |
| 136 | `0x53e758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetPos | (register, 0x4010, 8) | ? | — | 978 | 984 | 6 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 35 | 148 | 113 |
| forceCreation | (register, 0x4020, 1) | ? | — | 132 | 132 | 0 |
| parentMat | (register, 0x4018, 8) | ? | — | 132 | 148 | 16 |
| this | (register, 0x4000, 8) | ? | — | 132 | 987 | 855 |
| rateMult | (register, 0x5000, 4) | ? | — | 191 | 685 | 494 |
| rateMult | (register, 0x5000, 4) | ? | — | 183 | 685 | 502 |
| rateMult | (register, 0x5000, 4) | ? | — | 247 | 685 | 438 |
| rateMult | (register, 0x5000, 4) | ? | — | 252 | 685 | 433 |
| this_00 | (register, 0x4000, 8) | ? | — | 139 | 1014 | 875 |
| this_00 | (register, 0x40a0, 8) | ? | — | 202 | 665 | 463 |
| this_00 | (register, 0x40a0, 8) | ? | — | 261 | 665 | 404 |
| matrix | (register, 0x4098, 8) | ? | — | 52 | 1011 | 959 |
| bVar2 | (register, 0x4000, 1) | ? | — | 132 | 135 | 3 |
| FVar3 | (register, 0x4000, 4) | ? | — | 163 | 164 | 1 |
| FVar3 | (register, 0x4000, 4) | ? | — | 170 | 176 | 6 |
| FVar3 | (register, 0x4000, 4) | ? | — | 234 | 1015 | 781 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 66 | 83 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetPos | RwV3d * | 1 |
| fxSysBPPtr | FxSystemBP_c * | 1 |
| forceCreation | typedef bool8 uchar | 1 |
| parentMat | RwMatrix * | 1 |
| this | FxManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxManager_c * | (register, 0x4000, 8) |
| this_00 | FxSystem_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rateMult | (register, 0x5000, 4) | 0x53e728 | CALL@0x53e72c |
| this_00 | (register, 0x40a0, 8) | 0x53e738 | COPY@0x53e744 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 63

## Decompiler AST

Nodes: 288 | Edges: 287

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e5d4 | — |
| block_1 | BlockNode | B1 | 0x53e6f0 | — |
| block_2 | BlockNode | B2 | 0x53e5fc | — |
| block_3 | BlockNode | B3 | 0x53e6f8 | — |
| block_4 | BlockNode | B4 | 0x53e694 | — |
| block_5 | BlockNode | B5 | 0x53e708 | — |
| block_6 | BlockNode | B6 | 0x53e6d4 | — |
| block_7 | BlockNode | B7 | 0x53e6e8 | — |
| block_8 | BlockNode | B8 | 0x53e710 | — |
| block_9 | BlockNode | B9 | 0x53e724 | — |
| block_10 | BlockNode | B10 | 0x53e728 | — |
| block_11 | BlockNode | B11 | 0x53e730 | — |
| block_12 | BlockNode | B12 | 0x53e738 | — |
| stmt_0 | StmtNode | assignment | 0x53e5f8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x53e5f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x53e6f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e604 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0xb0643c, 4) | — | — |
| stmt_6 | StmtNode | load | 0x53e60c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53e60c | 4 |
| expr_9 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53e60c | 5 |
| expr_11 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000009b, 8), (const, 0xc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53e60c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x53e610 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb0643c, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | load | 0x53e61c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e61c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53e620 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53e620 | 11 |
| expr_23 | ExprNode | (ram, 0xb0643c, 4) (unique, 0x22f00, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53e620 | 12 |
| expr_25 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53e620 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x53e624 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x53e624 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53e624 | 16 |
| expr_33 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53e624 | 17 |
| expr_35 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53e624 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53e624 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53e624 | 20 |
| expr_41 | ExprNode | (unique, 0x100000db, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53e624 | 21 |
| expr_43 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x53e628 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53e628 | 23 |
| expr_47 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53e628 | 24 |
| expr_49 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53e628 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53e628 | 26 |
| expr_53 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53e628 | 27 |
| expr_55 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x53e628 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53e634 | 29 |
| expr_59 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_60 | StmtNode | store | 0x53e638 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53e638 | 31 |
| expr_63 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53e638 | 32 |
| expr_65 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53e638 | 33 |
| expr_67 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53e638 | 34 |
| expr_69 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53e638 | 35 |
| expr_71 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x53e638 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x53e63c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53e63c | 38 |
| expr_77 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53e63c | 39 |
| expr_79 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53e63c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x53e640 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53e640 | 42 |
| expr_85 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53e640 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53e640 | 44 |
| expr_89 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53e640 | 45 |
| expr_91 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53e640 | 46 |
| expr_93 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x53e640 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x53e644 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x53e644 | 49 |
| expr_99 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x61, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x53e644 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53e644 | 51 |
| expr_103 | ExprNode | (unique, 0x10000123, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x53e648 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | store | 0x53e648 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53e648 | 54 |
| expr_109 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x66, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x53e648 | 55 |
| expr_111 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x68, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53e648 | 56 |
| expr_113 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53e648 | 57 |
| expr_115 | ExprNode | (unique, 0x73e00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53e648 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x53e64c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53e64c | 60 |
| expr_121 | ExprNode | (unique, 0x10000143, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x53e654 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x53e654 | 62 |
| expr_125 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x6e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x53e654 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53e654 | 64 |
| expr_129 | ExprNode | (unique, 0x10000153, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x53e658 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53e658 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x53e65c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x53e65c | 68 |
| expr_137 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x53e65c | 69 |
| expr_139 | ExprNode | (unique, 0x10000163, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53e65c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x53e660 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53e660 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x53e664 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x53e664 | 74 |
| expr_149 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x78, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x53e664 | 75 |
| expr_151 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53e664 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x53e668 | 77 |
| expr_155 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4098, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53e668 | 78 |
| expr_157 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x7a, 4) | — | — |
| stmt_158 | StmtNode | call | 0x53e670 | 79 |
| expr_159 | ExprNode | None (ram, 0x53d9f8, 8), (register, 0x4098, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53e670 | 80 |
| expr_161 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x7d, 4) | — | — |
| stmt_162 | StmtNode | call | 0x53e688 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x53e75c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x53e688 | 82 |
| expr_165 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x53e690 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x53e690 | 84 |
| expr_169 | ExprNode | None (ram, 0x53e6f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x53e698 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x148, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x53e698 | 86 |
| expr_173 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x8b, 4) | — | — |
| stmt_174 | StmtNode | call | 0x53e6a0 | 87 |
| expr_175 | ExprNode | None (ram, 0x31e130, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53e6a0 | 88 |
| expr_177 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | call | 0x53e6b4 | 89 |
| expr_179 | ExprNode | None (ram, 0x32f850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_180 | StmtNode | assignment | 0x53e6b4 | 90 |
| expr_181 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x94, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x53e6b8 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | call | 0x53e6c0 | 92 |
| expr_185 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x1000024b, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53e6c0 | 93 |
| expr_187 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x9e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x53e6c0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x53e6cc | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000083, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53e6cc | 96 |
| expr_193 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xa3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x53e6cc | 97 |
| expr_195 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53e6d0 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x53e6d0 | 99 |
| expr_199 | ExprNode | None (ram, 0x53e708, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | call | 0x53e6dc | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x53e6dc | 101 |
| expr_203 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xaa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x53e6dc | 102 |
| expr_205 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x53e6e0 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x53e6e4 | 104 |
| expr_209 | ExprNode | None (ram, 0x53e710, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x53e6e8 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x3f400000, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x53e6ec | 106 |
| expr_213 | ExprNode | None (ram, 0x53e728, 1) | — | — |
| stmt_214 | StmtNode | call | 0x53e6fc | 107 |
| expr_215 | ExprNode | None (ram, 0x53d9f8, 8), (register, 0x4098, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x53e6fc | 108 |
| expr_217 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0x104, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x53e700 | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x53e704 | 110 |
| expr_221 | ExprNode | None (ram, 0x53e738, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x53e708 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x53e70c | 112 |
| expr_225 | ExprNode | None (ram, 0x53e728, 1) | — | — |
| stmt_226 | StmtNode | call | 0x53e718 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000093, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x53e718 | 114 |
| expr_229 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xea, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x53e718 | 115 |
| expr_231 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x53e720 | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x10000253, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x53e720 | 117 |
| expr_235 | ExprNode | None (ram, 0x53e730, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x53e720 | 118 |
| expr_237 | ExprNode | (unique, 0x10000253, 4) (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x53e724 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x53e728 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x53e728 | 121 |
| expr_243 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | — | — |
| stmt_244 | StmtNode | call | 0x53e72c | 122 |
| expr_245 | ExprNode | None (ram, 0x324cd0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x53e72c | 123 |
| expr_247 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xbf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x53e730 | 124 |
| expr_249 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | — | — |
| stmt_250 | StmtNode | call | 0x53e734 | 125 |
| expr_251 | ExprNode | None (ram, 0x53d9f8, 8), (register, 0x4098, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x53e734 | 126 |
| expr_253 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (const, 0xc2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x53e738 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53e738 | 128 |
| expr_257 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x53e73c | 129 |
| expr_259 | ExprNode | (unique, 0x78c00, 4) (ram, 0xb0643c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x53e744 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x53e744 | 131 |
| expr_263 | ExprNode | (ram, 0xb0643c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x53e744 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | return | 0x53e758 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x53e758 | 134 |
| expr_269 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x53e758 | 135 |
| expr_271 | ExprNode | (ram, 0xb0643c, 4) (ram, 0xb0643c, 4) | — | — |
| stmt_272 | StmtNode | return | 0x53e758 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e5f8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x53e5f8 | if ((unique, 0x31600, 1)) goto (ram, 0x53e6f0, 1) |  | (ram, 0x53e6f0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x53e604 | (register, 0x4040, 8) = int_sext((ram, 0xb0643c, 4)) | (register, 0x4040, 8) | (ram, 0xb0643c, 4) | inferred |
| 3 | 0x53e60c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x53e60c | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 5 | 0x53e60c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0xc0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000009b, 8), (const, 0xc0, 8) | inferred |
| 6 | 0x53e60c | (unique, 0xc200, 8) = ptradd((unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x53e610 | (unique, 0x22f00, 4) = (ram, 0xb0643c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb0643c, 4), (const, 0x1, 4) | exact |
| 8 | 0x53e61c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x53e61c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 10 | 0x53e620 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 11 | 0x53e620 | (ram, 0xb0643c, 4) = indirect((unique, 0x22f00, 4), (const, 0x45, 4)) | (ram, 0xb0643c, 4) | (unique, 0x22f00, 4), (const, 0x45, 4) | inferred |
| 12 | 0x53e620 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000bb, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 13 | 0x53e620 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 14 | 0x53e624 | *((unique, 0x100000d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | exact |
| 15 | 0x53e624 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 16 | 0x53e624 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x4a, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x4a, 4) | inferred |
| 17 | 0x53e624 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x4c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x4c, 4) | inferred |
| 18 | 0x53e624 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 19 | 0x53e624 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x53e624 | (unique, 0x100000db, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x100000db, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 21 | 0x53e624 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 22 | 0x53e628 | *((unique, 0x100001f3, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x3f800000, 4) | exact |
| 23 | 0x53e628 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x4e, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x4e, 4) | inferred |
| 24 | 0x53e628 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x53e628 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 26 | 0x53e628 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 27 | 0x53e628 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x4, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | inferred |
| 28 | 0x53e628 | *((unique, 0x10000203, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4) | exact |
| 29 | 0x53e634 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 30 | 0x53e638 | *((unique, 0x10000213, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4) | exact |
| 31 | 0x53e638 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x57, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x57, 4) | inferred |
| 32 | 0x53e638 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000020b, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 33 | 0x53e638 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x53e638 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000021b, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 35 | 0x53e638 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x4, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x4, 8) | inferred |
| 36 | 0x53e638 | *((unique, 0x10000223, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 4) | exact |
| 37 | 0x53e63c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 38 | 0x53e63c | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x5a, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x53e63c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x100000fb, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 40 | 0x53e63c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 41 | 0x53e640 | *((unique, 0x10000233, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 4) | exact |
| 42 | 0x53e640 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x5e, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x5e, 4) | inferred |
| 43 | 0x53e640 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x1000022b, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 44 | 0x53e640 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x4, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x4, 8) | inferred |
| 45 | 0x53e640 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x1000023b, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 46 | 0x53e640 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x8, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x53e640 | *((unique, 0x10000243, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 4) | exact |
| 48 | 0x53e644 | *((unique, 0x10000123, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 4) | exact |
| 49 | 0x53e644 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x61, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x61, 4) | inferred |
| 50 | 0x53e644 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 51 | 0x53e644 | (unique, 0x10000123, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x53e648 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 53 | 0x53e648 | *((unique, 0x73e00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | exact |
| 54 | 0x53e648 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x66, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x66, 4) | inferred |
| 55 | 0x53e648 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x68, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x68, 4) | inferred |
| 56 | 0x53e648 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 57 | 0x53e648 | (unique, 0x73e00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 58 | 0x53e648 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 59 | 0x53e64c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 60 | 0x53e64c | (unique, 0x10000143, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x53e654 | *((unique, 0x10000153, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x53e654 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x6e, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x6e, 4) | inferred |
| 63 | 0x53e654 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 64 | 0x53e654 | (unique, 0x10000153, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x53e658 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x53e658 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 67 | 0x53e65c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 68 | 0x53e65c | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x73, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x73, 4) | inferred |
| 69 | 0x53e65c | (unique, 0x10000163, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x10000163, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 70 | 0x53e65c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x4, 8) | inferred |
| 71 | 0x53e660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x53e660 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 73 | 0x53e664 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x53e664 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x78, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x78, 4) | inferred |
| 75 | 0x53e664 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x1000017b, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 76 | 0x53e664 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 77 | 0x53e668 | (ram, 0x325bf0, 8)((register, 0x4098, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4098, 8) | inferred |
| 78 | 0x53e668 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x7a, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x7a, 4) | inferred |
| 79 | 0x53e670 | (ram, 0x53d9f8, 8)((register, 0x4098, 8)) |  | (ram, 0x53d9f8, 8), (register, 0x4098, 8) | inferred |
| 80 | 0x53e670 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x7d, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x7d, 4) | inferred |
| 81 | 0x53e688 | (register, 0x4000, 1) = (ram, 0x53e75c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4098, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 1) | (ram, 0x53e75c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 82 | 0x53e688 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x84, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x84, 4) | inferred |
| 83 | 0x53e690 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 84 | 0x53e690 | if ((unique, 0x31500, 1)) goto (ram, 0x53e6f8, 1) |  | (ram, 0x53e6f8, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x53e698 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x148, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x148, 8) | inferred |
| 86 | 0x53e698 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x8b, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x8b, 4) | inferred |
| 87 | 0x53e6a0 | (ram, 0x31e130, 8)((register, 0x4000, 8)) |  | (ram, 0x31e130, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x53e6a0 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x8e, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x8e, 4) | inferred |
| 89 | 0x53e6b4 | (ram, 0x32f850, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4098, 8), (register, 0x4018, 8)) |  | (ram, 0x32f850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 90 | 0x53e6b4 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x94, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x94, 4) | inferred |
| 91 | 0x53e6b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 92 | 0x53e6c0 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x1000024b, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x1000024b, 8) | inferred |
| 93 | 0x53e6c0 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x9e, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x9e, 4) | inferred |
| 94 | 0x53e6c0 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 95 | 0x53e6cc | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000083, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000083, 8) | inferred |
| 96 | 0x53e6cc | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xa3, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xa3, 4) | inferred |
| 97 | 0x53e6cc | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 98 | 0x53e6d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 99 | 0x53e6d0 | if ((unique, 0x31500, 1)) goto (ram, 0x53e708, 1) |  | (ram, 0x53e708, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x53e6dc | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x1000008b, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x1000008b, 8) | inferred |
| 101 | 0x53e6dc | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xaa, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xaa, 4) | inferred |
| 102 | 0x53e6dc | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 103 | 0x53e6e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 104 | 0x53e6e4 | if ((register, 0x108, 1)) goto (ram, 0x53e710, 1) |  | (ram, 0x53e710, 1), (register, 0x108, 1) | inferred |
| 105 | 0x53e6e8 | (register, 0x5000, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5000, 4) | (const, 0x3f400000, 4) | inferred |
| 106 | 0x53e6ec | branch((ram, 0x53e728, 1)) |  | (ram, 0x53e728, 1) | inferred |
| 107 | 0x53e6fc | (ram, 0x53d9f8, 8)((register, 0x4098, 8)) |  | (ram, 0x53d9f8, 8), (register, 0x4098, 8) | inferred |
| 108 | 0x53e6fc | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0x104, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0x104, 4) | inferred |
| 109 | 0x53e700 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x53e704 | branch((ram, 0x53e738, 1)) |  | (ram, 0x53e738, 1) | inferred |
| 111 | 0x53e708 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 112 | 0x53e70c | branch((ram, 0x53e728, 1)) |  | (ram, 0x53e728, 1) | inferred |
| 113 | 0x53e718 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000093, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000093, 8) | inferred |
| 114 | 0x53e718 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xea, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xea, 4) | inferred |
| 115 | 0x53e718 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 116 | 0x53e720 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x10000253, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x10000253, 4) | inferred |
| 117 | 0x53e720 | if ((unique, 0x2400, 1)) goto (ram, 0x53e730, 1) |  | (ram, 0x53e730, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x53e720 | (unique, 0x10000253, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000253, 4) | (register, 0x4000, 4) | inferred |
| 119 | 0x53e724 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 120 | 0x53e728 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x53e728 | (ram, 0xb0643c, 4) = phi((ram, 0xb0643c, 4), (ram, 0xb0643c, 4), (ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | inferred |
| 122 | 0x53e72c | (ram, 0x324cd0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x324cd0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 123 | 0x53e72c | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xbf, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xbf, 4) | inferred |
| 124 | 0x53e730 | (ram, 0xb0643c, 4) = phi((ram, 0xb0643c, 4), (ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | inferred |
| 125 | 0x53e734 | (ram, 0x53d9f8, 8)((register, 0x4098, 8)) |  | (ram, 0x53d9f8, 8), (register, 0x4098, 8) | inferred |
| 126 | 0x53e734 | (ram, 0xb0643c, 4) = indirect((ram, 0xb0643c, 4), (const, 0xc2, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (const, 0xc2, 4) | inferred |
| 127 | 0x53e738 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 128 | 0x53e738 | (ram, 0xb0643c, 4) = phi((ram, 0xb0643c, 4), (ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4), (ram, 0xb0643c, 4) | inferred |
| 129 | 0x53e73c | (unique, 0x78c00, 4) = (ram, 0xb0643c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xb0643c, 4), (const, 0xffffffff, 4) | exact |
| 130 | 0x53e744 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 131 | 0x53e744 | (ram, 0xb0643c, 4) = copy((unique, 0x78c00, 4)) | (ram, 0xb0643c, 4) | (unique, 0x78c00, 4) | inferred |
| 132 | 0x53e744 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 133 | 0x53e758 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x53e758 | (ram, 0xb0643c, 4) = copy((ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4) | inferred |
| 135 | 0x53e758 | (ram, 0xb0643c, 4) = copy((ram, 0xb0643c, 4)) | (ram, 0xb0643c, 4) | (ram, 0xb0643c, 4) | inferred |
| 136 | 0x53e758 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x53e5d4\n0x53e5f8"]
    BB1["Block 1\n0x53e6f0\n0x53e758"]
    BB2["Block 2\n0x53e5fc\n0x53e690"]
    BB3["Block 3\n0x53e6f8\n0x53e704"]
    BB4["Block 4\n0x53e694\n0x53e6d0"]
    BB5["Block 5\n0x53e708\n0x53e70c"]
    BB6["Block 6\n0x53e6d4\n0x53e6e4"]
    BB7["Block 7\n0x53e6e8\n0x53e6ec"]
    BB8["Block 8\n0x53e710\n0x53e720"]
    BB9["Block 9\n0x53e724\n0x53e724"]
    BB10["Block 10\n0x53e728\n0x53e72c"]
    BB11["Block 11\n0x53e730\n0x53e734"]
    BB12["Block 12\n0x53e738\n0x53e758"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e5d4 | 0x53e5f8 | 0 | 2 |
| 1 | 0x53e6f0 | 0x53e758 | 1 | 0 |
| 2 | 0x53e5fc | 0x53e690 | 1 | 2 |
| 3 | 0x53e6f8 | 0x53e704 | 1 | 1 |
| 4 | 0x53e694 | 0x53e6d0 | 1 | 2 |
| 5 | 0x53e708 | 0x53e70c | 1 | 1 |
| 6 | 0x53e6d4 | 0x53e6e4 | 1 | 2 |
| 7 | 0x53e6e8 | 0x53e6ec | 1 | 1 |
| 8 | 0x53e710 | 0x53e720 | 1 | 2 |
| 9 | 0x53e724 | 0x53e724 | 1 | 1 |
| 10 | 0x53e728 | 0x53e72c | 3 | 1 |
| 11 | 0x53e730 | 0x53e734 | 2 | 1 |
| 12 | 0x53e738 | 0x53e758 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x53e5d4\n0x53e5fb"]
    BB1["Block 1\n0x53e5fc\n0x53e693"]
    BB2["Block 2\n0x53e694\n0x53e6d3"]
    BB3["Block 3\n0x53e6d4\n0x53e6e7"]
    BB4["Block 4\n0x53e6e8\n0x53e6ef"]
    BB5["Block 5\n0x53e6f0\n0x53e6f7"]
    BB6["Block 6\n0x53e6f8\n0x53e707"]
    BB7["Block 7\n0x53e708\n0x53e70f"]
    BB8["Block 8\n0x53e710\n0x53e723"]
    BB9["Block 9\n0x53e724\n0x53e727"]
    BB10["Block 10\n0x53e728\n0x53e72f"]
    BB11["Block 11\n0x53e730\n0x53e737"]
    BB12["Block 12\n0x53e738\n0x53e743"]
    BB13["Block 13\n0x53e744\n0x53e75b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e5d4 | 0x53e5fb | 10 |
| 1 | 0x53e5fc | 0x53e693 | 38 |
| 2 | 0x53e694 | 0x53e6d3 | 16 |
| 3 | 0x53e6d4 | 0x53e6e7 | 5 |
| 4 | 0x53e6e8 | 0x53e6ef | 2 |
| 5 | 0x53e6f0 | 0x53e6f7 | 2 |
| 6 | 0x53e6f8 | 0x53e707 | 4 |
| 7 | 0x53e708 | 0x53e70f | 2 |
| 8 | 0x53e710 | 0x53e723 | 5 |
| 9 | 0x53e724 | 0x53e727 | 1 |
| 10 | 0x53e728 | 0x53e72f | 2 |
| 11 | 0x53e730 | 0x53e737 | 2 |
| 12 | 0x53e738 | 0x53e743 | 3 |
| 13 | 0x53e744 | 0x53e75b | 6 |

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
| 4 | 10 |
| 4 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetPos | RwV3d * |
| parameter | fxSysBPPtr | FxSystemBP_c * |
| parameter | forceCreation | typedef bool8 uchar |
| parameter | parentMat | RwMatrix * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0x10000243, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x53d9f8, 8) |
| call_arg | callee: (ram, 0x53e75c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31e130, 8) |
| call_arg | callee: (ram, 0x32f850, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x53d9f8, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x324cd0, 8) |
| call_arg | callee: (ram, 0x53d9f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFxSystem["CreateFxSystem"]
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> CreateFxSystem
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> CreateFxSystem
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    CreateFxSystem -->|"call"| RwMatrixUpdate_callee
    TestMatrix_callee["TestMatrix"]
    CreateFxSystem -->|"call"| TestMatrix_callee
    ShouldCreate_callee["ShouldCreate"]
    CreateFxSystem -->|"call"| ShouldCreate_callee
    operator_new_callee["operator.new"]
    CreateFxSystem -->|"call"| operator_new_callee
    FxSystem_c_callee["FxSystem_c"]
    CreateFxSystem -->|"call"| FxSystem_c_callee
    Init_callee["Init"]
    CreateFxSystem -->|"call"| Init_callee
    AddItem_callee["AddItem"]
    CreateFxSystem -->|"call"| AddItem_callee
    GetFxQuality_callee["GetFxQuality"]
    CreateFxSystem -->|"call"| GetFxQuality_callee
    GetFxQuality_callee["GetFxQuality"]
    CreateFxSystem -->|"call"| GetFxQuality_callee
    TestMatrix_callee["TestMatrix"]
    CreateFxSystem -->|"call"| TestMatrix_callee
    GetFxQuality_callee["GetFxQuality"]
    CreateFxSystem -->|"call"| GetFxQuality_callee
    SetRateMult_callee["SetRateMult"]
    CreateFxSystem -->|"call"| SetRateMult_callee
    TestMatrix_callee["TestMatrix"]
    CreateFxSystem -->|"call"| TestMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x328ff0` |
| `CreateFxSystem` | `FxManager_c` | `0x53e520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x53e668` | No | Yes | RwMatrixUpdate |
| `TestMatrix` | `—` | `0x53d9f8` | `0x53e670` | No | No |  |
| `ShouldCreate` | `FxManager_c` | `0x53e75c` | `0x53e688` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x53e698` | No | Yes | operator.new |
| `FxSystem_c` | `FxSystem_c` | `0x31e130` | `0x53e6a0` | No | Yes | FxSystem_c |
| `Init` | `FxSystem_c` | `0x32f850` | `0x53e6b4` | No | Yes | Init |
| `AddItem` | `List_c` | `0x324fa0` | `0x53e6c0` | No | Yes | AddItem |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53e6cc` | No | Yes | GetFxQuality |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53e6dc` | No | Yes | GetFxQuality |
| `TestMatrix` | `—` | `0x53d9f8` | `0x53e6fc` | No | No |  |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53e718` | No | Yes | GetFxQuality |
| `SetRateMult` | `FxSystem_c` | `0x324cd0` | `0x53e72c` | No | Yes | SetRateMult |
| `TestMatrix` | `—` | `0x53d9f8` | `0x53e734` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458a8` | — | — | DATA | No | Yes |
| `0x328ffc` | FxManager_c::CreateFxSystem | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873ce0` | — | — | INDIRECTION | No | Yes |
| `0x8bda18` | — | — | DATA | No | Yes |
| `0x53e5a4` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | FxManager_c::CreateFxSystem | FxManager_c | WRITE | Yes | Yes |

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

