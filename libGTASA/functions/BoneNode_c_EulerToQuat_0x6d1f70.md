# Function: `EulerToQuat`

> **Qualified Name:** `BoneNode_c::EulerToQuat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1f70` |
| **Signature** | `void EulerToQuat(RwV3d * euler, RtQuat * quat)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x6d1f70` .. `0x6d207f` |

## Function Metadata

**Comment:**

BoneNode.cpp:515
DWARF DIE: e4b463
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1f70
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void EulerToQuat(RwV3d * euler, RtQuat * quat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: RtQuat * | RtQuat
 * TYPE: RwV3d * | RwV3d
 */

/* BoneNode.cpp:515
   DWARF DIE: e4b463
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void BoneNode_c::EulerToQuat(RwV3d *euler,RtQuat *quat)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: float rx@[???]
                       Unresolved local var: float rz@[???]
                       Unresolved local var: float tx@[???]
                       Unresolved local var: float ry@[???]
                       Unresolved local var: float tz@[???]
                       Unresolved local var: float ty@[???]
                       Unresolved local var: float cx@[???]
                       Unresolved local var: float cy@[???]
                       Unresolved local var: float cz@[???]
                       Unresolved local var: float sx@[???]
                       Unresolved local var: float sy@[???]
                       Unresolved local var: float sz@[???]
                       Unresolved local var: float cs@[???]
                       Unresolved local var: float ss@[???]
                       Unresolved local var: float cc@[???]
                       Unresolved local var: float sc@[???]
                       Unresolved local var: float magnitude@[???] */
  fVar7 = euler->x * 3.1415927 * 0.0055555557 * 0.5;
  fVar9 = euler->z * 3.1415927 * 0.0055555557 * 0.5;
                    /* Begin: inline float Cos(float f) */
  fVar8 = euler->y * 3.1415927 * 0.0055555557 * 0.5;
  fVar1 = cosf(fVar7);
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf(fVar8);
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(fVar9);
                    /* Begin: inline float Sin(float f) */
  fVar7 = sinf(fVar7);
                    /* Begin: inline float Sin(float f) */
  fVar8 = sinf(fVar8);
                    /* Begin: inline float Sin(float f) */
  fVar9 = sinf(fVar9);
  fVar6 = fVar2 * fVar7 * fVar9 + fVar8 * fVar1 * fVar3;
  fVar5 = fVar2 * fVar3 * fVar7 - fVar8 * fVar1 * fVar9;
  fVar4 = fVar8 * fVar7 * fVar9 + fVar1 * fVar3 * fVar2;
  fVar2 = fVar2 * fVar1 * fVar9 - fVar8 * fVar3 * fVar7;
  fVar1 = fVar6 * fVar6 + fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4;
  (quat->imag).x = fVar5 / fVar1;
  (quat->imag).y = fVar6 / fVar1;
  (quat->imag).z = fVar2 / fVar1;
  quat->real = fVar4 / fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1f94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 1 | `0x6d1f94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x6d1f94` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d1f94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d1f98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6d1f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d1fa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 7 | `0x6d1fa8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 8 | `0x6d1fac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 9 | `0x6d1fb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3bb60b61, 4)` | Floating-point multiplication |
| 10 | `0x6d1fb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bb60b61, 4)` | Floating-point multiplication |
| 11 | `0x6d1fbc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 12 | `0x6d1fc0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3bb60b61, 4)` | Floating-point multiplication |
| 13 | `0x6d1fc4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 14 | `0x6d1fcc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 15 | `0x6d1fd0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 16 | `0x6d1fdc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 17 | `0x6d1fe8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 18 | `0x6d1ff4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 19 | `0x6d2000` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 20 | `0x6d200c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 21 | `0x6d2010` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x6d2014` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x6d2018` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 24 | `0x6d201c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x6d2020` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 26 | `0x6d2024` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 27 | `0x6d2028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 28 | `0x6d202c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x6d202c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x6d2030` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 31 | `0x6d2030` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 32 | `0x6d2034` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 33 | `0x6d2038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x6d2038` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x6d203c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 36 | `0x6d2040` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 37 | `0x6d2040` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 38 | `0x6d2044` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 39 | `0x6d2044` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x6d2048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 41 | `0x6d2048` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x6d204c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 43 | `0x6d204c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x6d2050` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point division |
| 45 | `0x6d2054` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 46 | `0x6d2058` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 47 | `0x6d205c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 48 | `0x6d2060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (register, 0x5060, 4)` | Store value to memory address |
| 49 | `0x6d2060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 50 | `0x6d2060` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d2060` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d2060` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d2060` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000056, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d2064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 55 | `0x6d2064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x6d2064` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d2064` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d2064` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d207c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | ? | — | 154 | 160 | 6 |
| fVar9 | (register, 0x5140, 4) | ? | — | 100 | 154 | 54 |
| fVar8 | (register, 0x5000, 4) | ? | — | 146 | 198 | 52 |
| fVar8 | (register, 0x5120, 4) | ? | — | 108 | 146 | 38 |
| fVar1 | (register, 0x5000, 4) | ? | — | 114 | 165 | 51 |
| fVar1 | (register, 0x5020, 4) | ? | — | 221 | 237 | 16 |
| fVar3 | (register, 0x5000, 4) | ? | — | 130 | 175 | 45 |
| quat | (register, 0x4008, 8) | ? | — | 832 | 837 | 5 |
| euler | (register, 0x4000, 8) | ? | — | 829 | 831 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 122 | 210 | 88 |
| fVar2 | (register, 0x5040, 4) | ? | — | 211 | 232 | 21 |
| fVar5 | (register, 0x5080, 4) | ? | — | 193 | 222 | 29 |
| fVar4 | (register, 0x5000, 4) | ? | — | 204 | 237 | 33 |
| fVar7 | (register, 0x5000, 4) | ? | — | 138 | 175 | 37 |
| fVar7 | (register, 0x5100, 4) | ? | — | 90 | 138 | 48 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 191 | 227 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| quat | RtQuat * | 1 |
| euler | RwV3d * | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 59

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1f70 | — |
| stmt_0 | StmtNode | load | 0x6d1f94 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d1f94 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1f94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1f94 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6d1f98 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d1f98 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d1fa4 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1fa8 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1fac | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d1fb4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3bb60b61, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d1fb8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3bb60b61, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d1fbc | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d1fc0 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3bb60b61, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d1fc4 | 13 |
| expr_27 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d1fcc | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x6d1fd0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_32 | StmtNode | call | 0x6d1fdc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6d1fe8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5140, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6d1ff4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6d2000 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_40 | StmtNode | call | 0x6d200c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5140, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d2010 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d2014 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d2018 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d201c | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d2020 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d2024 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d2028 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d202c | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d202c | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d2030 | 30 |
| expr_61 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d2030 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d2034 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d2038 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d2038 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d203c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d2040 | 36 |
| expr_73 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d2040 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d2044 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d2044 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d2048 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d2048 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d204c | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d204c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d2050 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d2054 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d2058 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d205c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | store | 0x6d2060 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | store | 0x6d2060 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d2060 | 50 |
| expr_101 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d2060 | 51 |
| expr_103 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d2060 | 52 |
| expr_105 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d2060 | 53 |
| expr_107 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000056, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6d2064 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6d2064 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d2064 | 56 |
| expr_113 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d2064 | 57 |
| expr_115 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d2064 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | return | 0x6d207c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1f94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 1 | 0x6d1f94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x6d1f94 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d1f94 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6d1f98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6d1f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6d1fa4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 7 | 0x6d1fa8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 8 | 0x6d1fac | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x40490fdb, 4) | inferred |
| 9 | 0x6d1fb4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3bb60b61, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3bb60b61, 4) | inferred |
| 10 | 0x6d1fb8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3bb60b61, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3bb60b61, 4) | inferred |
| 11 | 0x6d1fbc | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 12 | 0x6d1fc0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3bb60b61, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3bb60b61, 4) | inferred |
| 13 | 0x6d1fc4 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 14 | 0x6d1fcc | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 15 | 0x6d1fd0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 16 | 0x6d1fdc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 17 | 0x6d1fe8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 18 | 0x6d1ff4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 19 | 0x6d2000 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 20 | 0x6d200c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 21 | 0x6d2010 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x6d2014 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x6d2018 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x6d201c | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x6d2020 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x6d2024 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x6d2028 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x6d202c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x6d202c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x6d2030 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 31 | 0x6d2030 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x6d2034 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x6d2038 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x6d2038 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x6d203c | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x6d2040 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x6d2040 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x6d2044 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x6d2044 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x6d2048 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x6d2048 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x6d204c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x6d204c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x6d2050 | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x6d2054 | (register, 0x5080, 4) = float_div((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x6d2058 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x6d205c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x6d2060 | *((unique, 0x1000007e, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (register, 0x5060, 4) | exact |
| 49 | 0x6d2060 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 50 | 0x6d2060 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6d2060 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d2060 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d2060 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000056, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6d2064 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 55 | 0x6d2064 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 56 | 0x6d2064 | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d2064 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 58 | 0x6d2064 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6d207c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6d1f70\n0x6d207c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1f70 | 0x6d207c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1f70\n0x6d207f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1f70 | 0x6d207f | 68 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | quat | RtQuat * |
| parameter | euler | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x1000007e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EulerToQuat["EulerToQuat"]
    cosf_callee["cosf"]
    EulerToQuat -->|"call"| cosf_callee
    cosf_callee["cosf"]
    EulerToQuat -->|"call"| cosf_callee
    cosf_callee["cosf"]
    EulerToQuat -->|"call"| cosf_callee
    sinf_callee["sinf"]
    EulerToQuat -->|"call"| sinf_callee
    sinf_callee["sinf"]
    EulerToQuat -->|"call"| sinf_callee
    sinf_callee["sinf"]
    EulerToQuat -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6d1fd0` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6d1fdc` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6d1fe8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6d1ff4` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6d2000` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6d200c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e5e0` | — | — | INDIRECTION | No | Yes |
| `0x8e8ff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | BoneNode_c::EulerToQuat | BoneNode_c | WRITE | Yes | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

