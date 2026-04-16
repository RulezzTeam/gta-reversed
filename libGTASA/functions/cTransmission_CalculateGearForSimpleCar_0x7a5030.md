# Function: `CalculateGearForSimpleCar`

> **Qualified Name:** `cTransmission::CalculateGearForSimpleCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5030` |
| **Signature** | `void CalculateGearForSimpleCar(cTransmission * this, float CurrentVel, uint8 * nCurrentGear)` |
| **Return Type** | `void` |
| **Namespace** | `cTransmission` |
| **Class** | `cTransmission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7a5030` .. `0x7a5083` |

## Function Metadata

**Comment:**

Transmission.cpp:341
DWARF DIE: 11a3555
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CalculateGearForSimpleCar(cTransmission * this, float CurrentVel, uint8 * nCurrentGear)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5030
 * Qualified namespace: cTransmission
 * Class / struct (namespace): cTransmission
 * Signature: void CalculateGearForSimpleCar(cTransmission * this, float CurrentVel, uint8 * nCurrentGear)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: cTransmission * | cTransmission
 * TYPE: byte | byte
 * TYPE: uint8 * | uint8
 * TYPE: float | float
 */

/* Transmission.cpp:341
   DWARF DIE: 11a3555
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CalculateGearForSimpleCar(cTransmission * this, float CurrentVel,
   uint8 * nCurrentGear) */

void __thiscall
cTransmission::CalculateGearForSimpleCar(cTransmission *this,float CurrentVel,uint8 *nCurrentGear)

{
  byte bVar1;
  byte bVar2;
  
  this->m_fVelocity = CurrentVel;
  bVar1 = *nCurrentGear;
  if (CurrentVel <= this->m_GearRatio[bVar1].fChangeUpVelocity) {
    if (this->m_GearRatio[bVar1].fChangeDownVelocity <= CurrentVel) {
      return;
    }
    bVar2 = 0;
    if (bVar1 != 0) {
      bVar2 = bVar1 - 1;
    }
  }
  else {
    bVar2 = this->m_nNumberOfGears;
    if (bVar1 < bVar2) {
      bVar2 = bVar1 + 1;
    }
  }
  *nCurrentGear = bVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x7a5030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a5034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 3 | `0x7a5034` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7a5034` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7a5040` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7a5040` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a5040` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7a5040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a5044` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 10 | `0x7a5048` | **CBRANCH** | `` | `(ram, 0x7a505c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a504c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x7a504c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a5050` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 14 | `0x7a5054` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a5054` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 16 | `0x7a5064` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7a5064` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a5064` | **PTRADD** | `(unique, 0x10000067, 8)` | `(unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7a5064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a506c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x7a506c` | **CBRANCH** | `` | `(ram, 0x7a5080, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7a5070` | **INT_SUB** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 23 | `0x7a5074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x7a5078` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7a5078` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x7a5078` | **COPY** | `(unique, 0x10000077, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 27 | `0x7a5078` | **COPY** | `(unique, 0x10000078, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 28 | `0x7a507c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 1)` | Store value to memory address |
| 29 | `0x7a507c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000077, 1), (unique, 0x10000078, 1), (unique, 0x4a100, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7a5080` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x7a5080` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 234 | 240 | 6 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3 | 248 | 245 |
| bVar2 | (unique, 0x3c500, 1) | ? | — | 44 | 214 | 170 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 31 | 214 | 183 |
| bVar2 | (unique, 0x10000077, 1) | ? | — | 214 | 249 | 35 |
| bVar2 | (unique, 0x10000078, 1) | ? | — | 214 | 250 | 36 |
| bVar2 | (register, 0x4040, 1) | ? | — | 49 | 214 | 165 |
| nCurrentGear | (register, 0x4008, 8) | ? | — | 3 | 49 | 46 |
| CurrentVel | (register, 0x5000, 4) | ? | — | 1 | 196 | 195 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cTransmission * | 1 |
| nCurrentGear | uint8 * | 1 |
| CurrentVel | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4040, 1) | 0x7a507c | STORE@0x7a507c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5030 | — |
| block_1 | BlockNode | B1 | 0x7a505c | — |
| block_2 | BlockNode | B2 | 0x7a5080 | — |
| block_3 | BlockNode | B3 | 0x7a5070 | — |
| block_4 | BlockNode | B4 | 0x7a5078 | — |
| block_5 | BlockNode | B5 | 0x7a504c | — |
| block_6 | BlockNode | B6 | 0x7a5054 | — |
| block_7 | BlockNode | B7 | 0x7a507c | — |
| stmt_0 | StmtNode | store | 0x7a5030 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5030 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7a5034 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a5034 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a5034 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7a5040 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5040 | 6 |
| expr_13 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5040 | 7 |
| expr_15 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000027, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5040 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a5044 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7a5048 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a505c, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7a504c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a504c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5050 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7a5054 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5054 | 15 |
| expr_31 | ExprNode | (unique, 0x3c500, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7a5064 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a5064 | 17 |
| expr_35 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a5064 | 18 |
| expr_37 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000047, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5064 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a506c | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7a506c | 21 |
| expr_43 | ExprNode | None (ram, 0x7a5080, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a5070 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a5074 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7a5078 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a5078 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a5078 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 1) (unique, 0x3b200, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a5078 | 27 |
| expr_55 | ExprNode | (unique, 0x10000078, 1) (unique, 0x22f00, 1) | — | — |
| stmt_56 | StmtNode | store | 0x7a507c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a507c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 1) (unique, 0x10000077, 1), (unique, 0x10000078, 1), (uniq... | — | — |
| stmt_60 | StmtNode | return | 0x7a5080 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x7a5080 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5030 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x7a5030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x7a5034 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 3 | 0x7a5034 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x7a5034 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x7a5040 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7a5040 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a5040 | (unique, 0x10000057, 8) = ptradd((unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 8 | 0x7a5040 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 9 | 0x7a5044 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x7a5048 | if ((register, 0x100, 1)) goto (ram, 0x7a505c, 1) |  | (ram, 0x7a505c, 1), (register, 0x100, 1) | inferred |
| 11 | 0x7a504c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x7a504c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 13 | 0x7a5050 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 14 | 0x7a5054 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 15 | 0x7a5054 | (unique, 0x3c500, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x3c500, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 16 | 0x7a5064 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7a5064 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a5064 | (unique, 0x10000067, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 19 | 0x7a5064 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7a506c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7a506c | if ((unique, 0x2b00, 1)) goto (ram, 0x7a5080, 1) |  | (ram, 0x7a5080, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x7a5070 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 23 | 0x7a5074 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7a5078 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7a5078 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x7a5078 | (unique, 0x10000077, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000077, 1) | (unique, 0x3b200, 1) | inferred |
| 27 | 0x7a5078 | (unique, 0x10000078, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000078, 1) | (unique, 0x22f00, 1) | inferred |
| 28 | 0x7a507c | *((register, 0x4008, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 1) | exact |
| 29 | 0x7a507c | (register, 0x4040, 1) = phi((unique, 0x10000077, 1), (unique, 0x10000078, 1), (unique, 0x4a100, 1), (unique, 0x3c500, 1)) | (register, 0x4040, 1) | (unique, 0x10000077, 1), (unique, 0x10000078, 1), (unique, 0x4a100,... | inferred |
| 30 | 0x7a5080 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x7a5080 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5030\n0x7a5048"]
    BB1["Block 1\n0x7a505c\n0x7a506c"]
    BB2["Block 2\n0x7a5080\n0x7a5080"]
    BB3["Block 3\n0x7a5070\n0x7a5078"]
    BB4["Block 4\n0x7a5078\n0x7a5078"]
    BB5["Block 5\n0x7a504c\n0x7a5054"]
    BB6["Block 6\n0x7a5054\n0x7a5054"]
    BB7["Block 7\n0x7a507c\n0x7a5080"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5030 | 0x7a5048 | 0 | 2 |
| 1 | 0x7a505c | 0x7a506c | 1 | 2 |
| 2 | 0x7a5080 | 0x7a5080 | 1 | 0 |
| 3 | 0x7a5070 | 0x7a5078 | 1 | 2 |
| 4 | 0x7a5078 | 0x7a5078 | 1 | 1 |
| 5 | 0x7a504c | 0x7a5054 | 1 | 2 |
| 6 | 0x7a5054 | 0x7a5054 | 1 | 1 |
| 7 | 0x7a507c | 0x7a5080 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5030\n0x7a504b"]
    BB1["Block 1\n0x7a504c\n0x7a505b"]
    BB2["Block 2\n0x7a505c\n0x7a506f"]
    BB3["Block 3\n0x7a5070\n0x7a507b"]
    BB4["Block 4\n0x7a507c\n0x7a507f"]
    BB5["Block 5\n0x7a5080\n0x7a5083"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5030 | 0x7a504b | 7 |
| 1 | 0x7a504c | 0x7a505b | 4 |
| 2 | 0x7a505c | 0x7a506f | 5 |
| 3 | 0x7a5070 | 0x7a507b | 3 |
| 4 | 0x7a507c | 0x7a507f | 1 |
| 5 | 0x7a5080 | 0x7a5083 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cTransmission * |
| parameter | nCurrentGear | uint8 * |
| parameter | CurrentVel | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateGearForSimpleCar["CalculateGearForSimpleCar"]
    CalculateGearForSimpleCar_caller["CalculateGearForSimpleCar"]
    CalculateGearForSimpleCar_caller --> CalculateGearForSimpleCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateGearForSimpleCar` | `cTransmission` | `0x32c090` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470f8` | — | — | DATA | No | Yes |
| `0x32c09c` | cTransmission::CalculateGearForSimpleCar | cTransmission | COMPUTED_CALL | Yes | Yes |
| `0x885738` | — | — | INDIRECTION | No | Yes |
| `0x906588` | — | — | DATA | No | Yes |

## Class Context: `cTransmission`

```mermaid
classDiagram
    class cTransmission {
        tGearRatio[6] m_GearRatio
        char m_nDriveType
        char m_nEngineType
        uint8 m_nNumberOfGears
        uint32 m_nFlags
        CalculateDriveAcceleration()
        CalculateGearForSimpleCar()
        cTransmission()
        InitGearRatios()
        cTransmission()
    }
    note "No inheritance relations found"
```

