# Function: `GetWheelPosn`

> **Qualified Name:** `CVehicleModelInfo::GetWheelPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55fb68` |
| **Signature** | `void GetWheelPosn(CVehicleModelInfo * this, int32 num, CVector * posn, bool bSkipTransforms)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x55fb68` .. `0x55fc3f` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1567
DWARF DIE: 81a968
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetWheelPosn(CVehicleModelInfo * this, int32 num, CVector * posn, bool bSkipTransforms)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55fb68
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void GetWheelPosn(CVehicleModelInfo * this, int32 num, CVector * posn, bool bSkipTransforms)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * TYPE: void * | void
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* VehicleModelInfo.cpp:1567
   DWARF DIE: 81a968
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetWheelPosn(CVehicleModelInfo * this, int32 num, CVector * posn,
   bool bSkipTransforms) */

void __thiscall
CVehicleModelInfo::GetWheelPosn
          (CVehicleModelInfo *this,int32 num,CVector *posn,bool bSkipTransforms)

{
  RwReal RVar1;
  RwReal RVar2;
  RwFrame *pRVar3;
  RwMatrix *matrix;
  void *pvVar4;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
  pRVar3 = CClumpModelInfo::GetFrameFromId
                     ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
                      wheelIds[num]);
  if ((this->m_vehicleType == VEHICLE_TYPE_PLANE) && (!bSkipTransforms)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * pNodeLTM@[???] */
    matrix = RwMatrixCreate();
    RVar1 = (pRVar3->modelling).pos.x;
    RVar2 = (pRVar3->modelling).pos.y;
    *(undefined8 *)&(matrix->pos).z = *(undefined8 *)&(pRVar3->modelling).pos.z;
    (matrix->pos).x = RVar1;
    (matrix->pos).y = RVar2;
    RVar1 = (pRVar3->modelling).at.x;
    RVar2 = (pRVar3->modelling).at.y;
    *(undefined8 *)&(matrix->at).z = *(undefined8 *)&(pRVar3->modelling).at.z;
    (matrix->at).x = RVar1;
    (matrix->at).y = RVar2;
    RVar1 = (pRVar3->modelling).up.x;
    RVar2 = (pRVar3->modelling).up.y;
    *(undefined8 *)&(matrix->up).z = *(undefined8 *)&(pRVar3->modelling).up.z;
    (matrix->up).x = RVar1;
    (matrix->up).y = RVar2;
    RVar1 = (pRVar3->modelling).right.x;
    RVar2 = (pRVar3->modelling).right.y;
    *(undefined8 *)&(matrix->right).z = *(undefined8 *)&(pRVar3->modelling).right.z;
    (matrix->right).x = RVar1;
    (matrix->right).y = RVar2;
    for (pvVar4 = (pRVar3->object).parent; pvVar4 != (void *)0x0;
        pvVar4 = *(void **)((long)pvVar4 + 8)) {
      RwMatrixTransform(matrix,(RwMatrix *)((long)pvVar4 + 0x20),rwCOMBINEPOSTCONCAT);
    }
    RVar1 = (matrix->pos).x;
    RVar2 = (matrix->pos).y;
    (posn->super_RwV3d).z = (matrix->pos).z;
    (posn->super_RwV3d).x = RVar1;
    (posn->super_RwV3d).y = RVar2;
    RwMatrixDestroy(matrix);
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwMatrix * pMat@[???] */
  (posn->super_RwV3d).x = (pRVar3->modelling).pos.x;
  (posn->super_RwV3d).y = (pRVar3->modelling).pos.y;
  (posn->super_RwV3d).z = (pRVar3->modelling).pos.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55fb84` | **LOAD** | `(unique, 0x100004e5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55fb84` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55fb84` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55fb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000225, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55fb84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004e5, 8)` | Type cast without changing bit representation |
| 5 | `0x55fb88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x55fb88` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x55fb88` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0x845fdc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55fb88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x55fb94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 10 | `0x55fb98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x55fb98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55fba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 13 | `0x55fba4` | **CBRANCH** | `` | `(ram, 0x55fc18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55fba8` | **CBRANCH** | `` | `(ram, 0x55fc18, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55fba8` | **BOOL_NEGATE** | `(unique, 0x10000072, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 16 | `0x55fbac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 17 | `0x55fbb0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8)` | Load value from memory address |
| 18 | `0x55fbb0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55fbb0` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100000b5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55fbb0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000023d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55fbb0` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55fbb0` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55fbb0` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55fbb0` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55fbb0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55fbb0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55fbb0` | **LOAD** | `(unique, 0x1000036d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 28 | `0x55fbb0` | **LOAD** | `(unique, 0x10000371, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 29 | `0x55fbb0` | **CAST** | `(unique, 0x100004ed, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 30 | `0x55fbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 31 | `0x55fbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (unique, 0x1000036d, 4)` | Store value to memory address |
| 32 | `0x55fbb8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55fbb8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55fbb8` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x55fbb8` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55fbb8` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55fbb8` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55fbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x10000371, 4)` | Store value to memory address |
| 39 | `0x55fbb8` | **CAST** | `(unique, 0x100004f5, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 40 | `0x55fbbc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fd, 8)` | Load value from memory address |
| 41 | `0x55fbbc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55fbbc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100000ed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55fbbc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000025d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x55fbbc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x55fbbc` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x55fbbc` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x55fbbc` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x55fbbc` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x55fbbc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55fbbc` | **LOAD** | `(unique, 0x100003c5, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8)` | Load value from memory address |
| 51 | `0x55fbbc` | **LOAD** | `(unique, 0x100003c9, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8)` | Load value from memory address |
| 52 | `0x55fbbc` | **CAST** | `(unique, 0x100004fd, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 53 | `0x55fbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000505, 8), (register, 0x5008, 8)` | Store value to memory address |
| 54 | `0x55fbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x100003c5, 4)` | Store value to memory address |
| 55 | `0x55fbc0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x55fbc0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55fbc0` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x55fbc0` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x55fbc0` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x55fbc0` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x55fbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (unique, 0x100003c9, 4)` | Store value to memory address |
| 62 | `0x55fbc0` | **CAST** | `(unique, 0x10000505, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 63 | `0x55fbc4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8)` | Load value from memory address |
| 64 | `0x55fbc4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x55fbc4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000125, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x55fbc4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000027d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55fbc4` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x55fbc4` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x55fbc4` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x55fbc4` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x55fbc4` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x55fbc4` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x55fbc4` | **LOAD** | `(unique, 0x1000041d, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8)` | Load value from memory address |
| 74 | `0x55fbc4` | **LOAD** | `(unique, 0x10000421, 4)` | `(const, 0x1b1, 4), (unique, 0x10000415, 8)` | Load value from memory address |
| 75 | `0x55fbc4` | **CAST** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 76 | `0x55fbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000515, 8), (register, 0x5008, 8)` | Store value to memory address |
| 77 | `0x55fbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8), (unique, 0x1000041d, 4)` | Store value to memory address |
| 78 | `0x55fbc8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x55fbc8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x55fbc8` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x55fbc8` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x55fbc8` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x55fbc8` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x55fbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x10000421, 4)` | Store value to memory address |
| 85 | `0x55fbc8` | **CAST** | `(unique, 0x10000515, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 86 | `0x55fbcc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8)` | Load value from memory address |
| 87 | `0x55fbcc` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x55fbcc` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x55fbcc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000295, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x55fbcc` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x55fbcc` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x55fbcc` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x55fbcc` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x55fbcc` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x55fbcc` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000465, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x55fbcc` | **LOAD** | `(unique, 0x10000475, 4)` | `(const, 0x1b1, 4), (unique, 0x10000455, 8)` | Load value from memory address |
| 97 | `0x55fbcc` | **LOAD** | `(unique, 0x10000479, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8)` | Load value from memory address |
| 98 | `0x55fbcc` | **CAST** | `(unique, 0x1000051d, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 99 | `0x55fbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000525, 8), (register, 0x5008, 8)` | Store value to memory address |
| 100 | `0x55fbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000485, 8), (unique, 0x10000475, 4)` | Store value to memory address |
| 101 | `0x55fbd0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x55fbd0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x55fbd0` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x55fbd0` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x1000047d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x55fbd0` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x55fbd0` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x1000048d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x55fbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000495, 8), (unique, 0x10000479, 4)` | Store value to memory address |
| 108 | `0x55fbd0` | **CAST** | `(unique, 0x10000525, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 109 | `0x55fbd4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x55fbd4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x55fbd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x55fbd8` | **INT_NOTEQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x55fbd8` | **CBRANCH** | `` | `(ram, 0x55fbf4, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 114 | `0x55fbd8` | **MULTIEQUAL** | `(unique, 0x10000074, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x55fbdc` | **INT_ADD** | `(unique, 0x10000535, 8)` | `(unique, 0x1000052d, 8), (const, 0x20, 8)` | Integer addition |
| 116 | `0x55fbdc` | **CAST** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 117 | `0x55fbdc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000535, 8)` | Type cast without changing bit representation |
| 118 | `0x55fbe8` | **CALL** | `` | `(ram, 0x325550, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 119 | `0x55fbec` | **INT_ADD** | `(unique, 0x10000545, 8)` | `(unique, 0x1000053d, 8), (const, 0x8, 8)` | Integer addition |
| 120 | `0x55fbec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x55fbec` | **CAST** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 122 | `0x55fbec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000545, 8)` | Type cast without changing bit representation |
| 123 | `0x55fbf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x55fbf4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x55fbf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x55fbf8` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x55fbf8` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x55fbf8` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x55fbf8` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100004ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x55fbf8` | **LOAD** | `(unique, 0x100004bd, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8)` | Load value from memory address |
| 131 | `0x55fbf8` | **LOAD** | `(unique, 0x100004c1, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8)` | Load value from memory address |
| 132 | `0x55fc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 133 | `0x55fc00` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x55fc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x55fc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8), (unique, 0x100004bd, 4)` | Store value to memory address |
| 136 | `0x55fc04` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x55fc04` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x55fc04` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x55fc04` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x55fc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8), (unique, 0x100004c1, 4)` | Store value to memory address |
| 141 | `0x55fc14` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x55fc14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x55fc18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 144 | `0x55fc18` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x55fc18` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x55fc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x55fc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 148 | `0x55fc1c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x55fc1c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x55fc20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x55fc20` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x55fc20` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100001e5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x55fc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x55fc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 155 | `0x55fc24` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x55fc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x55fc28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x55fc28` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x55fc28` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000205, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x55fc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x55fc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 162 | `0x55fc2c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x55fc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x55fc3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar4 | (unique, 0x10000074, 8) | ? | — | 93 | 555 | 462 |
| pvVar4 | (register, 0x40a8, 8) | ? | — | 92 | 391 | 299 |
| pvVar4 | (register, 0x40a8, 8) | ? | — | 107 | 391 | 284 |
| matrix | (register, 0x4000, 8) | ? | — | 65 | 535 | 470 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 42 | 523 | 481 |
| RVar2 | (unique, 0x10000371, 4) | ? | — | 488 | 493 | 5 |
| RVar2 | (unique, 0x100003c9, 4) | ? | — | 501 | 506 | 5 |
| RVar2 | (unique, 0x10000421, 4) | ? | — | 514 | 519 | 5 |
| RVar2 | (unique, 0x10000479, 4) | ? | — | 527 | 532 | 5 |
| RVar2 | (unique, 0x100004c1, 4) | ? | — | 538 | 543 | 5 |
| RVar1 | (unique, 0x1000036d, 4) | ? | — | 193 | 487 | 294 |
| RVar1 | (unique, 0x100003c5, 4) | ? | — | 196 | 500 | 304 |
| RVar1 | (unique, 0x1000041d, 4) | ? | — | 199 | 513 | 314 |
| RVar1 | (unique, 0x10000475, 4) | ? | — | 202 | 526 | 324 |
| RVar1 | (unique, 0x100004bd, 4) | ? | — | 119 | 537 | 418 |
| posn | (register, 0x4010, 8) | ? | — | 431 | 541 | 110 |
| num | (register, 0x4008, 4) | ? | — | 33 | 33 | 0 |
| bSkipTransforms | (register, 0x4018, 1) | ? | — | 389 | 389 | 0 |
| this | (register, 0x4000, 8) | ? | — | 394 | 397 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| num | typedef int32 sdword | 1 |
| bSkipTransforms | bool | 1 |
| this | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar4 | (unique, 0x10000074, 8) | 0x55fbd8 | INT_NOTEQUAL@0x55fbd8, CAST@0x55fbdc, CAST@0x55fbec |

### SSA Def-Use Graph

Nodes: 19 | Edges: 73

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55fb68 | — |
| block_1 | BlockNode | B1 | 0x55fba8 | — |
| block_2 | BlockNode | B2 | 0x55fbac | — |
| block_3 | BlockNode | B3 | 0x55fbd8 | — |
| block_4 | BlockNode | B4 | 0x55fbdc | — |
| block_5 | BlockNode | B5 | 0x55fbf4 | — |
| block_6 | BlockNode | B6 | 0x55fc18 | — |
| stmt_0 | StmtNode | load | 0x55fb84 | 0 |
| expr_1 | ExprNode | (unique, 0x100004e5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55fb84 | 1 |
| expr_3 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55fb84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55fb84 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000225, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55fb84 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x100004e5, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55fb88 | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x55fb88 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55fb88 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0x845fdc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55fb88 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | call | 0x55fb94 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_20 | StmtNode | load | 0x55fb98 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55fb98 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55fba0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x55fba4 | 13 |
| expr_27 | ExprNode | None (ram, 0x55fc18, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x55fba8 | 14 |
| expr_29 | ExprNode | None (ram, 0x55fc18, 1), (unique, 0x10000072, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55fba8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000072, 1) (register, 0x4018, 1) | — | — |
| stmt_32 | StmtNode | call | 0x55fbac | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_34 | StmtNode | load | 0x55fbb0 | 17 |
| expr_35 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100004ed, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55fbb0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55fbb0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100000b5, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55fbb0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000023d, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55fbb0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55fbb0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55fbb0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55fbb0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55fbb0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55fbb0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x55fbb0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000036d, 4) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_56 | StmtNode | load | 0x55fbb0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000371, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55fbb0 | 29 |
| expr_59 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x10000024, 8) | — | — |
| stmt_60 | StmtNode | store | 0x55fbb8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x5008, 8) | — | — |
| stmt_62 | StmtNode | store | 0x55fbb8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037d, 8), (unique, 0x1000036d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x55fbb8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55fbb8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000044, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55fbb8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55fbb8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55fbb8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55fbb8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x55fbb8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x10000371, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x55fbb8 | 39 |
| expr_79 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x10000044, 8) | — | — |
| stmt_80 | StmtNode | load | 0x55fbbc | 40 |
| expr_81 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100004fd, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55fbbc | 41 |
| expr_83 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55fbbc | 42 |
| expr_85 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100000ed, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55fbbc | 43 |
| expr_87 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000025d, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55fbbc | 44 |
| expr_89 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55fbbc | 45 |
| expr_91 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55fbbc | 46 |
| expr_93 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55fbbc | 47 |
| expr_95 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55fbbc | 48 |
| expr_97 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55fbbc | 49 |
| expr_99 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003b5, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x55fbbc | 50 |
| expr_101 | ExprNode | (unique, 0x100003c5, 4) (const, 0x1b1, 4), (unique, 0x100003a5, 8) | — | — |
| stmt_102 | StmtNode | load | 0x55fbbc | 51 |
| expr_103 | ExprNode | (unique, 0x100003c9, 4) (const, 0x1b1, 4), (unique, 0x100003bd, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55fbbc | 52 |
| expr_105 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_106 | StmtNode | store | 0x55fbc0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000505, 8), (register, 0x5008, 8) | — | — |
| stmt_108 | StmtNode | store | 0x55fbc0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x100003c5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x55fbc0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55fbc0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55fbc0 | 57 |
| expr_115 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55fbc0 | 58 |
| expr_117 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55fbc0 | 59 |
| expr_119 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55fbc0 | 60 |
| expr_121 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x55fbc0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e5, 8), (unique, 0x100003c9, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55fbc0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000505, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_126 | StmtNode | load | 0x55fbc4 | 63 |
| expr_127 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000050d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55fbc4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55fbc4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000125, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x55fbc4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000027d, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55fbc4 | 67 |
| expr_135 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55fbc4 | 68 |
| expr_137 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003ed, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55fbc4 | 69 |
| expr_139 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x55fbc4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55fbc4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000405, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55fbc4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x55fbc4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000041d, 4) (const, 0x1b1, 4), (unique, 0x100003fd, 8) | — | — |
| stmt_148 | StmtNode | load | 0x55fbc4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000421, 4) (const, 0x1b1, 4), (unique, 0x10000415, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55fbc4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000034, 8) | — | — |
| stmt_152 | StmtNode | store | 0x55fbc8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000515, 8), (register, 0x5008, 8) | — | — |
| stmt_154 | StmtNode | store | 0x55fbc8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042d, 8), (unique, 0x1000041d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x55fbc8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55fbc8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55fbc8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000425, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x55fbc8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000425, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55fbc8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000435, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x55fbc8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x55fbc8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x10000421, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x55fbc8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000515, 8) (unique, 0x10000054, 8) | — | — |
| stmt_172 | StmtNode | load | 0x55fbcc | 86 |
| expr_173 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000051d, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x55fbcc | 87 |
| expr_175 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x55fbcc | 88 |
| expr_177 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x55fbcc | 89 |
| expr_179 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000295, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x55fbcc | 90 |
| expr_181 | ExprNode | (unique, 0x10000445, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x55fbcc | 91 |
| expr_183 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x55fbcc | 92 |
| expr_185 | ExprNode | (unique, 0x10000455, 8) (unique, 0x1000044d, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x55fbcc | 93 |
| expr_187 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55fbcc | 94 |
| expr_189 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1000045d, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x55fbcc | 95 |
| expr_191 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000465, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x55fbcc | 96 |
| expr_193 | ExprNode | (unique, 0x10000475, 4) (const, 0x1b1, 4), (unique, 0x10000455, 8) | — | — |
| stmt_194 | StmtNode | load | 0x55fbcc | 97 |
| expr_195 | ExprNode | (unique, 0x10000479, 4) (const, 0x1b1, 4), (unique, 0x1000046d, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x55fbcc | 98 |
| expr_197 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_198 | StmtNode | store | 0x55fbd0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000525, 8), (register, 0x5008, 8) | — | — |
| stmt_200 | StmtNode | store | 0x55fbd0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000485, 8), (unique, 0x10000475, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x55fbd0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x55fbd0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x55fbd0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000047d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x55fbd0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1000047d, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x55fbd0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55fbd0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000495, 8) (unique, 0x1000048d, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x55fbd0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000495, 8), (unique, 0x10000479, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x55fbd0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000525, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_218 | StmtNode | load | 0x55fbd4 | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55fbd4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x55fbd4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x55fbd8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x55fbd8 | 113 |
| expr_227 | ExprNode | None (ram, 0x55fbf4, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x55fbd8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000074, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x55fbdc | 115 |
| expr_231 | ExprNode | (unique, 0x10000535, 8) (unique, 0x1000052d, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x55fbdc | 116 |
| expr_233 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x10000074, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x55fbdc | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000535, 8) | — | — |
| stmt_236 | StmtNode | call | 0x55fbe8 | 118 |
| expr_237 | ExprNode | None (ram, 0x325550, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_238 | StmtNode | assignment | 0x55fbec | 119 |
| expr_239 | ExprNode | (unique, 0x10000545, 8) (unique, 0x1000053d, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | load | 0x55fbec | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x55fbec | 121 |
| expr_243 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x10000074, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x55fbec | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000545, 8) | — | — |
| stmt_246 | StmtNode | load | 0x55fbf4 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x55fbf4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x55fbf4 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55fbf8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000049d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x55fbf8 | 127 |
| expr_255 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x1000049d, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x55fbf8 | 128 |
| expr_257 | ExprNode | (unique, 0x100004ad, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x55fbf8 | 129 |
| expr_259 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x100004ad, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x55fbf8 | 130 |
| expr_261 | ExprNode | (unique, 0x100004bd, 4) (const, 0x1b1, 4), (unique, 0x100004a5, 8) | — | — |
| stmt_262 | StmtNode | load | 0x55fbf8 | 131 |
| expr_263 | ExprNode | (unique, 0x100004c1, 4) (const, 0x1b1, 4), (unique, 0x100004b5, 8) | — | — |
| stmt_264 | StmtNode | store | 0x55fc00 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x55fc00 | 133 |
| expr_267 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x55fc00 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | store | 0x55fc04 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cd, 8), (unique, 0x100004bd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x55fc04 | 136 |
| expr_273 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x55fc04 | 137 |
| expr_275 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004c5, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x55fc04 | 138 |
| expr_277 | ExprNode | (unique, 0x100004d5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x55fc04 | 139 |
| expr_279 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x100004d5, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | store | 0x55fc04 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004dd, 8), (unique, 0x100004c1, 4) | — | — |
| stmt_282 | StmtNode | call | 0x55fc14 | 141 |
| expr_283 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | return | 0x55fc14 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x55fc18 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x55fc18 | 144 |
| expr_289 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x55fc18 | 145 |
| expr_291 | ExprNode | (unique, 0x100001d5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x55fc18 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | store | 0x55fc1c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x55fc1c | 148 |
| expr_297 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x55fc1c | 149 |
| expr_299 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x55fc20 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x55fc20 | 151 |
| expr_303 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x55fc20 | 152 |
| expr_305 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100001e5, 8), (const, 0x30, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x55fc20 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | store | 0x55fc24 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x55fc24 | 155 |
| expr_311 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x55fc24 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | load | 0x55fc28 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55fc28 | 158 |
| expr_317 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x55fc28 | 159 |
| expr_319 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x10000205, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x55fc28 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ed, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | store | 0x55fc2c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x55fc2c | 162 |
| expr_325 | ExprNode | (unique, 0x10000215, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x55fc2c | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | return | 0x55fc3c | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55fb84 | (unique, 0x100004e5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004e5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55fb84 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55fb84 | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55fb84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000225, 8), (const, 0x40, 8) | inferred |
| 4 | 0x55fb84 | (register, 0x4000, 8) = cast((unique, 0x100004e5, 8)) | (register, 0x4000, 8) | (unique, 0x100004e5, 8) | inferred |
| 5 | 0x55fb88 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x55fb88 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x55fb88 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0x845fdc, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0x845fdc, 8) | inferred |
| 8 | 0x55fb88 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007d, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 9 | 0x55fb94 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 10 | 0x55fb98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x55fb98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 12 | 0x55fba0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 13 | 0x55fba4 | if ((register, 0x108, 1)) goto (ram, 0x55fc18, 1) |  | (ram, 0x55fc18, 1), (register, 0x108, 1) | inferred |
| 14 | 0x55fba8 | if ((unique, 0x10000072, 1)) goto (ram, 0x55fc18, 1) |  | (ram, 0x55fc18, 1), (unique, 0x10000072, 1) | inferred |
| 15 | 0x55fba8 | (unique, 0x10000072, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x10000072, 1) | (register, 0x4018, 1) | inferred |
| 16 | 0x55fbac | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 17 | 0x55fbb0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100004ed, 8) | exact |
| 18 | 0x55fbb0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x55fbb0 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x30, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100000b5, 8), (const, 0x30, 8) | inferred |
| 20 | 0x55fbb0 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000023d, 8), (const, 0x8, 8) | inferred |
| 21 | 0x55fbb0 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x55fbb0 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x30, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x30, 8) | inferred |
| 23 | 0x55fbb0 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 24 | 0x55fbb0 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x55fbb0 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x30, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x30, 8) | inferred |
| 26 | 0x55fbb0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x4, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x4, 8) | inferred |
| 27 | 0x55fbb0 | (unique, 0x1000036d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000036d, 4) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 28 | 0x55fbb0 | (unique, 0x10000371, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000371, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 29 | 0x55fbb0 | (unique, 0x100004ed, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100004ed, 8) | (unique, 0x10000024, 8) | inferred |
| 30 | 0x55fbb8 | *((unique, 0x100004f5, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x5008, 8) | exact |
| 31 | 0x55fbb8 | *((unique, 0x1000037d, 8)) = (unique, 0x1000036d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037d, 8), (unique, 0x1000036d, 4) | exact |
| 32 | 0x55fbb8 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x55fbb8 | (unique, 0x10000044, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 34 | 0x55fbb8 | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x55fbb8 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 36 | 0x55fbb8 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x55fbb8 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x4, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x4, 8) | inferred |
| 38 | 0x55fbb8 | *((unique, 0x1000038d, 8)) = (unique, 0x10000371, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x10000371, 4) | exact |
| 39 | 0x55fbb8 | (unique, 0x100004f5, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x100004f5, 8) | (unique, 0x10000044, 8) | inferred |
| 40 | 0x55fbbc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100004fd, 8) | exact |
| 41 | 0x55fbbc | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x55fbbc | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x20, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100000ed, 8), (const, 0x20, 8) | inferred |
| 43 | 0x55fbbc | (unique, 0x1000002c, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000025d, 8), (const, 0x8, 8) | inferred |
| 44 | 0x55fbbc | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x55fbbc | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x20, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x20, 8) | inferred |
| 46 | 0x55fbbc | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x55fbbc | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x55fbbc | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x20, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x20, 8) | inferred |
| 49 | 0x55fbbc | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x4, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0x4, 8) | inferred |
| 50 | 0x55fbbc | (unique, 0x100003c5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003c5, 4) | (const, 0x1b1, 4), (unique, 0x100003a5, 8) | exact |
| 51 | 0x55fbbc | (unique, 0x100003c9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003c9, 4) | (const, 0x1b1, 4), (unique, 0x100003bd, 8) | exact |
| 52 | 0x55fbbc | (unique, 0x100004fd, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x100004fd, 8) | (unique, 0x1000002c, 8) | inferred |
| 53 | 0x55fbc0 | *((unique, 0x10000505, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000505, 8), (register, 0x5008, 8) | exact |
| 54 | 0x55fbc0 | *((unique, 0x100003d5, 8)) = (unique, 0x100003c5, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x100003c5, 4) | exact |
| 55 | 0x55fbc0 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x55fbc0 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 57 | 0x55fbc0 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x55fbc0 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 59 | 0x55fbc0 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x55fbc0 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x4, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x4, 8) | inferred |
| 61 | 0x55fbc0 | *((unique, 0x100003e5, 8)) = (unique, 0x100003c9, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e5, 8), (unique, 0x100003c9, 4) | exact |
| 62 | 0x55fbc0 | (unique, 0x10000505, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000505, 8) | (unique, 0x1000004c, 8) | inferred |
| 63 | 0x55fbc4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000050d, 8) | exact |
| 64 | 0x55fbc4 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x55fbc4 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x10, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000125, 8), (const, 0x10, 8) | inferred |
| 66 | 0x55fbc4 | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000027d, 8), (const, 0x8, 8) | inferred |
| 67 | 0x55fbc4 | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x55fbc4 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x10, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x10, 8) | inferred |
| 69 | 0x55fbc4 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 70 | 0x55fbc4 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x55fbc4 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x10, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (const, 0x10, 8) | inferred |
| 72 | 0x55fbc4 | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x4, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x4, 8) | inferred |
| 73 | 0x55fbc4 | (unique, 0x1000041d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041d, 4) | (const, 0x1b1, 4), (unique, 0x100003fd, 8) | exact |
| 74 | 0x55fbc4 | (unique, 0x10000421, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000421, 4) | (const, 0x1b1, 4), (unique, 0x10000415, 8) | exact |
| 75 | 0x55fbc4 | (unique, 0x1000050d, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000034, 8) | inferred |
| 76 | 0x55fbc8 | *((unique, 0x10000515, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000515, 8), (register, 0x5008, 8) | exact |
| 77 | 0x55fbc8 | *((unique, 0x1000042d, 8)) = (unique, 0x1000041d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042d, 8), (unique, 0x1000041d, 4) | exact |
| 78 | 0x55fbc8 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 79 | 0x55fbc8 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 80 | 0x55fbc8 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x55fbc8 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 82 | 0x55fbc8 | (unique, 0x10000435, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 83 | 0x55fbc8 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x4, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x4, 8) | inferred |
| 84 | 0x55fbc8 | *((unique, 0x1000043d, 8)) = (unique, 0x10000421, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x10000421, 4) | exact |
| 85 | 0x55fbc8 | (unique, 0x10000515, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000515, 8) | (unique, 0x10000054, 8) | inferred |
| 86 | 0x55fbcc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000051d, 8) | exact |
| 87 | 0x55fbcc | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x55fbcc | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x55fbcc | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000295, 8), (const, 0x8, 8) | inferred |
| 90 | 0x55fbcc | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 91 | 0x55fbcc | (unique, 0x1000044d, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 92 | 0x55fbcc | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 93 | 0x55fbcc | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 94 | 0x55fbcc | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000045d, 8), (const, 0x0, 8) | inferred |
| 95 | 0x55fbcc | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x4, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000465, 8), (const, 0x4, 8) | inferred |
| 96 | 0x55fbcc | (unique, 0x10000475, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000475, 4) | (const, 0x1b1, 4), (unique, 0x10000455, 8) | exact |
| 97 | 0x55fbcc | (unique, 0x10000479, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000479, 4) | (const, 0x1b1, 4), (unique, 0x1000046d, 8) | exact |
| 98 | 0x55fbcc | (unique, 0x1000051d, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x1000051d, 8) | (unique, 0x1000003c, 8) | inferred |
| 99 | 0x55fbd0 | *((unique, 0x10000525, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000525, 8), (register, 0x5008, 8) | exact |
| 100 | 0x55fbd0 | *((unique, 0x10000485, 8)) = (unique, 0x10000475, 4) |  | (const, 0x1b1, 4), (unique, 0x10000485, 8), (unique, 0x10000475, 4) | exact |
| 101 | 0x55fbd0 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x55fbd0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 103 | 0x55fbd0 | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x55fbd0 | (unique, 0x10000485, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000047d, 8), (const, 0x0, 8) | inferred |
| 105 | 0x55fbd0 | (unique, 0x1000048d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x55fbd0 | (unique, 0x10000495, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x4, 8)) | (unique, 0x10000495, 8) | (unique, 0x1000048d, 8), (const, 0x4, 8) | inferred |
| 107 | 0x55fbd0 | *((unique, 0x10000495, 8)) = (unique, 0x10000479, 4) |  | (const, 0x1b1, 4), (unique, 0x10000495, 8), (unique, 0x10000479, 4) | exact |
| 108 | 0x55fbd0 | (unique, 0x10000525, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000525, 8) | (unique, 0x1000005c, 8) | inferred |
| 109 | 0x55fbd4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x55fbd4 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x55fbd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 112 | 0x55fbd8 | (unique, 0x1000007c, 1) = int_notequal((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 1) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 113 | 0x55fbd8 | if ((unique, 0x1000007c, 1)) goto (ram, 0x55fbf4, 1) |  | (ram, 0x55fbf4, 1), (unique, 0x1000007c, 1) | inferred |
| 114 | 0x55fbd8 | (unique, 0x10000074, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000074, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 115 | 0x55fbdc | (unique, 0x10000535, 8) = (unique, 0x1000052d, 8) + (const, 0x20, 8) | (unique, 0x10000535, 8) | (unique, 0x1000052d, 8), (const, 0x20, 8) | exact |
| 116 | 0x55fbdc | (unique, 0x1000052d, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x1000052d, 8) | (unique, 0x10000074, 8) | inferred |
| 117 | 0x55fbdc | (unique, 0x23700, 8) = cast((unique, 0x10000535, 8)) | (unique, 0x23700, 8) | (unique, 0x10000535, 8) | inferred |
| 118 | 0x55fbe8 | (ram, 0x325550, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 119 | 0x55fbec | (unique, 0x10000545, 8) = (unique, 0x1000053d, 8) + (const, 0x8, 8) | (unique, 0x10000545, 8) | (unique, 0x1000053d, 8), (const, 0x8, 8) | exact |
| 120 | 0x55fbec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x55fbec | (unique, 0x1000053d, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000074, 8) | inferred |
| 122 | 0x55fbec | (unique, 0xc200, 8) = cast((unique, 0x10000545, 8)) | (unique, 0xc200, 8) | (unique, 0x10000545, 8) | inferred |
| 123 | 0x55fbf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x55fbf4 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 125 | 0x55fbf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 126 | 0x55fbf8 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 127 | 0x55fbf8 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 128 | 0x55fbf8 | (unique, 0x100004ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004ad, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 129 | 0x55fbf8 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x4, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100004ad, 8), (const, 0x4, 8) | inferred |
| 130 | 0x55fbf8 | (unique, 0x100004bd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004bd, 4) | (const, 0x1b1, 4), (unique, 0x100004a5, 8) | exact |
| 131 | 0x55fbf8 | (unique, 0x100004c1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004c1, 4) | (const, 0x1b1, 4), (unique, 0x100004b5, 8) | exact |
| 132 | 0x55fc00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 133 | 0x55fc00 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 134 | 0x55fc00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 135 | 0x55fc04 | *((unique, 0x100004cd, 8)) = (unique, 0x100004bd, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cd, 8), (unique, 0x100004bd, 4) | exact |
| 136 | 0x55fc04 | (unique, 0x100004c5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 137 | 0x55fc04 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0x0, 8) | inferred |
| 138 | 0x55fc04 | (unique, 0x100004d5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 139 | 0x55fc04 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x4, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004d5, 8), (const, 0x4, 8) | inferred |
| 140 | 0x55fc04 | *((unique, 0x100004dd, 8)) = (unique, 0x100004c1, 4) |  | (const, 0x1b1, 4), (unique, 0x100004dd, 8), (unique, 0x100004c1, 4) | exact |
| 141 | 0x55fc14 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x55fc14 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x55fc18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 144 | 0x55fc18 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 145 | 0x55fc18 | (unique, 0x100001d5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x55fc18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x30, 8) | inferred |
| 147 | 0x55fc1c | *((unique, 0x100002cd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x48f00, 4) | exact |
| 148 | 0x55fc1c | (unique, 0x100001dd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 149 | 0x55fc1c | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 150 | 0x55fc20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x55fc20 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 152 | 0x55fc20 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x30, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100001e5, 8), (const, 0x30, 8) | inferred |
| 153 | 0x55fc20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | inferred |
| 154 | 0x55fc24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 155 | 0x55fc24 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 156 | 0x55fc24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | inferred |
| 157 | 0x55fc28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x55fc28 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 159 | 0x55fc28 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x30, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000205, 8), (const, 0x30, 8) | inferred |
| 160 | 0x55fc28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8), (const, 0x8, 8) | inferred |
| 161 | 0x55fc2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 162 | 0x55fc2c | (unique, 0x10000215, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 163 | 0x55fc2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 164 | 0x55fc3c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x55fb68\n0x55fba4"]
    BB1["Block 1\n0x55fba8\n0x55fba8"]
    BB2["Block 2\n0x55fbac\n0x55fbd8"]
    BB3["Block 3\n0x55fbd8\n0x55fbd8"]
    BB4["Block 4\n0x55fbdc\n0x55fbf0"]
    BB5["Block 5\n0x55fbf4\n0x55fc14"]
    BB6["Block 6\n0x55fc18\n0x55fc3c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55fb68 | 0x55fba4 | 0 | 2 |
| 1 | 0x55fba8 | 0x55fba8 | 1 | 2 |
| 2 | 0x55fbac | 0x55fbd8 | 1 | 1 |
| 3 | 0x55fbd8 | 0x55fbd8 | 2 | 2 |
| 4 | 0x55fbdc | 0x55fbf0 | 1 | 1 |
| 5 | 0x55fbf4 | 0x55fc14 | 1 | 0 |
| 6 | 0x55fc18 | 0x55fc3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55fb68\n0x55fba7"]
    BB1["Block 1\n0x55fba8\n0x55fbab"]
    BB2["Block 2\n0x55fbac\n0x55fbdb"]
    BB3["Block 3\n0x55fbdc\n0x55fbf3"]
    BB4["Block 4\n0x55fbf4\n0x55fc17"]
    BB5["Block 5\n0x55fc18\n0x55fc3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55fb68 | 0x55fba7 | 16 |
| 1 | 0x55fba8 | 0x55fbab | 1 |
| 2 | 0x55fbac | 0x55fbdb | 12 |
| 3 | 0x55fbdc | 0x55fbf3 | 6 |
| 4 | 0x55fbf4 | 0x55fc17 | 9 |
| 5 | 0x55fc18 | 0x55fc3f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | num | typedef int32 sdword |
| parameter | bSkipTransforms | bool |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0x100004f5, 8) |
| global_write | addr: (unique, 0x1000037d, 8) |
| global_write | addr: (unique, 0x1000038d, 8) |
| global_write | addr: (unique, 0x10000505, 8) |
| global_write | addr: (unique, 0x100003d5, 8) |
| global_write | addr: (unique, 0x100003e5, 8) |
| global_write | addr: (unique, 0x10000515, 8) |
| global_write | addr: (unique, 0x1000042d, 8) |
| global_write | addr: (unique, 0x1000043d, 8) |
| global_write | addr: (unique, 0x10000525, 8) |
| global_write | addr: (unique, 0x10000485, 8) |
| global_write | addr: (unique, 0x10000495, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004cd, 8) |
| global_write | addr: (unique, 0x100004dd, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetWheelPosn["GetWheelPosn"]
    GetWheelPosn_caller["GetWheelPosn"]
    GetWheelPosn_caller --> GetWheelPosn
    GetFrameFromId_callee["GetFrameFromId"]
    GetWheelPosn -->|"call"| GetFrameFromId_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    GetWheelPosn -->|"call"| RwMatrixCreate_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    GetWheelPosn -->|"call"| RwMatrixTransform_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    GetWheelPosn -->|"call"| RwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x55fb94` | No | Yes | GetFrameFromId |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x55fbac` | No | Yes | RwMatrixCreate |
| `RwMatrixTransform` | `—` | `0x325550` | `0x55fbe8` | No | Yes | RwMatrixTransform |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x55fc14` | No | Yes | RwMatrixDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940090` | — | — | DATA | No | Yes |
| `0x31dfcc` | CVehicleModelInfo::GetWheelPosn | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875a28` | — | — | INDIRECTION | No | Yes |
| `0x8c46c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicleModelInfo::GetWheelPosn | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
