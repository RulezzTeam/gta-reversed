# Function: `ShouldLoadGangAnims`

> **Qualified Name:** `CTaskComplexGangLeader::ShouldLoadGangAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72919c` |
| **Signature** | `bool8 ShouldLoadGangAnims(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x72919c` .. `0x72921f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:691
DWARF DIE: f95e3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72919c
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: bool8 ShouldLoadGangAnims(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:691
   DWARF DIE: f95e3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CTaskComplexGangLeader::ShouldLoadGangAnims(void)

{
  bool bVar1;
  CVehicle *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar2 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((pCVar2 != (CVehicle *)0x0 &&
       ((undefined1  [16])((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags &
       (undefined1  [16])0x100) != (undefined1  [16])0x0) &&
     (fVar3 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
     fVar4 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
     fVar5 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
     0.040000003 < fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5)) {
    return '\0';
  }
  bVar1 = CStreaming::IsVeryBusy();
  return ~bVar1 & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7291ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7291b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 2 | `0x7291b8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7291b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7291b8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7291bc` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7291bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7291c0` | **LOAD** | `(unique, 0x10000107, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 8 | `0x7291c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7291c4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7291c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7291c8` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000117, 16), (const, 0x100, 16)` | Bitwise AND |
| 12 | `0x7291c8` | **CAST** | `(unique, 0x10000117, 16)` | `(unique, 0x10000107, 16)` | Type cast without changing bit representation |
| 13 | `0x7291cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7291d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 15 | `0x7291d4` | **CBRANCH** | `` | `(ram, 0x729204, 1), (unique, 0x10000020, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7291d4` | **BOOL_AND** | `(unique, 0x10000020, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 17 | `0x7291d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 18 | `0x7291d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x7291d8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7291d8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7291d8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7291d8` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7291d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000005f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7291d8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000077, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7291d8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7291d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7291dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7291dc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7291dc` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x10000087, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7291dc` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7291dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7291e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x7291ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x7291ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x7291f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x7291f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x7291f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70b, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 38 | `0x7291f8` | **CBRANCH** | `` | `(ram, 0x729204, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x729200` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x729200` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x729200` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 42 | `0x72920c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 43 | `0x72920c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x729210` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 45 | `0x729214` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x72921c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x72921c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 48 | `0x72921c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NEGATE | Bitwise NOT (one's complement) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 26 | 273 | 247 |
| bVar1 | (register, 0x4000, 1) | ? | — | 123 | 241 | 118 |
| fVar4 | (register, 0x5020, 4) | ? | — | 69 | 87 | 18 |
| fVar3 | (register, 0x5000, 4) | ? | — | 63 | 92 | 29 |
| fVar5 | (register, 0x5040, 4) | ? | — | 75 | 94 | 19 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72919c | — |
| block_1 | BlockNode | B1 | 0x7291d8 | — |
| block_2 | BlockNode | B2 | 0x7291fc | — |
| block_3 | BlockNode | B3 | 0x729204 | — |
| stmt_0 | StmtNode | assignment | 0x7291ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x7291b8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7291b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7291b8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x7291b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7291bc | 5 |
| expr_11 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7291bc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003f, 8), (const, 0x584, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7291c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000107, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7291c4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7291c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7291c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x708, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7291c8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x10000117, 16), (const, 0x100, 16) | — | — |
| stmt_24 | StmtNode | assignment | 0x7291c8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000117, 16) (unique, 0x10000107, 16) | — | — |
| stmt_26 | StmtNode | assignment | 0x7291cc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7291d0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 16) | — | — |
| stmt_30 | StmtNode | branch | 0x7291d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x729204, 1), (unique, 0x10000020, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7291d4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000020, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7291d8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7291d8 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7291d8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7291d8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7291d8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7291d8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7291d8 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005f, 8), (const, 0x68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7291d8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000077, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7291d8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7291d8 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d7, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7291dc | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7291dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7291dc | 29 |
| expr_59 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x10000087, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7291dc | 30 |
| expr_61 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7291dc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7291e8 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7291ec | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7291ec | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7291f0 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7291f0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7291f8 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d23d70b, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7291f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x729204, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | return | 0x729200 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x729200 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x729200 | 41 |
| expr_83 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_84 | StmtNode | call | 0x72920c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72920c | 43 |
| expr_87 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x729210 | 44 |
| expr_89 | ExprNode | (unique, 0x56300, 1) (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x729214 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | return | 0x72921c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x72921c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x72921c | 48 |
| expr_97 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7291ac | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x7291b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 2 | 0x7291b8 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x7291b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x7291b8 | (unique, 0x10000037, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7291bc | (unique, 0x1000003f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7291bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003f, 8), (const, 0x584, 8) | inferred |
| 7 | 0x7291c0 | (unique, 0x10000107, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000107, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 8 | 0x7291c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7291c4 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7291c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x708, 8) | inferred |
| 11 | 0x7291c8 | (register, 0x4048, 8) = int_and((unique, 0x10000117, 16), (const, 0x100, 16)) | (register, 0x4048, 8) | (unique, 0x10000117, 16), (const, 0x100, 16) | inferred |
| 12 | 0x7291c8 | (unique, 0x10000117, 16) = cast((unique, 0x10000107, 16)) | (unique, 0x10000117, 16) | (unique, 0x10000107, 16) | inferred |
| 13 | 0x7291cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7291d0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 16) | inferred |
| 15 | 0x7291d4 | if ((unique, 0x10000020, 1)) goto (ram, 0x729204, 1) |  | (ram, 0x729204, 1), (unique, 0x10000020, 1) | inferred |
| 16 | 0x7291d4 | (unique, 0x10000020, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000020, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7291d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 18 | 0x7291d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x7291d8 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7291d8 | (unique, 0x1000006f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7291d8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7291d8 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7291d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005f, 8), (const, 0x68, 8) | inferred |
| 24 | 0x7291d8 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x68, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000077, 8), (const, 0x68, 8) | inferred |
| 25 | 0x7291d8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7291d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d7, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7291dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7291dc | (unique, 0x10000087, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7291dc | (unique, 0x100000c7, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x68, 8)) | (unique, 0x100000c7, 8) | (unique, 0x10000087, 8), (const, 0x68, 8) | inferred |
| 30 | 0x7291dc | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7291dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7291e8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x7291ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x7291ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x7291f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x7291f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x7291f8 | (unique, 0x2b00, 1) = float_less((const, 0x3d23d70b, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3d23d70b, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x7291f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x729204, 1) |  | (ram, 0x729204, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x729200 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x729200 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x729200 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 42 | 0x72920c | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 43 | 0x72920c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7b, 4) | inferred |
| 44 | 0x729210 | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 45 | 0x729214 | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 46 | 0x72921c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x72921c | (register, 0x4000, 1) = copy((unique, 0x24300, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1) | inferred |
| 48 | 0x72921c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72919c\n0x7291d4"]
    BB1["Block 1\n0x7291d8\n0x7291f8"]
    BB2["Block 2\n0x7291fc\n0x729200"]
    BB3["Block 3\n0x729204\n0x72921c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72919c | 0x7291d4 | 0 | 2 |
| 1 | 0x7291d8 | 0x7291f8 | 1 | 2 |
| 2 | 0x7291fc | 0x729200 | 1 | 0 |
| 3 | 0x729204 | 0x72921c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72919c\n0x7291d7"]
    BB1["Block 1\n0x7291d8\n0x7291fb"]
    BB2["Block 2\n0x7291fc\n0x729203"]
    BB3["Block 3\n0x729204\n0x72921f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72919c | 0x7291d7 | 15 |
| 1 | 0x7291d8 | 0x7291fb | 9 |
| 2 | 0x7291fc | 0x729203 | 2 |
| 3 | 0x729204 | 0x72921f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldLoadGangAnims["ShouldLoadGangAnims"]
    ShouldLoadGangAnims_caller["ShouldLoadGangAnims"]
    ShouldLoadGangAnims_caller --> ShouldLoadGangAnims
    IsVeryBusy_callee["IsVeryBusy"]
    ShouldLoadGangAnims -->|"call"| IsVeryBusy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShouldLoadGangAnims` | `CTaskComplexGangLeader` | `0x32adf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x72920c` | No | Yes | IsVeryBusy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467a8` | — | — | DATA | No | Yes |
| `0x32adfc` | CTaskComplexGangLeader::ShouldLoadGangAnims | CTaskComplexGangLeader | COMPUTED_CALL | Yes | Yes |
| `0x882330` | — | — | INDIRECTION | No | Yes |
| `0x8f8900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTaskComplexGangLeader::ShouldLoadGangAnims | CTaskComplexGangLeader | DATA | Yes | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
