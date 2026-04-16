# Function: `GetButtonSprintResults`

> **Qualified Name:** `CPlayerPed::GetButtonSprintResults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c41a0` |
| **Signature** | `float GetButtonSprintResults(CPlayerPed * this, eSprintType nSprintType)` |
| **Return Type** | `float` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6c41a0` .. `0x6c4203` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5551
DWARF DIE: e18dbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetButtonSprintResults(CPlayerPed * this, eSprintType nSprintType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c41a0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: float GetButtonSprintResults(CPlayerPed * this, eSprintType nSprintType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eSprintType | eSprintType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5551
   DWARF DIE: e18dbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetButtonSprintResults(CPlayerPed * this, eSprintType
   nSprintType) */

float __thiscall CPlayerPed::GetButtonSprintResults(CPlayerPed *this,eSprintType nSprintType)

{
  float fVar1;
  float fVar2;
  
  fVar1 = ((this->super_CPed).m_pPlayerData)->m_fSprintControlCounter;
  if (PLAYER_SPRINT_THRESHOLD < fVar1) {
    fVar1 = fVar1 / PLAYER_SPRINT_THRESHOLD + -1.0;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    return PLAYER_SPRINT_SET[nSprintType].fResultMult * fVar1 + 1.0;
  }
  fVar2 = 1.0;
  if (fVar1 <= 0.0) {
    fVar2 = 0.0;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c41a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c41a4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c41a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c41ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6c41ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c41b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x98c3d8, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6 | `0x6c41b8` | **CBRANCH** | `` | `(ram, 0x6c41f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c41c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6c41c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98c3d8, 4)` | Floating-point division |
| 9 | `0x6c41d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6c41d4` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x98c3dc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c41d4` | **PTRADD** | `(unique, 0x10000047, 8)` | `(unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6c41d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c41d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 14 | `0x6c41e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 15 | `0x6c41e0` | **CBRANCH** | `` | `(ram, 0x6c41e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6c41e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x6c41e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6c41e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x6c41e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 20 | `0x6c41ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 21 | `0x6c41ec` | **COPY** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4)` | Direct copy/assignment of a value |
| 22 | `0x6c41fc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 23 | `0x6c41fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x6c41fc` | **CBRANCH** | `` | `(ram, 0x6c4200, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6c41fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x6c4200` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 27 | `0x6c4200` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6c4200` | **COPY** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 132 | 144 | 12 |
| fVar2 | (register, 0x5000, 4) | ? | — | 120 | 144 | 24 |
| fVar2 | (register, 0x5000, 4) | ? | — | 126 | 144 | 18 |
| fVar1 | (register, 0x5000, 4) | ? | — | 6 | 118 | 112 |
| fVar1 | (register, 0x5000, 4) | ? | — | 88 | 145 | 57 |
| fVar1 | (register, 0x5000, 4) | ? | — | 60 | 145 | 85 |
| fVar1 | (register, 0x5000, 4) | ? | — | 78 | 145 | 67 |
| this | (register, 0x4000, 8) | ? | — | 186 | 186 | 0 |
| nSprintType | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| nSprintType | eSprintType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x6c4200 | RETURN@0x6c4200 |
| fVar1 | (register, 0x5000, 4) | 0x6c41e4 | FLOAT_MULT@0x6c41e8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c41a0 | — |
| block_1 | BlockNode | B1 | 0x6c41f0 | — |
| block_2 | BlockNode | B2 | 0x6c41fc | — |
| block_3 | BlockNode | B3 | 0x6c4200 | — |
| block_4 | BlockNode | B4 | 0x6c41bc | — |
| block_5 | BlockNode | B5 | 0x6c41e0 | — |
| block_6 | BlockNode | B6 | 0x6c41e4 | — |
| stmt_0 | StmtNode | load | 0x6c41a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c41a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c41a4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c41ac | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c41ac | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c41b8 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (ram, 0x98c3d8, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6c41b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c41f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c41c4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c41c8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98c3d8, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6c41d4 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c41d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x98c3dc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c41d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000047, 8) (unique, 0x10000017, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x6c41d4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c41d8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c41e0 | 14 |
| expr_29 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6c41e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6c41e4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c41e0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c41e4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c41e8 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c41e8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | return | 0x6c41ec | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c41ec | 21 |
| expr_43 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c41fc | 22 |
| expr_45 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c41fc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6c41fc | 24 |
| expr_49 | ExprNode | None (ram, 0x6c4200, 1), (unique, 0x4100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c41fc | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | return | 0x6c4200 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c4200 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c4200 | 28 |
| expr_57 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c41a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c41a4 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c41a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c41ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6c41ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 5 | 0x6c41b8 | (unique, 0x2b00, 1) = float_less((ram, 0x98c3d8, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0x98c3d8, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x6c41b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c41f0, 1) |  | (ram, 0x6c41f0, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x6c41c4 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x6c41c8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (ram, 0x98c3d8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98c3d8, 4) | inferred |
| 9 | 0x6c41d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6c41d4 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x98c3dc, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x98c3dc, 8) | inferred |
| 11 | 0x6c41d4 | (unique, 0x10000047, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000047, 8) | (unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6c41d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x6c41d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 14 | 0x6c41e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6c41e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c41e4, 1) |  | (ram, 0x6c41e4, 1), (unique, 0x177b00, 1) | inferred |
| 16 | 0x6c41e0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x6c41e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x6c41e8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x6c41e8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 20 | 0x6c41ec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 21 | 0x6c41ec | (ram, 0x98c3d8, 4) = copy((ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4) | inferred |
| 22 | 0x6c41fc | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6c41fc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x6c41fc | if ((unique, 0x4100, 1)) goto (ram, 0x6c4200, 1) |  | (ram, 0x6c4200, 1), (unique, 0x4100, 1) | inferred |
| 25 | 0x6c41fc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x6c4200 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 27 | 0x6c4200 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x6c4200 | (ram, 0x98c3d8, 4) = copy((ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6c41a0\n0x6c41b8"]
    BB1["Block 1\n0x6c41f0\n0x6c41fc"]
    BB2["Block 2\n0x6c41fc\n0x6c41fc"]
    BB3["Block 3\n0x6c4200\n0x6c4200"]
    BB4["Block 4\n0x6c41bc\n0x6c41e0"]
    BB5["Block 5\n0x6c41e0\n0x6c41e0"]
    BB6["Block 6\n0x6c41e4\n0x6c41ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c41a0 | 0x6c41b8 | 0 | 2 |
| 1 | 0x6c41f0 | 0x6c41fc | 1 | 2 |
| 2 | 0x6c41fc | 0x6c41fc | 1 | 1 |
| 3 | 0x6c4200 | 0x6c4200 | 2 | 0 |
| 4 | 0x6c41bc | 0x6c41e0 | 1 | 2 |
| 5 | 0x6c41e0 | 0x6c41e0 | 1 | 1 |
| 6 | 0x6c41e4 | 0x6c41ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c41a0\n0x6c41bb"]
    BB1["Block 1\n0x6c41bc\n0x6c41ef"]
    BB2["Block 2\n0x6c41f0\n0x6c4203"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c41a0 | 0x6c41bb | 7 |
| 1 | 0x6c41bc | 0x6c41ef | 13 |
| 2 | 0x6c41f0 | 0x6c4203 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | nSprintType | eSprintType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetButtonSprintResults["GetButtonSprintResults"]
    GetButtonSprintResults_caller["GetButtonSprintResults"]
    GetButtonSprintResults_caller --> GetButtonSprintResults
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetButtonSprintResults` | `CPlayerPed` | `0x319830` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dcc8` | — | — | DATA | No | Yes |
| `0x31983c` | CPlayerPed::GetButtonSprintResults | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e080` | — | — | INDIRECTION | No | Yes |
| `0x8e7918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CPlayerPed::GetButtonSprintResults | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
