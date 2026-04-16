# Function: `VectorToAnglesRotXRotZ`

> **Qualified Name:** `CIdleCam::VectorToAnglesRotXRotZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2b6c` |
| **Signature** | `void VectorToAnglesRotXRotZ(CIdleCam * this, CVector * pV, float * pA, float * pB)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5b2b6c` .. `0x5b2bcb` |

## Function Metadata

**Comment:**

Camera.cpp:3252
DWARF DIE: 97da5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void VectorToAnglesRotXRotZ(CIdleCam * this, CVector * pV, float * pA, float * pB)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b2b6c
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void VectorToAnglesRotXRotZ(CIdleCam * this, CVector * pV, float * pA, float * pB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: CVector * | CVector
 * TYPE: float * | float
 * TYPE: CIdleCam * | CIdleCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:3252
   DWARF DIE: 97da5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void VectorToAnglesRotXRotZ(CIdleCam * this, CVector * pV, float * pA,
   float * pB) */

void __thiscall CIdleCam::VectorToAnglesRotXRotZ(CIdleCam *this,CVector *pV,float *pA,float *pB)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float gd@[???] */
  fVar1 = CGeneral::GetATanOfXY((pV->super_RwV3d).x,(pV->super_RwV3d).y);
  *pB = fVar1 + 3.1415927;
  fVar2 = (pV->super_RwV3d).x;
  fVar1 = (pV->super_RwV3d).y;
  fVar1 = CGeneral::GetATanOfXY(SQRT(fVar1 * fVar1 + fVar2 * fVar2),(pV->super_RwV3d).z);
  *pA = fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2b80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 1 | `0x5b2b80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x5b2b80` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b2b80` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b2b80` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b2b80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000001a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b2b8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 7 | `0x5b2b98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 8 | `0x5b2b9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x5b2ba0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 10 | `0x5b2ba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x5b2ba0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b2ba0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b2ba0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b2ba0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000032, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b2ba4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x5b2ba4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b2ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b2ba8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x5b2bac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x5b2bac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x5b2bb0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 22 | `0x5b2bb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 23 | `0x5b2bb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x5b2bc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pV | (register, 0x4008, 8) | ? | — | 166 | 172 | 6 |
| pB | (register, 0x4018, 8) | ? | — | 52 | 52 | 0 |
| pA | (register, 0x4010, 8) | ? | — | 86 | 86 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 38 | 46 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 60 | 71 | 11 |
| fVar1 | (register, 0x5000, 4) | ? | — | 84 | 86 | 2 |
| fVar2 | (register, 0x5040, 4) | ? | — | 54 | 76 | 22 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pV | CVector * | 1 |
| pB | float * | 1 |
| pA | float * | 1 |
| this | CIdleCam * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b2b6c | — |
| stmt_0 | StmtNode | load | 0x5b2b80 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5b2b80 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b2b80 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b2b80 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b2b80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2b80 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000001a, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5b2b8c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2b98 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5b2b9c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x5b2ba0 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5b2ba0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b2ba0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b2ba0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b2ba0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2ba0 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000032, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5b2ba4 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b2ba4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b2ba4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b2ba8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b2bac | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b2bac | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b2bb0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5b2bb4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_46 | StmtNode | store | 0x5b2bb8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | return | 0x5b2bc8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2b80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 1 | 0x5b2b80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x5b2b80 | (unique, 0x10000012, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b2b80 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b2b80 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5b2b80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000001a, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5b2b8c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x5b2b98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 8 | 0x5b2b9c | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 9 | 0x5b2ba0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 10 | 0x5b2ba0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x5b2ba0 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b2ba0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5b2ba0 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5b2ba0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000032, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5b2ba4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x5b2ba4 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5b2ba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5b2ba8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x5b2bac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x5b2bac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x5b2bb0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x5b2bb4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x5b2bb8 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 24 | 0x5b2bc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2b6c\n0x5b2bc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2b6c | 0x5b2bc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2b6c\n0x5b2bcb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b2b6c | 0x5b2bcb | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pV | CVector * |
| parameter | pB | float * |
| parameter | pA | float * |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VectorToAnglesRotXRotZ["VectorToAnglesRotXRotZ"]
    GetATanOfXY_callee["GetATanOfXY"]
    VectorToAnglesRotXRotZ -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    VectorToAnglesRotXRotZ -->|"call"| GetATanOfXY_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b2b8c` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b2bb4` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b28` | — | — | INDIRECTION | No | Yes |
| `0x8ccd68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CIdleCam::VectorToAnglesRotXRotZ | CIdleCam | WRITE | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

