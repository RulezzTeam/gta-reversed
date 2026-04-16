# Function: `Reset`

> **Qualified Name:** `CHandShaker::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c0660` |
| **Signature** | `void Reset(CHandShaker * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHandShaker` |
| **Class** | `CHandShaker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5c0660` .. `0x5c06eb` |

## Function Metadata

**Comment:**

Camera.cpp:17413
DWARF DIE: 984fbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(CHandShaker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c0660
 * Qualified namespace: CHandShaker
 * Class / struct (namespace): CHandShaker
 * Signature: void Reset(CHandShaker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CHandShaker * | CHandShaker
 */

/* Camera.cpp:17413
   DWARF DIE: 984fbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(CHandShaker * this) */

void __thiscall CHandShaker::Reset(CHandShaker *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = (this->motion).super_RwV3d.x;
  (this->ang).super_RwV3d.x = 0.0;
  (this->ang).super_RwV3d.y = 0.0;
  (this->ang).super_RwV3d.z = 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  fVar5 = (this->motion).super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar2 = rand();
  fVar6 = (this->motion).super_RwV3d.z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar3 = rand();
  (this->vel).super_RwV3d.x = (float)iVar1 * 4.656613e-10 * fVar4 + 0.0;
  (this->vel).super_RwV3d.y = (float)iVar2 * 4.656613e-10 * fVar5 + 0.0;
  (this->vel).super_RwV3d.z = (float)iVar3 * 4.656613e-10 * fVar6 + 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c067c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 1 | `0x5c067c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c067c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c067c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c0680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5c0680` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c0680` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c0680` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c0680` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c0680` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c0680` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c0680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x5c0684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x5c0684` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c0684` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c0684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c0688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 17 | `0x5c0694` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x5c0694` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c0694` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c0694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c0698` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 22 | `0x5c06a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 23 | `0x5c06a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 24 | `0x5c06a4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 25 | `0x5c06a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 26 | `0x5c06ac` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5c06ac` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c06ac` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c06ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c06b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 31 | `0x5c06b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 32 | `0x5c06b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 33 | `0x5c06b8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 34 | `0x5c06bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 35 | `0x5c06c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 36 | `0x5c06c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 37 | `0x5c06c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 38 | `0x5c06c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 39 | `0x5c06cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000df, 8), (register, 0x5100, 4)` | Store value to memory address |
| 40 | `0x5c06cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 41 | `0x5c06cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c06cc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c06cc` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5c06cc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c06cc` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5c06cc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5c06d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 48 | `0x5c06d0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c06d0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c06d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c06e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 72 | 79 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 53 | 14 |
| fVar6 | (register, 0x5180, 4) | ? | — | 74 | 103 | 29 |
| fVar4 | (register, 0x5100, 4) | ? | — | 27 | 69 | 42 |
| fVar5 | (register, 0x5140, 4) | ? | — | 48 | 89 | 41 |
| this | (register, 0x4000, 8) | ? | — | 327 | 363 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHandShaker * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c0660 | — |
| stmt_0 | StmtNode | load | 0x5c067c | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c067c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c067c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c067c | 3 |
| expr_7 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5c0680 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c0680 | 5 |
| expr_11 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c0680 | 6 |
| expr_13 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c0680 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c0680 | 8 |
| expr_17 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c0680 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c0680 | 10 |
| expr_21 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5c0680 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5c0684 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c0684 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c0684 | 14 |
| expr_29 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c0684 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5c0688 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5c0694 | 17 |
| expr_35 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c0694 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c0694 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c0694 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bf, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c0698 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c06a0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c06a4 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c06a4 | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5c06a8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5c06ac | 26 |
| expr_53 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c06ac | 27 |
| expr_55 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c06ac | 28 |
| expr_57 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c06ac | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c06b0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c06b4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c06b8 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c06b8 | 33 |
| expr_67 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x5c06bc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c06c0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c06c4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c06c8 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c06c8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5c06cc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000df, 8), (register, 0x5100, 4) | — | — |
| stmt_80 | StmtNode | store | 0x5c06cc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c06cc | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c06cc | 42 |
| expr_85 | ExprNode | (unique, 0x10000077, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c06cc | 43 |
| expr_87 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c06cc | 44 |
| expr_89 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c06cc | 45 |
| expr_91 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c06cc | 46 |
| expr_93 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e7, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5c06d0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c06d0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c06d0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c06d0 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | return | 0x5c06e8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c067c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 1 | 0x5c067c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5c067c | (unique, 0x1000002f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5c067c | (unique, 0x1000009f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5c0680 | *((unique, 0x1000013f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 4) | exact |
| 5 | 0x5c0680 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c0680 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5c0680 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5c0680 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5c0680 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5c0680 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5c0680 | *((unique, 0x10000157, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 4) | exact |
| 12 | 0x5c0684 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x5c0684 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5c0684 | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5c0684 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5c0688 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 17 | 0x5c0694 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x5c0694 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5c0694 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5c0694 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bf, 8), (const, 0x4, 8) | inferred |
| 21 | 0x5c0698 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x5c06a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 23 | 0x5c06a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 24 | 0x5c06a4 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 25 | 0x5c06a8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 26 | 0x5c06ac | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5c06ac | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x5c06ac | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5c06ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5c06b0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 31 | 0x5c06b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 32 | 0x5c06b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 33 | 0x5c06b8 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 34 | 0x5c06bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 35 | 0x5c06c0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x5c06c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 37 | 0x5c06c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 38 | 0x5c06c8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 39 | 0x5c06cc | *((unique, 0x100000df, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x100000df, 8), (register, 0x5100, 4) | exact |
| 40 | 0x5c06cc | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 41 | 0x5c06cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 42 | 0x5c06cc | (unique, 0x10000077, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5c06cc | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 44 | 0x5c06cc | (unique, 0x100000df, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5c06cc | (unique, 0x100000e7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5c06cc | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e7, 8), (const, 0x4, 8) | inferred |
| 47 | 0x5c06d0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 48 | 0x5c06d0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 49 | 0x5c06d0 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5c06d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5c06e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0660\n0x5c06e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c0660 | 0x5c06e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0660\n0x5c06eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c0660 | 0x5c06eb | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHandShaker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000013f, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100000df, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    rand_callee["rand"]
    Reset -->|"call"| rand_callee
    rand_callee["rand"]
    Reset -->|"call"| rand_callee
    rand_callee["rand"]
    Reset -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c0688` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c06a8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c06bc` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f28` | — | — | INDIRECTION | No | Yes |
| `0x8cdd70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHandShaker::Reset | CHandShaker | WRITE | Yes | Yes |

## Class Context: `CHandShaker`

```mermaid
classDiagram
    class CHandShaker {
        CVector ang
        CVector lim
        CVector motion
        CVector vel
        CVector slow
        Process()
        SetDefaults()
        Reset()
    }
    note "No inheritance relations found"
```

