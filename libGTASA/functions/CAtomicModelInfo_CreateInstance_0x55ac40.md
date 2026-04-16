# Function: `CreateInstance`

> **Qualified Name:** `CAtomicModelInfo::CreateInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ac40` |
| **Signature** | `RwObject * CreateInstance(CAtomicModelInfo * this, RwMatrix * pMatrix)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CAtomicModelInfo` |
| **Class** | `CAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x55ac40` .. `0x55accb` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:220
DWARF DIE: 7f3bca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwObject * CreateInstance(CAtomicModelInfo * this, RwMatrix * pMatrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ac40
 * Qualified namespace: CAtomicModelInfo
 * Class / struct (namespace): CAtomicModelInfo
 * Signature: RwObject * CreateInstance(CAtomicModelInfo * this, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 */

/* AtomicModelInfo.cpp:220
   DWARF DIE: 7f3bca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwObject * CreateInstance(CAtomicModelInfo * this, RwMatrix * pMatrix)
    */

RwObject * __thiscall CAtomicModelInfo::CreateInstance(CAtomicModelInfo *this,RwMatrix *pMatrix)

{
  RwReal RVar1;
  RwReal RVar2;
  RpAtomic *atomic;
  RwFrame *frame;
  
                    /* Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
  if ((this->super_CBaseModelInfo).m_pRwObject == (RwObject *)0x0) {
    atomic = (RpAtomic *)0x0;
  }
  else {
    CBaseModelInfo::AddRef(&this->super_CBaseModelInfo);
    atomic = RpAtomicClone((RpAtomic *)(this->super_CBaseModelInfo).m_pRwObject);
    frame = RwFrameCreate();
    RVar1 = (pMatrix->pos).x;
    RVar2 = (pMatrix->pos).y;
    *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&(pMatrix->pos).z;
    (frame->modelling).pos.x = RVar1;
    (frame->modelling).pos.y = RVar2;
    RVar1 = (pMatrix->at).x;
    RVar2 = (pMatrix->at).y;
    *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&(pMatrix->at).z;
    (frame->modelling).at.x = RVar1;
    (frame->modelling).at.y = RVar2;
    RVar1 = (pMatrix->up).x;
    RVar2 = (pMatrix->up).y;
    *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&(pMatrix->up).z;
    (frame->modelling).up.x = RVar1;
    (frame->modelling).up.y = RVar2;
    RVar1 = (pMatrix->right).x;
    RVar2 = (pMatrix->right).y;
    *(undefined8 *)&(frame->modelling).right.z = *(undefined8 *)&(pMatrix->right).z;
    (frame->modelling).right.x = RVar1;
    (frame->modelling).right.y = RVar2;
    RpAtomicSetFrame(atomic,frame);
    CBaseModelInfo::RemoveRef(&this->super_CBaseModelInfo);
  }
  return (RwObject *)atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ac54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55ac54` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55ac54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55ac5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x55ac5c` | **CBRANCH** | `` | `(ram, 0x55acb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55ac64` | **CALL** | `` | `(ram, 0x3314b0, 8), (unique, 0x10000375, 8)` | Direct function call |
| 6 | `0x55ac64` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x55ac68` | **LOAD** | `(unique, 0x1000037d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x55ac68` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55ac68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55ac68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 11 | `0x55ac6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x55ac74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 13 | `0x55ac78` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 14 | `0x55ac78` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55ac78` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55ac78` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55ac78` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55ac78` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55ac78` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55ac78` | **LOAD** | `(unique, 0x10000235, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 21 | `0x55ac78` | **LOAD** | `(unique, 0x10000239, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 22 | `0x55ac78` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 23 | `0x55ac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 24 | `0x55ac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x10000235, 4)` | Store value to memory address |
| 25 | `0x55ac88` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55ac88` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000b5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55ac88` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55ac88` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55ac88` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55ac88` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55ac88` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x55ac88` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55ac88` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55ac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000239, 4)` | Store value to memory address |
| 35 | `0x55ac88` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 36 | `0x55ac8c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 37 | `0x55ac8c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55ac8c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55ac8c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x55ac8c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55ac8c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55ac8c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55ac8c` | **LOAD** | `(unique, 0x1000028d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 44 | `0x55ac8c` | **LOAD** | `(unique, 0x10000291, 4)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 45 | `0x55ac8c` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 46 | `0x55ac90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 47 | `0x55ac90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8), (unique, 0x1000028d, 4)` | Store value to memory address |
| 48 | `0x55ac90` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x55ac90` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000ed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55ac90` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x55ac90` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x55ac90` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x55ac90` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55ac90` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55ac90` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x55ac90` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55ac90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8), (unique, 0x10000291, 4)` | Store value to memory address |
| 58 | `0x55ac90` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 59 | `0x55ac94` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8)` | Load value from memory address |
| 60 | `0x55ac94` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x55ac94` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x55ac94` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55ac94` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x55ac94` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x55ac94` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x55ac94` | **LOAD** | `(unique, 0x100002e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 67 | `0x55ac94` | **LOAD** | `(unique, 0x100002e9, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 68 | `0x55ac94` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 69 | `0x55ac98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5008, 8)` | Store value to memory address |
| 70 | `0x55ac98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8), (unique, 0x100002e5, 4)` | Store value to memory address |
| 71 | `0x55ac98` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x55ac98` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000125, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x55ac98` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x100001cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x55ac98` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x55ac98` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x55ac98` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x55ac98` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x55ac98` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x55ac98` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x55ac98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x100002e9, 4)` | Store value to memory address |
| 81 | `0x55ac98` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 82 | `0x55ac9c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 83 | `0x55ac9c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x55ac9c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x55ac9c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x55ac9c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x55ac9c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x55ac9c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x55ac9c` | **LOAD** | `(unique, 0x1000033d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 90 | `0x55ac9c` | **LOAD** | `(unique, 0x10000341, 4)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 91 | `0x55ac9c` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 92 | `0x55aca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (register, 0x5008, 8)` | Store value to memory address |
| 93 | `0x55aca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x1000033d, 4)` | Store value to memory address |
| 94 | `0x55aca0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x55aca0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x55aca0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x55aca0` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x55aca0` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x55aca0` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x55aca0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x55aca0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x55aca0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x55aca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8), (unique, 0x10000341, 4)` | Store value to memory address |
| 104 | `0x55aca0` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 105 | `0x55aca4` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x55acac` | **CALL** | `` | `(ram, 0x31e630, 8), (unique, 0x100003c5, 8)` | Direct function call |
| 107 | `0x55acac` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x55acb0` | **BRANCH** | `` | `(ram, 0x55acb8, 1)` | Unconditional jump to target address |
| 109 | `0x55acb4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x55acb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 111 | `0x55acb8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x55acc8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003cd, 8)` | Return from current function |
| 113 | `0x55acc8` | **CAST** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (register, 0x4008, 8) | ? | — | 233 | 322 | 89 |
| frame | (register, 0x4000, 8) | ? | — | 37 | 329 | 292 |
| atomic | (register, 0x4000, 8) | ? | — | 34 | 172 | 138 |
| atomic | (register, 0x40a0, 8) | ? | — | 71 | 172 | 101 |
| atomic | (register, 0x40a0, 8) | ? | — | 89 | 172 | 83 |
| RVar2 | (unique, 0x10000239, 4) | ? | — | 286 | 293 | 7 |
| RVar2 | (unique, 0x10000291, 4) | ? | — | 299 | 306 | 7 |
| RVar2 | (unique, 0x100002e9, 4) | ? | — | 312 | 319 | 7 |
| RVar2 | (unique, 0x10000341, 4) | ? | — | 325 | 332 | 7 |
| RVar1 | (unique, 0x10000235, 4) | ? | — | 113 | 285 | 172 |
| RVar1 | (unique, 0x1000028d, 4) | ? | — | 116 | 298 | 182 |
| RVar1 | (unique, 0x100002e5, 4) | ? | — | 119 | 311 | 192 |
| RVar1 | (unique, 0x1000033d, 4) | ? | — | 122 | 324 | 202 |
| this | (register, 0x4000, 8) | ? | — | 228 | 343 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | RwMatrix * | 1 |
| this | CAtomicModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| atomic | (register, 0x40a0, 8) | 0x55acb8 | COPY@0x55acb8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 53

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ac40 | — |
| block_1 | BlockNode | B1 | 0x55acb4 | — |
| block_2 | BlockNode | B2 | 0x55ac60 | — |
| block_3 | BlockNode | B3 | 0x55acb8 | — |
| stmt_0 | StmtNode | load | 0x55ac54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ac54 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55ac54 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ac5c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55ac5c | 4 |
| expr_9 | ExprNode | None (ram, 0x55acb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55ac64 | 5 |
| expr_11 | ExprNode | None (ram, 0x3314b0, 8), (unique, 0x10000375, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55ac64 | 6 |
| expr_13 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x55ac68 | 7 |
| expr_15 | ExprNode | (unique, 0x1000037d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55ac68 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55ac68 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55ac68 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55ac6c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55ac74 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x55ac78 | 13 |
| expr_27 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55ac78 | 14 |
| expr_29 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55ac78 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55ac78 | 16 |
| expr_33 | ExprNode | (unique, 0x10000215, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55ac78 | 17 |
| expr_35 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55ac78 | 18 |
| expr_37 | ExprNode | (unique, 0x10000225, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55ac78 | 19 |
| expr_39 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x55ac78 | 20 |
| expr_41 | ExprNode | (unique, 0x10000235, 4) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_42 | StmtNode | load | 0x55ac78 | 21 |
| expr_43 | ExprNode | (unique, 0x10000239, 4) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55ac78 | 22 |
| expr_45 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_46 | StmtNode | store | 0x55ac88 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038d, 8), (register, 0x5008, 8) | — | — |
| stmt_48 | StmtNode | store | 0x55ac88 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x10000235, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x55ac88 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55ac88 | 26 |
| expr_53 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000b5, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55ac88 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55ac88 | 28 |
| expr_57 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55ac88 | 29 |
| expr_59 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55ac88 | 30 |
| expr_61 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55ac88 | 31 |
| expr_63 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55ac88 | 32 |
| expr_65 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55ac88 | 33 |
| expr_67 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x55ac88 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000239, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55ac88 | 35 |
| expr_71 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_72 | StmtNode | load | 0x55ac8c | 36 |
| expr_73 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000395, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55ac8c | 37 |
| expr_75 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55ac8c | 38 |
| expr_77 | ExprNode | (unique, 0x10000035, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55ac8c | 39 |
| expr_79 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55ac8c | 40 |
| expr_81 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55ac8c | 41 |
| expr_83 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55ac8c | 42 |
| expr_85 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x55ac8c | 43 |
| expr_87 | ExprNode | (unique, 0x1000028d, 4) (const, 0x1b1, 4), (unique, 0x10000275, 8) | — | — |
| stmt_88 | StmtNode | load | 0x55ac8c | 44 |
| expr_89 | ExprNode | (unique, 0x10000291, 4) (const, 0x1b1, 4), (unique, 0x10000285, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55ac8c | 45 |
| expr_91 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000035, 8) | — | — |
| stmt_92 | StmtNode | store | 0x55ac90 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (register, 0x5008, 8) | — | — |
| stmt_94 | StmtNode | store | 0x55ac90 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a5, 8), (unique, 0x1000028d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55ac90 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55ac90 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000ed, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55ac90 | 50 |
| expr_101 | ExprNode | (unique, 0x10000055, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55ac90 | 51 |
| expr_103 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55ac90 | 52 |
| expr_105 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55ac90 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55ac90 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55ac90 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55ac90 | 56 |
| expr_113 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x55ac90 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bd, 8), (unique, 0x10000291, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x55ac90 | 58 |
| expr_117 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000055, 8) | — | — |
| stmt_118 | StmtNode | load | 0x55ac94 | 59 |
| expr_119 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003a5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55ac94 | 60 |
| expr_121 | ExprNode | (unique, 0x10000105, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55ac94 | 61 |
| expr_123 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55ac94 | 62 |
| expr_125 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55ac94 | 63 |
| expr_127 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55ac94 | 64 |
| expr_129 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55ac94 | 65 |
| expr_131 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x55ac94 | 66 |
| expr_133 | ExprNode | (unique, 0x100002e5, 4) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_134 | StmtNode | load | 0x55ac94 | 67 |
| expr_135 | ExprNode | (unique, 0x100002e9, 4) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55ac94 | 68 |
| expr_137 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_138 | StmtNode | store | 0x55ac98 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5008, 8) | — | — |
| stmt_140 | StmtNode | store | 0x55ac98 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fd, 8), (unique, 0x100002e5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55ac98 | 71 |
| expr_143 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55ac98 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000125, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x55ac98 | 73 |
| expr_147 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x100001cd, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55ac98 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55ac98 | 75 |
| expr_151 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x55ac98 | 76 |
| expr_153 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x55ac98 | 77 |
| expr_155 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x55ac98 | 78 |
| expr_157 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55ac98 | 79 |
| expr_159 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x55ac98 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x100002e9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x55ac98 | 81 |
| expr_163 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_164 | StmtNode | load | 0x55ac9c | 82 |
| expr_165 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003b5, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x55ac9c | 83 |
| expr_167 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x55ac9c | 84 |
| expr_169 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55ac9c | 85 |
| expr_171 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x55ac9c | 86 |
| expr_173 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x55ac9c | 87 |
| expr_175 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x55ac9c | 88 |
| expr_177 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x55ac9c | 89 |
| expr_179 | ExprNode | (unique, 0x1000033d, 4) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_180 | StmtNode | load | 0x55ac9c | 90 |
| expr_181 | ExprNode | (unique, 0x10000341, 4) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x55ac9c | 91 |
| expr_183 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x10000045, 8) | — | — |
| stmt_184 | StmtNode | store | 0x55aca0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (register, 0x5008, 8) | — | — |
| stmt_186 | StmtNode | store | 0x55aca0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x1000033d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x55aca0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x55aca0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x55aca0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000065, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x55aca0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x55aca0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x55aca0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x55aca0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x55aca0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x55aca0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x55aca0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036d, 8), (unique, 0x10000341, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x55aca0 | 104 |
| expr_209 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000065, 8) | — | — |
| stmt_210 | StmtNode | call | 0x55aca4 | 105 |
| expr_211 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | call | 0x55acac | 106 |
| expr_213 | ExprNode | None (ram, 0x31e630, 8), (unique, 0x100003c5, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x55acac | 107 |
| expr_215 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x55acb0 | 108 |
| expr_217 | ExprNode | None (ram, 0x55acb8, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x55acb4 | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55acb8 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x55acb8 | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_224 | StmtNode | return | 0x55acc8 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (unique, 0x100003cd, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x55acc8 | 113 |
| expr_227 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ac54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55ac54 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55ac54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x40, 8) | inferred |
| 3 | 0x55ac5c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55ac5c | if ((unique, 0x31600, 1)) goto (ram, 0x55acb4, 1) |  | (ram, 0x55acb4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x55ac64 | (ram, 0x3314b0, 8)((unique, 0x10000375, 8)) |  | (ram, 0x3314b0, 8), (unique, 0x10000375, 8) | inferred |
| 6 | 0x55ac64 | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x55ac68 | (unique, 0x1000037d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000037d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x55ac68 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55ac68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x40, 8) | inferred |
| 10 | 0x55ac68 | (register, 0x4000, 8) = cast((unique, 0x1000037d, 8)) | (register, 0x4000, 8) | (unique, 0x1000037d, 8) | inferred |
| 11 | 0x55ac6c | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x55ac74 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 13 | 0x55ac78 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 14 | 0x55ac78 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 15 | 0x55ac78 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 16 | 0x55ac78 | (unique, 0x10000215, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000215, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 17 | 0x55ac78 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 18 | 0x55ac78 | (unique, 0x10000225, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000225, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 19 | 0x55ac78 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x4, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x4, 8) | inferred |
| 20 | 0x55ac78 | (unique, 0x10000235, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000235, 4) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 21 | 0x55ac78 | (unique, 0x10000239, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000239, 4) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 22 | 0x55ac78 | (unique, 0x10000385, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000002d, 8) | inferred |
| 23 | 0x55ac88 | *((unique, 0x1000038d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038d, 8), (register, 0x5008, 8) | exact |
| 24 | 0x55ac88 | *((unique, 0x1000024d, 8)) = (unique, 0x10000235, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x10000235, 4) | exact |
| 25 | 0x55ac88 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x55ac88 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x30, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000b5, 8), (const, 0x30, 8) | inferred |
| 27 | 0x55ac88 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 28 | 0x55ac88 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x55ac88 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x30, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x30, 8) | inferred |
| 30 | 0x55ac88 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 31 | 0x55ac88 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x55ac88 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x30, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x30, 8) | inferred |
| 33 | 0x55ac88 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x4, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | inferred |
| 34 | 0x55ac88 | *((unique, 0x10000265, 8)) = (unique, 0x10000239, 4) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000239, 4) | exact |
| 35 | 0x55ac88 | (unique, 0x1000038d, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000004d, 8) | inferred |
| 36 | 0x55ac8c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000395, 8) | exact |
| 37 | 0x55ac8c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 38 | 0x55ac8c | (unique, 0x10000035, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 39 | 0x55ac8c | (unique, 0x1000026d, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000026d, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 40 | 0x55ac8c | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x55ac8c | (unique, 0x1000027d, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000027d, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 42 | 0x55ac8c | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x4, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x4, 8) | inferred |
| 43 | 0x55ac8c | (unique, 0x1000028d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000028d, 4) | (const, 0x1b1, 4), (unique, 0x10000275, 8) | exact |
| 44 | 0x55ac8c | (unique, 0x10000291, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000291, 4) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 45 | 0x55ac8c | (unique, 0x10000395, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000035, 8) | inferred |
| 46 | 0x55ac90 | *((unique, 0x1000039d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (register, 0x5008, 8) | exact |
| 47 | 0x55ac90 | *((unique, 0x100002a5, 8)) = (unique, 0x1000028d, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a5, 8), (unique, 0x1000028d, 4) | exact |
| 48 | 0x55ac90 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x55ac90 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x20, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000ed, 8), (const, 0x20, 8) | inferred |
| 50 | 0x55ac90 | (unique, 0x10000055, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0x10000055, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 51 | 0x55ac90 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x55ac90 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x20, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x20, 8) | inferred |
| 53 | 0x55ac90 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 54 | 0x55ac90 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x55ac90 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x20, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x20, 8) | inferred |
| 56 | 0x55ac90 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x4, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (const, 0x4, 8) | inferred |
| 57 | 0x55ac90 | *((unique, 0x100002bd, 8)) = (unique, 0x10000291, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bd, 8), (unique, 0x10000291, 4) | exact |
| 58 | 0x55ac90 | (unique, 0x1000039d, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000055, 8) | inferred |
| 59 | 0x55ac94 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003a5, 8) | exact |
| 60 | 0x55ac94 | (unique, 0x10000105, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000105, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 61 | 0x55ac94 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 62 | 0x55ac94 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002c5, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 63 | 0x55ac94 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 64 | 0x55ac94 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002d5, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 65 | 0x55ac94 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x4, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | inferred |
| 66 | 0x55ac94 | (unique, 0x100002e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e5, 4) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 67 | 0x55ac94 | (unique, 0x100002e9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e9, 4) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 68 | 0x55ac94 | (unique, 0x100003a5, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000003d, 8) | inferred |
| 69 | 0x55ac98 | *((unique, 0x100003ad, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5008, 8) | exact |
| 70 | 0x55ac98 | *((unique, 0x100002fd, 8)) = (unique, 0x100002e5, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fd, 8), (unique, 0x100002e5, 4) | exact |
| 71 | 0x55ac98 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 72 | 0x55ac98 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x10, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000125, 8), (const, 0x10, 8) | inferred |
| 73 | 0x55ac98 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x8, 8)) | (unique, 0x1000005d, 8) | (unique, 0x100001cd, 8), (const, 0x8, 8) | inferred |
| 74 | 0x55ac98 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x55ac98 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x10, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x10, 8) | inferred |
| 76 | 0x55ac98 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 77 | 0x55ac98 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x55ac98 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x10, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x10, 8) | inferred |
| 79 | 0x55ac98 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x4, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x4, 8) | inferred |
| 80 | 0x55ac98 | *((unique, 0x10000315, 8)) = (unique, 0x100002e9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x100002e9, 4) | exact |
| 81 | 0x55ac98 | (unique, 0x100003ad, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x100003ad, 8) | (unique, 0x1000005d, 8) | inferred |
| 82 | 0x55ac9c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003b5, 8) | exact |
| 83 | 0x55ac9c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x55ac9c | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 85 | 0x55ac9c | (unique, 0x1000031d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x55ac9c | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 87 | 0x55ac9c | (unique, 0x1000032d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x55ac9c | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x4, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x4, 8) | inferred |
| 89 | 0x55ac9c | (unique, 0x1000033d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000033d, 4) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 90 | 0x55ac9c | (unique, 0x10000341, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000341, 4) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 91 | 0x55ac9c | (unique, 0x100003b5, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x100003b5, 8) | (unique, 0x10000045, 8) | inferred |
| 92 | 0x55aca0 | *((unique, 0x100003bd, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (register, 0x5008, 8) | exact |
| 93 | 0x55aca0 | *((unique, 0x10000355, 8)) = (unique, 0x1000033d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x1000033d, 4) | exact |
| 94 | 0x55aca0 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 95 | 0x55aca0 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 96 | 0x55aca0 | (unique, 0x10000065, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0x10000065, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 97 | 0x55aca0 | (unique, 0x10000345, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x55aca0 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 99 | 0x55aca0 | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 100 | 0x55aca0 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x55aca0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 102 | 0x55aca0 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x4, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x4, 8) | inferred |
| 103 | 0x55aca0 | *((unique, 0x1000036d, 8)) = (unique, 0x10000341, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036d, 8), (unique, 0x10000341, 4) | exact |
| 104 | 0x55aca0 | (unique, 0x100003bd, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000065, 8) | inferred |
| 105 | 0x55aca4 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x55acac | (ram, 0x31e630, 8)((unique, 0x100003c5, 8)) |  | (ram, 0x31e630, 8), (unique, 0x100003c5, 8) | inferred |
| 107 | 0x55acac | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x55acb0 | branch((ram, 0x55acb8, 1)) |  | (ram, 0x55acb8, 1) | inferred |
| 109 | 0x55acb4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x55acb8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 111 | 0x55acb8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 112 | 0x55acc8 | return (unique, 0x100003cd, 8) |  | (const, 0x0, 8), (unique, 0x100003cd, 8) | inferred |
| 113 | 0x55acc8 | (unique, 0x100003cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55ac40\n0x55ac5c"]
    BB1["Block 1\n0x55acb4\n0x55acb4"]
    BB2["Block 2\n0x55ac60\n0x55acb0"]
    BB3["Block 3\n0x55acb8\n0x55acc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ac40 | 0x55ac5c | 0 | 2 |
| 1 | 0x55acb4 | 0x55acb4 | 1 | 1 |
| 2 | 0x55ac60 | 0x55acb0 | 1 | 1 |
| 3 | 0x55acb8 | 0x55acc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55ac40\n0x55ac5f"]
    BB1["Block 1\n0x55ac60\n0x55acb3"]
    BB2["Block 2\n0x55acb4\n0x55acb7"]
    BB3["Block 3\n0x55acb8\n0x55accb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ac40 | 0x55ac5f | 8 |
| 1 | 0x55ac60 | 0x55acb3 | 21 |
| 2 | 0x55acb4 | 0x55acb7 | 1 |
| 3 | 0x55acb8 | 0x55accb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | RwMatrix * |
| parameter | this | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| global_write | addr: (unique, 0x1000038d, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0x100002a5, 8) |
| global_write | addr: (unique, 0x100002bd, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| global_write | addr: (unique, 0x100002fd, 8) |
| global_write | addr: (unique, 0x10000315, 8) |
| global_write | addr: (unique, 0x100003bd, 8) |
| global_write | addr: (unique, 0x10000355, 8) |
| global_write | addr: (unique, 0x1000036d, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100003cd |

## Call Graph

```mermaid
flowchart LR
    CreateInstance["CreateInstance"]
    AddRef_callee["AddRef"]
    CreateInstance -->|"call"| AddRef_callee
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CreateInstance -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    RemoveRef_callee["RemoveRef"]
    CreateInstance -->|"call"| RemoveRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x55ac64` | No | Yes | AddRef |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55ac6c` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55ac74` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55aca4` | No | Yes | RpAtomicSetFrame |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x55acac` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875478` | — | — | INDIRECTION | No | Yes |
| `0x8c3128` | — | — | DATA | No | Yes |
| `0x92f1a8` | — | — | DATA | No | Yes |
| `0x92f240` | — | — | DATA | No | Yes |
| `0x92f2d8` | — | — | DATA | No | Yes |
| `0x92ef48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CAtomicModelInfo`

```mermaid
classDiagram
    class CAtomicModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        SetupVehicleUpgradeFlags()
        Init()
        virtual SetAtomic()
        virtual Init()
        virtual DeleteRwObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eed8`
