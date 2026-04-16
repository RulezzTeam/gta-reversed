# Function: `ResetSuspension`

> **Qualified Name:** `CTrailer::ResetSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f51c` |
| **Signature** | `void ResetSuspension(CTrailer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x79f51c` .. `0x79f56b` |

## Function Metadata

**Comment:**

Trailer.cpp:464
DWARF DIE: 118324d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetSuspension(CTrailer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79f51c
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void ResetSuspension(CTrailer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSuspension @ 0x32b2b0 | CAutomobile
 * TYPE: CTrailer * | CTrailer
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:464
   DWARF DIE: 118324d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetSuspension(CTrailer * this) */

void __thiscall CTrailer::ResetSuspension(CTrailer *this)

{
  CVehicle *pCVar1;
  float fVar2;
  
  CAutomobile::ResetSuspension(&this->super_CAutomobile);
  pCVar1 = (this->super_CAutomobile).super_CVehicle.m_pTowingVehicle;
  fVar2 = 1.0;
  this->m_aSupportRatios[0] = 1.0;
  this->m_aSupportRatios[1] = 1.0;
  if ((pCVar1 != (CVehicle *)0x0) && (-1000.0 < this->m_fSupportExtension)) {
    fVar2 = 0.0;
  }
  this->m_fSupportExtension = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79f52c` | **CALL** | `` | `(ram, 0x32b2b0, 8), (unique, 0x10000074, 8)` | Direct function call |
| 1 | `0x79f52c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x79f530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x79f530` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79f530` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79f530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79f538` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 7 | `0x79f53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 8 | `0x79f53c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79f53c` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x79f53c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79f53c` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x79f53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 13 | `0x79f540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x79f540` | **CBRANCH** | `` | `(ram, 0x79f55c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x79f548` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x79f548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79f554` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc47a0000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 18 | `0x79f554` | **CBRANCH** | `` | `(ram, 0x79f55c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x79f558` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x79f55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x79f55c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x79f55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79f568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 155 | 168 | 13 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 20 | 30 | 10 |
| fVar2 | (register, 0x5000, 4) | ? | — | 67 | 110 | 43 |
| fVar2 | (register, 0x5000, 4) | ? | — | 23 | 110 | 87 |
| fVar2 | (register, 0x5000, 4) | ? | — | 61 | 110 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x79f55c | STORE@0x79f55c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79f51c | — |
| block_1 | BlockNode | B1 | 0x79f544 | — |
| block_2 | BlockNode | B2 | 0x79f558 | — |
| block_3 | BlockNode | B3 | 0x79f55c | — |
| stmt_0 | StmtNode | call | 0x79f52c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b2b0, 8), (unique, 0x10000074, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79f52c | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x79f530 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79f530 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79f530 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79f530 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x638, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79f538 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | store | 0x79f53c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x79f53c | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79f53c | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_20 | StmtNode | assignment | 0x79f53c | 10 |
| expr_21 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79f53c | 11 |
| expr_23 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_24 | StmtNode | store | 0x79f53c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x79f540 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x79f540 | 14 |
| expr_29 | ExprNode | None (ram, 0x79f55c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x79f548 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79f548 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79f554 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (const, 0xc47a0000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x79f554 | 18 |
| expr_37 | ExprNode | None (ram, 0x79f55c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x79f558 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x79f55c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x79f55c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x79f55c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_46 | StmtNode | return | 0x79f568 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79f52c | (ram, 0x32b2b0, 8)((unique, 0x10000074, 8)) |  | (ram, 0x32b2b0, 8), (unique, 0x10000074, 8) | inferred |
| 1 | 0x79f52c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x79f530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x79f530 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79f530 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79f530 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x638, 8) | inferred |
| 6 | 0x79f538 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 7 | 0x79f53c | *((unique, 0x1000005c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0x3f800000, 4) | exact |
| 8 | 0x79f53c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 9 | 0x79f53c | (unique, 0x1000005c, 8) = ptradd((unique, 0x10000054, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 10 | 0x79f53c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 11 | 0x79f53c | (unique, 0x1000006c, 8) = ptradd((unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x79f53c | *((unique, 0x1000006c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x3f800000, 4) | exact |
| 13 | 0x79f540 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x79f540 | if ((unique, 0x31600, 1)) goto (ram, 0x79f55c, 1) |  | (ram, 0x79f55c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x79f548 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x79f548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 17 | 0x79f554 | (unique, 0x2b00, 1) = float_less((const, 0xc47a0000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0xc47a0000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x79f554 | if ((unique, 0x2b00, 1)) goto (ram, 0x79f55c, 1) |  | (ram, 0x79f55c, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x79f558 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x79f55c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 21 | 0x79f55c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x79f55c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 23 | 0x79f568 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x79f51c\n0x79f540"]
    BB1["Block 1\n0x79f544\n0x79f554"]
    BB2["Block 2\n0x79f558\n0x79f558"]
    BB3["Block 3\n0x79f55c\n0x79f568"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f51c | 0x79f540 | 0 | 2 |
| 1 | 0x79f544 | 0x79f554 | 1 | 2 |
| 2 | 0x79f558 | 0x79f558 | 1 | 1 |
| 3 | 0x79f55c | 0x79f568 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x79f51c\n0x79f543"]
    BB1["Block 1\n0x79f544\n0x79f557"]
    BB2["Block 2\n0x79f558\n0x79f55b"]
    BB3["Block 3\n0x79f55c\n0x79f56b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79f51c | 0x79f543 | 10 |
| 1 | 0x79f544 | 0x79f557 | 5 |
| 2 | 0x79f558 | 0x79f55b | 1 |
| 3 | 0x79f55c | 0x79f56b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b2b0, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSuspension["ResetSuspension"]
    ResetSuspension_callee["ResetSuspension"]
    ResetSuspension -->|"call"| ResetSuspension_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSuspension` | `CAutomobile` | `0x32b2b0` | `0x79f52c` | No | Yes | ResetSuspension |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885538` | — | — | INDIRECTION | No | Yes |
| `0x905d30` | — | — | DATA | No | Yes |
| `0x93d028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrailer::ResetSuspension | CTrailer | WRITE | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
