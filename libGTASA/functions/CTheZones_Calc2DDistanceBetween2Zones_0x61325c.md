# Function: `Calc2DDistanceBetween2Zones`

> **Qualified Name:** `CTheZones::Calc2DDistanceBetween2Zones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61325c` |
| **Signature** | `float Calc2DDistanceBetween2Zones(CZone * pZone1, CZone * pZone2)` |
| **Return Type** | `float` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x61325c` .. `0x6132bb` |

## Function Metadata

**Comment:**

zones.cpp:1343
DWARF DIE: ae22cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61325c
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: float Calc2DDistanceBetween2Zones(CZone * pZone1, CZone * pZone2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CZone * | CZone
 * TYPE: float | float
 * TYPE: int | int
 */

/* zones.cpp:1343
   DWARF DIE: ae22cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CTheZones::Calc2DDistanceBetween2Zones(CZone *pZone1,CZone *pZone2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float DistanceX@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: float DistanceY@[DW_OP_constu: 0; DW_OP_stack_value] */
  iVar1 = (int)pZone1->x1 - (int)pZone2->x2;
  if (iVar1 == 0 || (int)pZone1->x1 < (int)pZone2->x2) {
    fVar2 = 0.0;
    iVar1 = (int)pZone2->x1 - (int)pZone1->x2;
    if (iVar1 != 0 && (int)pZone1->x2 <= (int)pZone2->x1) goto LAB_00613280;
  }
  else {
LAB_00613280:
    fVar2 = (float)iVar1;
  }
  iVar1 = (int)pZone1->y1 - (int)pZone2->y2;
  if (iVar1 == 0 || (int)pZone1->y1 < (int)pZone2->y2) {
    fVar3 = 0.0;
    iVar1 = (int)pZone2->y1 - (int)pZone1->y2;
    if (iVar1 == 0 || (int)pZone2->y1 < (int)pZone1->y2) goto LAB_006132ac;
  }
  fVar3 = (float)iVar1;
LAB_006132ac:
  return SQRT(fVar3 * fVar3 + fVar2 * fVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61325c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x61325c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x613260` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x613260` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x613264` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 5 | `0x613264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x613264` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x613264` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x613268` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 9 | `0x613268` | **BOOL_OR** | `(unique, 0x2800, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 10 | `0x613268` | **CBRANCH** | `` | `(ram, 0x613280, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x61326c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x61326c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x613270` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x613270` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x613274` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x613278` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer subtraction |
| 17 | `0x613278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x613278` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x613278` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x61327c` | **INT_SLESSEQUAL** | `(unique, 0x2900, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 21 | `0x61327c` | **CBRANCH** | `` | `(ram, 0x613284, 1), (unique, 0x10000010, 1)` | Conditional branch based on boolean condition |
| 22 | `0x61327c` | **BOOL_AND** | `(unique, 0x10000010, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean AND |
| 23 | `0x613280` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 24 | `0x613280` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x7b600, 4), (unique, 0x7b600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x613284` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x613284` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x613284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x613288` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x613288` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x61328c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 31 | `0x61328c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x61328c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x61328c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x613290` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 35 | `0x613290` | **CBRANCH** | `` | `(ram, 0x6132a8, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 36 | `0x613290` | **BOOL_OR** | `(unique, 0x10000013, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 37 | `0x613294` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x613294` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x613298` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x613298` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x61329c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x6132a0` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer subtraction |
| 43 | `0x6132a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x6132a0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x6132a0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6132a4` | **INT_SLESS** | `(unique, 0x2900, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 47 | `0x6132a4` | **BOOL_OR** | `(unique, 0x2b00, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean OR |
| 48 | `0x6132a4` | **CBRANCH** | `` | `(ram, 0x6132ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6132a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 50 | `0x6132a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x7b600, 4), (unique, 0x7b600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6132ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 52 | `0x6132ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6132b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x6132b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x6132b4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 56 | `0x6132b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pZone2 | (register, 0x4008, 8) | ? | — | 241 | 247 | 6 |
| fVar3 | (register, 0x5020, 4) | ? | — | 104 | 214 | 110 |
| fVar3 | (register, 0x5020, 4) | ? | — | 80 | 214 | 134 |
| fVar3 | (register, 0x5020, 4) | ? | — | 99 | 214 | 115 |
| pZone1 | (register, 0x4000, 8) | ? | — | 240 | 246 | 6 |
| fVar2 | (register, 0x5000, 4) | ? | — | 109 | 204 | 95 |
| fVar2 | (register, 0x5000, 4) | ? | — | 28 | 204 | 176 |
| fVar2 | (register, 0x5000, 4) | ? | — | 47 | 204 | 157 |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 9 | 226 | 217 |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 36 | 226 | 190 |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 61 | 231 | 170 |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 88 | 231 | 143 |
| iVar1 | (register, 0x4040, 4) | ? | — | 47 | 226 | 179 |
| iVar1 | (register, 0x4040, 4) | ? | — | 99 | 231 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pZone2 | CZone * | 1 |
| pZone1 | CZone * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x6132ac | FLOAT_MULT@0x6132ac, FLOAT_MULT@0x6132ac |
| fVar2 | (register, 0x5000, 4) | 0x613284 | FLOAT_MULT@0x6132b0, FLOAT_MULT@0x6132b0 |
| iVar1 | (register, 0x4040, 4) | 0x613280 | INT2FLOAT@0x613280 |
| iVar1 | (register, 0x4040, 4) | 0x6132a8 | INT2FLOAT@0x6132a8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61325c | — |
| block_1 | BlockNode | B1 | 0x61326c | — |
| block_2 | BlockNode | B2 | 0x613280 | — |
| block_3 | BlockNode | B3 | 0x613284 | — |
| block_4 | BlockNode | B4 | 0x613294 | — |
| block_5 | BlockNode | B5 | 0x6132a8 | — |
| block_6 | BlockNode | B6 | 0x6132ac | — |
| stmt_0 | StmtNode | load | 0x61325c | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61325c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x613260 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x613260 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x16, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x613264 | 4 |
| expr_9 | ExprNode | (unique, 0x7b600, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x613264 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x613264 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x613264 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x613268 | 8 |
| expr_17 | ExprNode | (unique, 0x2600, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x613268 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x108, 1), (unique, 0x2600, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x613268 | 10 |
| expr_21 | ExprNode | None (ram, 0x613280, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | load | 0x61326c | 11 |
| expr_23 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61326c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_26 | StmtNode | load | 0x613270 | 13 |
| expr_27 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x613270 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x613274 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x613278 | 16 |
| expr_33 | ExprNode | (unique, 0x7b600, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x613278 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x613278 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x613278 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x61327c | 20 |
| expr_41 | ExprNode | (unique, 0x2900, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x61327c | 21 |
| expr_43 | ExprNode | None (ram, 0x613284, 1), (unique, 0x10000010, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x61327c | 22 |
| expr_45 | ExprNode | (unique, 0x10000010, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x613280 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x613280 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x7b600, 4), (unique, 0x7b600, 4) | — | — |
| stmt_50 | StmtNode | load | 0x613284 | 25 |
| expr_51 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x613284 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x613284 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_56 | StmtNode | load | 0x613288 | 28 |
| expr_57 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x613288 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x61328c | 30 |
| expr_61 | ExprNode | (unique, 0x7b600, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61328c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61328c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x61328c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x613290 | 34 |
| expr_69 | ExprNode | (unique, 0x2600, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x613290 | 35 |
| expr_71 | ExprNode | None (ram, 0x6132a8, 1), (unique, 0x10000013, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x613290 | 36 |
| expr_73 | ExprNode | (unique, 0x10000013, 1) (register, 0x108, 1), (unique, 0x2600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x613294 | 37 |
| expr_75 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x613294 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | load | 0x613298 | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x613298 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x61329c | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6132a0 | 42 |
| expr_85 | ExprNode | (unique, 0x7b600, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6132a0 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6132a0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x6132a0 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6132a4 | 46 |
| expr_93 | ExprNode | (unique, 0x2900, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6132a4 | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x6132a4 | 48 |
| expr_97 | ExprNode | None (ram, 0x6132ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6132a8 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6132a8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (unique, 0x7b600, 4), (unique, 0x7b600, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6132ac | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6132ac | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6132b0 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6132b0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6132b4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | return | 0x6132b8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61325c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x61325c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x613260 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x613260 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x16, 8) | inferred |
| 4 | 0x613264 | (unique, 0x7b600, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 5 | 0x613264 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 6 | 0x613264 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x613264 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 8 | 0x613268 | (unique, 0x2600, 1) = int_sless((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x2600, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 9 | 0x613268 | (unique, 0x2800, 1) = bool_or((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x2800, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 10 | 0x613268 | if ((unique, 0x2800, 1)) goto (ram, 0x613280, 1) |  | (ram, 0x613280, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x61326c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x61326c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 13 | 0x613270 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x613270 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 15 | 0x613274 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x613278 | (unique, 0x7b600, 4) = (register, 0x4048, 4) - (register, 0x4040, 4) | (unique, 0x7b600, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 17 | 0x613278 | (register, 0x108, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 18 | 0x613278 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 19 | 0x613278 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 20 | 0x61327c | (unique, 0x2900, 1) = int_slessequal((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x2900, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x61327c | if ((unique, 0x10000010, 1)) goto (ram, 0x613284, 1) |  | (ram, 0x613284, 1), (unique, 0x10000010, 1) | inferred |
| 22 | 0x61327c | (unique, 0x10000010, 1) = bool_and((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x10000010, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 23 | 0x613280 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 24 | 0x613280 | (register, 0x4040, 4) = phi((unique, 0x7b600, 4), (unique, 0x7b600, 4)) | (register, 0x4040, 4) | (unique, 0x7b600, 4), (unique, 0x7b600, 4) | inferred |
| 25 | 0x613284 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x613284 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x613284 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 28 | 0x613288 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x613288 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 30 | 0x61328c | (unique, 0x7b600, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 31 | 0x61328c | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 32 | 0x61328c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 33 | 0x61328c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 34 | 0x613290 | (unique, 0x2600, 1) = int_sless((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x2600, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 35 | 0x613290 | if ((unique, 0x10000013, 1)) goto (ram, 0x6132a8, 1) |  | (ram, 0x6132a8, 1), (unique, 0x10000013, 1) | inferred |
| 36 | 0x613290 | (unique, 0x10000013, 1) = bool_or((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x10000013, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 37 | 0x613294 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x613294 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x613298 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x613298 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 41 | 0x61329c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x6132a0 | (unique, 0x7b600, 4) = (register, 0x4048, 4) - (register, 0x4040, 4) | (unique, 0x7b600, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 43 | 0x6132a0 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 44 | 0x6132a0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 45 | 0x6132a0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x6132a4 | (unique, 0x2900, 1) = int_sless((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x2900, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 47 | 0x6132a4 | (unique, 0x2b00, 1) = bool_or((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x2b00, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 48 | 0x6132a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6132ac, 1) |  | (ram, 0x6132ac, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x6132a8 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 50 | 0x6132a8 | (register, 0x4040, 4) = phi((unique, 0x7b600, 4), (unique, 0x7b600, 4)) | (register, 0x4040, 4) | (unique, 0x7b600, 4), (unique, 0x7b600, 4) | inferred |
| 51 | 0x6132ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x6132ac | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x6132b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x6132b0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x6132b4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x6132b8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x61325c\n0x613268"]
    BB1["Block 1\n0x61326c\n0x61327c"]
    BB2["Block 2\n0x613280\n0x613280"]
    BB3["Block 3\n0x613284\n0x613290"]
    BB4["Block 4\n0x613294\n0x6132a4"]
    BB5["Block 5\n0x6132a8\n0x6132a8"]
    BB6["Block 6\n0x6132ac\n0x6132b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61325c | 0x613268 | 0 | 2 |
| 1 | 0x61326c | 0x61327c | 1 | 2 |
| 2 | 0x613280 | 0x613280 | 2 | 1 |
| 3 | 0x613284 | 0x613290 | 2 | 2 |
| 4 | 0x613294 | 0x6132a4 | 1 | 2 |
| 5 | 0x6132a8 | 0x6132a8 | 2 | 1 |
| 6 | 0x6132ac | 0x6132b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x61325c\n0x61326b"]
    BB1["Block 1\n0x61326c\n0x61327f"]
    BB2["Block 2\n0x613280\n0x613283"]
    BB3["Block 3\n0x613284\n0x613293"]
    BB4["Block 4\n0x613294\n0x6132a7"]
    BB5["Block 5\n0x6132a8\n0x6132ab"]
    BB6["Block 6\n0x6132ac\n0x6132bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61325c | 0x61326b | 4 |
| 1 | 0x61326c | 0x61327f | 5 |
| 2 | 0x613280 | 0x613283 | 1 |
| 3 | 0x613284 | 0x613293 | 4 |
| 4 | 0x613294 | 0x6132a7 | 5 |
| 5 | 0x6132a8 | 0x6132ab | 1 |
| 6 | 0x6132ac | 0x6132bb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pZone2 | CZone * |
| parameter | pZone1 | CZone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    Calc2DDistanceBetween2Zones["Calc2DDistanceBetween2Zones"]
    Calc2DDistanceBetween2Zones_caller["Calc2DDistanceBetween2Zones"]
    Calc2DDistanceBetween2Zones_caller --> Calc2DDistanceBetween2Zones
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Calc2DDistanceBetween2Zones` | `CTheZones` | `0x31d620` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fbc0` | — | — | DATA | No | Yes |
| `0x31d62c` | CTheZones::Calc2DDistanceBetween2Zones | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879ef0` | — | — | INDIRECTION | No | Yes |
| `0x8d60d0` | — | — | DATA | No | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

