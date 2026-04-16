# Function: `PrepareVehicleForPedExit`

> **Qualified Name:** `CTaskComplexLeaveCar::PrepareVehicleForPedExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703884` |
| **Signature** | `void PrepareVehicleForPedExit(CTaskComplexLeaveCar * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x703884` .. `0x703953` |

## Function Metadata

**Comment:**

TaskCar.cpp:5377
DWARF DIE: f044c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PrepareVehicleForPedExit(CTaskComplexLeaveCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703884
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: void PrepareVehicleForPedExit(CTaskComplexLeaveCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeDoorFlag @ 0x3288a0 | CCarEnterExit
 * CALLEE: SetGettingOutFlags @ 0x32f3c0 | CVehicle
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5377
   DWARF DIE: f044c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PrepareVehicleForPedExit(CTaskComplexLeaveCar * this, CPed * pPed)
    */

void __thiscall
CTaskComplexLeaveCar::PrepareVehicleForPedExit(CTaskComplexLeaveCar *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CPed *this_00;
  CVehicle *pCVar3;
  
                    /* Unresolved local var: uint8 nDoorFlags@[???] */
  iVar2 = CCarEnterExit::ComputeDoorFlag(this->m_pTargetVehicle,this->m_iTargetDoor,true);
  this->m_nDoorFlagsSet = (uint8)iVar2;
  CVehicle::SetGettingOutFlags(this->m_pTargetVehicle,(uint8)iVar2);
  this->m_nNumGettingInSet = '\x01';
  this->m_pTargetVehicle->m_nNumGettingIn = this->m_pTargetVehicle->m_nNumGettingIn + '\x01';
  this_00 = this->m_pTargetVehicle->pDriver;
  if ((((this_00 != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(this_00), !bVar1)) &&
      (this->m_pTargetVehicle->pDriver == pPed)) && (this->m_bSensibleLeaveCar != false)) {
    (this->m_pTargetVehicle->AutoPilot).CruiseSpeed = '\0';
    (this->m_pTargetVehicle->AutoPilot).Mission = '\0';
  }
  bVar1 = CPed::IsPlayer(pPed);
  if ((bVar1) && (pCVar3 = this->m_pTargetVehicle, pCVar3->pDriver == pPed)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (pCVar3->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar3->super_CPhysical).super_CEntity.m_info & 7 | 0x48);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x703898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70389c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70389c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7038b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 5 | `0x7038b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7038b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7038c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 8 | `0x7038c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7038c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7038c8` | **CALL** | `` | `(ram, 0x32f3c0, 8), (register, 0x4040, 8), (unique, 0x74700, 1)` | Direct function call |
| 11 | `0x7038cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7038cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7038d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 14 | `0x7038d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7038d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7038d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7038d8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 18 | `0x7038dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 19 | `0x7038dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7038e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7038e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7038e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7038e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7038e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7038e8` | **CBRANCH** | `` | `(ram, 0x703918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7038ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x7038f0` | **CBRANCH** | `` | `(ram, 0x703918, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7038f0` | **BOOL_NEGATE** | `(unique, 0x10000040, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 29 | `0x7038f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x7038f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7038f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7038f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7038fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 34 | `0x703900` | **CBRANCH** | `` | `(ram, 0x703918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x703904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x703904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x703908` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x703908` | **CBRANCH** | `` | `(ram, 0x703918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x70390c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x70390c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70390c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x703910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x703910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x703914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x703914` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x703914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70391c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x703920` | **CBRANCH** | `` | `(ram, 0x703944, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x703924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x703924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x703928` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x703928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70392c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 54 | `0x703930` | **CBRANCH** | `` | `(ram, 0x703944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x703934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x703934` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x703934` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x703934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70393c` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x10000145, 1), (const, 0x7, 1)` | Bitwise AND |
| 60 | `0x70393c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000039, 1), (const, 0x48, 1)` | Bitwise OR |
| 61 | `0x70393c` | **CAST** | `(unique, 0x10000145, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x703940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000146, 1)` | Store value to memory address |
| 63 | `0x703940` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x703940` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x703940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000125, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x703940` | **CAST** | `(unique, 0x10000146, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 67 | `0x703950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 83 | 121 | 38 |
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 69 | 4 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 114 | 394 | 280 |
| this | (register, 0x4000, 8) | ? | — | 372 | 390 | 18 |
| bVar1 | (register, 0x4000, 1) | ? | — | 69 | 367 | 298 |
| bVar1 | (register, 0x4000, 1) | ? | — | 107 | 112 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 33 | 193 | 160 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCar * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703884 | — |
| block_1 | BlockNode | B1 | 0x7038ec | — |
| block_2 | BlockNode | B2 | 0x7038f4 | — |
| block_3 | BlockNode | B3 | 0x703904 | — |
| block_4 | BlockNode | B4 | 0x70390c | — |
| block_5 | BlockNode | B5 | 0x703918 | — |
| block_6 | BlockNode | B6 | 0x703924 | — |
| block_7 | BlockNode | B7 | 0x703934 | — |
| block_8 | BlockNode | B8 | 0x703944 | — |
| stmt_0 | StmtNode | load | 0x703898 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x703898 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x70389c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70389c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7038b0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_10 | StmtNode | load | 0x7038b4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7038b4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7038c0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7038c0 | 8 |
| expr_17 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7038c0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7038c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32f3c0, 8), (register, 0x4040, 8), (unique, 0x74700, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7038cc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7038cc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7038d0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7038d0 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7038d4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7038d4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7038d8 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | store | 0x7038dc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7038dc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7038e0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7038e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7038e4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7038e4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7038e8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7038e8 | 25 |
| expr_51 | ExprNode | None (ram, 0x703918, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7038ec | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7038f0 | 27 |
| expr_55 | ExprNode | None (ram, 0x703918, 1), (unique, 0x10000040, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7038f0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000040, 1) (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7038f4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7038f4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7038f8 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7038f8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7038fc | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x703900 | 34 |
| expr_69 | ExprNode | None (ram, 0x703918, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x703904 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x703904 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x703908 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x703908 | 38 |
| expr_77 | ExprNode | None (ram, 0x703918, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | store | 0x70390c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x70390c | 40 |
| expr_81 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70390c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | load | 0x703910 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x703910 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x703914 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x703914 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x703914 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c5, 8), (const, 0x2a, 8) | — | — |
| stmt_94 | StmtNode | call | 0x70391c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x703920 | 48 |
| expr_97 | ExprNode | None (ram, 0x703944, 1), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | load | 0x703924 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x703924 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | load | 0x703928 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x703928 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70392c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x703930 | 54 |
| expr_109 | ExprNode | None (ram, 0x703944, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x703934 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x703934 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x703934 | 57 |
| expr_115 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x703934 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x5a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70393c | 59 |
| expr_119 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000145, 1), (const, 0x7, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x70393c | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000039, 1), (const, 0x48, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x70393c | 61 |
| expr_123 | ExprNode | (unique, 0x10000145, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | store | 0x703940 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000146, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x703940 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x703940 | 64 |
| expr_129 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x703940 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000125, 8), (const, 0x5a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x703940 | 66 |
| expr_133 | ExprNode | (unique, 0x10000146, 1) (unique, 0x74700, 1) | — | — |
| stmt_134 | StmtNode | return | 0x703950 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x703898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x70389c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70389c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7038b0 | (register, 0x4000, 4) = (ram, 0x3288a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x3288a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 5 | 0x7038b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7038b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x7038c0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 8 | 0x7038c0 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7038c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x7038c8 | (ram, 0x32f3c0, 8)((register, 0x4040, 8), (unique, 0x74700, 1)) |  | (ram, 0x32f3c0, 8), (register, 0x4040, 8), (unique, 0x74700, 1) | inferred |
| 11 | 0x7038cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7038cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x7038d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 14 | 0x7038d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 15 | 0x7038d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7038d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 17 | 0x7038d8 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 18 | 0x7038dc | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 19 | 0x7038dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 20 | 0x7038e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7038e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x7038e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7038e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 24 | 0x7038e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7038e8 | if ((unique, 0x31600, 1)) goto (ram, 0x703918, 1) |  | (ram, 0x703918, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7038ec | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x7038f0 | if ((unique, 0x10000040, 1)) goto (ram, 0x703918, 1) |  | (ram, 0x703918, 1), (unique, 0x10000040, 1) | inferred |
| 28 | 0x7038f0 | (unique, 0x10000040, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000040, 1) | (register, 0x4000, 1) | inferred |
| 29 | 0x7038f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x7038f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x7038f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7038f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 33 | 0x7038fc | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x703900 | if ((register, 0x108, 1)) goto (ram, 0x703918, 1) |  | (ram, 0x703918, 1), (register, 0x108, 1) | inferred |
| 35 | 0x703904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x703904 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x703908 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x703908 | if ((unique, 0x31500, 1)) goto (ram, 0x703918, 1) |  | (ram, 0x703918, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x70390c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 40 | 0x70390c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 41 | 0x70390c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8), (const, 0x40, 8) | inferred |
| 42 | 0x703910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x703910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x703914 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 45 | 0x703914 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 46 | 0x703914 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c5, 8), (const, 0x2a, 8) | inferred |
| 47 | 0x70391c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x703920 | if ((register, 0x4000, 1)) goto (ram, 0x703944, 1) |  | (ram, 0x703944, 1), (register, 0x4000, 1) | inferred |
| 49 | 0x703924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x703924 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x703928 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x703928 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 53 | 0x70392c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x703930 | if ((register, 0x108, 1)) goto (ram, 0x703944, 1) |  | (ram, 0x703944, 1), (register, 0x108, 1) | inferred |
| 55 | 0x703934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x703934 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x703934 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 58 | 0x703934 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x5a, 8) | inferred |
| 59 | 0x70393c | (unique, 0x10000039, 1) = int_and((unique, 0x10000145, 1), (const, 0x7, 1)) | (unique, 0x10000039, 1) | (unique, 0x10000145, 1), (const, 0x7, 1) | inferred |
| 60 | 0x70393c | (unique, 0x74700, 1) = int_or((unique, 0x10000039, 1), (const, 0x48, 1)) | (unique, 0x74700, 1) | (unique, 0x10000039, 1), (const, 0x48, 1) | inferred |
| 61 | 0x70393c | (unique, 0x10000145, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000145, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x703940 | *((unique, 0xbc00, 8)) = (unique, 0x10000146, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000146, 1) | exact |
| 63 | 0x703940 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x703940 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 65 | 0x703940 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000125, 8), (const, 0x5a, 8) | inferred |
| 66 | 0x703940 | (unique, 0x10000146, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000146, 1) | (unique, 0x74700, 1) | inferred |
| 67 | 0x703950 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x703884\n0x7038e8"]
    BB1["Block 1\n0x7038ec\n0x7038f0"]
    BB2["Block 2\n0x7038f4\n0x703900"]
    BB3["Block 3\n0x703904\n0x703908"]
    BB4["Block 4\n0x70390c\n0x703914"]
    BB5["Block 5\n0x703918\n0x703920"]
    BB6["Block 6\n0x703924\n0x703930"]
    BB7["Block 7\n0x703934\n0x703940"]
    BB8["Block 8\n0x703944\n0x703950"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703884 | 0x7038e8 | 0 | 2 |
| 1 | 0x7038ec | 0x7038f0 | 1 | 2 |
| 2 | 0x7038f4 | 0x703900 | 1 | 2 |
| 3 | 0x703904 | 0x703908 | 1 | 2 |
| 4 | 0x70390c | 0x703914 | 1 | 1 |
| 5 | 0x703918 | 0x703920 | 5 | 2 |
| 6 | 0x703924 | 0x703930 | 1 | 2 |
| 7 | 0x703934 | 0x703940 | 1 | 1 |
| 8 | 0x703944 | 0x703950 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x703884\n0x7038eb"]
    BB1["Block 1\n0x7038ec\n0x7038f3"]
    BB2["Block 2\n0x7038f4\n0x703903"]
    BB3["Block 3\n0x703904\n0x70390b"]
    BB4["Block 4\n0x70390c\n0x703917"]
    BB5["Block 5\n0x703918\n0x703923"]
    BB6["Block 6\n0x703924\n0x703933"]
    BB7["Block 7\n0x703934\n0x703943"]
    BB8["Block 8\n0x703944\n0x703953"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703884 | 0x7038eb | 26 |
| 1 | 0x7038ec | 0x7038f3 | 2 |
| 2 | 0x7038f4 | 0x703903 | 4 |
| 3 | 0x703904 | 0x70390b | 2 |
| 4 | 0x70390c | 0x703917 | 3 |
| 5 | 0x703918 | 0x703923 | 3 |
| 6 | 0x703924 | 0x703933 | 4 |
| 7 | 0x703934 | 0x703943 | 4 |
| 8 | 0x703944 | 0x703953 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3288a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f3c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrepareVehicleForPedExit["PrepareVehicleForPedExit"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> PrepareVehicleForPedExit
    ComputeDoorFlag_callee["ComputeDoorFlag"]
    PrepareVehicleForPedExit -->|"call"| ComputeDoorFlag_callee
    SetGettingOutFlags_callee["SetGettingOutFlags"]
    PrepareVehicleForPedExit -->|"call"| SetGettingOutFlags_callee
    IsPlayer_callee["IsPlayer"]
    PrepareVehicleForPedExit -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    PrepareVehicleForPedExit -->|"call"| IsPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeDoorFlag` | `CCarEnterExit` | `0x3288a0` | `0x7038b0` | No | Yes | ComputeDoorFlag |
| `SetGettingOutFlags` | `CVehicle` | `0x32f3c0` | `0x7038c8` | No | Yes | SetGettingOutFlags |
| `IsPlayer` | `CPed` | `0x328750` | `0x7038ec` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x70391c` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880820` | — | — | INDIRECTION | No | Yes |
| `0x8f1ab0` | — | — | DATA | No | Yes |
| `0x7033dc` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703508` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7037d4` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7037fc` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveCar::PrepareVehicleForPedExit | CTaskComplexLeaveCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
