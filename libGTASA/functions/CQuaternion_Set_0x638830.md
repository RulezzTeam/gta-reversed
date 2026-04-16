# Function: `Set`

> **Qualified Name:** `CQuaternion::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638830` |
| **Signature** | `void Set(CQuaternion * this, float ax, float ay, float az)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x638830` .. `0x6388f7` |

## Function Metadata

**Comment:**

Quaternion.cpp:57
DWARF DIE: b799b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Set(CQuaternion * this, float ax, float ay, float az)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638830
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Set(CQuaternion * this, float ax, float ay, float az)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: float | float
 */

/* Quaternion.cpp:57
   DWARF DIE: b799b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Set(CQuaternion * this, float ax, float ay, float az) */

void __thiscall CQuaternion::Set(CQuaternion *this,float ax,float ay,float az)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float cx@[???]
                       Unresolved local var: float cy@[???]
                       Unresolved local var: float cz@[???]
                       Unresolved local var: float sx@[???]
                       Unresolved local var: float sy@[???]
                       Unresolved local var: float sz@[???]
                       Unresolved local var: float sxsy@[???]
                       Unresolved local var: float cxcy@[???]
                       Unresolved local var: float sxcy@[???]
                       Unresolved local var: float cxsy@[???] */
                    /* Begin: inline float Cos(float f) */
  fVar1 = cosf(ax * 0.5);
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf(ay * 0.5);
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(az * 0.5);
                    /* Begin: inline float Sin(float f) */
  fVar4 = sinf(ax * 0.5);
                    /* Begin: inline float Sin(float f) */
  fVar5 = sinf(ay * 0.5);
                    /* Begin: inline float Sin(float f) */
  fVar6 = sinf(az * 0.5);
  this->z = fVar3 * fVar1 * fVar5 - fVar2 * fVar4 * fVar6;
  this->w = fVar6 * fVar4 * fVar5 + fVar1 * fVar2 * fVar3;
  this->x = fVar1 * fVar2 * fVar6 - fVar3 * fVar4 * fVar5;
  this->y = fVar6 * fVar1 * fVar5 + fVar2 * fVar4 * fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63884c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1 | `0x638860` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 2 | `0x638864` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3 | `0x638870` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 4 | `0x638874` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 5 | `0x638880` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 6 | `0x63888c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 7 | `0x638898` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 8 | `0x6388a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 9 | `0x6388a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 10 | `0x6388ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x6388b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 12 | `0x6388b4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 13 | `0x6388b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 14 | `0x6388bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 15 | `0x6388c0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 16 | `0x6388c4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x6388c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 18 | `0x6388c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x6388cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x6388cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x6388d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x6388d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x6388d4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 24 | `0x6388d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 25 | `0x6388d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x6388d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x6388d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6388d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6388dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x5040, 4)` | Store value to memory address |
| 30 | `0x6388dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 31 | `0x6388dc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6388dc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6388f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 741 | 744 | 3 |
| fVar3 | (register, 0x5000, 4) | ? | — | 74 | 149 | 75 |
| fVar4 | (register, 0x5000, 4) | ? | — | 82 | 109 | 27 |
| fVar5 | (register, 0x5000, 4) | ? | — | 90 | 114 | 24 |
| fVar6 | (register, 0x5000, 4) | ? | — | 98 | 140 | 42 |
| ax | (register, 0x5000, 4) | ? | — | 32 | 32 | 0 |
| az | (register, 0x5040, 4) | ? | — | 62 | 62 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 48 | 114 | 66 |
| ay | (register, 0x5020, 4) | ? | — | 49 | 49 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 61 | 109 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuaternion * | 1 |
| ax | float | 1 |
| az | float | 1 |
| ay | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638830 | — |
| stmt_0 | StmtNode | assignment | 0x63884c | 0 |
| expr_1 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x638860 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5140, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x638864 | 2 |
| expr_5 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x638870 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x638874 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x638880 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_12 | StmtNode | call | 0x63888c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5140, 4) | — | — |
| stmt_14 | StmtNode | call | 0x638898 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_16 | StmtNode | call | 0x6388a4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6388a8 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6388ac | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6388b0 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6388b4 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6388b8 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6388bc | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6388c0 | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6388c4 | 16 |
| expr_33 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6388c4 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6388c8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6388cc | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6388cc | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6388d0 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6388d0 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6388d4 | 23 |
| expr_47 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6388d4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6388d8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | store | 0x6388d8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6388d8 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6388d8 | 28 |
| expr_57 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6388dc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | store | 0x6388dc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6388dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6388dc | 32 |
| expr_65 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6388f4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63884c | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 1 | 0x638860 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 2 | 0x638864 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 3 | 0x638870 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 4 | 0x638874 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 5 | 0x638880 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 6 | 0x63888c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 7 | 0x638898 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 8 | 0x6388a4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 9 | 0x6388a8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x6388ac | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x6388b0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x6388b4 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x6388b8 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x6388bc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x6388c0 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 16 | 0x6388c4 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x6388c4 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x6388c8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x6388cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x6388cc | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x6388d0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x6388d0 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x6388d4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 24 | 0x6388d4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x6388d8 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 26 | 0x6388d8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 27 | 0x6388d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6388d8 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 29 | 0x6388dc | *((unique, 0x10000056, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x5040, 4) | exact |
| 30 | 0x6388dc | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 31 | 0x6388dc | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6388dc | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6388f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638830\n0x6388f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638830 | 0x6388f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638830\n0x6388f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638830 | 0x6388f7 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuaternion * |
| parameter | ax | float |
| parameter | az | float |
| parameter | ay | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    cosf_callee["cosf"]
    Set -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Set -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Set -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Set -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Set -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Set -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x638860` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x638870` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x638880` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x63888c` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638898` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6388a4` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aad0` | — | — | INDIRECTION | No | Yes |
| `0x8d9550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CQuaternion::Set | CQuaternion | WRITE | Yes | Yes |

## Class Context: `CQuaternion`

```mermaid
classDiagram
    class CQuaternion {
        float x
        float y
        float z
        float w
        Get()
        Slerp()
        Set()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

