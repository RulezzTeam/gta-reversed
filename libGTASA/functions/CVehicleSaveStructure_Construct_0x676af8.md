# Function: `Construct`

> **Qualified Name:** `CVehicleSaveStructure::Construct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676af8` |
| **Signature** | `void Construct(CVehicleSaveStructure * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleSaveStructure` |
| **Class** | `CVehicleSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x676af8` .. `0x676ba7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:706
DWARF DIE: cde989
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Construct(CVehicleSaveStructure * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x676af8
 * Qualified namespace: CVehicleSaveStructure
 * Class / struct (namespace): CVehicleSaveStructure
 * Signature: void Construct(CVehicleSaveStructure * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x31acf0 | CMatrixSerialize
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVehicleSaveStructure * | CVehicleSaveStructure
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:706
   DWARF DIE: cde989
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Construct(CVehicleSaveStructure * this, CVehicle * pVehicle) */

void __thiscall CVehicleSaveStructure::Construct(CVehicleSaveStructure *this,CVehicle *pVehicle)

{
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  CMatrixSerialize::operator=
            (&this->m_Matrix,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  this->m_Colour1 = pVehicle->m_colour1;
  this->m_Colour2 = pVehicle->m_colour2;
  this->m_Colour3 = pVehicle->m_colour3;
  this->m_Colour4 = pVehicle->m_colour4;
  this->m_CarAlarmState = pVehicle->CarAlarmState;
  this->m_nMaxPassengers = pVehicle->m_nMaxPassengers;
  this->m_fSteerAngle = pVehicle->m_fSteerAngle;
  this->m_fGasPedal = pVehicle->m_fGasPedal;
  this->m_fBrakePedal = pVehicle->m_fBrakePedal;
  this->m_nVehicleFlags = pVehicle->m_nVehicleFlags;
  this->m_VehicleCreatedBy = pVehicle->VehicleCreatedBy;
  this->m_nHealth = pVehicle->m_nHealth;
  this->m_eDoorLockState = pVehicle->m_eDoorLockState;
  this->m_nPhysicalFlags = (pVehicle->super_CPhysical).m_nPhysicalFlags;
  this->m_fMass = (pVehicle->super_CPhysical).m_fMass;
  this->m_fTurnMass = (pVehicle->super_CPhysical).m_fTurnMass;
  this->m_fBuoyancyConstant = (pVehicle->super_CPhysical).m_fBuoyancyConstant;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x676b08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x676b08` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x676b08` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x676b08` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x676b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x676b10` | **CALL** | `` | `(ram, 0x31acf0, 8), (unique, 0x10000191, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x676b10` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x676b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x676b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x676b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 10 | `0x676b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x676b1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x676b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x676b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 14 | `0x676b20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x676b24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x676b24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x676b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 18 | `0x676b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x676b2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x676b2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x676b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 22 | `0x676b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x676b34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x676b34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x676b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 26 | `0x676b38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x676b3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x676b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x676b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 30 | `0x676b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x676b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x676b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x676b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x676b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x676b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x676b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x676b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x676b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x676b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x676b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x676b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x676b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x676b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x676b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x676b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 46 | `0x676b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x676b64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x676b64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x676b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 50 | `0x676b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x676b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x676b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x676b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x676b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x676b74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x676b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x676b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x676b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x676b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x676b7c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x676b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x676b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x676b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x676b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x676b84` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x676b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x676b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 68 | `0x676b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x676b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x676b8c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x676b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x676b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x676b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x676b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x676b94` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x676b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x676b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x676b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x676ba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 197 | 234 | 37 |
| this | (register, 0x4000, 8) | ? | — | 200 | 246 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CVehicleSaveStructure * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 36

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x676af8 | — |
| stmt_0 | StmtNode | load | 0x676b08 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x676b08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x676b08 | 2 |
| expr_5 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x676b08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x676b08 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x676b10 | 5 |
| expr_11 | ExprNode | None (ram, 0x31acf0, 8), (unique, 0x10000191, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x676b10 | 6 |
| expr_13 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x676b14 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x676b14 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x574, 8) | — | — |
| stmt_18 | StmtNode | store | 0x676b18 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x676b18 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_22 | StmtNode | load | 0x676b1c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x676b1c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x575, 8) | — | — |
| stmt_26 | StmtNode | store | 0x676b20 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x676b20 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_30 | StmtNode | load | 0x676b24 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x676b24 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x576, 8) | — | — |
| stmt_34 | StmtNode | store | 0x676b28 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x676b28 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4b, 8) | — | — |
| stmt_38 | StmtNode | load | 0x676b2c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x676b2c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x577, 8) | — | — |
| stmt_42 | StmtNode | store | 0x676b30 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x676b30 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_46 | StmtNode | load | 0x676b34 | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x676b34 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x59c, 8) | — | — |
| stmt_50 | StmtNode | store | 0x676b38 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x676b38 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4e, 8) | — | — |
| stmt_54 | StmtNode | load | 0x676b3c | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x676b3c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5ec, 8) | — | — |
| stmt_58 | StmtNode | store | 0x676b40 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x676b40 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_62 | StmtNode | load | 0x676b44 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x676b44 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x600, 8) | — | — |
| stmt_66 | StmtNode | store | 0x676b48 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x676b48 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_70 | StmtNode | load | 0x676b4c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x676b4c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x608, 8) | — | — |
| stmt_74 | StmtNode | store | 0x676b50 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x676b50 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | load | 0x676b54 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x676b54 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x60c, 8) | — | — |
| stmt_82 | StmtNode | store | 0x676b58 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x676b58 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x676b5c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x676b5c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x568, 8) | — | — |
| stmt_90 | StmtNode | store | 0x676b60 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x676b60 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_94 | StmtNode | load | 0x676b64 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x676b64 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x610, 8) | — | — |
| stmt_98 | StmtNode | store | 0x676b68 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x676b68 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | load | 0x676b6c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x676b6c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x634, 8) | — | — |
| stmt_106 | StmtNode | store | 0x676b70 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x676b70 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_110 | StmtNode | load | 0x676b74 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x676b74 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x684, 8) | — | — |
| stmt_114 | StmtNode | store | 0x676b78 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x676b78 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_118 | StmtNode | load | 0x676b7c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x676b7c | 60 |
| expr_121 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x676b7c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x64, 8) | — | — |
| stmt_124 | StmtNode | store | 0x676b80 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x676b80 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_128 | StmtNode | load | 0x676b84 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x676b84 | 65 |
| expr_131 | ExprNode | (unique, 0x10000101, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x676b84 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0xb0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x676b88 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x676b88 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_138 | StmtNode | load | 0x676b8c | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x676b8c | 70 |
| expr_141 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x676b8c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0xb4, 8) | — | — |
| stmt_144 | StmtNode | store | 0x676b90 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x676b90 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_148 | StmtNode | load | 0x676b94 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x676b94 | 75 |
| expr_151 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x676b94 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0xc4, 8) | — | — |
| stmt_154 | StmtNode | store | 0x676b98 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x676b98 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_158 | StmtNode | return | 0x676ba4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x676b08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x676b08 | (unique, 0x10000009, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x676b08 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 3 | 0x676b08 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 4 | 0x676b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x18, 8) | inferred |
| 5 | 0x676b10 | (ram, 0x31acf0, 8)((unique, 0x10000191, 8), (register, 0x4008, 8)) |  | (ram, 0x31acf0, 8), (unique, 0x10000191, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x676b10 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x676b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x676b14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x574, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x574, 8) | inferred |
| 9 | 0x676b18 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 10 | 0x676b18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 11 | 0x676b1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x676b1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x575, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x575, 8) | inferred |
| 13 | 0x676b20 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 14 | 0x676b20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 15 | 0x676b24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x676b24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x576, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x576, 8) | inferred |
| 17 | 0x676b28 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 18 | 0x676b28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4b, 8) | inferred |
| 19 | 0x676b2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x676b2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x577, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x577, 8) | inferred |
| 21 | 0x676b30 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 22 | 0x676b30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 23 | 0x676b34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x676b34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x59c, 8) | inferred |
| 25 | 0x676b38 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 26 | 0x676b38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4e, 8) | inferred |
| 27 | 0x676b3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x676b3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ec, 8) | inferred |
| 29 | 0x676b40 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 30 | 0x676b40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 31 | 0x676b44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x676b44 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x600, 8) | inferred |
| 33 | 0x676b48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x676b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 35 | 0x676b4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x676b4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x608, 8) | inferred |
| 37 | 0x676b50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x676b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 39 | 0x676b54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x676b54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x60c, 8) | inferred |
| 41 | 0x676b58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x676b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 43 | 0x676b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x676b5c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 45 | 0x676b60 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 46 | 0x676b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 47 | 0x676b64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x676b64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x610, 8) | inferred |
| 49 | 0x676b68 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 50 | 0x676b68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 51 | 0x676b6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x676b6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 53 | 0x676b70 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x676b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 55 | 0x676b74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x676b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x684, 8) | inferred |
| 57 | 0x676b78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x676b78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 59 | 0x676b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x676b7c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x676b7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x64, 8) | inferred |
| 62 | 0x676b80 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x676b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 64 | 0x676b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x676b84 | (unique, 0x10000101, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x676b84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0xb0, 8) | inferred |
| 67 | 0x676b88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 68 | 0x676b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 69 | 0x676b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x676b8c | (unique, 0x10000119, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x676b8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0xb4, 8) | inferred |
| 72 | 0x676b90 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x676b90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 74 | 0x676b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x676b94 | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x676b94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0xc4, 8) | inferred |
| 77 | 0x676b98 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x676b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 79 | 0x676ba4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x676af8\n0x676ba4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676af8 | 0x676ba4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x676af8\n0x676ba7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x676af8 | 0x676ba7 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CVehicleSaveStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31acf0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Construct["Construct"]
    operator__callee["operator="]
    Construct -->|"call"| operator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CMatrixSerialize` | `0x31acf0` | `0x676b10` | No | Yes | operator= |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bf98` | — | — | INDIRECTION | No | Yes |
| `0x8df068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleSaveStructure::Construct | CVehicleSaveStructure | WRITE | Yes | Yes |

## Class Context: `CVehicleSaveStructure`

```mermaid
classDiagram
    class CVehicleSaveStructure {
        CMatrixSerialize m_Matrix
        UInt8 m_VehicleCreatedBy
        uint8 m_Colour1
        uint8 m_Colour2
        uint8 m_Colour3
        Construct()
        Extract()
    }
    note "No inheritance relations found"
```

