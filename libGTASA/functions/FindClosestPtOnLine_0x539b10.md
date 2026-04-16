# Function: `FindClosestPtOnLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539b10` |
| **Signature** | `void FindClosestPtOnLine(RwV3d * res, RwV3d * lineA, RwV3d * lineB, RwV3d * pt)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x539b10` .. `0x539b9f` |

## Function Metadata

**Comment:**

fxInfo.cpp:41
DWARF DIE: 772dc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x539b10
 * Signature: void FindClosestPtOnLine(RwV3d * res, RwV3d * lineA, RwV3d * lineB, RwV3d * pt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* fxInfo.cpp:41
   DWARF DIE: 772dc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void FindClosestPtOnLine(RwV3d *res,RwV3d *lineA,RwV3d *lineB,RwV3d *pt)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
                    /* Unresolved local var: RwV3d ab@[???]
                       Unresolved local var: float lenABSq@[???]
                       Unresolved local var: float d@[???] */
  uVar3 = lineB->y;
  uVar5 = lineB->z;
  uVar7 = lineA->y;
  uVar8 = lineA->z;
  uVar9 = pt->y;
  uVar10 = pt->z;
  fVar2 = lineA->x;
  fVar4 = (float)uVar3 - (float)uVar7;
  fVar6 = (float)uVar5 - (float)uVar8;
  fVar1 = lineB->x - fVar2;
  fVar4 = (fVar4 * ((float)uVar9 - (float)uVar7) + (pt->x - fVar2) * fVar1 +
          fVar6 * ((float)uVar10 - (float)uVar8)) / (fVar4 * fVar4 + fVar1 * fVar1 + fVar6 * fVar6);
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  fVar4 = (float)NEON_fminnm(fVar4,0x3f800000);
  res->x = fVar2 + fVar4 * fVar1;
  res->y = lineA->y + fVar4 * (lineB->y - lineA->y);
  res->z = lineA->z + fVar4 * (lineB->z - lineA->z);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539b10` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x539b10` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x539b10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 3 | `0x539b10` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 4 | `0x539b14` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x539b14` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x539b14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 7 | `0x539b14` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 8 | `0x539b18` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x539b18` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x539b18` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 11 | `0x539b18` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 12 | `0x539b1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 13 | `0x539b1c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x539b20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 15 | `0x539b20` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x539b24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 17 | `0x539b24` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x539b28` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4)` | Floating-point subtraction |
| 19 | `0x539b28` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4)` | Floating-point subtraction |
| 20 | `0x539b28` | **CAST** | `(unique, 0x100000a5, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 21 | `0x539b28` | **CAST** | `(unique, 0x100000a9, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 22 | `0x539b28` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 23 | `0x539b28` | **CAST** | `(unique, 0x100000b1, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 24 | `0x539b2c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4)` | Floating-point subtraction |
| 25 | `0x539b2c` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4)` | Floating-point subtraction |
| 26 | `0x539b2c` | **CAST** | `(unique, 0x100000b5, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 27 | `0x539b2c` | **CAST** | `(unique, 0x100000b9, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 28 | `0x539b2c` | **CAST** | `(unique, 0x100000bd, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 29 | `0x539b2c` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 30 | `0x539b30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 31 | `0x539b34` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 32 | `0x539b34` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 33 | `0x539b38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 34 | `0x539b38` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 35 | `0x539b3c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 36 | `0x539b40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x539b40` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x539b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x539b48` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x539b50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 41 | `0x539b54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5044, 4)` | Floating-point addition |
| 42 | `0x539b5c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 43 | `0x539b64` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 44 | `0x539b64` | **CBRANCH** | `` | `(ram, 0x539b68, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x539b64` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x539b68` | **CALLOTHER** | `(unique, 0x100000c5, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x539b68` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x539b68` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| 49 | `0x539b6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x539b6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x539b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 52 | `0x539b70` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x539b74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x539b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x539b78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x539b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x539b7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 58 | `0x539b80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x539b80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x539b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 61 | `0x539b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x539b88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x539b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x539b8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x539b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x539b90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 67 | `0x539b94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 68 | `0x539b94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x539b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x539b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x539b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lineA | (register, 0x4008, 8) | ? | — | 277 | 292 | 15 |
| res | (register, 0x4000, 8) | ? | — | 279 | 285 | 6 |
| pt | (register, 0x4018, 8) | ? | — | 278 | 297 | 19 |
| uVar9 | (register, 0x50a0, 4) | ? | — | 299 | 305 | 6 |
| lineB | (register, 0x4010, 8) | ? | — | 276 | 287 | 11 |
| uVar10 | (register, 0x50a4, 4) | ? | — | 300 | 307 | 7 |
| uVar7 | (register, 0x5060, 4) | ? | — | 294 | 306 | 12 |
| uVar8 | (register, 0x5064, 4) | ? | — | 295 | 308 | 13 |
| uVar5 | (register, 0x5044, 4) | ? | — | 290 | 303 | 13 |
| fVar6 | (register, 0x5044, 4) | ? | — | 34 | 54 | 20 |
| uVar3 | (register, 0x5040, 4) | ? | — | 289 | 301 | 12 |
| fVar4 | (register, 0x5040, 4) | ? | — | 33 | 53 | 20 |
| fVar4 | (register, 0x5040, 4) | ? | — | 115 | 268 | 153 |
| fVar4 | (register, 0x5040, 4) | ? | — | 93 | 268 | 175 |
| fVar4 | (register, 0x5040, 4) | ? | — | 268 | 269 | 1 |
| fVar4 | (register, 0x5040, 4) | ? | — | 116 | 309 | 193 |
| fVar1 | (register, 0x5000, 4) | ? | — | 43 | 116 | 73 |
| fVar2 | (register, 0x5020, 4) | ? | — | 22 | 117 | 95 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lineA | RwV3d * | 1 |
| res | RwV3d * | 1 |
| pt | RwV3d * | 1 |
| lineB | RwV3d * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5040, 4) | 0x539b68 | CALLOTHER@0x539b68 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 58

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x539b10 | — |
| block_1 | BlockNode | B1 | 0x539b64 | — |
| block_2 | BlockNode | B2 | 0x539b68 | — |
| stmt_0 | StmtNode | assignment | 0x539b10 | 0 |
| expr_1 | ExprNode | (unique, 0x10000075, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x539b10 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x539b10 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_6 | StmtNode | load | 0x539b10 | 3 |
| expr_7 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x539b14 | 4 |
| expr_9 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x539b14 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x539b14 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_14 | StmtNode | load | 0x539b14 | 7 |
| expr_15 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x539b18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000095, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x539b18 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x539b18 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_22 | StmtNode | load | 0x539b18 | 11 |
| expr_23 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_24 | StmtNode | load | 0x539b1c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x539b1c | 13 |
| expr_27 | ExprNode | (unique, 0x10000025, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x539b20 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x539b20 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x539b24 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x539b24 | 17 |
| expr_35 | ExprNode | (unique, 0x10000035, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x539b28 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (unique, 0x100000a5, 4), (unique, 0x100000a9, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x539b28 | 19 |
| expr_39 | ExprNode | (register, 0x5044, 4) (unique, 0x100000ad, 4), (unique, 0x100000b1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x539b28 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a5, 4) (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x539b28 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a9, 4) (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x539b28 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ad, 4) (register, 0x5044, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x539b28 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b1, 4) (register, 0x5064, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x539b2c | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (unique, 0x100000b5, 4), (unique, 0x100000b9, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x539b2c | 25 |
| expr_51 | ExprNode | (register, 0x5064, 4) (unique, 0x100000bd, 4), (unique, 0x100000c1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x539b2c | 26 |
| expr_53 | ExprNode | (unique, 0x100000b5, 4) (register, 0x50a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x539b2c | 27 |
| expr_55 | ExprNode | (unique, 0x100000b9, 4) (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x539b2c | 28 |
| expr_57 | ExprNode | (unique, 0x100000bd, 4) (register, 0x50a4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x539b2c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c1, 4) (register, 0x5064, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x539b30 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x539b34 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x539b34 | 32 |
| expr_65 | ExprNode | (register, 0x50a4, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x539b38 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x539b38 | 34 |
| expr_69 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x539b3c | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x539b40 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x539b40 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x539b48 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x539b48 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x539b50 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x539b54 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5044, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x539b5c | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x539b64 | 43 |
| expr_87 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x539b64 | 44 |
| expr_89 | ExprNode | None (ram, 0x539b68, 1), (unique, 0x177b00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x539b64 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x539b68 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c5, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_94 | StmtNode | assignment | 0x539b68 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x539b68 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (unique, 0x100000c5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x539b6c | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x539b6c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | store | 0x539b70 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x539b70 | 52 |
| expr_105 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x539b74 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x539b74 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x539b78 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x539b78 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x539b7c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x539b80 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x539b80 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | store | 0x539b84 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x539b84 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x539b88 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x539b88 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x539b8c | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x539b8c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x539b90 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x539b94 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x539b94 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | store | 0x539b98 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x539b98 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | return | 0x539b9c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x539b10 | (unique, 0x10000075, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000075, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 1 | 0x539b10 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 2 | 0x539b10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 3 | 0x539b10 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 4 | 0x539b14 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 5 | 0x539b14 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x539b14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 7 | 0x539b14 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 8 | 0x539b18 | (unique, 0x10000095, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x10000095, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 9 | 0x539b18 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0x1000009d, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 10 | 0x539b18 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 11 | 0x539b18 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 12 | 0x539b1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 13 | 0x539b1c | (unique, 0x10000025, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x539b20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 15 | 0x539b20 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x539b24 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 17 | 0x539b24 | (unique, 0x10000035, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x539b28 | (register, 0x5040, 4) = float_sub((unique, 0x100000a5, 4), (unique, 0x100000a9, 4)) | (register, 0x5040, 4) | (unique, 0x100000a5, 4), (unique, 0x100000a9, 4) | inferred |
| 19 | 0x539b28 | (register, 0x5044, 4) = float_sub((unique, 0x100000ad, 4), (unique, 0x100000b1, 4)) | (register, 0x5044, 4) | (unique, 0x100000ad, 4), (unique, 0x100000b1, 4) | inferred |
| 20 | 0x539b28 | (unique, 0x100000a5, 4) = cast((register, 0x5040, 4)) | (unique, 0x100000a5, 4) | (register, 0x5040, 4) | inferred |
| 21 | 0x539b28 | (unique, 0x100000a9, 4) = cast((register, 0x5060, 4)) | (unique, 0x100000a9, 4) | (register, 0x5060, 4) | inferred |
| 22 | 0x539b28 | (unique, 0x100000ad, 4) = cast((register, 0x5044, 4)) | (unique, 0x100000ad, 4) | (register, 0x5044, 4) | inferred |
| 23 | 0x539b28 | (unique, 0x100000b1, 4) = cast((register, 0x5064, 4)) | (unique, 0x100000b1, 4) | (register, 0x5064, 4) | inferred |
| 24 | 0x539b2c | (register, 0x5060, 4) = float_sub((unique, 0x100000b5, 4), (unique, 0x100000b9, 4)) | (register, 0x5060, 4) | (unique, 0x100000b5, 4), (unique, 0x100000b9, 4) | inferred |
| 25 | 0x539b2c | (register, 0x5064, 4) = float_sub((unique, 0x100000bd, 4), (unique, 0x100000c1, 4)) | (register, 0x5064, 4) | (unique, 0x100000bd, 4), (unique, 0x100000c1, 4) | inferred |
| 26 | 0x539b2c | (unique, 0x100000b5, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100000b5, 4) | (register, 0x50a0, 4) | inferred |
| 27 | 0x539b2c | (unique, 0x100000b9, 4) = cast((register, 0x5060, 4)) | (unique, 0x100000b9, 4) | (register, 0x5060, 4) | inferred |
| 28 | 0x539b2c | (unique, 0x100000bd, 4) = cast((register, 0x50a4, 4)) | (unique, 0x100000bd, 4) | (register, 0x50a4, 4) | inferred |
| 29 | 0x539b2c | (unique, 0x100000c1, 4) = cast((register, 0x5064, 4)) | (unique, 0x100000c1, 4) | (register, 0x5064, 4) | inferred |
| 30 | 0x539b30 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x539b34 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x539b34 | (register, 0x50a4, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x50a4, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 33 | 0x539b38 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x539b38 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 35 | 0x539b3c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x539b40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x539b40 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x539b48 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x539b48 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x539b50 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50a4, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a4, 4) | inferred |
| 41 | 0x539b54 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5044, 4) | inferred |
| 42 | 0x539b5c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x539b64 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 44 | 0x539b64 | if ((unique, 0x177b00, 1)) goto (ram, 0x539b68, 1) |  | (ram, 0x539b68, 1), (unique, 0x177b00, 1) | inferred |
| 45 | 0x539b64 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x539b68 | (unique, 0x100000c5, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x100000c5, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 47 | 0x539b68 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x539b68 | (register, 0x5040, 4) = cast((unique, 0x100000c5, 4)) | (register, 0x5040, 4) | (unique, 0x100000c5, 4) | inferred |
| 49 | 0x539b6c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x539b6c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x539b70 | *((unique, 0x1000003d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (register, 0x5000, 4) | exact |
| 52 | 0x539b70 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x539b74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x539b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 55 | 0x539b78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x539b78 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 57 | 0x539b7c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x539b80 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x539b80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x539b84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 61 | 0x539b84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 62 | 0x539b88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x539b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 64 | 0x539b8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x539b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 66 | 0x539b90 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x539b94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x539b94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x539b98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 70 | 0x539b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x539b9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x539b10\n0x539b64"]
    BB1["Block 1\n0x539b64\n0x539b64"]
    BB2["Block 2\n0x539b68\n0x539b9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539b10 | 0x539b64 | 0 | 2 |
| 1 | 0x539b64 | 0x539b64 | 1 | 1 |
| 2 | 0x539b68 | 0x539b9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x539b10\n0x539b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x539b10 | 0x539b9f | 36 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lineA | RwV3d * |
| parameter | res | RwV3d * |
| parameter | pt | RwV3d * |
| parameter | lineB | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindClosestPtOnLine["FindClosestPtOnLine"]
    None_callee[""]
    FindClosestPtOnLine -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x539b68` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873618` | — | — | INDIRECTION | No | Yes |
| `0x8bc178` | — | — | DATA | No | Yes |
