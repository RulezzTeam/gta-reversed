# Function: `ShoulderBoneRotation`

> **Qualified Name:** `CPed::ShoulderBoneRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bf84` |
| **Signature** | `void ShoulderBoneRotation(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x69bf84` .. `0x69c23f` |

## Function Metadata

**Comment:**

Ped.cpp:6996
DWARF DIE: d3ef51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69bf84
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ShoulderBoneRotation(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: Invert @ 0x32e9b0 | (global)
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: ConvertToEulerAngles @ 0x327350 | CMatrix
 * CALLEE: ConvertFromEulerAngles @ 0x321a50 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * TYPE: float | float
 * TYPE: RpClump * | RpClump
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* Ped.cpp:6996
   DWARF DIE: d3ef51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPed::ShoulderBoneRotation(RpClump *pClump)

{
  RwReal RVar1;
  RwReal RVar2;
  RwInt32 RVar3;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar4;
  RwMatrix *pRVar5;
  CMatrix CStack_188;
  CMatrix CStack_138;
  CMatrix CStack_e8;
  CMatrix CStack_98;
  float local_44;
  float local_38;
  float local_34;
  
                    /* Unresolved local var: bool bPlayerShoulderRotation@[???]
                       Unresolved local var: int32 rotationOrder@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: RwMatrix * pMatrix2@[???]
                       Unresolved local var: CMatrix mat@[???]
                       Unresolved local var: CMatrix pedMat@[???]
                       Unresolved local var: CMatrix invPedMat@[???]
                       Unresolved local var: float rz@[???]
                       Unresolved local var: float ry@[???]
                       Unresolved local var: float rx@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump(pClump);
  RVar3 = RpHAnimIDGetIndex(hierarchy,0x12e);
  pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  pRVar4 = pRVar4 + RVar3;
  RVar3 = RpHAnimIDGetIndex(hierarchy,0x20);
  pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  pRVar5 = pRVar5 + RVar3;
  RVar1 = (pRVar5->pos).x;
  RVar2 = (pRVar5->pos).y;
  *(undefined8 *)&(pRVar4->pos).z = *(undefined8 *)&(pRVar5->pos).z;
  (pRVar4->pos).x = RVar1;
  (pRVar4->pos).y = RVar2;
  RVar1 = (pRVar5->at).x;
  RVar2 = (pRVar5->at).y;
  *(undefined8 *)&(pRVar4->at).z = *(undefined8 *)&(pRVar5->at).z;
  (pRVar4->at).x = RVar1;
  (pRVar4->at).y = RVar2;
  RVar1 = (pRVar5->up).x;
  RVar2 = (pRVar5->up).y;
  *(undefined8 *)&(pRVar4->up).z = *(undefined8 *)&(pRVar5->up).z;
  (pRVar4->up).x = RVar1;
  (pRVar4->up).y = RVar2;
  RVar1 = (pRVar5->right).x;
  RVar2 = (pRVar5->right).y;
  *(undefined8 *)&(pRVar4->right).z = *(undefined8 *)&(pRVar5->right).z;
  (pRVar4->right).x = RVar1;
  (pRVar4->right).y = RVar2;
  CMatrix::CMatrix(&CStack_98,pRVar4,false);
  RVar3 = RpHAnimIDGetIndex(hierarchy,0x1f);
  pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  CMatrix::CMatrix(&CStack_e8,pRVar4 + RVar3,false);
  Invert(&CStack_138,&CStack_e8);
  operator*(&CStack_188,&CStack_138,&CStack_98);
  CMatrix::operator=(&CStack_98,&CStack_188);
  CMatrix::~CMatrix(&CStack_188);
  CMatrix::ConvertToEulerAngles(&CStack_98,&local_34,&local_38,&local_44,0x15);
  local_34 = local_34 * 0.5;
  CMatrix::ConvertFromEulerAngles(&CStack_98,local_34,local_38,local_44,0x15);
  operator*(&CStack_188,&CStack_e8,&CStack_98);
  CMatrix::operator=(&CStack_98,&CStack_188);
  CMatrix::~CMatrix(&CStack_188);
  CMatrix::UpdateRW(&CStack_98);
  RVar3 = RpHAnimIDGetIndex(hierarchy,0x12d);
  pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  pRVar4 = pRVar4 + RVar3;
  RVar3 = RpHAnimIDGetIndex(hierarchy,0x16);
  pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  pRVar5 = pRVar5 + RVar3;
  RVar1 = (pRVar5->pos).x;
  RVar2 = (pRVar5->pos).y;
  *(undefined8 *)&(pRVar4->pos).z = *(undefined8 *)&(pRVar5->pos).z;
  (pRVar4->pos).x = RVar1;
  (pRVar4->pos).y = RVar2;
  RVar1 = (pRVar5->at).x;
  RVar2 = (pRVar5->at).y;
  *(undefined8 *)&(pRVar4->at).z = *(undefined8 *)&(pRVar5->at).z;
  (pRVar4->at).x = RVar1;
  (pRVar4->at).y = RVar2;
  RVar1 = (pRVar5->up).x;
  RVar2 = (pRVar5->up).y;
  *(undefined8 *)&(pRVar4->up).z = *(undefined8 *)&(pRVar5->up).z;
  (pRVar4->up).x = RVar1;
  (pRVar4->up).y = RVar2;
  RVar1 = (pRVar5->right).x;
  RVar2 = (pRVar5->right).y;
  *(undefined8 *)&(pRVar4->right).z = *(undefined8 *)&(pRVar5->right).z;
  (pRVar4->right).x = RVar1;
  (pRVar4->right).y = RVar2;
  CMatrix::Attach(&CStack_98,pRVar4,false);
  RVar3 = RpHAnimIDGetIndex(hierarchy,0x15);
  pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  CMatrix::Attach(&CStack_e8,pRVar4 + RVar3,false);
  Invert(&CStack_188,&CStack_e8);
  CMatrix::operator=(&CStack_138,&CStack_188);
  CMatrix::~CMatrix(&CStack_188);
  operator*(&CStack_188,&CStack_138,&CStack_98);
  CMatrix::operator=(&CStack_98,&CStack_188);
  CMatrix::~CMatrix(&CStack_188);
  CMatrix::ConvertToEulerAngles(&CStack_98,&local_34,&local_38,&local_44,0x15);
  local_34 = local_34 * 0.5;
  CMatrix::ConvertFromEulerAngles(&CStack_98,local_34,local_38,local_44,0x15);
  operator*(&CStack_188,&CStack_e8,&CStack_98);
  CMatrix::operator=(&CStack_98,&CStack_188);
  CMatrix::~CMatrix(&CStack_188);
  CMatrix::UpdateRW(&CStack_98);
  CMatrix::~CMatrix(&CStack_138);
  CMatrix::~CMatrix(&CStack_e8);
  CMatrix::~CMatrix(&CStack_98);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69bf9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x69bf9c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x69bf9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x69bf9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x69bfa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12e, 4)` | Direct function call |
| 5 | `0x69bfa8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x69bfa8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x69bfa8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x69bfb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x69bfb4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x69bfb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x69bfb4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x69bfb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x69bfbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x69bfc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 15 | `0x69bfc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x69bfc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x69bfc8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x69bfd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x69bfd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x69bfd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x69bfd4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x69bfd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x69bfdc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x69bfe0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ba, 8)` | Load value from memory address |
| 25 | `0x69bfe0` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69bfe0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69bfe0` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69bfe0` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69bfe0` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69bfe0` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69bfe0` | **LOAD** | `(unique, 0x1000069a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000682, 8)` | Load value from memory address |
| 32 | `0x69bfe0` | **LOAD** | `(unique, 0x1000069e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000692, 8)` | Load value from memory address |
| 33 | `0x69bfe0` | **CAST** | `(unique, 0x100008ba, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 34 | `0x69bfe4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69bff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 36 | `0x69bff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006aa, 8), (unique, 0x1000069a, 4)` | Store value to memory address |
| 37 | `0x69bff0` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69bff0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100002f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x69bff0` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69bff0` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69bff0` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69bff0` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69bff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ba, 8), (unique, 0x1000069e, 4)` | Store value to memory address |
| 44 | `0x69bff0` | **CAST** | `(unique, 0x100008c2, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 45 | `0x69bff4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8)` | Load value from memory address |
| 46 | `0x69bff4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69bff4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000030a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69bff4` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69bff4` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69bff4` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69bff4` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x69bff4` | **LOAD** | `(unique, 0x100006e2, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8)` | Load value from memory address |
| 53 | `0x69bff4` | **LOAD** | `(unique, 0x100006e6, 4)` | `(const, 0x1b1, 4), (unique, 0x100006da, 8)` | Load value from memory address |
| 54 | `0x69bff4` | **CAST** | `(unique, 0x100008ca, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 55 | `0x69bff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 56 | `0x69bff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8), (unique, 0x100006e2, 4)` | Store value to memory address |
| 57 | `0x69bff8` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69bff8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000322, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69bff8` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69bff8` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69bff8` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x69bff8` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69bff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000702, 8), (unique, 0x100006e6, 4)` | Store value to memory address |
| 64 | `0x69bff8` | **CAST** | `(unique, 0x100008d2, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 65 | `0x69bffc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008da, 8)` | Load value from memory address |
| 66 | `0x69bffc` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x69bffc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000033a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69bffc` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x69bffc` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x69bffc` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x69bffc` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x69bffc` | **LOAD** | `(unique, 0x1000072a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000712, 8)` | Load value from memory address |
| 73 | `0x69bffc` | **LOAD** | `(unique, 0x1000072e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000722, 8)` | Load value from memory address |
| 74 | `0x69bffc` | **CAST** | `(unique, 0x100008da, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 75 | `0x69c000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 76 | `0x69c000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x1000072a, 4)` | Store value to memory address |
| 77 | `0x69c000` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x69c000` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000352, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x69c000` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x69c000` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x69c000` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x69c000` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000742, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x69c000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074a, 8), (unique, 0x1000072e, 4)` | Store value to memory address |
| 84 | `0x69c000` | **CAST** | `(unique, 0x100008e2, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 85 | `0x69c004` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ea, 8)` | Load value from memory address |
| 86 | `0x69c004` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x69c004` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x69c004` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x69c004` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x69c004` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69c004` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000762, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x69c004` | **LOAD** | `(unique, 0x10000772, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8)` | Load value from memory address |
| 93 | `0x69c004` | **LOAD** | `(unique, 0x10000776, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8)` | Load value from memory address |
| 94 | `0x69c004` | **CAST** | `(unique, 0x100008ea, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 95 | `0x69c008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 96 | `0x69c008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000782, 8), (unique, 0x10000772, 4)` | Store value to memory address |
| 97 | `0x69c008` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x69c008` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x69c008` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x69c008` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x69c008` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x69c008` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x1000078a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x69c008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000792, 8), (unique, 0x10000776, 4)` | Store value to memory address |
| 104 | `0x69c008` | **CAST** | `(unique, 0x100008f2, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 105 | `0x69c00c` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 106 | `0x69c00c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x69c00c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x69c00c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x69c018` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x1f, 4)` | Direct function call |
| 110 | `0x69c018` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x69c018` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x69c018` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x69c024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 114 | `0x69c024` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x69c024` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x69c024` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x69c028` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x69c02c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x69c030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x69c038` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 121 | `0x69c038` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x69c038` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x69c038` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x69c03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x69c040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x69c044` | **CALL** | `` | `(ram, 0x32e9b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x69c044` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x69c044` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x69c044` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x69c048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x69c04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x69c050` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x69c054` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 134 | `0x69c054` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x69c054` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x69c054` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x69c058` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x69c05c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x69c060` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 140 | `0x69c060` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x69c060` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x69c060` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x69c064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x69c068` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 145 | `0x69c068` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x69c068` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x69c068` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x69c06c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x69c070` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x69c074` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x69c078` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x69c080` | **CALL** | `` | `(ram, 0x327350, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 153 | `0x69c080` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x69c080` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x69c080` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x69c090` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x69c094` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 158 | `0x69c0a0` | **CALL** | `` | `(ram, 0x321a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (st...` | Direct function call |
| 159 | `0x69c0a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x69c0a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x69c0a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x69c0a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x69c0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x69c0ac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x69c0b0` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 166 | `0x69c0b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x69c0b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x69c0b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x69c0b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x69c0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x69c0bc` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 172 | `0x69c0bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x69c0bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x69c0bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x69c0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x69c0c4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 177 | `0x69c0c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x69c0c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x69c0c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x69c0c8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x69c0cc` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x4000, 8)` | Direct function call |
| 182 | `0x69c0cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x69c0cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x69c0cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x69c0d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12d, 4)` | Direct function call |
| 186 | `0x69c0d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x69c0d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x69c0d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x69c0e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 190 | `0x69c0e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x69c0e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x69c0e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x69c0e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 194 | `0x69c0ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x69c0f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 196 | `0x69c0f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x69c0f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x69c0f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x69c104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 200 | `0x69c104` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x69c104` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x69c104` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x69c108` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 204 | `0x69c10c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x69c110` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008fa, 8)` | Load value from memory address |
| 206 | `0x69c110` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x69c110` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000045a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x69c110` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x69c110` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x69c110` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x69c110` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100007aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x69c110` | **LOAD** | `(unique, 0x100007ba, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a2, 8)` | Load value from memory address |
| 213 | `0x69c110` | **LOAD** | `(unique, 0x100007be, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b2, 8)` | Load value from memory address |
| 214 | `0x69c110` | **CAST** | `(unique, 0x100008fa, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 215 | `0x69c114` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x69c120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000902, 8), (register, 0x5008, 8)` | Store value to memory address |
| 217 | `0x69c120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x100007ba, 4)` | Store value to memory address |
| 218 | `0x69c120` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x69c120` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x1000047a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x69c120` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x69c120` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x69c120` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x69c120` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x69c120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007da, 8), (unique, 0x100007be, 4)` | Store value to memory address |
| 225 | `0x69c120` | **CAST** | `(unique, 0x10000902, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 226 | `0x69c124` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000090a, 8)` | Load value from memory address |
| 227 | `0x69c124` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x69c124` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000492, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x69c124` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x69c124` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x69c124` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x69c124` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100007f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x69c124` | **LOAD** | `(unique, 0x10000802, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8)` | Load value from memory address |
| 234 | `0x69c124` | **LOAD** | `(unique, 0x10000806, 4)` | `(const, 0x1b1, 4), (unique, 0x100007fa, 8)` | Load value from memory address |
| 235 | `0x69c124` | **CAST** | `(unique, 0x1000090a, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 236 | `0x69c128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000912, 8), (register, 0x5008, 8)` | Store value to memory address |
| 237 | `0x69c128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000812, 8), (unique, 0x10000802, 4)` | Store value to memory address |
| 238 | `0x69c128` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x69c128` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100004aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x69c128` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x69c128` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x69c128` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x69c128` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x1000081a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x69c128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000822, 8), (unique, 0x10000806, 4)` | Store value to memory address |
| 245 | `0x69c128` | **CAST** | `(unique, 0x10000912, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 246 | `0x69c12c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000091a, 8)` | Load value from memory address |
| 247 | `0x69c12c` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x69c12c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100004c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x69c12c` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x69c12c` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x69c12c` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x69c12c` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x1000083a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x69c12c` | **LOAD** | `(unique, 0x1000084a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000832, 8)` | Load value from memory address |
| 254 | `0x69c12c` | **LOAD** | `(unique, 0x1000084e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000842, 8)` | Load value from memory address |
| 255 | `0x69c12c` | **CAST** | `(unique, 0x1000091a, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 256 | `0x69c130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000922, 8), (register, 0x5008, 8)` | Store value to memory address |
| 257 | `0x69c130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8), (unique, 0x1000084a, 4)` | Store value to memory address |
| 258 | `0x69c130` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x69c130` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100004da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x69c130` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x69c130` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x10000852, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x69c130` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x69c130` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x10000862, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x69c130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086a, 8), (unique, 0x1000084e, 4)` | Store value to memory address |
| 265 | `0x69c130` | **CAST** | `(unique, 0x10000922, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 266 | `0x69c134` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000092a, 8)` | Load value from memory address |
| 267 | `0x69c134` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x69c134` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100004f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x69c134` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x69c134` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x10000872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x69c134` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x69c134` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000882, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x69c134` | **LOAD** | `(unique, 0x10000892, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087a, 8)` | Load value from memory address |
| 274 | `0x69c134` | **LOAD** | `(unique, 0x10000896, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088a, 8)` | Load value from memory address |
| 275 | `0x69c134` | **CAST** | `(unique, 0x1000092a, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 276 | `0x69c138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000932, 8), (register, 0x5008, 8)` | Store value to memory address |
| 277 | `0x69c138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a2, 8), (unique, 0x10000892, 4)` | Store value to memory address |
| 278 | `0x69c138` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x69c138` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x1000050a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x69c138` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x69c138` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000089a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x69c138` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x69c138` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x69c138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8), (unique, 0x10000896, 4)` | Store value to memory address |
| 285 | `0x69c138` | **CAST** | `(unique, 0x10000932, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 286 | `0x69c13c` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 287 | `0x69c13c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x69c13c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x69c13c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x69c148` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x15, 4)` | Direct function call |
| 291 | `0x69c148` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x69c148` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x69c148` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x69c154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 295 | `0x69c154` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x69c154` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x69c154` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x69c158` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 299 | `0x69c15c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x69c160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x69c168` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 302 | `0x69c168` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x69c168` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x69c168` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x69c16c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x69c170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x69c174` | **CALL** | `` | `(ram, 0x32e9b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 308 | `0x69c174` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x69c174` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x69c174` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x69c178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x69c17c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x69c180` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 314 | `0x69c180` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x69c180` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x69c180` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x69c184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x69c188` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 319 | `0x69c188` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x69c188` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x69c188` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x69c18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x69c190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x69c194` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x69c198` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 326 | `0x69c198` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x69c198` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x69c198` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x69c19c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x69c1a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x69c1a4` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 332 | `0x69c1a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x69c1a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x69c1a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x69c1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x69c1ac` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 337 | `0x69c1ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x69c1ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x69c1ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x69c1b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x69c1b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x69c1b8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x69c1bc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x69c1c4` | **CALL** | `` | `(ram, 0x327350, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 345 | `0x69c1c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x69c1c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x69c1c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x69c1d0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x69c1d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 350 | `0x69c1e0` | **CALL** | `` | `(ram, 0x321a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (st...` | Direct function call |
| 351 | `0x69c1e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x69c1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x69c1e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x69c1ec` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x69c1f0` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 356 | `0x69c1f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x69c1f4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x69c1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x69c1fc` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 360 | `0x69c1fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x69c200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x69c204` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 363 | `0x69c204` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x69c208` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x69c20c` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x4000, 8)` | Direct function call |
| 366 | `0x69c20c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x69c210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x69c214` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 369 | `0x69c214` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x69c218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x69c21c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 372 | `0x69c21c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x69c220` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x69c224` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 375 | `0x69c224` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x69c23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1977 | 1977 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1977 | 1978 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1978 | 1979 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1979 | 1980 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1980 | 1981 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1981 | 1982 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1982 | 1983 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1983 | 1984 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1984 | 1985 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1985 | 1986 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1986 | 1987 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1987 | 1988 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1988 | 1989 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1989 | 1990 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 216 | 1991 | 1775 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1991 | 1992 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1992 | 1993 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1993 | 1994 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1994 | 1995 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1995 | 1996 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1996 | 1997 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1997 | 1998 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1998 | 1999 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1999 | 2000 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2000 | 2001 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2001 | 2002 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2002 | 2003 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2003 | 2004 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2004 | 2005 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2005 | 2006 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2006 | 2007 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2007 | 2008 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2008 | 2009 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2009 | 2010 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 460 | 2010 | 1550 |
| local_34 | (register, 0x5000, 4) | ? | — | 452 | 2137 | 1685 |
| local_34 | (register, 0x5000, 4) | ? | — | 207 | 2117 | 1910 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2103 | 2103 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2103 | 2104 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2104 | 2105 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2105 | 2106 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2106 | 2107 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2107 | 2108 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2108 | 2109 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2109 | 2110 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2110 | 2111 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2111 | 2112 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2112 | 2113 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2113 | 2114 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2114 | 2115 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2115 | 2116 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 207 | 2116 | 1909 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2117 | 2118 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2118 | 2119 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2119 | 2120 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2120 | 2121 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2121 | 2122 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2122 | 2123 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2123 | 2124 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2124 | 2125 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2125 | 2126 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2126 | 2127 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2127 | 2128 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2128 | 2129 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2129 | 2130 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2130 | 2131 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2131 | 2132 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2132 | 2133 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2133 | 2134 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2134 | 2135 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2135 | 2136 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 452 | 2136 | 1684 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2137 | 2138 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2138 | 2139 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2139 | 2140 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2140 | 2141 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2141 | 2142 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2142 | 2143 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2143 | 2144 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2144 | 2144 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2061 | 2061 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2061 | 2062 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2062 | 2063 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2063 | 2064 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2064 | 2065 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2065 | 2066 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2066 | 2067 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2067 | 2068 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2068 | 2069 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2069 | 2070 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2070 | 2071 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2071 | 2072 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2072 | 2073 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2073 | 2074 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 216 | 2075 | 1859 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2075 | 2076 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2076 | 2077 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2077 | 2078 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2078 | 2079 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2079 | 2080 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2080 | 2081 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2081 | 2082 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2082 | 2083 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2083 | 2084 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2084 | 2085 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2085 | 2086 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2086 | 2087 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2087 | 2088 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2088 | 2089 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2089 | 2090 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2090 | 2091 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2091 | 2092 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2092 | 2093 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2093 | 2094 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 460 | 2094 | 1634 |
| pClump | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 2398 | 2552 | 154 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 2447 | 2596 | 149 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 54 | 2398 | 2344 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 280 | 2447 | 2167 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 93 | 2558 | 2465 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 319 | 2602 | 2283 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 37 | 2397 | 2360 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 263 | 2446 | 2183 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 103 | 2424 | 2321 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 327 | 2473 | 2146 |
| hierarchy | (register, 0x4000, 8) | ? | — | 29 | 327 | 298 |
| RVar3 | (register, 0x4000, 4) | ? | — | 33 | 38 | 5 |
| RVar3 | (register, 0x4000, 4) | ? | — | 50 | 55 | 5 |
| RVar3 | (register, 0x4000, 4) | ? | — | 99 | 104 | 5 |
| RVar3 | (register, 0x4000, 4) | ? | — | 259 | 264 | 5 |
| RVar3 | (register, 0x4000, 4) | ? | — | 276 | 281 | 5 |
| RVar3 | (register, 0x4000, 4) | ? | — | 323 | 328 | 5 |
| RVar2 | (unique, 0x1000069e, 4) | ? | — | 2522 | 2527 | 5 |
| RVar2 | (unique, 0x100006e6, 4) | ? | — | 2533 | 2538 | 5 |
| RVar2 | (unique, 0x1000072e, 4) | ? | — | 2544 | 2549 | 5 |
| RVar2 | (unique, 0x10000776, 4) | ? | — | 2555 | 2560 | 5 |
| RVar2 | (unique, 0x100007be, 4) | ? | — | 2566 | 2571 | 5 |
| RVar2 | (unique, 0x10000806, 4) | ? | — | 2577 | 2582 | 5 |
| RVar2 | (unique, 0x1000084e, 4) | ? | — | 2588 | 2593 | 5 |
| RVar2 | (unique, 0x10000896, 4) | ? | — | 2599 | 2604 | 5 |
| RVar1 | (unique, 0x1000069a, 4) | ? | — | 668 | 2521 | 1853 |
| RVar1 | (unique, 0x100006e2, 4) | ? | — | 671 | 2532 | 1861 |
| RVar1 | (unique, 0x1000072a, 4) | ? | — | 674 | 2543 | 1869 |
| RVar1 | (unique, 0x10000772, 4) | ? | — | 677 | 2554 | 1877 |
| RVar1 | (unique, 0x100007ba, 4) | ? | — | 680 | 2565 | 1885 |
| RVar1 | (unique, 0x10000802, 4) | ? | — | 683 | 2576 | 1893 |
| RVar1 | (unique, 0x1000084a, 4) | ? | — | 686 | 2587 | 1901 |
| RVar1 | (unique, 0x10000892, 4) | ? | — | 689 | 2598 | 1909 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 149 | Edges: 354

## Decompiler AST

Nodes: 756 | Edges: 755

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69bf84 | — |
| stmt_0 | StmtNode | call | 0x69bf9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69bf9c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x69bf9c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69bf9c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | call | 0x69bfa8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12... | — | — |
| stmt_10 | StmtNode | assignment | 0x69bfa8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x69bfa8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69bfa8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | call | 0x69bfb4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69bfb4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69bfb4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x69bfb4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x69bfb8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x69bfbc | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | call | 0x69bfc8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x20... | — | — |
| stmt_30 | StmtNode | assignment | 0x69bfc8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x69bfc8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x69bfc8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x69bfd4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69bfd4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x69bfd4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x69bfd4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69bfd8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x69bfdc | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | load | 0x69bfe0 | 24 |
| expr_49 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100008ba, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69bfe0 | 25 |
| expr_51 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69bfe0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100002d2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69bfe0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69bfe0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000067a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69bfe0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69bfe0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000692, 8) (unique, 0x1000068a, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x69bfe0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000069a, 4) (const, 0x1b1, 4), (unique, 0x10000682, 8) | — | — |
| stmt_64 | StmtNode | load | 0x69bfe0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000069e, 4) (const, 0x1b1, 4), (unique, 0x10000692, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69bfe0 | 33 |
| expr_67 | ExprNode | (unique, 0x100008ba, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69bfe4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_70 | StmtNode | store | 0x69bff0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008c2, 8), (register, 0x5008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x69bff0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006aa, 8), (unique, 0x1000069a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69bff0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69bff0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100002f2, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69bff0 | 39 |
| expr_79 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69bff0 | 40 |
| expr_81 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x100006a2, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69bff0 | 41 |
| expr_83 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69bff0 | 42 |
| expr_85 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x69bff0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ba, 8), (unique, 0x1000069e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x69bff0 | 44 |
| expr_89 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_90 | StmtNode | load | 0x69bff4 | 45 |
| expr_91 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100008ca, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69bff4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69bff4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000030a, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69bff4 | 48 |
| expr_97 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69bff4 | 49 |
| expr_99 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69bff4 | 50 |
| expr_101 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69bff4 | 51 |
| expr_103 | ExprNode | (unique, 0x100006da, 8) (unique, 0x100006d2, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x69bff4 | 52 |
| expr_105 | ExprNode | (unique, 0x100006e2, 4) (const, 0x1b1, 4), (unique, 0x100006ca, 8) | — | — |
| stmt_106 | StmtNode | load | 0x69bff4 | 53 |
| expr_107 | ExprNode | (unique, 0x100006e6, 4) (const, 0x1b1, 4), (unique, 0x100006da, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69bff4 | 54 |
| expr_109 | ExprNode | (unique, 0x100008ca, 8) (unique, 0x10000182, 8) | — | — |
| stmt_110 | StmtNode | store | 0x69bff8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x5008, 8) | — | — |
| stmt_112 | StmtNode | store | 0x69bff8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f2, 8), (unique, 0x100006e2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69bff8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000322, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69bff8 | 58 |
| expr_117 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000322, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69bff8 | 59 |
| expr_119 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69bff8 | 60 |
| expr_121 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x100006ea, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69bff8 | 61 |
| expr_123 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69bff8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100006fa, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x69bff8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000702, 8), (unique, 0x100006e6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x69bff8 | 64 |
| expr_129 | ExprNode | (unique, 0x100008d2, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_130 | StmtNode | load | 0x69bffc | 65 |
| expr_131 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100008da, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69bffc | 66 |
| expr_133 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69bffc | 67 |
| expr_135 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000033a, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69bffc | 68 |
| expr_137 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69bffc | 69 |
| expr_139 | ExprNode | (unique, 0x10000712, 8) (unique, 0x1000070a, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69bffc | 70 |
| expr_141 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69bffc | 71 |
| expr_143 | ExprNode | (unique, 0x10000722, 8) (unique, 0x1000071a, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x69bffc | 72 |
| expr_145 | ExprNode | (unique, 0x1000072a, 4) (const, 0x1b1, 4), (unique, 0x10000712, 8) | — | — |
| stmt_146 | StmtNode | load | 0x69bffc | 73 |
| expr_147 | ExprNode | (unique, 0x1000072e, 4) (const, 0x1b1, 4), (unique, 0x10000722, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69bffc | 74 |
| expr_149 | ExprNode | (unique, 0x100008da, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_150 | StmtNode | store | 0x69c000 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008e2, 8), (register, 0x5008, 8) | — | — |
| stmt_152 | StmtNode | store | 0x69c000 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x1000072a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x69c000 | 77 |
| expr_155 | ExprNode | (unique, 0x10000352, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69c000 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000352, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69c000 | 79 |
| expr_159 | ExprNode | (unique, 0x10000732, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69c000 | 80 |
| expr_161 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x10000732, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69c000 | 81 |
| expr_163 | ExprNode | (unique, 0x10000742, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x69c000 | 82 |
| expr_165 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x10000742, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x69c000 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074a, 8), (unique, 0x1000072e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69c000 | 84 |
| expr_169 | ExprNode | (unique, 0x100008e2, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_170 | StmtNode | load | 0x69c004 | 85 |
| expr_171 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100008ea, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69c004 | 86 |
| expr_173 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69c004 | 87 |
| expr_175 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000036a, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x69c004 | 88 |
| expr_177 | ExprNode | (unique, 0x10000752, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x69c004 | 89 |
| expr_179 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x10000752, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69c004 | 90 |
| expr_181 | ExprNode | (unique, 0x10000762, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69c004 | 91 |
| expr_183 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x10000762, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x69c004 | 92 |
| expr_185 | ExprNode | (unique, 0x10000772, 4) (const, 0x1b1, 4), (unique, 0x1000075a, 8) | — | — |
| stmt_186 | StmtNode | load | 0x69c004 | 93 |
| expr_187 | ExprNode | (unique, 0x10000776, 4) (const, 0x1b1, 4), (unique, 0x1000076a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x69c004 | 94 |
| expr_189 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x10000192, 8) | — | — |
| stmt_190 | StmtNode | store | 0x69c008 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008f2, 8), (register, 0x5008, 8) | — | — |
| stmt_192 | StmtNode | store | 0x69c008 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000782, 8), (unique, 0x10000772, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x69c008 | 97 |
| expr_195 | ExprNode | (unique, 0x10000382, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69c008 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000382, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x69c008 | 99 |
| expr_199 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69c008 | 100 |
| expr_201 | ExprNode | (unique, 0x10000782, 8) (unique, 0x1000077a, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x69c008 | 101 |
| expr_203 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69c008 | 102 |
| expr_205 | ExprNode | (unique, 0x10000792, 8) (unique, 0x1000078a, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x69c008 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000792, 8), (unique, 0x10000776, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x69c008 | 104 |
| expr_209 | ExprNode | (unique, 0x100008f2, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_210 | StmtNode | call | 0x69c00c | 105 |
| expr_211 | ExprNode | None (ram, 0x320c40, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_212 | StmtNode | assignment | 0x69c00c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x69c00c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x69c00c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_218 | StmtNode | call | 0x69c018 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x1f... | — | — |
| stmt_220 | StmtNode | assignment | 0x69c018 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x63, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x69c018 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x69c018 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x63, 4) | — | — |
| stmt_226 | StmtNode | call | 0x69c024 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x69c024 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x67, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x69c024 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x67, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x69c024 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x67, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x69c028 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x69c02c | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x69c030 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_240 | StmtNode | call | 0x69c038 | 120 |
| expr_241 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_242 | StmtNode | assignment | 0x69c038 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x69c038 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x69c038 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x69c03c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x69c040 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_252 | StmtNode | call | 0x69c044 | 126 |
| expr_253 | ExprNode | None (ram, 0x32e9b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x69c044 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x69c044 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x69c044 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x69c048 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x69c04c | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x69c050 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_266 | StmtNode | call | 0x69c054 | 133 |
| expr_267 | ExprNode | None (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_268 | StmtNode | assignment | 0x69c054 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x69c054 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x69c054 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x69c058 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x69c05c | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_278 | StmtNode | call | 0x69c060 | 139 |
| expr_279 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x69c060 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x69c060 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x69c060 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x69c064 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_288 | StmtNode | call | 0x69c068 | 144 |
| expr_289 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x69c068 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x69c068 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x69c068 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x69c06c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x69c070 | 149 |
| expr_299 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x69c074 | 150 |
| expr_301 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x69c078 | 151 |
| expr_303 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_304 | StmtNode | call | 0x69c080 | 152 |
| expr_305 | ExprNode | None (ram, 0x327350, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_306 | StmtNode | assignment | 0x69c080 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x69c080 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x69c080 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x69c090 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x69c094 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3f000000, 4) | — | — |
| stmt_316 | StmtNode | call | 0x69c0a0 | 158 |
| expr_317 | ExprNode | None (ram, 0x321a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (stack... | — | — |
| stmt_318 | StmtNode | assignment | 0x69c0a0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x69c0a0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x69c0a0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5000, 4), (const, 0xd8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x69c0a4 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x69c0a8 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x69c0ac | 164 |
| expr_329 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_330 | StmtNode | call | 0x69c0b0 | 165 |
| expr_331 | ExprNode | None (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_332 | StmtNode | assignment | 0x69c0b0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x69c0b0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x69c0b0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x69c0b4 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x69c0b8 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_342 | StmtNode | call | 0x69c0bc | 171 |
| expr_343 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x69c0bc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x69c0bc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x69c0bc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xf3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x69c0c0 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_352 | StmtNode | call | 0x69c0c4 | 176 |
| expr_353 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x69c0c4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x69c0c4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x69c0c4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xfc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x69c0c8 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_362 | StmtNode | call | 0x69c0cc | 181 |
| expr_363 | ExprNode | None (ram, 0x326b30, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x69c0cc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x69c0cc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x69c0cc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xff, 4) | — | — |
| stmt_370 | StmtNode | call | 0x69c0d8 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12... | — | — |
| stmt_372 | StmtNode | assignment | 0x69c0d8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x103, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x69c0d8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x69c0d8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x103, 4) | — | — |
| stmt_378 | StmtNode | call | 0x69c0e4 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x69c0e4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x107, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x69c0e4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x107, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x69c0e4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x107, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x69c0e8 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x69c0ec | 194 |
| expr_389 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_390 | StmtNode | call | 0x69c0f8 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x16... | — | — |
| stmt_392 | StmtNode | assignment | 0x69c0f8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x114, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x69c0f8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x114, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x69c0f8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x114, 4) | — | — |
| stmt_398 | StmtNode | call | 0x69c104 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x69c104 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x118, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x69c104 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x118, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x69c104 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x118, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x69c108 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x69c10c | 204 |
| expr_409 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_410 | StmtNode | load | 0x69c110 | 205 |
| expr_411 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100008fa, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x69c110 | 206 |
| expr_413 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x69c110 | 207 |
| expr_415 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000045a, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x69c110 | 208 |
| expr_417 | ExprNode | (unique, 0x1000079a, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x69c110 | 209 |
| expr_419 | ExprNode | (unique, 0x100007a2, 8) (unique, 0x1000079a, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x69c110 | 210 |
| expr_421 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x69c110 | 211 |
| expr_423 | ExprNode | (unique, 0x100007b2, 8) (unique, 0x100007aa, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | load | 0x69c110 | 212 |
| expr_425 | ExprNode | (unique, 0x100007ba, 4) (const, 0x1b1, 4), (unique, 0x100007a2, 8) | — | — |
| stmt_426 | StmtNode | load | 0x69c110 | 213 |
| expr_427 | ExprNode | (unique, 0x100007be, 4) (const, 0x1b1, 4), (unique, 0x100007b2, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x69c110 | 214 |
| expr_429 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x69c114 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_432 | StmtNode | store | 0x69c120 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000902, 8), (register, 0x5008, 8) | — | — |
| stmt_434 | StmtNode | store | 0x69c120 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x100007ba, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x69c120 | 218 |
| expr_437 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x69c120 | 219 |
| expr_439 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000047a, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x69c120 | 220 |
| expr_441 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x69c120 | 221 |
| expr_443 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x100007c2, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x69c120 | 222 |
| expr_445 | ExprNode | (unique, 0x100007d2, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x69c120 | 223 |
| expr_447 | ExprNode | (unique, 0x100007da, 8) (unique, 0x100007d2, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | store | 0x69c120 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007da, 8), (unique, 0x100007be, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x69c120 | 225 |
| expr_451 | ExprNode | (unique, 0x10000902, 8) (unique, 0x100001da, 8) | — | — |
| stmt_452 | StmtNode | load | 0x69c124 | 226 |
| expr_453 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000090a, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x69c124 | 227 |
| expr_455 | ExprNode | (unique, 0x10000492, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x69c124 | 228 |
| expr_457 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000492, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x69c124 | 229 |
| expr_459 | ExprNode | (unique, 0x100007e2, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x69c124 | 230 |
| expr_461 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x100007e2, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x69c124 | 231 |
| expr_463 | ExprNode | (unique, 0x100007f2, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x69c124 | 232 |
| expr_465 | ExprNode | (unique, 0x100007fa, 8) (unique, 0x100007f2, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | load | 0x69c124 | 233 |
| expr_467 | ExprNode | (unique, 0x10000802, 4) (const, 0x1b1, 4), (unique, 0x100007ea, 8) | — | — |
| stmt_468 | StmtNode | load | 0x69c124 | 234 |
| expr_469 | ExprNode | (unique, 0x10000806, 4) (const, 0x1b1, 4), (unique, 0x100007fa, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x69c124 | 235 |
| expr_471 | ExprNode | (unique, 0x1000090a, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_472 | StmtNode | store | 0x69c128 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000912, 8), (register, 0x5008, 8) | — | — |
| stmt_474 | StmtNode | store | 0x69c128 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000812, 8), (unique, 0x10000802, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x69c128 | 238 |
| expr_477 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x69c128 | 239 |
| expr_479 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100004aa, 8), (const, 0x8, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x69c128 | 240 |
| expr_481 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x69c128 | 241 |
| expr_483 | ExprNode | (unique, 0x10000812, 8) (unique, 0x1000080a, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x69c128 | 242 |
| expr_485 | ExprNode | (unique, 0x1000081a, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x69c128 | 243 |
| expr_487 | ExprNode | (unique, 0x10000822, 8) (unique, 0x1000081a, 8), (const, 0x4, 8) | — | — |
| stmt_488 | StmtNode | store | 0x69c128 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000822, 8), (unique, 0x10000806, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x69c128 | 245 |
| expr_491 | ExprNode | (unique, 0x10000912, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_492 | StmtNode | load | 0x69c12c | 246 |
| expr_493 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000091a, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x69c12c | 247 |
| expr_495 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x69c12c | 248 |
| expr_497 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100004c2, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69bf9c | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x69bf9c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x69bf9c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | inferred |
| 3 | 0x69bf9c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4) | inferred |
| 4 | 0x69bfa8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x12e, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12e, 4) | inferred |
| 5 | 0x69bfa8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x21, 4) | inferred |
| 6 | 0x69bfa8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | inferred |
| 7 | 0x69bfa8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x21, 4) | inferred |
| 8 | 0x69bfb4 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x69bfb4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x25, 4) | inferred |
| 10 | 0x69bfb4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | inferred |
| 11 | 0x69bfb4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 12 | 0x69bfb8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x69bfbc | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 14 | 0x69bfc8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x20, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 15 | 0x69bfc8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | inferred |
| 16 | 0x69bfc8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | inferred |
| 17 | 0x69bfc8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | inferred |
| 18 | 0x69bfd4 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x69bfd4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | inferred |
| 20 | 0x69bfd4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x36, 4) | inferred |
| 21 | 0x69bfd4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x36, 4) | inferred |
| 22 | 0x69bfd8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x69bfdc | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 24 | 0x69bfe0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008ba, 8) | exact |
| 25 | 0x69bfe0 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100002d2, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 26 | 0x69bfe0 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x69bfe0 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000067a, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 28 | 0x69bfe0 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x69bfe0 | (unique, 0x1000068a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000068a, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 30 | 0x69bfe0 | (unique, 0x10000692, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x4, 8)) | (unique, 0x10000692, 8) | (unique, 0x1000068a, 8), (const, 0x4, 8) | inferred |
| 31 | 0x69bfe0 | (unique, 0x1000069a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000069a, 4) | (const, 0x1b1, 4), (unique, 0x10000682, 8) | exact |
| 32 | 0x69bfe0 | (unique, 0x1000069e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000069e, 4) | (const, 0x1b1, 4), (unique, 0x10000692, 8) | exact |
| 33 | 0x69bfe0 | (unique, 0x100008ba, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x100008ba, 8) | (unique, 0x1000017a, 8) | inferred |
| 34 | 0x69bfe4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 35 | 0x69bff0 | *((unique, 0x100008c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100008c2, 8), (register, 0x5008, 8) | exact |
| 36 | 0x69bff0 | *((unique, 0x100006aa, 8)) = (unique, 0x1000069a, 4) |  | (const, 0x1b1, 4), (unique, 0x100006aa, 8), (unique, 0x1000069a, 4) | exact |
| 37 | 0x69bff0 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100002f2, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 38 | 0x69bff0 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x8, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100002f2, 8), (const, 0x8, 8) | inferred |
| 39 | 0x69bff0 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100006a2, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 40 | 0x69bff0 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 41 | 0x69bff0 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100006b2, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 42 | 0x69bff0 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x4, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (const, 0x4, 8) | inferred |
| 43 | 0x69bff0 | *((unique, 0x100006ba, 8)) = (unique, 0x1000069e, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ba, 8), (unique, 0x1000069e, 4) | exact |
| 44 | 0x69bff0 | (unique, 0x100008c2, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x100008c2, 8) | (unique, 0x100001ba, 8) | inferred |
| 45 | 0x69bff4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008ca, 8) | exact |
| 46 | 0x69bff4 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x1000030a, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 47 | 0x69bff4 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000030a, 8), (const, 0x8, 8) | inferred |
| 48 | 0x69bff4 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100006c2, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 49 | 0x69bff4 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x69bff4 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100006d2, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 51 | 0x69bff4 | (unique, 0x100006da, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x4, 8)) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0x4, 8) | inferred |
| 52 | 0x69bff4 | (unique, 0x100006e2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006e2, 4) | (const, 0x1b1, 4), (unique, 0x100006ca, 8) | exact |
| 53 | 0x69bff4 | (unique, 0x100006e6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006e6, 4) | (const, 0x1b1, 4), (unique, 0x100006da, 8) | exact |
| 54 | 0x69bff4 | (unique, 0x100008ca, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x100008ca, 8) | (unique, 0x10000182, 8) | inferred |
| 55 | 0x69bff8 | *((unique, 0x100008d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x5008, 8) | exact |
| 56 | 0x69bff8 | *((unique, 0x100006f2, 8)) = (unique, 0x100006e2, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f2, 8), (unique, 0x100006e2, 4) | exact |
| 57 | 0x69bff8 | (unique, 0x10000322, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x10000322, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 58 | 0x69bff8 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x8, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000322, 8), (const, 0x8, 8) | inferred |
| 59 | 0x69bff8 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100006ea, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 60 | 0x69bff8 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100006ea, 8), (const, 0x0, 8) | inferred |
| 61 | 0x69bff8 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100006fa, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 62 | 0x69bff8 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x4, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x4, 8) | inferred |
| 63 | 0x69bff8 | *((unique, 0x10000702, 8)) = (unique, 0x100006e6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000702, 8), (unique, 0x100006e6, 4) | exact |
| 64 | 0x69bff8 | (unique, 0x100008d2, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x100008d2, 8) | (unique, 0x100001c2, 8) | inferred |
| 65 | 0x69bffc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008da, 8) | exact |
| 66 | 0x69bffc | (unique, 0x1000033a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000033a, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 67 | 0x69bffc | (unique, 0x1000018a, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000033a, 8), (const, 0x8, 8) | inferred |
| 68 | 0x69bffc | (unique, 0x1000070a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000070a, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 69 | 0x69bffc | (unique, 0x10000712, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 70 | 0x69bffc | (unique, 0x1000071a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000071a, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 71 | 0x69bffc | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x4, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000071a, 8), (const, 0x4, 8) | inferred |
| 72 | 0x69bffc | (unique, 0x1000072a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000072a, 4) | (const, 0x1b1, 4), (unique, 0x10000712, 8) | exact |
| 73 | 0x69bffc | (unique, 0x1000072e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000072e, 4) | (const, 0x1b1, 4), (unique, 0x10000722, 8) | exact |
| 74 | 0x69bffc | (unique, 0x100008da, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x100008da, 8) | (unique, 0x1000018a, 8) | inferred |
| 75 | 0x69c000 | *((unique, 0x100008e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100008e2, 8), (register, 0x5008, 8) | exact |
| 76 | 0x69c000 | *((unique, 0x1000073a, 8)) = (unique, 0x1000072a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x1000072a, 4) | exact |
| 77 | 0x69c000 | (unique, 0x10000352, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000352, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 78 | 0x69c000 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x8, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000352, 8), (const, 0x8, 8) | inferred |
| 79 | 0x69c000 | (unique, 0x10000732, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000732, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 80 | 0x69c000 | (unique, 0x1000073a, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (unique, 0x10000732, 8), (const, 0x0, 8) | inferred |
| 81 | 0x69c000 | (unique, 0x10000742, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000742, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 82 | 0x69c000 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x4, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000742, 8), (const, 0x4, 8) | inferred |
| 83 | 0x69c000 | *((unique, 0x1000074a, 8)) = (unique, 0x1000072e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074a, 8), (unique, 0x1000072e, 4) | exact |
| 84 | 0x69c000 | (unique, 0x100008e2, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x100008e2, 8) | (unique, 0x100001ca, 8) | inferred |
| 85 | 0x69c004 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008ea, 8) | exact |
| 86 | 0x69c004 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 87 | 0x69c004 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 88 | 0x69c004 | (unique, 0x10000752, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 89 | 0x69c004 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000752, 8), (const, 0x0, 8) | inferred |
| 90 | 0x69c004 | (unique, 0x10000762, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 91 | 0x69c004 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x4, 8)) | (unique, 0x1000076a, 8) | (unique, 0x10000762, 8), (const, 0x4, 8) | inferred |
| 92 | 0x69c004 | (unique, 0x10000772, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000772, 4) | (const, 0x1b1, 4), (unique, 0x1000075a, 8) | exact |
| 93 | 0x69c004 | (unique, 0x10000776, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000776, 4) | (const, 0x1b1, 4), (unique, 0x1000076a, 8) | exact |
| 94 | 0x69c004 | (unique, 0x100008ea, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x100008ea, 8) | (unique, 0x10000192, 8) | inferred |
| 95 | 0x69c008 | *((unique, 0x100008f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100008f2, 8), (register, 0x5008, 8) | exact |
| 96 | 0x69c008 | *((unique, 0x10000782, 8)) = (unique, 0x10000772, 4) |  | (const, 0x1b1, 4), (unique, 0x10000782, 8), (unique, 0x10000772, 4) | exact |
| 97 | 0x69c008 | (unique, 0x10000382, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 98 | 0x69c008 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 99 | 0x69c008 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 100 | 0x69c008 | (unique, 0x10000782, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x1000077a, 8), (const, 0x0, 8) | inferred |
| 101 | 0x69c008 | (unique, 0x1000078a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 102 | 0x69c008 | (unique, 0x10000792, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x4, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000078a, 8), (const, 0x4, 8) | inferred |
| 103 | 0x69c008 | *((unique, 0x10000792, 8)) = (unique, 0x10000776, 4) |  | (const, 0x1b1, 4), (unique, 0x10000792, 8), (unique, 0x10000776, 4) | exact |
| 104 | 0x69c008 | (unique, 0x100008f2, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100001d2, 8) | inferred |
| 105 | 0x69c00c | (ram, 0x320c40, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 106 | 0x69c00c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4) | inferred |
| 107 | 0x69c00c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4) | inferred |
| 108 | 0x69c00c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 109 | 0x69c018 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x1f, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x1f, 4) | inferred |
| 110 | 0x69c018 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x63, 4) | inferred |
| 111 | 0x69c018 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | inferred |
| 112 | 0x69c018 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x63, 4) | inferred |
| 113 | 0x69c024 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x69c024 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x67, 4) | inferred |
| 115 | 0x69c024 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x67, 4) | inferred |
| 116 | 0x69c024 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x67, 4) | inferred |
| 117 | 0x69c028 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 118 | 0x69c02c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 119 | 0x69c030 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 120 | 0x69c038 | (ram, 0x320c40, 8)((unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (co... | inferred |
| 121 | 0x69c038 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4) | inferred |
| 122 | 0x69c038 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4) | inferred |
| 123 | 0x69c038 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4) | inferred |
| 124 | 0x69c03c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 125 | 0x69c040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 126 | 0x69c044 | (ram, 0x32e9b0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e9b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x69c044 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8b, 4) | inferred |
| 128 | 0x69c044 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | inferred |
| 129 | 0x69c044 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4) | inferred |
| 130 | 0x69c048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 131 | 0x69c04c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 132 | 0x69c050 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 133 | 0x69c054 | (ram, 0x325af0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 134 | 0x69c054 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4) | inferred |
| 135 | 0x69c054 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4) | inferred |
| 136 | 0x69c054 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4) | inferred |
| 137 | 0x69c058 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 138 | 0x69c05c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 139 | 0x69c060 | (ram, 0x323730, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x69c060 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4) | inferred |
| 141 | 0x69c060 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa6, 4) | inferred |
| 142 | 0x69c060 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4) | inferred |
| 143 | 0x69c064 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 144 | 0x69c068 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x69c068 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4) | inferred |
| 146 | 0x69c068 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | inferred |
| 147 | 0x69c068 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4) | inferred |
| 148 | 0x69c06c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 149 | 0x69c070 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 150 | 0x69c074 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 151 | 0x69c078 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 152 | 0x69c080 | (ram, 0x327350, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x15, 4)) |  | (ram, 0x327350, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 153 | 0x69c080 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4) | inferred |
| 154 | 0x69c080 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | inferred |
| 155 | 0x69c080 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | inferred |
| 156 | 0x69c090 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 157 | 0x69c094 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffcc, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3f000000, 4) | inferred |
| 158 | 0x69c0a0 | (ram, 0x321a50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffbc, 4), (const, 0x15, 4)) |  | (ram, 0x321a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 159 | 0x69c0a0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4) | inferred |
| 160 | 0x69c0a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4) | inferred |
| 161 | 0x69c0a0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5000, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5000, 4), (const, 0xd8, 4) | inferred |
| 162 | 0x69c0a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 163 | 0x69c0a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 164 | 0x69c0ac | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 165 | 0x69c0b0 | (ram, 0x325af0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 166 | 0x69c0b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | inferred |
| 167 | 0x69c0b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4) | inferred |
| 168 | 0x69c0b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe9, 4) | inferred |
| 169 | 0x69c0b4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 170 | 0x69c0b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 171 | 0x69c0bc | (ram, 0x323730, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x69c0bc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf3, 4) | inferred |
| 173 | 0x69c0bc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf3, 4) | inferred |
| 174 | 0x69c0bc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xf3, 4) | inferred |
| 175 | 0x69c0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 176 | 0x69c0c4 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x69c0c4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4) | inferred |
| 178 | 0x69c0c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4) | inferred |
| 179 | 0x69c0c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xfc, 4) | inferred |
| 180 | 0x69c0c8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 181 | 0x69c0cc | (ram, 0x326b30, 8)((register, 0x4000, 8)) |  | (ram, 0x326b30, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x69c0cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xff, 4) | inferred |
| 183 | 0x69c0cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | inferred |
| 184 | 0x69c0cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xff, 4) | inferred |
| 185 | 0x69c0d8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x12d, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12d, 4) | inferred |
| 186 | 0x69c0d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x103, 4) | inferred |
| 187 | 0x69c0d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | inferred |
| 188 | 0x69c0d8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x103, 4) | inferred |
| 189 | 0x69c0e4 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x69c0e4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x107, 4) | inferred |
| 191 | 0x69c0e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x107, 4) | inferred |
| 192 | 0x69c0e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x107, 4) | inferred |
| 193 | 0x69c0e8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 194 | 0x69c0ec | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 195 | 0x69c0f8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x16, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x16, 4) | inferred |
| 196 | 0x69c0f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x114, 4) | inferred |
| 197 | 0x69c0f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x114, 4) | inferred |
| 198 | 0x69c0f8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x114, 4) | inferred |
| 199 | 0x69c104 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x69c104 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x118, 4) | inferred |
| 201 | 0x69c104 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x118, 4) | inferred |
| 202 | 0x69c104 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x118, 4) | inferred |
| 203 | 0x69c108 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 204 | 0x69c10c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 205 | 0x69c110 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008fa, 8) | exact |
| 206 | 0x69c110 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000045a, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 207 | 0x69c110 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x8, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000045a, 8), (const, 0x8, 8) | inferred |
| 208 | 0x69c110 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000079a, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 209 | 0x69c110 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x1000079a, 8), (const, 0x0, 8) | inferred |
| 210 | 0x69c110 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100007aa, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 211 | 0x69c110 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x4, 8)) | (unique, 0x100007b2, 8) | (unique, 0x100007aa, 8), (const, 0x4, 8) | inferred |
| 212 | 0x69c110 | (unique, 0x100007ba, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007ba, 4) | (const, 0x1b1, 4), (unique, 0x100007a2, 8) | exact |
| 213 | 0x69c110 | (unique, 0x100007be, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007be, 4) | (const, 0x1b1, 4), (unique, 0x100007b2, 8) | exact |
| 214 | 0x69c110 | (unique, 0x100008fa, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x100008fa, 8) | (unique, 0x1000019a, 8) | inferred |
| 215 | 0x69c114 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 216 | 0x69c120 | *((unique, 0x10000902, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000902, 8), (register, 0x5008, 8) | exact |
| 217 | 0x69c120 | *((unique, 0x100007ca, 8)) = (unique, 0x100007ba, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x100007ba, 4) | exact |
| 218 | 0x69c120 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000047a, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 219 | 0x69c120 | (unique, 0x100001da, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x8, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000047a, 8), (const, 0x8, 8) | inferred |
| 220 | 0x69c120 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100007c2, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 221 | 0x69c120 | (unique, 0x100007ca, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x0, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100007c2, 8), (const, 0x0, 8) | inferred |
| 222 | 0x69c120 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100007d2, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 223 | 0x69c120 | (unique, 0x100007da, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x4, 8)) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0x4, 8) | inferred |
| 224 | 0x69c120 | *((unique, 0x100007da, 8)) = (unique, 0x100007be, 4) |  | (const, 0x1b1, 4), (unique, 0x100007da, 8), (unique, 0x100007be, 4) | exact |
| 225 | 0x69c120 | (unique, 0x10000902, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x10000902, 8) | (unique, 0x100001da, 8) | inferred |
| 226 | 0x69c124 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000090a, 8) | exact |
| 227 | 0x69c124 | (unique, 0x10000492, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x10000492, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 228 | 0x69c124 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x8, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000492, 8), (const, 0x8, 8) | inferred |
| 229 | 0x69c124 | (unique, 0x100007e2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100007e2, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 230 | 0x69c124 | (unique, 0x100007ea, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x0, 8)) | (unique, 0x100007ea, 8) | (unique, 0x100007e2, 8), (const, 0x0, 8) | inferred |
| 231 | 0x69c124 | (unique, 0x100007f2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100007f2, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 232 | 0x69c124 | (unique, 0x100007fa, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0x4, 8)) | (unique, 0x100007fa, 8) | (unique, 0x100007f2, 8), (const, 0x4, 8) | inferred |
| 233 | 0x69c124 | (unique, 0x10000802, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000802, 4) | (const, 0x1b1, 4), (unique, 0x100007ea, 8) | exact |
| 234 | 0x69c124 | (unique, 0x10000806, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000806, 4) | (const, 0x1b1, 4), (unique, 0x100007fa, 8) | exact |
| 235 | 0x69c124 | (unique, 0x1000090a, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x1000090a, 8) | (unique, 0x100001a2, 8) | inferred |
| 236 | 0x69c128 | *((unique, 0x10000912, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000912, 8), (register, 0x5008, 8) | exact |
| 237 | 0x69c128 | *((unique, 0x10000812, 8)) = (unique, 0x10000802, 4) |  | (const, 0x1b1, 4), (unique, 0x10000812, 8), (unique, 0x10000802, 4) | exact |
| 238 | 0x69c128 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100004aa, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 239 | 0x69c128 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x8, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100004aa, 8), (const, 0x8, 8) | inferred |
| 240 | 0x69c128 | (unique, 0x1000080a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x1000080a, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 241 | 0x69c128 | (unique, 0x10000812, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x0, 8)) | (unique, 0x10000812, 8) | (unique, 0x1000080a, 8), (const, 0x0, 8) | inferred |
| 242 | 0x69c128 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x1000081a, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 243 | 0x69c128 | (unique, 0x10000822, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x4, 8)) | (unique, 0x10000822, 8) | (unique, 0x1000081a, 8), (const, 0x4, 8) | inferred |
| 244 | 0x69c128 | *((unique, 0x10000822, 8)) = (unique, 0x10000806, 4) |  | (const, 0x1b1, 4), (unique, 0x10000822, 8), (unique, 0x10000806, 4) | exact |
| 245 | 0x69c128 | (unique, 0x10000912, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x10000912, 8) | (unique, 0x100001e2, 8) | inferred |
| 246 | 0x69c12c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000091a, 8) | exact |
| 247 | 0x69c12c | (unique, 0x100004c2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100004c2, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 248 | 0x69c12c | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x8, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100004c2, 8), (const, 0x8, 8) | inferred |
| 249 | 0x69c12c | (unique, 0x1000082a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000082a, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 250 | 0x69c12c | (unique, 0x10000832, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x0, 8)) | (unique, 0x10000832, 8) | (unique, 0x1000082a, 8), (const, 0x0, 8) | inferred |
| 251 | 0x69c12c | (unique, 0x1000083a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000083a, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 252 | 0x69c12c | (unique, 0x10000842, 8) = ptrsub((unique, 0x1000083a, 8), (const, 0x4, 8)) | (unique, 0x10000842, 8) | (unique, 0x1000083a, 8), (const, 0x4, 8) | inferred |
| 253 | 0x69c12c | (unique, 0x1000084a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000084a, 4) | (const, 0x1b1, 4), (unique, 0x10000832, 8) | exact |
| 254 | 0x69c12c | (unique, 0x1000084e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000084e, 4) | (const, 0x1b1, 4), (unique, 0x10000842, 8) | exact |
| 255 | 0x69c12c | (unique, 0x1000091a, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x1000091a, 8) | (unique, 0x100001aa, 8) | inferred |
| 256 | 0x69c130 | *((unique, 0x10000922, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000922, 8), (register, 0x5008, 8) | exact |
| 257 | 0x69c130 | *((unique, 0x1000085a, 8)) = (unique, 0x1000084a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085a, 8), (unique, 0x1000084a, 4) | exact |
| 258 | 0x69c130 | (unique, 0x100004da, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100004da, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 259 | 0x69c130 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x8, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100004da, 8), (const, 0x8, 8) | inferred |
| 260 | 0x69c130 | (unique, 0x10000852, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000852, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 261 | 0x69c130 | (unique, 0x1000085a, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x0, 8)) | (unique, 0x1000085a, 8) | (unique, 0x10000852, 8), (const, 0x0, 8) | inferred |
| 262 | 0x69c130 | (unique, 0x10000862, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000862, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 263 | 0x69c130 | (unique, 0x1000086a, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x4, 8)) | (unique, 0x1000086a, 8) | (unique, 0x10000862, 8), (const, 0x4, 8) | inferred |
| 264 | 0x69c130 | *((unique, 0x1000086a, 8)) = (unique, 0x1000084e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086a, 8), (unique, 0x1000084e, 4) | exact |
| 265 | 0x69c130 | (unique, 0x10000922, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0x10000922, 8) | (unique, 0x100001ea, 8) | inferred |
| 266 | 0x69c134 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000092a, 8) | exact |
| 267 | 0x69c134 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 268 | 0x69c134 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x8, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100004f2, 8), (const, 0x8, 8) | inferred |
| 269 | 0x69c134 | (unique, 0x10000872, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 270 | 0x69c134 | (unique, 0x1000087a, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x0, 8)) | (unique, 0x1000087a, 8) | (unique, 0x10000872, 8), (const, 0x0, 8) | inferred |
| 271 | 0x69c134 | (unique, 0x10000882, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 272 | 0x69c134 | (unique, 0x1000088a, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x4, 8)) | (unique, 0x1000088a, 8) | (unique, 0x10000882, 8), (const, 0x4, 8) | inferred |
| 273 | 0x69c134 | (unique, 0x10000892, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000892, 4) | (const, 0x1b1, 4), (unique, 0x1000087a, 8) | exact |
| 274 | 0x69c134 | (unique, 0x10000896, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000896, 4) | (const, 0x1b1, 4), (unique, 0x1000088a, 8) | exact |
| 275 | 0x69c134 | (unique, 0x1000092a, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x1000092a, 8) | (unique, 0x100001b2, 8) | inferred |
| 276 | 0x69c138 | *((unique, 0x10000932, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000932, 8), (register, 0x5008, 8) | exact |
| 277 | 0x69c138 | *((unique, 0x100008a2, 8)) = (unique, 0x10000892, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a2, 8), (unique, 0x10000892, 4) | exact |
| 278 | 0x69c138 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 279 | 0x69c138 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x8, 8)) | (unique, 0x100001f2, 8) | (unique, 0x1000050a, 8), (const, 0x8, 8) | inferred |
| 280 | 0x69c138 | (unique, 0x1000089a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000089a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 281 | 0x69c138 | (unique, 0x100008a2, 8) = ptrsub((unique, 0x1000089a, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0x1000089a, 8), (const, 0x0, 8) | inferred |
| 282 | 0x69c138 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 283 | 0x69c138 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x4, 8)) | (unique, 0x100008b2, 8) | (unique, 0x100008aa, 8), (const, 0x4, 8) | inferred |
| 284 | 0x69c138 | *((unique, 0x100008b2, 8)) = (unique, 0x10000896, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b2, 8), (unique, 0x10000896, 4) | exact |
| 285 | 0x69c138 | (unique, 0x10000932, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x10000932, 8) | (unique, 0x100001f2, 8) | inferred |
| 286 | 0x69c13c | (ram, 0x32fee0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 287 | 0x69c13c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x13f, 4) | inferred |
| 288 | 0x69c13c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x13f, 4) | inferred |
| 289 | 0x69c13c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x13f, 4) | inferred |
| 290 | 0x69c148 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x15, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x15, 4) | inferred |
| 291 | 0x69c148 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x143, 4) | inferred |
| 292 | 0x69c148 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x143, 4) | inferred |
| 293 | 0x69c148 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x143, 4) | inferred |
| 294 | 0x69c154 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x69c154 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x147, 4) | inferred |
| 296 | 0x69c154 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x147, 4) | inferred |
| 297 | 0x69c154 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x147, 4) | inferred |
| 298 | 0x69c158 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 299 | 0x69c15c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 300 | 0x69c160 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 301 | 0x69c168 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (co... | inferred |
| 302 | 0x69c168 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4) | inferred |
| 303 | 0x69c168 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15b, 4) | inferred |
| 304 | 0x69c168 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x15b, 4) | inferred |
| 305 | 0x69c16c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 306 | 0x69c170 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 307 | 0x69c174 | (ram, 0x32e9b0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e9b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 308 | 0x69c174 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4) | inferred |
| 309 | 0x69c174 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16b, 4) | inferred |
| 310 | 0x69c174 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x16b, 4) | inferred |
| 311 | 0x69c178 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 312 | 0x69c17c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 313 | 0x69c180 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x69c180 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4) | inferred |
| 315 | 0x69c180 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x17b, 4) | inferred |
| 316 | 0x69c180 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x17b, 4) | inferred |
| 317 | 0x69c184 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 318 | 0x69c188 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 319 | 0x69c188 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x184, 4) | inferred |
| 320 | 0x69c188 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x184, 4) | inferred |
| 321 | 0x69c188 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x184, 4) | inferred |
| 322 | 0x69c18c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 323 | 0x69c190 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 324 | 0x69c194 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 325 | 0x69c198 | (ram, 0x325af0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 326 | 0x69c198 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x195, 4) | inferred |
| 327 | 0x69c198 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x195, 4) | inferred |
| 328 | 0x69c198 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x195, 4) | inferred |
| 329 | 0x69c19c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 330 | 0x69c1a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 331 | 0x69c1a4 | (ram, 0x323730, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 332 | 0x69c1a4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4) | inferred |
| 333 | 0x69c1a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x19f, 4) | inferred |
| 334 | 0x69c1a4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x19f, 4) | inferred |
| 335 | 0x69c1a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 336 | 0x69c1ac | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 337 | 0x69c1ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1a8, 4) | inferred |
| 338 | 0x69c1ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4) | inferred |
| 339 | 0x69c1ac | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1a8, 4) | inferred |
| 340 | 0x69c1b0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 341 | 0x69c1b4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 342 | 0x69c1b8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 343 | 0x69c1bc | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 344 | 0x69c1c4 | (ram, 0x327350, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x15, 4)) |  | (ram, 0x327350, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 345 | 0x69c1c4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1af, 4) | inferred |
| 346 | 0x69c1c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1af, 4) | inferred |
| 347 | 0x69c1c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1af, 4) | inferred |
| 348 | 0x69c1d0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 349 | 0x69c1d8 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffcc, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3f000000, 4) | inferred |
| 350 | 0x69c1e0 | (ram, 0x321a50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffbc, 4), (const, 0x15, 4)) |  | (ram, 0x321a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 351 | 0x69c1e0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5000, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5000, 4), (const, 0x1cc, 4) | inferred |
| 352 | 0x69c1e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 353 | 0x69c1e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 354 | 0x69c1ec | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 355 | 0x69c1f0 | (ram, 0x325af0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 356 | 0x69c1f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1dd, 4) | inferred |
| 357 | 0x69c1f4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 358 | 0x69c1f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 359 | 0x69c1fc | (ram, 0x323730, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 360 | 0x69c1fc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1e7, 4) | inferred |
| 361 | 0x69c200 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 362 | 0x69c204 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 363 | 0x69c204 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1f0, 4) | inferred |
| 364 | 0x69c208 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 365 | 0x69c20c | (ram, 0x326b30, 8)((register, 0x4000, 8)) |  | (ram, 0x326b30, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x69c20c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1f3, 4) | inferred |
| 367 | 0x69c210 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 368 | 0x69c214 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 369 | 0x69c214 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1fc, 4) | inferred |
| 370 | 0x69c218 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 371 | 0x69c21c | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x69c21c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x205, 4) | inferred |
| 373 | 0x69c220 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 374 | 0x69c224 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x69c224 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x208, 4) | inferred |
| 376 | 0x69c23c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69bf84\n0x69c23c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bf84 | 0x69c23c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69bf84\n0x69c23f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69bf84 | 0x69c23f | 175 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| global_write | addr: (unique, 0x100008c2, 8) |
| global_write | addr: (unique, 0x100006aa, 8) |
| global_write | addr: (unique, 0x100006ba, 8) |
| global_write | addr: (unique, 0x100008d2, 8) |
| global_write | addr: (unique, 0x100006f2, 8) |
| global_write | addr: (unique, 0x10000702, 8) |
| global_write | addr: (unique, 0x100008e2, 8) |
| global_write | addr: (unique, 0x1000073a, 8) |
| global_write | addr: (unique, 0x1000074a, 8) |
| global_write | addr: (unique, 0x100008f2, 8) |
| global_write | addr: (unique, 0x10000782, 8) |
| global_write | addr: (unique, 0x10000792, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x32e9b0, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x327350, 8) |
| call_arg | callee: (ram, 0x321a50, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |

## Call Graph

```mermaid
flowchart LR
    ShoulderBoneRotation["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> ShoulderBoneRotation
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> ShoulderBoneRotation
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    ShoulderBoneRotation -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ShoulderBoneRotation -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ShoulderBoneRotation -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ShoulderBoneRotation -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ShoulderBoneRotation -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    CMatrix_callee["CMatrix"]
    ShoulderBoneRotation -->|"call"| CMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ShoulderBoneRotation -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ShoulderBoneRotation -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    CMatrix_callee["CMatrix"]
    ShoulderBoneRotation -->|"call"| CMatrix_callee
    Invert_callee["Invert"]
    ShoulderBoneRotation -->|"call"| Invert_callee
    operator__callee["operator*"]
    ShoulderBoneRotation -->|"call"| operator__callee
    operator__callee["operator="]
    ShoulderBoneRotation -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ShoulderBoneRotation -->|"call"| _CMatrix_callee
    ConvertToEulerAngles_callee["ConvertToEulerAngles"]
    ShoulderBoneRotation -->|"call"| ConvertToEulerAngles_callee
    ConvertFromEulerAngles_callee["ConvertFromEulerAngles"]
    ShoulderBoneRotation -->|"call"| ConvertFromEulerAngles_callee
    operator__callee["operator*"]
    ShoulderBoneRotation -->|"call"| operator__callee
    operator__callee["operator="]
    ShoulderBoneRotation -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ShoulderBoneRotation -->|"call"| _CMatrix_callee
    UpdateRW_callee["UpdateRW"]
    ShoulderBoneRotation -->|"call"| UpdateRW_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ShoulderBoneRotation -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ShoulderBoneRotation -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ShoulderBoneRotation -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ShoulderBoneRotation -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    Attach_callee["Attach"]
    ShoulderBoneRotation -->|"call"| Attach_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ShoulderBoneRotation -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ShoulderBoneRotation -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    Attach_callee["Attach"]
    ShoulderBoneRotation -->|"call"| Attach_callee
    Invert_callee["Invert"]
    ShoulderBoneRotation -->|"call"| Invert_callee
    operator__callee["operator="]
    ShoulderBoneRotation -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ShoulderBoneRotation -->|"call"| _CMatrix_callee
    operator__callee["operator*"]
    ShoulderBoneRotation -->|"call"| operator__callee
    operator__callee["operator="]
    ShoulderBoneRotation -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ShoulderBoneRotation -->|"call"| _CMatrix_callee
    ConvertToEulerAngles_callee["ConvertToEulerAngles"]
    ShoulderBoneRotation -->|"call"| ConvertToEulerAngles_callee
    ConvertFromEulerAngles_callee["ConvertFromEulerAngles"]
    ShoulderBoneRotation -->|"call"| ConvertFromEulerAngles_callee
    operator__callee["operator*"]
    ShoulderBoneRotation -->|"call"| operator__callee
    operator__callee["operator="]
    ShoulderBoneRotation -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ShoulderBoneRotation -->|"call"| _CMatrix_callee
    UpdateRW_callee["UpdateRW"]
    ShoulderBoneRotation -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    ShoulderBoneRotation -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    ShoulderBoneRotation -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    ShoulderBoneRotation -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShoulderBoneRotation` | `CPed` | `0x32fb70` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69bf9c` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69bfa8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69bfb4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69bfc8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69bfd4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x69c00c` | No | Yes | CMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c018` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c024` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x69c038` | No | Yes | CMatrix |
| `Invert` | `—` | `0x32e9b0` | `0x69c044` | No | Yes | Invert |
| `operator*` | `—` | `0x325af0` | `0x69c054` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x69c060` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69c068` | No | Yes | ~CMatrix |
| `ConvertToEulerAngles` | `CMatrix` | `0x327350` | `0x69c080` | No | Yes | ConvertToEulerAngles |
| `ConvertFromEulerAngles` | `CMatrix` | `0x321a50` | `0x69c0a0` | No | Yes | ConvertFromEulerAngles |
| `operator*` | `—` | `0x325af0` | `0x69c0b0` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x69c0bc` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69c0c4` | No | Yes | ~CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x69c0cc` | No | Yes | UpdateRW |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c0d8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c0e4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c0f8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c104` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `Attach` | `CMatrix` | `0x32fee0` | `0x69c13c` | No | Yes | Attach |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c148` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c154` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `Attach` | `CMatrix` | `0x32fee0` | `0x69c168` | No | Yes | Attach |
| `Invert` | `—` | `0x32e9b0` | `0x69c174` | No | Yes | Invert |
| `operator=` | `CMatrix` | `0x323730` | `0x69c180` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69c188` | No | Yes | ~CMatrix |
| `operator*` | `—` | `0x325af0` | `0x69c198` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x69c1a4` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69c1ac` | No | Yes | ~CMatrix |
| `ConvertToEulerAngles` | `CMatrix` | `0x327350` | `0x69c1c4` | No | Yes | ConvertToEulerAngles |
| `ConvertFromEulerAngles` | `CMatrix` | `0x321a50` | `0x69c1e0` | No | Yes | ConvertFromEulerAngles |
| `operator*` | `—` | `0x325af0` | `0x69c1f0` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x69c1fc` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69c204` | No | Yes | ~CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x69c20c` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69c214` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69c21c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69c224` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e68` | — | — | DATA | No | Yes |
| `0x32fb7c` | CPed::ShoulderBoneRotation | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd48` | — | — | INDIRECTION | No | Yes |
| `0x8e2a98` | — | — | DATA | No | Yes |
| `0x69c724` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
