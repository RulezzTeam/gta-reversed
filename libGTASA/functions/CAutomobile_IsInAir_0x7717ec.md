# Function: `IsInAir`

> **Qualified Name:** `CAutomobile::IsInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7717ec` |
| **Signature** | `bool8 IsInAir(CAutomobile * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7717ec` .. `0x771887` |

## Function Metadata

**Comment:**

Automobile.cpp:11980
DWARF DIE: 10cbf88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsInAir(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7717ec
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool8 IsInAir(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11980
   DWARF DIE: 10cbf88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsInAir(CAutomobile * this) */

bool8 __thiscall CAutomobile::IsInAir(CAutomobile *this)

{
  CPhysicalFlags CVar1;
  
  CVar1 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
  if (((uint)CVar1 >> 0xd & 1) == 0) {
    if (((uint)CVar1 >> 8 & 1) != 0) {
      return '\0';
    }
    if (this->m_aWheelRatios[0] < 1.0) {
      return '\0';
    }
    if (this->m_aWheelRatios[1] < 1.0) {
      return '\0';
    }
    if (this->m_aWheelRatios[2] < 1.0) {
      return '\0';
    }
    if (this->m_aWheelRatios[3] < 1.0) {
      return '\0';
    }
    if ((((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x == 0.0) &&
        ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y == 0.0)) &&
       ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z == 0.0)) {
      return '\0';
    }
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7717ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7717ec` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7717ec` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7717ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7717f0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000164, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x7717f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x7717f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7717f0` | **CBRANCH** | `` | `(ram, 0x771880, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7717f0` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x7717f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000168, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x7717f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x7717f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x7717f4` | **CBRANCH** | `` | `(ram, 0x771810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7717f4` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x7717f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x7717f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x771800` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 17 | `0x771804` | **CBRANCH** | `` | `(ram, 0x771818, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x77180c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x77180c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x771814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x771814` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x771818` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x771818` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x771818` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x77181c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 26 | `0x771820` | **CBRANCH** | `` | `(ram, 0x77182c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x771828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x771828` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x77182c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x77182c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x77182c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x771830` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 33 | `0x771834` | **CBRANCH** | `` | `(ram, 0x771840, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x77183c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x77183c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x771840` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x771840` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x771840` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x771844` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 40 | `0x771848` | **CBRANCH** | `` | `(ram, 0x771854, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x771850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x771850` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x771854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 44 | `0x771854` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x771854` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x771854` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x771854` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x771854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x771858` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 50 | `0x77185c` | **CBRANCH** | `` | `(ram, 0x771880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 51 | `0x771860` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x771860` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x771860` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x771860` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000e4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x771860` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x771860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x771864` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 58 | `0x771868` | **CBRANCH** | `` | `(ram, 0x771880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 59 | `0x77186c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x77186c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x77186c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x77186c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000f4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77186c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77186c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x771870` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 66 | `0x771874` | **CBRANCH** | `` | `(ram, 0x771880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 67 | `0x77187c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x77187c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x771884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x771884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_EQUAL | Floating-point equality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 341 | 340 |
| this | (register, 0x4000, 8) | ? | — | 300 | 314 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7717ec | — |
| block_1 | BlockNode | B1 | 0x7717f4 | — |
| block_2 | BlockNode | B2 | 0x771810 | — |
| block_3 | BlockNode | B3 | 0x7717f8 | — |
| block_4 | BlockNode | B4 | 0x771808 | — |
| block_5 | BlockNode | B5 | 0x771818 | — |
| block_6 | BlockNode | B6 | 0x771824 | — |
| block_7 | BlockNode | B7 | 0x77182c | — |
| block_8 | BlockNode | B8 | 0x771838 | — |
| block_9 | BlockNode | B9 | 0x771840 | — |
| block_10 | BlockNode | B10 | 0x77184c | — |
| block_11 | BlockNode | B11 | 0x771854 | — |
| block_12 | BlockNode | B12 | 0x771860 | — |
| block_13 | BlockNode | B13 | 0x77186c | — |
| block_14 | BlockNode | B14 | 0x771878 | — |
| block_15 | BlockNode | B15 | 0x771880 | — |
| stmt_0 | StmtNode | load | 0x7717ec | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7717ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7717ec | 2 |
| expr_5 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7717ec | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7717f0 | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000164, 4), (const, 0xd, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7717f0 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7717f0 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7717f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x771880, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7717f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000164, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7717f4 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000168, 4), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7717f4 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7717f4 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7717f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x771810, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7717f4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000168, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7717f8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7717f8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x771800 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x771804 | 17 |
| expr_35 | ExprNode | None (ram, 0x771818, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | return | 0x77180c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x77180c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | return | 0x771814 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x771814 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x771818 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x771818 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x771818 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77181c | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x771820 | 26 |
| expr_53 | ExprNode | None (ram, 0x77182c, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | return | 0x771828 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x771828 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x77182c | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77182c | 30 |
| expr_61 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77182c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x771830 | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x771834 | 33 |
| expr_67 | ExprNode | None (ram, 0x771840, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | return | 0x77183c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x77183c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x771840 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x771840 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x771840 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x771844 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x771848 | 40 |
| expr_81 | ExprNode | None (ram, 0x771854, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | return | 0x771850 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x771850 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | load | 0x771854 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x771854 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x771854 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x771854 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x771854 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x771854 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x68, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x771858 | 49 |
| expr_99 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x77185c | 50 |
| expr_101 | ExprNode | None (ram, 0x771880, 1), (register, 0x101, 1) | — | — |
| stmt_102 | StmtNode | load | 0x771860 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x771860 | 52 |
| expr_105 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x771860 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x771860 | 54 |
| expr_109 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000e4, 8), (const, 0x68, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x771860 | 55 |
| expr_111 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x771860 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x771864 | 57 |
| expr_115 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x771868 | 58 |
| expr_117 | ExprNode | None (ram, 0x771880, 1), (register, 0x101, 1) | — | — |
| stmt_118 | StmtNode | load | 0x77186c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x77186c | 60 |
| expr_121 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77186c | 61 |
| expr_123 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77186c | 62 |
| expr_125 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000f4, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77186c | 63 |
| expr_127 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77186c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x771870 | 65 |
| expr_131 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x771874 | 66 |
| expr_133 | ExprNode | None (ram, 0x771880, 1), (register, 0x101, 1) | — | — |
| stmt_134 | StmtNode | return | 0x77187c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x77187c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | return | 0x771884 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x771884 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7717ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7717ec | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7717ec | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7717ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x64, 8) | inferred |
| 4 | 0x7717f0 | (unique, 0x30900, 4) = int_right((unique, 0x10000164, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x10000164, 4), (const, 0xd, 4) | inferred |
| 5 | 0x7717f0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x7717f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7717f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x771880, 1) |  | (ram, 0x771880, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x7717f0 | (unique, 0x10000164, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000164, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x7717f4 | (unique, 0x30900, 4) = int_right((unique, 0x10000168, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x10000168, 4), (const, 0x8, 4) | inferred |
| 10 | 0x7717f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x7717f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7717f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x771810, 1) |  | (ram, 0x771810, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x7717f4 | (unique, 0x10000168, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000168, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x7717f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x7717f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 16 | 0x771800 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 17 | 0x771804 | if ((register, 0x100, 1)) goto (ram, 0x771818, 1) |  | (ram, 0x771818, 1), (register, 0x100, 1) | inferred |
| 18 | 0x77180c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x77180c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x771814 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x771814 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x771818 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x771818 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 24 | 0x771818 | (unique, 0xc000, 8) = ptradd((unique, 0x1000003c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 25 | 0x77181c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 26 | 0x771820 | if ((register, 0x100, 1)) goto (ram, 0x77182c, 1) |  | (ram, 0x77182c, 1), (register, 0x100, 1) | inferred |
| 27 | 0x771828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x771828 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x77182c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x77182c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 31 | 0x77182c | (unique, 0xc000, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 32 | 0x771830 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 33 | 0x771834 | if ((register, 0x100, 1)) goto (ram, 0x771840, 1) |  | (ram, 0x771840, 1), (register, 0x100, 1) | inferred |
| 34 | 0x77183c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x77183c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x771840 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x771840 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 38 | 0x771840 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 39 | 0x771844 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 40 | 0x771848 | if ((register, 0x100, 1)) goto (ram, 0x771854, 1) |  | (ram, 0x771854, 1), (register, 0x100, 1) | inferred |
| 41 | 0x771850 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x771850 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x771854 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 44 | 0x771854 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x771854 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x771854 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 47 | 0x771854 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x771854 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x68, 8) | inferred |
| 49 | 0x771858 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x77185c | if ((register, 0x101, 1)) goto (ram, 0x771880, 1) |  | (ram, 0x771880, 1), (register, 0x101, 1) | inferred |
| 51 | 0x771860 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x771860 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x771860 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 54 | 0x771860 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x68, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000e4, 8), (const, 0x68, 8) | inferred |
| 55 | 0x771860 | (unique, 0x10000134, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 56 | 0x771860 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x4, 8) | inferred |
| 57 | 0x771864 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x771868 | if ((register, 0x101, 1)) goto (ram, 0x771880, 1) |  | (ram, 0x771880, 1), (register, 0x101, 1) | inferred |
| 59 | 0x77186c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x77186c | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x77186c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 62 | 0x77186c | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x68, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000f4, 8), (const, 0x68, 8) | inferred |
| 63 | 0x77186c | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 64 | 0x77186c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 65 | 0x771870 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 66 | 0x771874 | if ((register, 0x101, 1)) goto (ram, 0x771880, 1) |  | (ram, 0x771880, 1), (register, 0x101, 1) | inferred |
| 67 | 0x77187c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x77187c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x771884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x771884 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7717ec\n0x7717f0"]
    BB1["Block 1\n0x7717f4\n0x7717f4"]
    BB2["Block 2\n0x771810\n0x771814"]
    BB3["Block 3\n0x7717f8\n0x771804"]
    BB4["Block 4\n0x771808\n0x77180c"]
    BB5["Block 5\n0x771818\n0x771820"]
    BB6["Block 6\n0x771824\n0x771828"]
    BB7["Block 7\n0x77182c\n0x771834"]
    BB8["Block 8\n0x771838\n0x77183c"]
    BB9["Block 9\n0x771840\n0x771848"]
    BB10["Block 10\n0x77184c\n0x771850"]
    BB11["Block 11\n0x771854\n0x77185c"]
    BB12["Block 12\n0x771860\n0x771868"]
    BB13["Block 13\n0x77186c\n0x771874"]
    BB14["Block 14\n0x771878\n0x77187c"]
    BB15["Block 15\n0x771880\n0x771884"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7717ec | 0x7717f0 | 0 | 2 |
| 1 | 0x7717f4 | 0x7717f4 | 1 | 2 |
| 2 | 0x771810 | 0x771814 | 1 | 0 |
| 3 | 0x7717f8 | 0x771804 | 1 | 2 |
| 4 | 0x771808 | 0x77180c | 1 | 0 |
| 5 | 0x771818 | 0x771820 | 1 | 2 |
| 6 | 0x771824 | 0x771828 | 1 | 0 |
| 7 | 0x77182c | 0x771834 | 1 | 2 |
| 8 | 0x771838 | 0x77183c | 1 | 0 |
| 9 | 0x771840 | 0x771848 | 1 | 2 |
| 10 | 0x77184c | 0x771850 | 1 | 0 |
| 11 | 0x771854 | 0x77185c | 1 | 2 |
| 12 | 0x771860 | 0x771868 | 1 | 2 |
| 13 | 0x77186c | 0x771874 | 1 | 2 |
| 14 | 0x771878 | 0x77187c | 1 | 0 |
| 15 | 0x771880 | 0x771884 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7717ec\n0x7717f3"]
    BB1["Block 1\n0x7717f4\n0x7717f7"]
    BB2["Block 2\n0x7717f8\n0x771807"]
    BB3["Block 3\n0x771808\n0x77180f"]
    BB4["Block 4\n0x771810\n0x771817"]
    BB5["Block 5\n0x771818\n0x771823"]
    BB6["Block 6\n0x771824\n0x77182b"]
    BB7["Block 7\n0x77182c\n0x771837"]
    BB8["Block 8\n0x771838\n0x77183f"]
    BB9["Block 9\n0x771840\n0x77184b"]
    BB10["Block 10\n0x77184c\n0x771853"]
    BB11["Block 11\n0x771854\n0x77185f"]
    BB12["Block 12\n0x771860\n0x77186b"]
    BB13["Block 13\n0x77186c\n0x771877"]
    BB14["Block 14\n0x771878\n0x77187f"]
    BB15["Block 15\n0x771880\n0x771887"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7717ec | 0x7717f3 | 2 |
| 1 | 0x7717f4 | 0x7717f7 | 1 |
| 2 | 0x7717f8 | 0x771807 | 4 |
| 3 | 0x771808 | 0x77180f | 2 |
| 4 | 0x771810 | 0x771817 | 2 |
| 5 | 0x771818 | 0x771823 | 3 |
| 6 | 0x771824 | 0x77182b | 2 |
| 7 | 0x77182c | 0x771837 | 3 |
| 8 | 0x771838 | 0x77183f | 2 |
| 9 | 0x771840 | 0x77184b | 3 |
| 10 | 0x77184c | 0x771853 | 2 |
| 11 | 0x771854 | 0x77185f | 3 |
| 12 | 0x771860 | 0x77186b | 3 |
| 13 | 0x77186c | 0x771877 | 3 |
| 14 | 0x771878 | 0x77187f | 2 |
| 15 | 0x771880 | 0x771887 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884930` | — | — | INDIRECTION | No | Yes |
| `0x902920` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
