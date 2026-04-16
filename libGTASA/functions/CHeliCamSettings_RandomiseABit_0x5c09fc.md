# Function: `RandomiseABit`

> **Qualified Name:** `CHeliCamSettings::RandomiseABit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c09fc` |
| **Signature** | `void RandomiseABit(CHeliCamSettings * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeliCamSettings` |
| **Class** | `CHeliCamSettings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x5c09fc` .. `0x5c0acb` |

## Function Metadata

**Comment:**

Camera.cpp:17582
DWARF DIE: 985219
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RandomiseABit(CHeliCamSettings * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c09fc
 * Qualified namespace: CHeliCamSettings
 * Class / struct (namespace): CHeliCamSettings
 * Signature: void RandomiseABit(CHeliCamSettings * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CHeliCamSettings * | CHeliCamSettings
 * TYPE: int | int
 */

/* Camera.cpp:17582
   DWARF DIE: 985219
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RandomiseABit(CHeliCamSettings * this) */

void __thiscall CHeliCamSettings::RandomiseABit(CHeliCamSettings *this)

{
  int iVar1;
  
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  this->heliSpeed = this->heliSpeed * ((float)iVar1 * 4.656613e-10 * 1.4 + 0.1);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar1 = rand();
  this->behindStart = this->behindStart * ((float)iVar1 * 4.656613e-10 * 0.5 + 0.5);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar1 = rand();
  this->heliHeight = this->heliHeight * ((float)iVar1 * 4.656613e-10 * 0.5 + 0.5);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar1 = rand();
  this->heliOutSideOfVehicle =
       this->heliOutSideOfVehicle * ((float)iVar1 * 4.656613e-10 * 0.5 + 0.5);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar1 = rand();
  this->zoomInTime = this->zoomInTime * ((float)iVar1 * 4.656613e-10 * 1.5 + 0.5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c0a10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x5c0a2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5c0a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c0a30` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 4 | `0x5c0a34` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 5 | `0x5c0a38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 6 | `0x5c0a38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 7 | `0x5c0a3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 8 | `0x5c0a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x5c0a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c0a44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x5c0a48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x5c0a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c0a4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 14 | `0x5c0a50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 15 | `0x5c0a58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 16 | `0x5c0a58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 17 | `0x5c0a5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 18 | `0x5c0a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x5c0a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c0a64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 21 | `0x5c0a68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5c0a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c0a6c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 24 | `0x5c0a70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 25 | `0x5c0a74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 26 | `0x5c0a74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 27 | `0x5c0a78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x5c0a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x5c0a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c0a80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 31 | `0x5c0a84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x5c0a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c0a88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 34 | `0x5c0a8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 35 | `0x5c0a90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 36 | `0x5c0a90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 37 | `0x5c0a94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x5c0a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x5c0a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c0a9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 41 | `0x5c0aa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x5c0aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c0aa4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 44 | `0x5c0aa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 45 | `0x5c0ab0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 46 | `0x5c0ab0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 47 | `0x5c0ab4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x5c0ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x5c0ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c0ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 470 | 479 | 9 |
| iVar1 | (register, 0x4000, 4) | ? | — | 21 | 49 | 28 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 76 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 101 | 108 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 128 | 135 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 155 | 162 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeliCamSettings * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c09fc | — |
| stmt_0 | StmtNode | call | 0x5c0a10 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5c0a2c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c0a2c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c0a30 | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c0a34 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x30000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c0a38 | 5 |
| expr_11 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3fb33333, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c0a38 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c0a3c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5c0a40 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c0a40 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5c0a44 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5c0a48 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c0a48 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c0a4c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c0a50 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c0a58 | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c0a58 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c0a5c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x5c0a60 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c0a60 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5c0a64 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5c0a68 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c0a68 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c0a6c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c0a70 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c0a74 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c0a74 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c0a78 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | store | 0x5c0a7c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c0a7c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | call | 0x5c0a80 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5c0a84 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c0a84 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c0a88 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c0a8c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c0a90 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c0a90 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c0a94 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | store | 0x5c0a98 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c0a98 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_80 | StmtNode | call | 0x5c0a9c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5c0aa0 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c0aa0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c0aa4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c0aa8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c0ab0 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c0ab0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c0ab4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5c0ab8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c0ab8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | return | 0x5c0ac8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c0a10 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x5c0a2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5c0a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x5c0a30 | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x5c0a34 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x30000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x30000000, 4) | inferred |
| 5 | 0x5c0a38 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3fb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3fb33333, 4) | inferred |
| 6 | 0x5c0a38 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | inferred |
| 7 | 0x5c0a3c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x5c0a40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 9 | 0x5c0a40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x5c0a44 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x5c0a48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x5c0a48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x5c0a4c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x5c0a50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 15 | 0x5c0a58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 16 | 0x5c0a58 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 17 | 0x5c0a5c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x5c0a60 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 19 | 0x5c0a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 20 | 0x5c0a64 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 21 | 0x5c0a68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5c0a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x5c0a6c | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x5c0a70 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 25 | 0x5c0a74 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 26 | 0x5c0a74 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 27 | 0x5c0a78 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x5c0a7c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x5c0a7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x5c0a80 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 31 | 0x5c0a84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x5c0a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 33 | 0x5c0a88 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 34 | 0x5c0a8c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 35 | 0x5c0a90 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 36 | 0x5c0a90 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 37 | 0x5c0a94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x5c0a98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 39 | 0x5c0a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 40 | 0x5c0a9c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 41 | 0x5c0aa0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x5c0aa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x5c0aa4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 44 | 0x5c0aa8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 45 | 0x5c0ab0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 46 | 0x5c0ab0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 47 | 0x5c0ab4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x5c0ab8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x5c0ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x5c0ac8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x5c09fc\n0x5c0ac8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c09fc | 0x5c0ac8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c09fc\n0x5c0acb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c09fc | 0x5c0acb | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeliCamSettings * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RandomiseABit["RandomiseABit"]
    rand_callee["rand"]
    RandomiseABit -->|"call"| rand_callee
    rand_callee["rand"]
    RandomiseABit -->|"call"| rand_callee
    rand_callee["rand"]
    RandomiseABit -->|"call"| rand_callee
    rand_callee["rand"]
    RandomiseABit -->|"call"| rand_callee
    rand_callee["rand"]
    RandomiseABit -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c0a10` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c0a44` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c0a64` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c0a80` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c0a9c` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f38` | — | — | INDIRECTION | No | Yes |
| `0x8cddd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHeliCamSettings::RandomiseABit | CHeliCamSettings | WRITE | Yes | Yes |

## Class Context: `CHeliCamSettings`

```mermaid
classDiagram
    class CHeliCamSettings {
        CVector heliMoveTo
        CVector heliMoveFrom
        float heliSpeed
        float behindStart
        float heliHeight
        RandomiseABit()
        Reset()
        SetDefault()
    }
    note "No inheritance relations found"
```

