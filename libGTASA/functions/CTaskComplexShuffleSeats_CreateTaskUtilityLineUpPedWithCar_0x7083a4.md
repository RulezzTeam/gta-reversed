# Function: `CreateTaskUtilityLineUpPedWithCar`

> **Qualified Name:** `CTaskComplexShuffleSeats::CreateTaskUtilityLineUpPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7083a4` |
| **Signature** | `void CreateTaskUtilityLineUpPedWithCar(CTaskComplexShuffleSeats * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexShuffleSeats` |
| **Class** | `CTaskComplexShuffleSeats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x7083a4` .. `0x70846f` |

## Function Metadata

**Comment:**

TaskCar.cpp:8660
DWARF DIE: f09e10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateTaskUtilityLineUpPedWithCar(CTaskComplexShuffleSeats * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7083a4
 * Qualified namespace: CTaskComplexShuffleSeats
 * Class / struct (namespace): CTaskComplexShuffleSeats
 * Signature: void CreateTaskUtilityLineUpPedWithCar(CTaskComplexShuffleSeats * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTaskUtilityLineUpPedWithCar @ 0x325940 | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskComplexShuffleSeats * | CTaskComplexShuffleSeats
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8660
   DWARF DIE: f09e10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateTaskUtilityLineUpPedWithCar(CTaskComplexShuffleSeats * this,
   CPed * pPed) */

void __thiscall
CTaskComplexShuffleSeats::CreateTaskUtilityLineUpPedWithCar
          (CTaskComplexShuffleSeats *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CVehicle *vehicle;
  CTaskUtilityLineUpPedWithCar *this_00;
  int iDoor;
  CMatrix *pCVar2;
  CVector CVar3;
  CVector local_30;
  
                    /* Unresolved local var: int iBlendTime@[???]
                       Unresolved local var: CVector vInitialBlendVector@[???] */
  vehicle = this->m_pTargetVehicle;
  if (vehicle->pDriver == pPed) {
    iDoor = 10;
  }
  else if (vehicle->pPassengers[0] == pPed) {
    iDoor = 8;
  }
  else {
    iDoor = 0xb;
    if (vehicle->pPassengers[1] != pPed) {
      iDoor = 9;
    }
  }
  this->m_iStartDoor = iDoor;
  CVar3 = CCarEnterExit::GetPositionToOpenCarDoor(vehicle,iDoor);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  local_30.super_RwV3d.x = CVar3.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
  local_30.super_RwV3d.y = CVar3.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
  local_30.super_RwV3d.z = CVar3.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
  this_00 = operator_new(0x1c);
  CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
            (this_00,&local_30,600,0,this->m_iStartDoor);
  this->m_pTaskUtilityLineUpPedWithCar = this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7083a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7083b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7083b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7083c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7083c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7083c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 6 | `0x7083c8` | **CBRANCH** | `` | `(ram, 0x7083f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7083cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7083cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7083d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x7083d4` | **CBRANCH** | `` | `(ram, 0x7083f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7083d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7083d8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7083d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7083e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7083e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7083e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 17 | `0x7083e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 18 | `0x7083f0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 19 | `0x7083f4` | **BRANCH** | `` | `(ram, 0x7083fc, 1)` | Unconditional jump to target address |
| 20 | `0x7083f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 21 | `0x7083fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 22 | `0x7083fc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7083fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x708400` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 25 | `0x708400` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x708400` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x708400` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x708404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x708404` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x708404` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x708404` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x708404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x708408` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x708408` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x708408` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x708408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x708410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x708414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x708418` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x708418` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017d, 8), (unique, 0x10000185, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x708418` | **COPY** | `(unique, 0x1000017d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x708418` | **COPY** | `(unique, 0x10000185, 8)` | `(unique, 0x1000018d, 8)` | Direct copy/assignment of a value |
| 43 | `0x708418` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x70841c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 45 | `0x70841c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70841c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70841c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x708420` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 49 | `0x708428` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x708428` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x708428` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x708428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70842c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 54 | `0x708434` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x708434` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x708434` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x708434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x708438` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x708440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 60 | `0x708440` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x708440` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x708440` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x708444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x708444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x708458` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 66 | `0x708458` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x708458` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x708458` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x70845c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 70 | `0x70845c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70846c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 334 | 351 | 17 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 194 | 348 | 154 |
| pCVar1 | (unique, 0x1000017d, 8) | ? | — | 194 | 371 | 177 |
| pCVar1 | (unique, 0x10000185, 8) | ? | — | 194 | 372 | 178 |
| vehicle | (register, 0x4000, 8) | ? | — | 22 | 337 | 315 |
| this_00 | (register, 0x4000, 8) | ? | — | 143 | 155 | 12 |
| iDoor | (register, 0x4008, 4) | ? | — | 67 | 304 | 237 |
| iDoor | (register, 0x4008, 4) | ? | — | 304 | 306 | 2 |
| iDoor | (register, 0x4008, 4) | ? | — | 304 | 305 | 1 |
| iDoor | (register, 0x4040, 4) | ? | — | 250 | 304 | 54 |
| iDoor | (register, 0x4048, 4) | ? | — | 255 | 304 | 49 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 71 | 344 | 273 |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 342 | 312 |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 69 | 189 | 120 |
| local_30 | (register, 0x5000, 4) | ? | — | 109 | 311 | 202 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 311 | 312 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 312 | 312 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexShuffleSeats * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x708418 | PTRSUB@0x70841c, PTRSUB@0x708428, PTRSUB@0x708434 |
| iDoor | (register, 0x4008, 4) | 0x7083fc | STORE@0x7083fc, CALL@0x708400 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 48

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7083a4 | — |
| block_1 | BlockNode | B1 | 0x7083f0 | — |
| block_2 | BlockNode | B2 | 0x7083cc | — |
| block_3 | BlockNode | B3 | 0x7083f8 | — |
| block_4 | BlockNode | B4 | 0x7083d8 | — |
| block_5 | BlockNode | B5 | 0x7083e8 | — |
| block_6 | BlockNode | B6 | 0x7083fc | — |
| block_7 | BlockNode | B7 | 0x708418 | — |
| block_8 | BlockNode | B8 | 0x708418 | — |
| stmt_0 | StmtNode | assignment | 0x7083a4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7083b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7083b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7083c0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7083c0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7083c4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7083c8 | 6 |
| expr_13 | ExprNode | None (ram, 0x7083f0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7083cc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7083cc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7083d0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7083d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x7083f8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7083d8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7083d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7083d8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7083e0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7083e8 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7083e8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7083e8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (const, 0x9, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7083f0 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (const, 0xa, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7083f4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7083fc, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7083f8 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | store | 0x7083fc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7083fc | 22 |
| expr_45 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x7083fc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | call | 0x708400 | 24 |
| expr_49 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_50 | StmtNode | assignment | 0x708400 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x708400 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x708400 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x708404 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x708404 | 29 |
| expr_59 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x708404 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x708404 | 31 |
| expr_63 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x708404 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x708408 | 33 |
| expr_67 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x708408 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x708408 | 35 |
| expr_71 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x708408 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x708410 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x708414 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x708418 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x708418 | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017d, 8), (unique, 0x10000185, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x708418 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x708418 | 42 |
| expr_85 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x708418 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x70841c | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70841c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70841c | 46 |
| expr_93 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70841c | 47 |
| expr_95 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x708420 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | load | 0x708428 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x708428 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x708428 | 51 |
| expr_103 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x708428 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70842c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | load | 0x708434 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x708434 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x708434 | 56 |
| expr_113 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x708434 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x708438 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | call | 0x708440 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x1c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x708440 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x8f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x708440 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4), (const, 0x8f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x708440 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x8f, 4) | — | — |
| stmt_126 | StmtNode | load | 0x708444 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x708444 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | call | 0x708458 | 65 |
| expr_131 | ExprNode | None (ram, 0x325940, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x708458 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x99, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x708458 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x99, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x708458 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x99, 4) | — | — |
| stmt_138 | StmtNode | store | 0x70845c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70845c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | return | 0x70846c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7083a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7083b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7083b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7083c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7083c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 5 | 0x7083c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x7083c8 | if ((register, 0x108, 1)) goto (ram, 0x7083f0, 1) |  | (ram, 0x7083f0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7083cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7083cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 9 | 0x7083d0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x7083d4 | if ((register, 0x108, 1)) goto (ram, 0x7083f8, 1) |  | (ram, 0x7083f8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7083d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7083d8 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 13 | 0x7083d8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000006d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7083e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x7083e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7083e8 | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 17 | 0x7083e8 | (register, 0x4048, 4) = copy((const, 0x9, 4)) | (register, 0x4048, 4) | (const, 0x9, 4) | inferred |
| 18 | 0x7083f0 | (register, 0x4008, 4) = copy((const, 0xa, 4)) | (register, 0x4008, 4) | (const, 0xa, 4) | inferred |
| 19 | 0x7083f4 | branch((ram, 0x7083fc, 1)) |  | (ram, 0x7083fc, 1) | inferred |
| 20 | 0x7083f8 | (register, 0x4008, 4) = copy((const, 0x8, 4)) | (register, 0x4008, 4) | (const, 0x8, 4) | inferred |
| 21 | 0x7083fc | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 22 | 0x7083fc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)... | inferred |
| 23 | 0x7083fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x708400 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 25 | 0x708400 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 26 | 0x708400 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 27 | 0x708400 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 28 | 0x708404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x708404 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x708404 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 31 | 0x708404 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 32 | 0x708404 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x18, 8) | inferred |
| 33 | 0x708408 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x708408 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 35 | 0x708408 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 36 | 0x708408 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 37 | 0x708410 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 38 | 0x708414 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x708418 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x708418 | (unique, 0x3b500, 8) = phi((unique, 0x1000017d, 8), (unique, 0x10000185, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017d, 8), (unique, 0x10000185, 8) | inferred |
| 41 | 0x708418 | (unique, 0x1000017d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017d, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x708418 | (unique, 0x10000185, 8) = copy((unique, 0x1000018d, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000018d, 8) | inferred |
| 43 | 0x708418 | (unique, 0x1000018d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018d, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x70841c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 45 | 0x70841c | (unique, 0x100000ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70841c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70841c | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x708420 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x708428 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x708428 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x708428 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 52 | 0x708428 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x4, 8) | inferred |
| 53 | 0x70842c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x708434 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x708434 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x708434 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 57 | 0x708434 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 58 | 0x708438 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x708440 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x1c, 8) | inferred |
| 60 | 0x708440 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x8f, 4) | inferred |
| 61 | 0x708440 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5000, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4), (const, 0x8f, 4) | inferred |
| 62 | 0x708440 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x8f, 4) | inferred |
| 63 | 0x708444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x708444 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x708458 | (ram, 0x325940, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x258, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x325940, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 66 | 0x708458 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x99, 4) | inferred |
| 67 | 0x708458 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x99, 4) | inferred |
| 68 | 0x708458 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x99, 4) | inferred |
| 69 | 0x70845c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 70 | 0x70845c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 71 | 0x70846c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7083a4\n0x7083c8"]
    BB1["Block 1\n0x7083f0\n0x7083f4"]
    BB2["Block 2\n0x7083cc\n0x7083d4"]
    BB3["Block 3\n0x7083f8\n0x7083f8"]
    BB4["Block 4\n0x7083d8\n0x7083e8"]
    BB5["Block 5\n0x7083e8\n0x7083e8"]
    BB6["Block 6\n0x7083fc\n0x708418"]
    BB7["Block 7\n0x708418\n0x708418"]
    BB8["Block 8\n0x708418\n0x70846c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7083a4 | 0x7083c8 | 0 | 2 |
| 1 | 0x7083f0 | 0x7083f4 | 1 | 1 |
| 2 | 0x7083cc | 0x7083d4 | 1 | 2 |
| 3 | 0x7083f8 | 0x7083f8 | 1 | 1 |
| 4 | 0x7083d8 | 0x7083e8 | 1 | 2 |
| 5 | 0x7083e8 | 0x7083e8 | 1 | 1 |
| 6 | 0x7083fc | 0x708418 | 4 | 2 |
| 7 | 0x708418 | 0x708418 | 1 | 1 |
| 8 | 0x708418 | 0x70846c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7083a4\n0x7083cb"]
    BB1["Block 1\n0x7083cc\n0x7083d7"]
    BB2["Block 2\n0x7083d8\n0x7083ef"]
    BB3["Block 3\n0x7083f0\n0x7083f7"]
    BB4["Block 4\n0x7083f8\n0x7083fb"]
    BB5["Block 5\n0x7083fc\n0x70846f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7083a4 | 0x7083cb | 10 |
| 1 | 0x7083cc | 0x7083d7 | 3 |
| 2 | 0x7083d8 | 0x7083ef | 6 |
| 3 | 0x7083f0 | 0x7083f7 | 2 |
| 4 | 0x7083f8 | 0x7083fb | 1 |
| 5 | 0x7083fc | 0x70846f | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexShuffleSeats * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x325940, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateTaskUtilityLineUpPedWithCar["CreateTaskUtilityLineUpPedWithCar"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateTaskUtilityLineUpPedWithCar
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    CreateTaskUtilityLineUpPedWithCar -->|"call"| GetPositionToOpenCarDoor_callee
    operator_new_callee["operator.new"]
    CreateTaskUtilityLineUpPedWithCar -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar -->|"call"| CTaskUtilityLineUpPedWithCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexShuffleSeats` | `0x708334` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x708400` | No | Yes | GetPositionToOpenCarDoor |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x708440` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x708458` | No | Yes | CTaskUtilityLineUpPedWithCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b38` | — | — | INDIRECTION | No | Yes |
| `0x8f2728` | — | — | DATA | No | Yes |
| `0x70836c` | CTaskComplexShuffleSeats::CreateFirstSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexShuffleSeats`

```mermaid
classDiagram
    class CTaskComplexShuffleSeats {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iStartDoor
        int m_iDestinationDoor
        CVector m_vTargetDoorPos
        CTaskComplexShuffleSeats()
        CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9369a8`
