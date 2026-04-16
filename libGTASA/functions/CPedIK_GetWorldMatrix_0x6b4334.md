# Function: `GetWorldMatrix`

> **Qualified Name:** `CPedIK::GetWorldMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4334` |
| **Signature** | `RwMatrix * GetWorldMatrix(RwFrame * pFrame, RwMatrix * pMatrix)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6b4334` .. `0x6b4393` |

## Function Metadata

**Comment:**

PedIK.cpp:66
DWARF DIE: dc2777
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4334
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: RwMatrix * GetWorldMatrix(RwFrame * pFrame, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: void * | void
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 */

/* PedIK.cpp:66
   DWARF DIE: dc2777
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * CPedIK::GetWorldMatrix(RwFrame *pFrame,RwMatrix *pMatrix)

{
  RwReal RVar1;
  RwReal RVar2;
  void *pvVar3;
  
  RVar1 = (pFrame->modelling).pos.x;
  RVar2 = (pFrame->modelling).pos.y;
  *(undefined8 *)&(pMatrix->pos).z = *(undefined8 *)&(pFrame->modelling).pos.z;
  (pMatrix->pos).x = RVar1;
  (pMatrix->pos).y = RVar2;
  RVar1 = (pFrame->modelling).at.x;
  RVar2 = (pFrame->modelling).at.y;
  *(undefined8 *)&(pMatrix->at).z = *(undefined8 *)&(pFrame->modelling).at.z;
  (pMatrix->at).x = RVar1;
  (pMatrix->at).y = RVar2;
  RVar1 = (pFrame->modelling).up.x;
  RVar2 = (pFrame->modelling).up.y;
  *(undefined8 *)&(pMatrix->up).z = *(undefined8 *)&(pFrame->modelling).up.z;
  (pMatrix->up).x = RVar1;
  (pMatrix->up).y = RVar2;
  RVar1 = (pFrame->modelling).right.x;
  RVar2 = (pFrame->modelling).right.y;
  *(undefined8 *)&(pMatrix->right).z = *(undefined8 *)&(pFrame->modelling).right.z;
  (pMatrix->right).x = RVar1;
  (pMatrix->right).y = RVar2;
  for (pvVar3 = (pFrame->object).parent; pvVar3 != (void *)0x0;
      pvVar3 = *(void **)((long)pvVar3 + 8)) {
    RwMatrixTransform(pMatrix,(RwMatrix *)((long)pvVar3 + 0x20),rwCOMBINEPOSTCONCAT);
  }
  return pMatrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4340` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 1 | `0x6b4340` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b4340` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000063, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b4340` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b4340` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b4340` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b4340` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b4340` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b4340` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b4340` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b4340` | **LOAD** | `(unique, 0x10000213, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 11 | `0x6b4340` | **LOAD** | `(unique, 0x10000217, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 12 | `0x6b4340` | **CAST** | `(unique, 0x10000343, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 13 | `0x6b4348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14 | `0x6b4348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x10000213, 4)` | Store value to memory address |
| 15 | `0x6b4348` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b4348` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b4348` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b4348` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b4348` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b4348` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b4348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (unique, 0x10000217, 4)` | Store value to memory address |
| 22 | `0x6b4348` | **CAST** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 23 | `0x6b434c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 24 | `0x6b434c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b434c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000009b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b434c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b434c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b434c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b434c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b434c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b434c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b434c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b434c` | **LOAD** | `(unique, 0x1000026b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 34 | `0x6b434c` | **LOAD** | `(unique, 0x1000026f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000263, 8)` | Load value from memory address |
| 35 | `0x6b434c` | **CAST** | `(unique, 0x10000353, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 36 | `0x6b4350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 37 | `0x6b4350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000026b, 4)` | Store value to memory address |
| 38 | `0x6b4350` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b4350` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b4350` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b4350` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b4350` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b4350` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b4350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x1000026f, 4)` | Store value to memory address |
| 45 | `0x6b4350` | **CAST** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 46 | `0x6b4354` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 47 | `0x6b4354` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b4354` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b4354` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b4354` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b4354` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b4354` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b4354` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b4354` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b4354` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b4354` | **LOAD** | `(unique, 0x100002c3, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 57 | `0x6b4354` | **LOAD** | `(unique, 0x100002c7, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 58 | `0x6b4354` | **CAST** | `(unique, 0x10000363, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 59 | `0x6b4358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 60 | `0x6b4358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x100002c3, 4)` | Store value to memory address |
| 61 | `0x6b4358` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b4358` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b4358` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b4358` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b4358` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b4358` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b4358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x100002c7, 4)` | Store value to memory address |
| 68 | `0x6b4358` | **CAST** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 69 | `0x6b435c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000373, 8)` | Load value from memory address |
| 70 | `0x6b435c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b435c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b435c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b435c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b435c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b435c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b435c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6b435c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6b435c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b435c` | **LOAD** | `(unique, 0x1000031b, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 80 | `0x6b435c` | **LOAD** | `(unique, 0x1000031f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 81 | `0x6b435c` | **CAST** | `(unique, 0x10000373, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 82 | `0x6b4360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 83 | `0x6b4360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x1000031b, 4)` | Store value to memory address |
| 84 | `0x6b4360` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b4360` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b4360` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b4360` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b4360` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b4360` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b4360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x1000031f, 4)` | Store value to memory address |
| 91 | `0x6b4360` | **CAST** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 92 | `0x6b4364` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6b4364` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b4364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6b4368` | **INT_NOTEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x6b4368` | **CBRANCH** | `` | `(ram, 0x6b4384, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6b4368` | **MULTIEQUAL** | `(unique, 0x1000004a, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6b436c` | **INT_ADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x20, 8)` | Integer addition |
| 99 | `0x6b436c` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 100 | `0x6b436c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 101 | `0x6b4378` | **CALL** | `` | `(ram, 0x325550, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 102 | `0x6b437c` | **INT_ADD** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x8, 8)` | Integer addition |
| 103 | `0x6b437c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6b437c` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 105 | `0x6b437c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 106 | `0x6b4388` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 107 | `0x6b4390` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000213, 4) | ? | — | 94 | 224 | 130 |
| RVar1 | (unique, 0x1000026b, 4) | ? | — | 97 | 237 | 140 |
| RVar1 | (unique, 0x100002c3, 4) | ? | — | 100 | 250 | 150 |
| RVar1 | (unique, 0x1000031b, 4) | ? | — | 103 | 263 | 160 |
| RVar2 | (unique, 0x10000217, 4) | ? | — | 225 | 230 | 5 |
| RVar2 | (unique, 0x1000026f, 4) | ? | — | 238 | 243 | 5 |
| RVar2 | (unique, 0x100002c7, 4) | ? | — | 251 | 256 | 5 |
| RVar2 | (unique, 0x1000031f, 4) | ? | — | 264 | 269 | 5 |
| pvVar3 | (unique, 0x1000004a, 8) | ? | — | 46 | 280 | 234 |
| pvVar3 | (register, 0x40a0, 8) | ? | — | 45 | 166 | 121 |
| pvVar3 | (register, 0x40a0, 8) | ? | — | 60 | 166 | 106 |
| pMatrix | (register, 0x4008, 8) | ? | — | 58 | 267 | 209 |
| pFrame | (register, 0x4000, 8) | ? | — | 170 | 260 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | RwMatrix * | 1 |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar3 | (unique, 0x1000004a, 8) | 0x6b4368 | INT_NOTEQUAL@0x6b4368, CAST@0x6b436c, CAST@0x6b437c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 51

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4334 | — |
| block_1 | BlockNode | B1 | 0x6b4368 | — |
| block_2 | BlockNode | B2 | 0x6b436c | — |
| block_3 | BlockNode | B3 | 0x6b4384 | — |
| stmt_0 | StmtNode | load | 0x6b4340 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4340 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b4340 | 2 |
| expr_5 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000063, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b4340 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b4340 | 4 |
| expr_9 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b4340 | 5 |
| expr_11 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b4340 | 6 |
| expr_13 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b4340 | 7 |
| expr_15 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b4340 | 8 |
| expr_17 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b4340 | 9 |
| expr_19 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6b4340 | 10 |
| expr_21 | ExprNode | (unique, 0x10000213, 4) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6b4340 | 11 |
| expr_23 | ExprNode | (unique, 0x10000217, 4) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b4340 | 12 |
| expr_25 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000009, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6b4348 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034b, 8), (register, 0x5008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6b4348 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x10000213, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b4348 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b4348 | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b4348 | 17 |
| expr_35 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b4348 | 18 |
| expr_37 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b4348 | 19 |
| expr_39 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b4348 | 20 |
| expr_41 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6b4348 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (unique, 0x10000217, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b4348 | 22 |
| expr_45 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000029, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6b434c | 23 |
| expr_47 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b434c | 24 |
| expr_49 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b434c | 25 |
| expr_51 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000009b, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b434c | 26 |
| expr_53 | ExprNode | (unique, 0x10000011, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b434c | 27 |
| expr_55 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b434c | 28 |
| expr_57 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b434c | 29 |
| expr_59 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b434c | 30 |
| expr_61 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b434c | 31 |
| expr_63 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b434c | 32 |
| expr_65 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6b434c | 33 |
| expr_67 | ExprNode | (unique, 0x1000026b, 4) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6b434c | 34 |
| expr_69 | ExprNode | (unique, 0x1000026f, 4) (const, 0x1b1, 4), (unique, 0x10000263, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b434c | 35 |
| expr_71 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000011, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6b4350 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035b, 8), (register, 0x5008, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6b4350 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000026b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b4350 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b4350 | 39 |
| expr_79 | ExprNode | (unique, 0x10000031, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b4350 | 40 |
| expr_81 | ExprNode | (unique, 0x10000273, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b4350 | 41 |
| expr_83 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b4350 | 42 |
| expr_85 | ExprNode | (unique, 0x10000283, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b4350 | 43 |
| expr_87 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6b4350 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x1000026f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b4350 | 45 |
| expr_91 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000031, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6b4354 | 46 |
| expr_93 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b4354 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b4354 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000d3, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b4354 | 49 |
| expr_99 | ExprNode | (unique, 0x10000019, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b4354 | 50 |
| expr_101 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b4354 | 51 |
| expr_103 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b4354 | 52 |
| expr_105 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b4354 | 53 |
| expr_107 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b4354 | 54 |
| expr_109 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b4354 | 55 |
| expr_111 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6b4354 | 56 |
| expr_113 | ExprNode | (unique, 0x100002c3, 4) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6b4354 | 57 |
| expr_115 | ExprNode | (unique, 0x100002c7, 4) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b4354 | 58 |
| expr_117 | ExprNode | (unique, 0x10000363, 8) (unique, 0x10000019, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6b4358 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036b, 8), (register, 0x5008, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6b4358 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x100002c3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b4358 | 61 |
| expr_123 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b4358 | 62 |
| expr_125 | ExprNode | (unique, 0x10000039, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b4358 | 63 |
| expr_127 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b4358 | 64 |
| expr_129 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b4358 | 65 |
| expr_131 | ExprNode | (unique, 0x100002db, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b4358 | 66 |
| expr_133 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6b4358 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x100002c7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b4358 | 68 |
| expr_137 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000039, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6b435c | 69 |
| expr_139 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000373, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b435c | 70 |
| expr_141 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b435c | 71 |
| expr_143 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b435c | 72 |
| expr_145 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b435c | 73 |
| expr_147 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b435c | 74 |
| expr_149 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b435c | 75 |
| expr_151 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b435c | 76 |
| expr_153 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b435c | 77 |
| expr_155 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b435c | 78 |
| expr_157 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6b435c | 79 |
| expr_159 | ExprNode | (unique, 0x1000031b, 4) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6b435c | 80 |
| expr_161 | ExprNode | (unique, 0x1000031f, 4) (const, 0x1b1, 4), (unique, 0x10000313, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b435c | 81 |
| expr_163 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000021, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6b4360 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037b, 8), (register, 0x5008, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6b4360 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x1000031b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b4360 | 84 |
| expr_169 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b4360 | 85 |
| expr_171 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000123, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b4360 | 86 |
| expr_173 | ExprNode | (unique, 0x10000323, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b4360 | 87 |
| expr_175 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b4360 | 88 |
| expr_177 | ExprNode | (unique, 0x10000333, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b4360 | 89 |
| expr_179 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6b4360 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x1000031f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b4360 | 91 |
| expr_183 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000041, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6b4364 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b4364 | 93 |
| expr_187 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b4364 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b4368 | 95 |
| expr_191 | ExprNode | (unique, 0x10000052, 1) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6b4368 | 96 |
| expr_193 | ExprNode | None (ram, 0x6b4384, 1), (unique, 0x10000052, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b4368 | 97 |
| expr_195 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b436c | 98 |
| expr_197 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b436c | 99 |
| expr_199 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b436c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6b4378 | 101 |
| expr_203 | ExprNode | None (ram, 0x325550, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_204 | StmtNode | assignment | 0x6b437c | 102 |
| expr_205 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6b437c | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b437c | 104 |
| expr_209 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b437c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b4388 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | return | 0x6b4390 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4340 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 1 | 0x6b4340 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6b4340 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x30, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000063, 8), (const, 0x30, 8) | inferred |
| 3 | 0x6b4340 | (unique, 0x10000009, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6b4340 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6b4340 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x30, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x30, 8) | inferred |
| 6 | 0x6b4340 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6b4340 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6b4340 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x30, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x30, 8) | inferred |
| 9 | 0x6b4340 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x4, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x4, 8) | inferred |
| 10 | 0x6b4340 | (unique, 0x10000213, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000213, 4) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 11 | 0x6b4340 | (unique, 0x10000217, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000217, 4) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 12 | 0x6b4340 | (unique, 0x10000343, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000009, 8) | inferred |
| 13 | 0x6b4348 | *((unique, 0x1000034b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034b, 8), (register, 0x5008, 8) | exact |
| 14 | 0x6b4348 | *((unique, 0x10000223, 8)) = (unique, 0x10000213, 4) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x10000213, 4) | exact |
| 15 | 0x6b4348 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 16 | 0x6b4348 | (unique, 0x10000029, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x10000029, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6b4348 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000021b, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 18 | 0x6b4348 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b4348 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000022b, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 20 | 0x6b4348 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x4, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x4, 8) | inferred |
| 21 | 0x6b4348 | *((unique, 0x10000233, 8)) = (unique, 0x10000217, 4) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (unique, 0x10000217, 4) | exact |
| 22 | 0x6b4348 | (unique, 0x1000034b, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000029, 8) | inferred |
| 23 | 0x6b434c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 24 | 0x6b434c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6b434c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x20, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000009b, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6b434c | (unique, 0x10000011, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6b434c | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6b434c | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x20, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6b434c | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b434c | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6b434c | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x20, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x20, 8) | inferred |
| 32 | 0x6b434c | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x4, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6b434c | (unique, 0x1000026b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026b, 4) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 34 | 0x6b434c | (unique, 0x1000026f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026f, 4) | (const, 0x1b1, 4), (unique, 0x10000263, 8) | exact |
| 35 | 0x6b434c | (unique, 0x10000353, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000011, 8) | inferred |
| 36 | 0x6b4350 | *((unique, 0x1000035b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035b, 8), (register, 0x5008, 8) | exact |
| 37 | 0x6b4350 | *((unique, 0x1000027b, 8)) = (unique, 0x1000026b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000026b, 4) | exact |
| 38 | 0x6b4350 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6b4350 | (unique, 0x10000031, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6b4350 | (unique, 0x10000273, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000273, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6b4350 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6b4350 | (unique, 0x10000283, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000283, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6b4350 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x4, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6b4350 | *((unique, 0x1000028b, 8)) = (unique, 0x1000026f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x1000026f, 4) | exact |
| 45 | 0x6b4350 | (unique, 0x1000035b, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000031, 8) | inferred |
| 46 | 0x6b4354 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 47 | 0x6b4354 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x6b4354 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x10, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000d3, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6b4354 | (unique, 0x10000019, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6b4354 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6b4354 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x10, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6b4354 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b4354 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 54 | 0x6b4354 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x10, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x10, 8) | inferred |
| 55 | 0x6b4354 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x4, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6b4354 | (unique, 0x100002c3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c3, 4) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 57 | 0x6b4354 | (unique, 0x100002c7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c7, 4) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 58 | 0x6b4354 | (unique, 0x10000363, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000363, 8) | (unique, 0x10000019, 8) | inferred |
| 59 | 0x6b4358 | *((unique, 0x1000036b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (register, 0x5008, 8) | exact |
| 60 | 0x6b4358 | *((unique, 0x100002d3, 8)) = (unique, 0x100002c3, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x100002c3, 4) | exact |
| 61 | 0x6b4358 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 62 | 0x6b4358 | (unique, 0x10000039, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6b4358 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 64 | 0x6b4358 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b4358 | (unique, 0x100002db, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002db, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6b4358 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x4, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6b4358 | *((unique, 0x100002e3, 8)) = (unique, 0x100002c7, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x100002c7, 4) | exact |
| 68 | 0x6b4358 | (unique, 0x1000036b, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000039, 8) | inferred |
| 69 | 0x6b435c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000373, 8) | exact |
| 70 | 0x6b435c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x6b435c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6b435c | (unique, 0x10000021, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6b435c | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x6b435c | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6b435c | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6b435c | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6b435c | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6b435c | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x4, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8), (const, 0x4, 8) | inferred |
| 79 | 0x6b435c | (unique, 0x1000031b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000031b, 4) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 80 | 0x6b435c | (unique, 0x1000031f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000031f, 4) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 81 | 0x6b435c | (unique, 0x10000373, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000021, 8) | inferred |
| 82 | 0x6b4360 | *((unique, 0x1000037b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037b, 8), (register, 0x5008, 8) | exact |
| 83 | 0x6b4360 | *((unique, 0x1000032b, 8)) = (unique, 0x1000031b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x1000031b, 4) | exact |
| 84 | 0x6b4360 | (unique, 0x10000123, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b4360 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6b4360 | (unique, 0x10000323, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6b4360 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6b4360 | (unique, 0x10000333, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6b4360 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x4, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x4, 8) | inferred |
| 90 | 0x6b4360 | *((unique, 0x1000033b, 8)) = (unique, 0x1000031f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x1000031f, 4) | exact |
| 91 | 0x6b4360 | (unique, 0x1000037b, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000041, 8) | inferred |
| 92 | 0x6b4364 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6b4364 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6b4364 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6b4368 | (unique, 0x10000052, 1) = int_notequal((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 1) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6b4368 | if ((unique, 0x10000052, 1)) goto (ram, 0x6b4384, 1) |  | (ram, 0x6b4384, 1), (unique, 0x10000052, 1) | inferred |
| 97 | 0x6b4368 | (unique, 0x1000004a, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x1000004a, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 98 | 0x6b436c | (unique, 0x1000038b, 8) = (unique, 0x10000383, 8) + (const, 0x20, 8) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x20, 8) | exact |
| 99 | 0x6b436c | (unique, 0x10000383, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000004a, 8) | inferred |
| 100 | 0x6b436c | (unique, 0x23700, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038b, 8) | inferred |
| 101 | 0x6b4378 | (ram, 0x325550, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 102 | 0x6b437c | (unique, 0x1000039b, 8) = (unique, 0x10000393, 8) + (const, 0x8, 8) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x8, 8) | exact |
| 103 | 0x6b437c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6b437c | (unique, 0x10000393, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000004a, 8) | inferred |
| 105 | 0x6b437c | (unique, 0xc200, 8) = cast((unique, 0x1000039b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039b, 8) | inferred |
| 106 | 0x6b4388 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 107 | 0x6b4390 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4334\n0x6b4368"]
    BB1["Block 1\n0x6b4368\n0x6b4368"]
    BB2["Block 2\n0x6b436c\n0x6b4380"]
    BB3["Block 3\n0x6b4384\n0x6b4390"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4334 | 0x6b4368 | 0 | 1 |
| 1 | 0x6b4368 | 0x6b4368 | 2 | 2 |
| 2 | 0x6b436c | 0x6b4380 | 1 | 1 |
| 3 | 0x6b4384 | 0x6b4390 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4334\n0x6b436b"]
    BB1["Block 1\n0x6b436c\n0x6b4383"]
    BB2["Block 2\n0x6b4384\n0x6b4393"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4334 | 0x6b436b | 14 |
| 1 | 0x6b436c | 0x6b4383 | 6 |
| 2 | 0x6b4384 | 0x6b4393 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | RwMatrix * |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000034b, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0x1000035b, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| global_write | addr: (unique, 0x100002d3, 8) |
| global_write | addr: (unique, 0x100002e3, 8) |
| global_write | addr: (unique, 0x1000037b, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| global_write | addr: (unique, 0x1000033b, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWorldMatrix["GetWorldMatrix"]
    RwMatrixTransform_callee["RwMatrixTransform"]
    GetWorldMatrix -->|"call"| RwMatrixTransform_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixTransform` | `—` | `0x325550` | `0x6b4378` | No | Yes | RwMatrixTransform |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d840` | — | — | INDIRECTION | No | Yes |
| `0x8e57a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIK::GetWorldMatrix | CPedIK | WRITE | Yes | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

