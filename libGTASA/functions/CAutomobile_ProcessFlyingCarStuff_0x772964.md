# Function: `ProcessFlyingCarStuff`

> **Qualified Name:** `CAutomobile::ProcessFlyingCarStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x772964` |
| **Signature** | `void ProcessFlyingCarStuff(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x772964` .. `0x7729eb` |

## Function Metadata

**Comment:**

Automobile.cpp:3445
DWARF DIE: 10cf446
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessFlyingCarStuff(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x772964
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessFlyingCarStuff(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlyingControl @ 0x31c870 | CVehicle
 * TYPE: byte | byte
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3445
   DWARF DIE: 10cf446
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessFlyingCarStuff(CAutomobile * this) */

void __thiscall CAutomobile::ProcessFlyingCarStuff(CAutomobile *this)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  bVar1 = (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3;
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
  if ((((bVar1 < 9) && ((1 << (ulong)bVar1 & 0x109U) != 0)) &&
      (CCheat::m_aCheatsActive[0x38] != '\0')) &&
     ((0.0 < CTimer::ms_fTimeStep &&
      (fVar3 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
      fVar2 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
      fVar4 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
      0.0 < SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4))))) {
    CVehicle::FlyingControl
              (&this->super_CVehicle,FLIGHTMODEL_PLANE,-9999.99,-9999.99,-9999.99,-9999.99);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x772964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x772964` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x772964` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x772964` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x772964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x772968` | **INT_ZEXT** | `(unique, 0x10000021, 8)` | `(unique, 0x10000039, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x772968` | **INT_RIGHT** | `(unique, 0x10000039, 1)` | `(unique, 0x10000141, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x772968` | **CAST** | `(unique, 0x10000141, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x772970` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000039, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 9 | `0x772970` | **CBRANCH** | `` | `(ram, 0x7729e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x772978` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x10000021, 8)` | Left bit shift |
| 11 | `0x772980` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x109, 4)` | Bitwise AND |
| 12 | `0x772984` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x772984` | **CBRANCH** | `` | `(ram, 0x7729e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x772994` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76918, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x772994` | **CBRANCH** | `` | `(ram, 0x7729e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7729a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcdc580, 4)` | Floating-point less-than |
| 17 | `0x7729a8` | **CBRANCH** | `` | `(ram, 0x7729e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7729ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 19 | `0x7729ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x7729ac` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7729ac` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7729ac` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7729ac` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7729ac` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7729ac` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7729ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7729ac` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000b1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7729ac` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7729ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000111, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7729b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7729b0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7729b0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7729b0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000c1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7729b0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7729b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7729b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x7729b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x7729b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x7729bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x7729bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x7729c0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 42 | `0x7729c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 43 | `0x7729c8` | **CBRANCH** | `` | `(ram, 0x7729e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7729e4` | **CALL** | `` | `(ram, 0x31c870, 8), (unique, 0x10000142, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 45 | `0x7729e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x7729e4` | **INDIRECT** | `(ram, 0xa76918, 1)` | `(ram, 0xa76918, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7729e4` | **COPY** | `(ram, 0xa76918, 1)` | `(ram, 0xa76918, 1)` | Direct copy/assignment of a value |
| 48 | `0x7729e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7729e4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 50 | `0x7729e4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x7729e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x7729e8` | **COPY** | `(ram, 0xa76918, 1)` | `(ram, 0xa76918, 1)` | Direct copy/assignment of a value |
| 53 | `0x7729e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000039, 1) | ? | — | 3 | 275 | 272 |
| this | (register, 0x4000, 8) | ? | — | 290 | 323 | 33 |
| fVar3 | (register, 0x5020, 4) | ? | — | 62 | 84 | 22 |
| fVar2 | (register, 0x5000, 4) | ? | — | 68 | 79 | 11 |
| fVar4 | (register, 0x5040, 4) | ? | — | 74 | 86 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x772964 | — |
| block_1 | BlockNode | B1 | 0x772974 | — |
| block_2 | BlockNode | B2 | 0x772988 | — |
| block_3 | BlockNode | B3 | 0x772998 | — |
| block_4 | BlockNode | B4 | 0x7729ac | — |
| block_5 | BlockNode | B5 | 0x7729cc | — |
| block_6 | BlockNode | B6 | 0x7729e8 | — |
| stmt_0 | StmtNode | load | 0x772964 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x772964 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x772964 | 2 |
| expr_5 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x772964 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x772964 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d1, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x772968 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000039, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x772968 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000141, 1), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x772968 | 7 |
| expr_15 | ExprNode | (unique, 0x10000141, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x772970 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000039, 1), (const, 0x9, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x772970 | 9 |
| expr_19 | ExprNode | None (ram, 0x7729e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x772978 | 10 |
| expr_21 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x772980 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x109, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x772984 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x772984 | 13 |
| expr_27 | ExprNode | None (ram, 0x7729e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x772994 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76918, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x772994 | 15 |
| expr_31 | ExprNode | None (ram, 0x7729e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7729a8 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7729a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x7729e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7729ac | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7729ac | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7729ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7729ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7729ac | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7729ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7729ac | 24 |
| expr_49 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7729ac | 25 |
| expr_51 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7729ac | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a1, 8), (const, 0x68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7729ac | 27 |
| expr_55 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000b1, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7729ac | 28 |
| expr_57 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7729ac | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000111, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7729b0 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7729b0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7729b0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7729b0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000c1, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7729b0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7729b0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7729b4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7729b8 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7729b8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7729bc | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7729bc | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7729c0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7729c8 | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7729c8 | 43 |
| expr_87 | ExprNode | None (ram, 0x7729e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | call | 0x7729e4 | 44 |
| expr_89 | ExprNode | None (ram, 0x31c870, 8), (unique, 0x10000142, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_90 | StmtNode | return | 0x7729e4 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7729e4 | 46 |
| expr_93 | ExprNode | (ram, 0xa76918, 1) (ram, 0xa76918, 1), (const, 0x80, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7729e4 | 47 |
| expr_95 | ExprNode | (ram, 0xa76918, 1) (ram, 0xa76918, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7729e4 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7729e4 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7729e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | return | 0x7729e8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7729e8 | 52 |
| expr_105 | ExprNode | (ram, 0xa76918, 1) (ram, 0xa76918, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7729e8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x772964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x772964 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x772964 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 3 | 0x772964 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 4 | 0x772964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d1, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x772968 | (unique, 0x10000021, 8) = int_zext((unique, 0x10000039, 1)) | (unique, 0x10000021, 8) | (unique, 0x10000039, 1) | inferred |
| 6 | 0x772968 | (unique, 0x10000039, 1) = int_right((unique, 0x10000141, 1), (const, 0x3, 4)) | (unique, 0x10000039, 1) | (unique, 0x10000141, 1), (const, 0x3, 4) | inferred |
| 7 | 0x772968 | (unique, 0x10000141, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000141, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x772970 | (unique, 0x1d00, 1) = int_less((unique, 0x10000039, 1), (const, 0x9, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000039, 1), (const, 0x9, 1) | inferred |
| 9 | 0x772970 | if ((unique, 0x1d00, 1)) goto (ram, 0x7729e8, 1) |  | (ram, 0x7729e8, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x772978 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x10000021, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x10000021, 8) | inferred |
| 11 | 0x772980 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x109, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x109, 4) | inferred |
| 12 | 0x772984 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 13 | 0x772984 | if ((unique, 0x31500, 1)) goto (ram, 0x7729e8, 1) |  | (ram, 0x7729e8, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x772994 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76918, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76918, 1), (const, 0x0, 1) | inferred |
| 15 | 0x772994 | if ((unique, 0x31500, 1)) goto (ram, 0x7729e8, 1) |  | (ram, 0x7729e8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x7729a8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcdc580, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcdc580, 4) | inferred |
| 17 | 0x7729a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7729e8, 1) |  | (ram, 0x7729e8, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x7729ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 19 | 0x7729ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x7729ac | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7729ac | (unique, 0x10000061, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7729ac | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7729ac | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7729ac | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7729ac | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7729ac | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a1, 8), (const, 0x68, 8) | inferred |
| 27 | 0x7729ac | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x68, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000b1, 8), (const, 0x68, 8) | inferred |
| 28 | 0x7729ac | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7729ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000111, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7729b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7729b0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7729b0 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7729b0 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x68, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000c1, 8), (const, 0x68, 8) | inferred |
| 34 | 0x7729b0 | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7729b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7729b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x7729b8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x7729b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x7729bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x7729bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x7729c0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x7729c8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x7729c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7729e8, 1) |  | (ram, 0x7729e8, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x7729e4 | (ram, 0x31c870, 8)((unique, 0x10000142, 8), (const, 0x3, 4), (const, 0xc61c3ff6, 4), (const, 0xc61c3ff6, 4), (const, 0xc61c3ff6, 4), (const, 0xc61c3ff6, 4)) |  | (ram, 0x31c870, 8), (unique, 0x10000142, 8), (const, 0x3, 4), (cons... | inferred |
| 45 | 0x7729e4 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x7729e4 | (ram, 0xa76918, 1) = indirect((ram, 0xa76918, 1), (const, 0x80, 4)) | (ram, 0xa76918, 1) | (ram, 0xa76918, 1), (const, 0x80, 4) | inferred |
| 47 | 0x7729e4 | (ram, 0xa76918, 1) = copy((ram, 0xa76918, 1)) | (ram, 0xa76918, 1) | (ram, 0xa76918, 1) | inferred |
| 48 | 0x7729e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x80, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x80, 4) | inferred |
| 49 | 0x7729e4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 50 | 0x7729e4 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x7729e8 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x7729e8 | (ram, 0xa76918, 1) = copy((ram, 0xa76918, 1)) | (ram, 0xa76918, 1) | (ram, 0xa76918, 1) | inferred |
| 53 | 0x7729e8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x772964\n0x772970"]
    BB1["Block 1\n0x772974\n0x772984"]
    BB2["Block 2\n0x772988\n0x772994"]
    BB3["Block 3\n0x772998\n0x7729a8"]
    BB4["Block 4\n0x7729ac\n0x7729c8"]
    BB5["Block 5\n0x7729cc\n0x7729e4"]
    BB6["Block 6\n0x7729e8\n0x7729e8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x772964 | 0x772970 | 0 | 2 |
| 1 | 0x772974 | 0x772984 | 1 | 2 |
| 2 | 0x772988 | 0x772994 | 1 | 2 |
| 3 | 0x772998 | 0x7729a8 | 1 | 2 |
| 4 | 0x7729ac | 0x7729c8 | 1 | 2 |
| 5 | 0x7729cc | 0x7729e4 | 1 | 0 |
| 6 | 0x7729e8 | 0x7729e8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x772964\n0x772973"]
    BB1["Block 1\n0x772974\n0x772987"]
    BB2["Block 2\n0x772988\n0x772997"]
    BB3["Block 3\n0x772998\n0x7729ab"]
    BB4["Block 4\n0x7729ac\n0x7729cb"]
    BB5["Block 5\n0x7729cc\n0x7729e7"]
    BB6["Block 6\n0x7729e8\n0x7729eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x772964 | 0x772973 | 4 |
| 1 | 0x772974 | 0x772987 | 5 |
| 2 | 0x772988 | 0x772997 | 4 |
| 3 | 0x772998 | 0x7729ab | 5 |
| 4 | 0x7729ac | 0x7729cb | 8 |
| 5 | 0x7729cc | 0x7729e7 | 7 |
| 6 | 0x7729e8 | 0x7729eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c870, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessFlyingCarStuff["ProcessFlyingCarStuff"]
    FlyingControl_callee["FlyingControl"]
    ProcessFlyingCarStuff -->|"call"| FlyingControl_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlyingControl` | `CVehicle` | `0x31c870` | `0x7729e4` | No | Yes | FlyingControl |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884960` | — | — | INDIRECTION | No | Yes |
| `0x9029f0` | — | — | DATA | No | Yes |
| `0x93d030` | — | — | DATA | No | Yes |
| `0x93bd78` | — | — | DATA | No | Yes |
| `0x93c940` | — | — | DATA | No | Yes |
| `0x93cde0` | — | — | DATA | No | Yes |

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
