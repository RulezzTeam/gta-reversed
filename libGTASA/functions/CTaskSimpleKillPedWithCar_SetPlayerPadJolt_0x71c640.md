# Function: `SetPlayerPadJolt`

> **Qualified Name:** `CTaskSimpleKillPedWithCar::SetPlayerPadJolt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c640` |
| **Signature** | `void SetPlayerPadJolt(CTaskSimpleKillPedWithCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleKillPedWithCar` |
| **Class** | `CTaskSimpleKillPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x71c640` .. `0x71c723` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:771
DWARF DIE: f51e50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPlayerPadJolt(CTaskSimpleKillPedWithCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71c640
 * Qualified namespace: CTaskSimpleKillPedWithCar
 * Class / struct (namespace): CTaskSimpleKillPedWithCar
 * Signature: void SetPlayerPadJolt(CTaskSimpleKillPedWithCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPad * | CPad
 * TYPE: CTaskSimpleKillPedWithCar * | CTaskSimpleKillPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:771
   DWARF DIE: f51e50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPlayerPadJolt(CTaskSimpleKillPedWithCar * this) */

void __thiscall CTaskSimpleKillPedWithCar::SetPlayerPadJolt(CTaskSimpleKillPedWithCar *this)

{
  Int16 Duration;
  CVehicle *pCVar1;
  CPad *this_00;
  CVehicle *pCVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pCVar1 = FindPlayerVehicle(-1,false);
  pCVar2 = this->m_pVehicle;
  if (pCVar1 != pCVar2) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 iFreq@[???]
                       Unresolved local var: uint16 iLength@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar5 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar6 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar7 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar4 = (pCVar2->super_CPhysical).m_fMass;
  if ((SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7) * 100.0 * 2000.0) / fVar4 + 80.0 <= 250.0
     ) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar5 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar7 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    uVar3 = (uint)((SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7) * 100.0 * 2000.0) / fVar4 +
                  80.0);
  }
  else {
    uVar3 = 0xfa;
  }
  Duration = 0;
  if (uVar3 != 0) {
    Duration = (Int16)(40000 / uVar3);
  }
  this_00 = CPad::GetPad(0);
  CPad::StartShake(this_00,Duration,(UInt8)uVar3,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x71c65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x71c65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71c660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 4 | `0x71c664` | **CBRANCH** | `` | `(ram, 0x71c674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71c670` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x71c674` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 7 | `0x71c674` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x71c674` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71c674` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71c674` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71c674` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71c674` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000036, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71c674` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000004e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71c674` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71c674` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000120, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71c678` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x71c678` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71c678` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000005e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71c678` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71c678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71c688` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 22 | `0x71c690` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 23 | `0x71c690` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x71c694` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x71c694` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71c694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006e, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71c69c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 28 | `0x71c69c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x71c6a8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 30 | `0x71c6ac` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 31 | `0x71c6b4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 32 | `0x71c6b8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point division |
| 33 | `0x71c6bc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42a00000, 4)` | Floating-point addition |
| 34 | `0x71c6c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x437a0000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x71c6c4` | **CBRANCH** | `` | `(ram, 0x71c6d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x71c6c8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xfa, 4)` | Direct copy/assignment of a value |
| 37 | `0x71c6cc` | **BRANCH** | `` | `(ram, 0x71c6fc, 1)` | Unconditional jump to target address |
| 38 | `0x71c6d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 39 | `0x71c6d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x71c6d0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71c6d0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71c6d0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71c6d0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71c6d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71c6d0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000096, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71c6d0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71c6d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71c6d4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x71c6d4` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71c6d4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000a6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71c6d4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71c6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71c6d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 54 | `0x71c6dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 55 | `0x71c6dc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x71c6e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 57 | `0x71c6e0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x71c6e4` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 59 | `0x71c6e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 60 | `0x71c6ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 61 | `0x71c6f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 62 | `0x71c6f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point addition |
| 63 | `0x71c6f8` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 64 | `0x71c6fc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x71c704` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x71c704` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x71c704` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0x9c40, 4), (register, 0x4098, 4)` | Unsigned integer division |
| 68 | `0x71c704` | **COPY** | `(unique, 0x82b00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 69 | `0x71c704` | **SUBPIECE** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x71c704` | **MULTIEQUAL** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 2), (unique, 0x82b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x71c708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 72 | `0x71c720` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (unique, 0x82b00, 2), (reg...` | Direct function call |
| 73 | `0x71c720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x71c720` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_DIV | Unsigned integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5080, 4) | ? | — | 59 | 78 | 19 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 185 | 207 | 22 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 65 | 98 | 33 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 197 | 209 | 12 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 26 | 489 | 463 |
| uVar3 | (register, 0x4098, 4) | ? | — | 159 | 449 | 290 |
| uVar3 | (register, 0x4098, 4) | ? | — | 449 | 450 | 1 |
| uVar3 | (register, 0x4098, 4) | ? | — | 236 | 449 | 213 |
| fVar4 | (register, 0x5020, 4) | ? | — | 92 | 226 | 134 |
| fVar5 | (register, 0x5060, 4) | ? | — | 53 | 89 | 36 |
| fVar5 | (register, 0x5080, 4) | ? | — | 191 | 202 | 11 |
| Duration | (unique, 0x82b00, 2) | ? | — | 182 | 456 | 274 |
| Duration | (unique, 0x82b00, 2) | ? | — | 454 | 456 | 2 |
| Duration | (unique, 0x82b00, 2) | ? | — | 455 | 456 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 24 | 480 | 456 |
| this_00 | (register, 0x4000, 8) | ? | — | 164 | 182 | 18 |
| this | (register, 0x4000, 8) | ? | — | 474 | 474 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleKillPedWithCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4098, 4) | 0x71c6fc | INT_NOTEQUAL@0x71c704, INT_DIV@0x71c704, SUBPIECE@0x71c720 |
| Duration | (unique, 0x82b00, 2) | 0x71c704 | CALL@0x71c720 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 49

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71c640 | — |
| block_1 | BlockNode | B1 | 0x71c674 | — |
| block_2 | BlockNode | B2 | 0x71c6d0 | — |
| block_3 | BlockNode | B3 | 0x71c6c8 | — |
| block_4 | BlockNode | B4 | 0x71c6fc | — |
| block_5 | BlockNode | B5 | 0x71c704 | — |
| block_6 | BlockNode | B6 | 0x71c704 | — |
| block_7 | BlockNode | B7 | 0x71c668 | — |
| stmt_0 | StmtNode | call | 0x71c658 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | load | 0x71c65c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71c65c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71c660 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x71c664 | 4 |
| expr_9 | ExprNode | None (ram, 0x71c674, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | return | 0x71c670 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71c674 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_14 | StmtNode | load | 0x71c674 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71c674 | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71c674 | 9 |
| expr_19 | ExprNode | (unique, 0x10000046, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71c674 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71c674 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71c674 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000036, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71c674 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000004e, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71c674 | 14 |
| expr_29 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71c674 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000120, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71c678 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71c678 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71c678 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000005e, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71c678 | 19 |
| expr_39 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71c678 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71c688 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71c690 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x71c690 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | load | 0x71c694 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71c694 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71c694 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006e, 8), (const, 0xb0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71c69c | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71c69c | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x71c6a8 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x71c6ac | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42c80000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x71c6b4 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71c6b8 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x71c6bc | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42a00000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x71c6c4 | 34 |
| expr_69 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (const, 0x437a0000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x71c6c4 | 35 |
| expr_71 | ExprNode | None (ram, 0x71c6d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x71c6c8 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 4) (const, 0xfa, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x71c6cc | 37 |
| expr_75 | ExprNode | None (ram, 0x71c6fc, 1) | — | — |
| stmt_76 | StmtNode | load | 0x71c6d0 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_78 | StmtNode | load | 0x71c6d0 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71c6d0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71c6d0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71c6d0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000096, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71c6d0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71c6d0 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007e, 8), (const, 0x68, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71c6d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000096, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71c6d0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71c6d0 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x71c6d4 | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71c6d4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71c6d4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000a6, 8), (const, 0x68, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71c6d4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000150, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71c6d4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71c6d8 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x71c6dc | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x71c6dc | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x71c6e0 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x71c6e0 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x71c6e4 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x71c6e8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x42c80000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x71c6ec | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x71c6f0 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x71c6f4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42a00000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x71c6f8 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71c6fc | 64 |
| expr_129 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x71c704 | 65 |
| expr_131 | ExprNode | (unique, 0x82c00, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x71c704 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x71c704 | 67 |
| expr_135 | ExprNode | (unique, 0x82b00, 4) (const, 0x9c40, 4), (register, 0x4098, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x71c704 | 68 |
| expr_137 | ExprNode | (unique, 0x82b00, 2) (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x71c704 | 69 |
| expr_139 | ExprNode | (unique, 0x82b00, 2) (unique, 0x82b00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x71c704 | 70 |
| expr_141 | ExprNode | (unique, 0x82b00, 2) (unique, 0x82b00, 2), (unique, 0x82b00, 2) | — | — |
| stmt_142 | StmtNode | call | 0x71c708 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x71c720 | 72 |
| expr_145 | ExprNode | None (ram, 0x31e6b0, 8), (register, 0x4000, 8), (unique, 0x82b00, 2), (regist... | — | — |
| stmt_146 | StmtNode | return | 0x71c720 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71c720 | 74 |
| expr_149 | ExprNode | (register, 0x4010, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71c658 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x71c65c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x71c65c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x71c660 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 4 | 0x71c664 | if ((register, 0x108, 1)) goto (ram, 0x71c674, 1) |  | (ram, 0x71c674, 1), (register, 0x108, 1) | inferred |
| 5 | 0x71c670 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x71c674 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 7 | 0x71c674 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x71c674 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71c674 | (unique, 0x10000046, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71c674 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71c674 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71c674 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000036, 8), (const, 0x68, 8) | inferred |
| 13 | 0x71c674 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x68, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000004e, 8), (const, 0x68, 8) | inferred |
| 14 | 0x71c674 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71c674 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000120, 8), (const, 0x4, 8) | inferred |
| 16 | 0x71c678 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x71c678 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71c678 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x68, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000005e, 8), (const, 0x68, 8) | inferred |
| 19 | 0x71c678 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71c678 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 21 | 0x71c688 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 22 | 0x71c690 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x71c690 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x71c694 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x71c694 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71c694 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006e, 8), (const, 0xb0, 8) | inferred |
| 27 | 0x71c69c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 28 | 0x71c69c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x71c6a8 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 30 | 0x71c6ac | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x42c80000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42c80000, 4) | inferred |
| 31 | 0x71c6b4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x44fa0000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x44fa0000, 4) | inferred |
| 32 | 0x71c6b8 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x71c6bc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42a00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42a00000, 4) | inferred |
| 34 | 0x71c6c4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x437a0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (const, 0x437a0000, 4) | inferred |
| 35 | 0x71c6c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x71c6d0, 1) |  | (ram, 0x71c6d0, 1), (unique, 0x2b00, 1) | inferred |
| 36 | 0x71c6c8 | (register, 0x4098, 4) = copy((const, 0xfa, 4)) | (register, 0x4098, 4) | (const, 0xfa, 4) | inferred |
| 37 | 0x71c6cc | branch((ram, 0x71c6fc, 1)) |  | (ram, 0x71c6fc, 1) | inferred |
| 38 | 0x71c6d0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 39 | 0x71c6d0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x71c6d0 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x71c6d0 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71c6d0 | (unique, 0x10000096, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71c6d0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71c6d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007e, 8), (const, 0x68, 8) | inferred |
| 45 | 0x71c6d0 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x68, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000096, 8), (const, 0x68, 8) | inferred |
| 46 | 0x71c6d0 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 47 | 0x71c6d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | inferred |
| 48 | 0x71c6d4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x71c6d4 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x71c6d4 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x68, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000a6, 8), (const, 0x68, 8) | inferred |
| 51 | 0x71c6d4 | (unique, 0x10000150, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 52 | 0x71c6d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 53 | 0x71c6d8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 54 | 0x71c6dc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 55 | 0x71c6dc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x71c6e0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 57 | 0x71c6e0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x71c6e4 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 59 | 0x71c6e8 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x42c80000, 4) | inferred |
| 60 | 0x71c6ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 61 | 0x71c6f0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x71c6f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 63 | 0x71c6f8 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x71c6fc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 65 | 0x71c704 | (unique, 0x82c00, 1) = int_notequal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 66 | 0x71c704 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 67 | 0x71c704 | (unique, 0x82b00, 4) = int_div((const, 0x9c40, 4), (register, 0x4098, 4)) | (unique, 0x82b00, 4) | (const, 0x9c40, 4), (register, 0x4098, 4) | inferred |
| 68 | 0x71c704 | (unique, 0x82b00, 2) = copy((const, 0x0, 2)) | (unique, 0x82b00, 2) | (const, 0x0, 2) | inferred |
| 69 | 0x71c704 | (unique, 0x82b00, 2) = subpiece((unique, 0x82b00, 4), (const, 0x0, 4)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x71c704 | (unique, 0x82b00, 2) = phi((unique, 0x82b00, 2), (unique, 0x82b00, 2)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 2), (unique, 0x82b00, 2) | inferred |
| 71 | 0x71c708 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 72 | 0x71c720 | (ram, 0x31e6b0, 8)((register, 0x4000, 8), (unique, 0x82b00, 2), (register, 0x4010, 1), (const, 0x0, 4)) |  | (ram, 0x31e6b0, 8), (register, 0x4000, 8), (unique, 0x82b00, 2), (r... | inferred |
| 73 | 0x71c720 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x71c720 | (register, 0x4010, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71c640\n0x71c664"]
    BB1["Block 1\n0x71c674\n0x71c6c4"]
    BB2["Block 2\n0x71c6d0\n0x71c6f8"]
    BB3["Block 3\n0x71c6c8\n0x71c6cc"]
    BB4["Block 4\n0x71c6fc\n0x71c704"]
    BB5["Block 5\n0x71c704\n0x71c704"]
    BB6["Block 6\n0x71c704\n0x71c720"]
    BB7["Block 7\n0x71c668\n0x71c670"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c640 | 0x71c664 | 0 | 2 |
| 1 | 0x71c674 | 0x71c6c4 | 1 | 2 |
| 2 | 0x71c6d0 | 0x71c6f8 | 1 | 1 |
| 3 | 0x71c6c8 | 0x71c6cc | 1 | 1 |
| 4 | 0x71c6fc | 0x71c704 | 2 | 2 |
| 5 | 0x71c704 | 0x71c704 | 1 | 1 |
| 6 | 0x71c704 | 0x71c720 | 2 | 0 |
| 7 | 0x71c668 | 0x71c670 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71c640\n0x71c667"]
    BB1["Block 1\n0x71c668\n0x71c673"]
    BB2["Block 2\n0x71c674\n0x71c6c7"]
    BB3["Block 3\n0x71c6c8\n0x71c6cf"]
    BB4["Block 4\n0x71c6d0\n0x71c6fb"]
    BB5["Block 5\n0x71c6fc\n0x71c723"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71c640 | 0x71c667 | 10 |
| 1 | 0x71c668 | 0x71c673 | 3 |
| 2 | 0x71c674 | 0x71c6c7 | 21 |
| 3 | 0x71c6c8 | 0x71c6cf | 2 |
| 4 | 0x71c6d0 | 0x71c6fb | 11 |
| 5 | 0x71c6fc | 0x71c723 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleKillPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e6b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlayerPadJolt["SetPlayerPadJolt"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPlayerPadJolt
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetPlayerPadJolt -->|"call"| FindPlayerVehicle_callee
    GetPad_callee["GetPad"]
    SetPlayerPadJolt -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    SetPlayerPadJolt -->|"call"| StartShake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x71c658` | No | Yes | FindPlayerVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x71c708` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x71c720` | No | Yes | StartShake |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881a50` | — | — | INDIRECTION | No | Yes |
| `0x8f6440` | — | — | DATA | No | Yes |
| `0x71cb54` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleKillPedWithCar::SetPlayerPadJolt | CTaskSimpleKillPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleKillPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleKillPedWithCar {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleKillPedWithCar()
        CreateTask()
        CTaskSimpleKillPedWithCar()
        virtual ~CTaskSimpleKillPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b98`
