# Function: `ProcessWheelRotation`

> **Qualified Name:** `CVehicle::ProcessWheelRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6994` |
| **Signature** | `float ProcessWheelRotation(CVehicle * this, tWheelState WheelState, CVector * vecForward, CVector * WheelSpeed, float fRadius)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7a6994` .. `0x7a69db` |

## Function Metadata

**Comment:**

Vehicle.cpp:1379
DWARF DIE: 11bc5a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float ProcessWheelRotation(CVehicle * this, tWheelState WheelState, CVector * vecForward, CVector * WheelSpeed, float fRadius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a6994
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float ProcessWheelRotation(CVehicle * this, tWheelState WheelState, CVector * vecForward, CVector * WheelSpeed, float fRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: tWheelState | tWheelState
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:1379
   DWARF DIE: 11bc5a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float ProcessWheelRotation(CVehicle * this, tWheelState WheelState,
   CVector * vecForward, CVector * WheelSpeed, float fRadius) */

float __thiscall
CVehicle::ProcessWheelRotation
          (CVehicle *this,tWheelState WheelState,CVector *vecForward,CVector *WheelSpeed,
          float fRadius)

{
                    /* Unresolved local var: float WheelPitchIncrement@[???] */
  if (WheelState == WS_SPINNING) {
    return -1.1;
  }
  if (WheelState == WS_LOCKED) {
    return 0.0;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  return (-((WheelSpeed->super_RwV3d).z * (vecForward->super_RwV3d).z) -
         ((WheelSpeed->super_RwV3d).y * (vecForward->super_RwV3d).y +
         (vecForward->super_RwV3d).x * (WheelSpeed->super_RwV3d).x)) / fRadius;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a6994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x7a6998` | **CBRANCH** | `` | `(ram, 0x7a69ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a699c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x7a69a0` | **CBRANCH** | `` | `(ram, 0x7a69b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a69a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7a69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 6 | `0x7a69b0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf8ccccd, 4)` | Direct copy/assignment of a value |
| 7 | `0x7a69b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 8 | `0x7a69b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 9 | `0x7a69b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x7a69b8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a69b8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a69b8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a69b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000011, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a69bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 15 | `0x7a69bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x7a69bc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a69bc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a69bc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a69bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000029, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a69c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7a69c0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a69c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a69c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x7a69c4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a69c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7a69c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 27 | `0x7a69cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x7a69cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x7a69d0` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 30 | `0x7a69d0` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 31 | `0x7a69d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x7a69d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 33 | `0x7a69d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| vecForward | (register, 0x4010, 8) | ? | — | 112 | 117 | 5 |
| WheelState | (register, 0x4008, 4) | ? | — | 5 | 16 | 11 |
| fRadius | (register, 0x5000, 4) | ? | — | 81 | 81 | 0 |
| WheelSpeed | (register, 0x4018, 8) | ? | — | 109 | 115 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| vecForward | CVector * | 1 |
| WheelState | tWheelState | 1 |
| fRadius | float | 1 |
| WheelSpeed | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fRadius | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a6994 | — |
| block_1 | BlockNode | B1 | 0x7a69ac | — |
| block_2 | BlockNode | B2 | 0x7a699c | — |
| block_3 | BlockNode | B3 | 0x7a69b8 | — |
| block_4 | BlockNode | B4 | 0x7a69a4 | — |
| stmt_0 | StmtNode | assignment | 0x7a6994 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7a6998 | 1 |
| expr_3 | ExprNode | None (ram, 0x7a69ac, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a699c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7a69a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a69b8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a69a4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | return | 0x7a69a8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a69b0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0xbf8ccccd, 4) | — | — |
| stmt_14 | StmtNode | return | 0x7a69b4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7a69b8 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7a69b8 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a69b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000009, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a69b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a69b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a69b8 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000011, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7a69bc | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7a69bc | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a69bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000021, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a69bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000029, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a69bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a69bc | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000029, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7a69c0 | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a69c0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a69c0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7a69c4 | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a69c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000049, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a69c4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a69c8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a69cc | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a69cc | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a69d0 | 29 |
| expr_59 | ExprNode | (unique, 0x199400, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a69d0 | 30 |
| expr_61 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a69d0 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x199500, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a69d4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | return | 0x7a69d8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a6994 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 1 | 0x7a6998 | if ((register, 0x108, 1)) goto (ram, 0x7a69ac, 1) |  | (ram, 0x7a69ac, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7a699c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 3 | 0x7a69a0 | if ((register, 0x108, 1)) goto (ram, 0x7a69b8, 1) |  | (ram, 0x7a69b8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7a69a4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7a69a8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 6 | 0x7a69b0 | (register, 0x5000, 4) = copy((const, 0xbf8ccccd, 4)) | (register, 0x5000, 4) | (const, 0xbf8ccccd, 4) | inferred |
| 7 | 0x7a69b4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 8 | 0x7a69b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 9 | 0x7a69b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x7a69b8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a69b8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a69b8 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a69b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000011, 8), (const, 0x4, 8) | inferred |
| 14 | 0x7a69bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 15 | 0x7a69bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x7a69bc | (unique, 0x10000021, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a69bc | (unique, 0x10000029, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a69bc | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a69bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000029, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7a69c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7a69c0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a69c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7a69c4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x7a69c4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7a69c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7a69c8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 27 | 0x7a69cc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x7a69cc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x7a69d0 | (unique, 0x199400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x199400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 30 | 0x7a69d0 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 31 | 0x7a69d0 | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x7a69d4 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7a69d8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6994\n0x7a6998"]
    BB1["Block 1\n0x7a69ac\n0x7a69b4"]
    BB2["Block 2\n0x7a699c\n0x7a69a0"]
    BB3["Block 3\n0x7a69b8\n0x7a69d8"]
    BB4["Block 4\n0x7a69a4\n0x7a69a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6994 | 0x7a6998 | 0 | 2 |
| 1 | 0x7a69ac | 0x7a69b4 | 1 | 0 |
| 2 | 0x7a699c | 0x7a69a0 | 1 | 2 |
| 3 | 0x7a69b8 | 0x7a69d8 | 1 | 0 |
| 4 | 0x7a69a4 | 0x7a69a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6994\n0x7a699b"]
    BB1["Block 1\n0x7a699c\n0x7a69a3"]
    BB2["Block 2\n0x7a69a4\n0x7a69ab"]
    BB3["Block 3\n0x7a69ac\n0x7a69b7"]
    BB4["Block 4\n0x7a69b8\n0x7a69db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a6994 | 0x7a699b | 2 |
| 1 | 0x7a699c | 0x7a69a3 | 2 |
| 2 | 0x7a69a4 | 0x7a69ab | 2 |
| 3 | 0x7a69ac | 0x7a69b7 | 3 |
| 4 | 0x7a69b8 | 0x7a69db | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | vecForward | CVector * |
| parameter | WheelState | tWheelState |
| parameter | fRadius | float |
| parameter | WheelSpeed | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessWheelRotation["ProcessWheelRotation"]
    ProcessWheelRotation_caller["ProcessWheelRotation"]
    ProcessWheelRotation_caller --> ProcessWheelRotation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWheelRotation` | `CVehicle` | `0x328730` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945448` | — | — | DATA | No | Yes |
| `0x32873c` | CVehicle::ProcessWheelRotation | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885838` | — | — | INDIRECTION | No | Yes |
| `0x906950` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
