# Function: `GetDopplerRelativeFrequency`

> **Qualified Name:** `CAEAudioEnvironment::GetDopplerRelativeFrequency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c208` |
| **Signature** | `float GetDopplerRelativeFrequency(float fOldDistance, float fNewDistance, UInt32 TimeOldDistanceUpdated, UInt32 TimeNewDistanceUpdated, float fDopplerScale)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x56c208` .. `0x56c2df` |

## Function Metadata

**Comment:**

AEAudioEnvironment.cpp:49
DWARF DIE: 86f2cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c208
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: float GetDopplerRelativeFrequency(float fOldDistance, float fNewDistance, UInt32 TimeOldDistanceUpdated, UInt32 TimeNewDistanceUpdated, float fDopplerScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get_Just_Switched_Status @ 0x32c210 | CCamera
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEAudioEnvironment.cpp:49
   DWARF DIE: 86f2cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CAEAudioEnvironment::GetDopplerRelativeFrequency
                (float fOldDistance,float fNewDistance,UInt32 TimeOldDistanceUpdated,
                UInt32 TimeNewDistanceUpdated,float fDopplerScale)

{
  bool8 bVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float fDistanceChange@[???]
                       Unresolved local var: UInt32 TimeStep@[???]
                       Unresolved local var: float fRelativeVelocityMpS@[???]
                       Unresolved local var: float fAbsRelativeVelocityMpS@[???] */
  bVar1 = CCamera::Get_Just_Switched_Status(&TheCamera);
  fVar2 = 1.0;
  if ((((TimeOldDistanceUpdated <= TimeNewDistanceUpdated &&
         TimeNewDistanceUpdated - TimeOldDistanceUpdated != 0) &&
       (fNewDistance - fOldDistance != 0.0)) && (fDopplerScale != 0.0)) &&
     ((bVar1 == '\0' &&
      (fVar3 = (((fNewDistance - fOldDistance) * 1000.0) /
               (float)(TimeNewDistanceUpdated - TimeOldDistanceUpdated)) * fDopplerScale,
      ABS(fVar3) < 340.0)))) {
    if (0.0 <= fVar3) {
      fVar3 = (float)NEON_fminnm(fVar3,0x420c0000);
    }
    fVar2 = 340.0 / (fVar3 + 340.0);
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c238` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c210, 8), (unique, 0x1000004e, 8)` | Direct function call |
| 1 | `0x56c238` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56c23c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3 | `0x56c23c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer subtraction |
| 4 | `0x56c23c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x56c240` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x56c244` | **CBRANCH** | `` | `(ram, 0x56c2cc, 1), (unique, 0x10000025, 1)` | Conditional branch based on boolean condition |
| 7 | `0x56c244` | **BOOL_AND** | `(unique, 0x10000025, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 8 | `0x56c248` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 9 | `0x56c24c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 10 | `0x56c250` | **CBRANCH** | `` | `(ram, 0x56c2cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 11 | `0x56c254` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 12 | `0x56c258` | **CBRANCH** | `` | `(ram, 0x56c2cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 13 | `0x56c260` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x56c260` | **CBRANCH** | `` | `(ram, 0x56c2cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x56c270` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x56c278` | **INT2FLOAT** | `(unique, 0x10000041, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 17 | `0x56c27c` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 18 | `0x56c284` | **FLOAT_DIV** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000041, 4)` | Floating-point division |
| 19 | `0x56c28c` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x56c294` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(unique, 0x10000039, 4)` | Floating-point absolute value |
| 21 | `0x56c298` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x43aa0000, 4)` | Floating-point less-than |
| 22 | `0x56c29c` | **CBRANCH** | `` | `(ram, 0x56c2cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56c2a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x10000039, 4)` | Floating-point less-than-or-equal |
| 24 | `0x56c2a4` | **CBRANCH** | `` | `(ram, 0x56c2b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56c2c0` | **CALLOTHER** | `(unique, 0x10000056, 4)` | `(const, 0xa9, 4), (unique, 0x10000039, 4), (const, 0x420c0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x56c2c0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| 27 | `0x56c2c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43aa0000, 4)` | Floating-point addition |
| 28 | `0x56c2c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x56c2c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x43aa0000, 4), (register, 0x5000, 4)` | Floating-point division |
| 30 | `0x56c2cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x56c2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 95 | 55 |
| fDopplerScale | (register, 0x5040, 4) | ? | — | 447 | 489 | 42 |
| TimeNewDistanceUpdated | (register, 0x4008, 4) | ? | — | 42 | 44 | 2 |
| fOldDistance | (register, 0x5000, 4) | ? | — | 60 | 60 | 0 |
| TimeOldDistanceUpdated | (register, 0x4000, 4) | ? | — | 42 | 44 | 2 |
| fVar3 | (unique, 0x10000039, 4) | ? | — | 145 | 489 | 344 |
| fVar3 | (register, 0x5000, 4) | ? | — | 199 | 324 | 125 |
| fVar3 | (register, 0x5000, 4) | ? | — | 324 | 499 | 175 |
| fNewDistance | (register, 0x5020, 4) | ? | — | 60 | 60 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 238 | 325 | 87 |
| fVar2 | (register, 0x5000, 4) | ? | — | 52 | 325 | 273 |
| fVar2 | (register, 0x5000, 4) | ? | — | 204 | 325 | 121 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fDopplerScale | float | 1 |
| TimeNewDistanceUpdated | typedef UInt32 dword | 1 |
| fOldDistance | float | 1 |
| TimeOldDistanceUpdated | typedef UInt32 dword | 1 |
| fNewDistance | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fOldDistance | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x56c2c4 | FLOAT_ADD@0x56c2c4 |
| fVar2 | (register, 0x5000, 4) | 0x56c2cc | RETURN@0x56c2dc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c208 | — |
| block_1 | BlockNode | B1 | 0x56c248 | — |
| block_2 | BlockNode | B2 | 0x56c254 | — |
| block_3 | BlockNode | B3 | 0x56c25c | — |
| block_4 | BlockNode | B4 | 0x56c264 | — |
| block_5 | BlockNode | B5 | 0x56c2a0 | — |
| block_6 | BlockNode | B6 | 0x56c2b8 | — |
| block_7 | BlockNode | B7 | 0x56c2c4 | — |
| block_8 | BlockNode | B8 | 0x56c2cc | — |
| stmt_0 | StmtNode | call | 0x56c238 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32c210, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56c238 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56c23c | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56c23c | 3 |
| expr_7 | ExprNode | (unique, 0x7b600, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56c23c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56c240 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x56c244 | 6 |
| expr_13 | ExprNode | None (ram, 0x56c2cc, 1), (unique, 0x10000025, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x56c244 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56c248 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56c24c | 9 |
| expr_19 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x56c250 | 10 |
| expr_21 | ExprNode | None (ram, 0x56c2cc, 1), (register, 0x101, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x56c254 | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x56c258 | 12 |
| expr_25 | ExprNode | None (ram, 0x56c2cc, 1), (register, 0x101, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x56c260 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x56c260 | 14 |
| expr_29 | ExprNode | None (ram, 0x56c2cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x56c270 | 15 |
| expr_31 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x7b600, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56c278 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56c27c | 17 |
| expr_35 | ExprNode | (unique, 0x10000031, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56c284 | 18 |
| expr_37 | ExprNode | (unique, 0x10000035, 4) (unique, 0x10000031, 4), (unique, 0x10000041, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56c28c | 19 |
| expr_39 | ExprNode | (unique, 0x10000039, 4) (unique, 0x10000035, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56c294 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (unique, 0x10000039, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56c298 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x43aa0000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x56c29c | 22 |
| expr_45 | ExprNode | None (ram, 0x56c2cc, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x56c2a0 | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (unique, 0x10000039, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x56c2a4 | 24 |
| expr_49 | ExprNode | None (ram, 0x56c2b8, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | call | 0x56c2c0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000056, 4) (const, 0xa9, 4), (unique, 0x10000039, 4), (const, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x56c2c0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x10000056, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56c2c4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43aa0000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56c2c4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000039, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56c2c8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x43aa0000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56c2cc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_62 | StmtNode | return | 0x56c2dc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c238 | (register, 0x4000, 1) = (ram, 0x32c210, 8)((unique, 0x1000004e, 8)) | (register, 0x4000, 1) | (ram, 0x32c210, 8), (unique, 0x1000004e, 8) | inferred |
| 1 | 0x56c238 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 2 | 0x56c23c | (register, 0x105, 1) = int_lessequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x56c23c | (unique, 0x7b600, 4) = (register, 0x4008, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | exact |
| 4 | 0x56c23c | (register, 0x108, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 5 | 0x56c240 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 6 | 0x56c244 | if ((unique, 0x10000025, 1)) goto (ram, 0x56c2cc, 1) |  | (ram, 0x56c2cc, 1), (unique, 0x10000025, 1) | inferred |
| 7 | 0x56c244 | (unique, 0x10000025, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000025, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 8 | 0x56c248 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x56c24c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 10 | 0x56c250 | if ((register, 0x101, 1)) goto (ram, 0x56c2cc, 1) |  | (ram, 0x56c2cc, 1), (register, 0x101, 1) | inferred |
| 11 | 0x56c254 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 12 | 0x56c258 | if ((register, 0x101, 1)) goto (ram, 0x56c2cc, 1) |  | (ram, 0x56c2cc, 1), (register, 0x101, 1) | inferred |
| 13 | 0x56c260 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x56c260 | if ((unique, 0x31300, 1)) goto (ram, 0x56c2cc, 1) |  | (ram, 0x56c2cc, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x56c270 | (unique, 0x2b9700, 8) = int_zext((unique, 0x7b600, 4)) | (unique, 0x2b9700, 8) | (unique, 0x7b600, 4) | inferred |
| 16 | 0x56c278 | (unique, 0x10000041, 4) = int2float((unique, 0x2b9700, 8)) | (unique, 0x10000041, 4) | (unique, 0x2b9700, 8) | inferred |
| 17 | 0x56c27c | (unique, 0x10000031, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (unique, 0x10000031, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 18 | 0x56c284 | (unique, 0x10000035, 4) = float_div((unique, 0x10000031, 4), (unique, 0x10000041, 4)) | (unique, 0x10000035, 4) | (unique, 0x10000031, 4), (unique, 0x10000041, 4) | inferred |
| 19 | 0x56c28c | (unique, 0x10000039, 4) = float_mult((unique, 0x10000035, 4), (register, 0x5040, 4)) | (unique, 0x10000039, 4) | (unique, 0x10000035, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x56c294 | (register, 0x5060, 4) = float_abs((unique, 0x10000039, 4)) | (register, 0x5060, 4) | (unique, 0x10000039, 4) | inferred |
| 21 | 0x56c298 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x43aa0000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x43aa0000, 4) | inferred |
| 22 | 0x56c29c | if ((register, 0x100, 1)) goto (ram, 0x56c2cc, 1) |  | (ram, 0x56c2cc, 1), (register, 0x100, 1) | inferred |
| 23 | 0x56c2a0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x10000039, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x10000039, 4) | inferred |
| 24 | 0x56c2a4 | if ((register, 0x100, 1)) goto (ram, 0x56c2b8, 1) |  | (ram, 0x56c2b8, 1), (register, 0x100, 1) | inferred |
| 25 | 0x56c2c0 | (unique, 0x10000056, 4) = (const, 0xa9, 4)((unique, 0x10000039, 4), (const, 0x420c0000, 4)) | (unique, 0x10000056, 4) | (const, 0xa9, 4), (unique, 0x10000039, 4), (const, 0x420c0000, 4) | inferred |
| 26 | 0x56c2c0 | (register, 0x5000, 4) = cast((unique, 0x10000056, 4)) | (register, 0x5000, 4) | (unique, 0x10000056, 4) | inferred |
| 27 | 0x56c2c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43aa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43aa0000, 4) | inferred |
| 28 | 0x56c2c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000039, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000039, 4) | inferred |
| 29 | 0x56c2c8 | (register, 0x5000, 4) = float_div((const, 0x43aa0000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43aa0000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x56c2cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 31 | 0x56c2dc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x56c208\n0x56c244"]
    BB1["Block 1\n0x56c248\n0x56c250"]
    BB2["Block 2\n0x56c254\n0x56c258"]
    BB3["Block 3\n0x56c25c\n0x56c260"]
    BB4["Block 4\n0x56c264\n0x56c29c"]
    BB5["Block 5\n0x56c2a0\n0x56c2a4"]
    BB6["Block 6\n0x56c2b8\n0x56c2c0"]
    BB7["Block 7\n0x56c2c4\n0x56c2c8"]
    BB8["Block 8\n0x56c2cc\n0x56c2dc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c208 | 0x56c244 | 0 | 2 |
| 1 | 0x56c248 | 0x56c250 | 1 | 2 |
| 2 | 0x56c254 | 0x56c258 | 1 | 2 |
| 3 | 0x56c25c | 0x56c260 | 1 | 2 |
| 4 | 0x56c264 | 0x56c29c | 1 | 2 |
| 5 | 0x56c2a0 | 0x56c2a4 | 1 | 2 |
| 6 | 0x56c2b8 | 0x56c2c0 | 1 | 1 |
| 7 | 0x56c2c4 | 0x56c2c8 | 2 | 1 |
| 8 | 0x56c2cc | 0x56c2dc | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x56c208\n0x56c247"]
    BB1["Block 1\n0x56c248\n0x56c253"]
    BB2["Block 2\n0x56c254\n0x56c25b"]
    BB3["Block 3\n0x56c25c\n0x56c263"]
    BB4["Block 4\n0x56c264\n0x56c29f"]
    BB5["Block 5\n0x56c2a0\n0x56c2a7"]
    BB6["Block 6\n0x56c2a8\n0x56c2b7"]
    BB7["Block 7\n0x56c2b8\n0x56c2c3"]
    BB8["Block 8\n0x56c2c4\n0x56c2cb"]
    BB9["Block 9\n0x56c2cc\n0x56c2df"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c208 | 0x56c247 | 16 |
| 1 | 0x56c248 | 0x56c253 | 3 |
| 2 | 0x56c254 | 0x56c25b | 2 |
| 3 | 0x56c25c | 0x56c263 | 2 |
| 4 | 0x56c264 | 0x56c29f | 15 |
| 5 | 0x56c2a0 | 0x56c2a7 | 2 |
| 6 | 0x56c2a8 | 0x56c2b7 | 4 |
| 7 | 0x56c2b8 | 0x56c2c3 | 3 |
| 8 | 0x56c2c4 | 0x56c2cb | 2 |
| 9 | 0x56c2cc | 0x56c2df | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fDopplerScale | float |
| parameter | TimeNewDistanceUpdated | typedef UInt32 dword |
| parameter | fOldDistance | float |
| parameter | TimeOldDistanceUpdated | typedef UInt32 dword |
| parameter | fNewDistance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c210, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDopplerRelativeFrequency["GetDopplerRelativeFrequency"]
    GetDopplerRelativeFrequency_caller["GetDopplerRelativeFrequency"]
    GetDopplerRelativeFrequency_caller --> GetDopplerRelativeFrequency
    Get_Just_Switched_Status_callee["Get_Just_Switched_Status"]
    GetDopplerRelativeFrequency -->|"call"| Get_Just_Switched_Status_callee
    None_callee[""]
    GetDopplerRelativeFrequency -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDopplerRelativeFrequency` | `CAEAudioEnvironment` | `0x326ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get_Just_Switched_Status` | `CCamera` | `0x32c210` | `0x56c238` | No | Yes | Get_Just_Switched_Status |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56c2c0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944620` | — | — | DATA | No | Yes |
| `0x326aec` | CAEAudioEnvironment::GetDopplerRelativeFrequency | CAEAudioEnvironment | COMPUTED_CALL | Yes | Yes |
| `0x8762b0` | — | — | INDIRECTION | No | Yes |
| `0x8c67e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEAudioEnvironment::GetDopplerRelativeFrequency | CAEAudioEnvironment | WRITE | Yes | Yes |

## Class Context: `CAEAudioEnvironment`

```mermaid
classDiagram
    class CAEAudioEnvironment {
        undefined ?
        GetPositionRelativeToCamera()
        GetPositionRelativeToCamera()
        GetDistanceAttenuation()
        GetDopplerRelativeFrequency()
        GetDirectionalMikeAttenuation()
    }
    note "No inheritance relations found"
```

