# Function: `GetGroup`

> **Qualified Name:** `CVehicleAnimGroup::GetGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b6f24` |
| **Signature** | `int GetGroup(CVehicleAnimGroup * this, int index)` |
| **Return Type** | `int` |
| **Namespace** | `CVehicleAnimGroup` |
| **Class** | `CVehicleAnimGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7b6f24` .. `0x7b6f73` |

## Function Metadata

**Comment:**

VehicleAnimGroupData.cpp:10
DWARF DIE: 11d54c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int GetGroup(CVehicleAnimGroup * this, int index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b6f24
 * Qualified namespace: CVehicleAnimGroup
 * Class / struct (namespace): CVehicleAnimGroup
 * Signature: int GetGroup(CVehicleAnimGroup * this, int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: exp2f @ 0x32c9a0 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CVehicleAnimGroup * | CVehicleAnimGroup
 */

/* VehicleAnimGroupData.cpp:10
   DWARF DIE: 11d54c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int GetGroup(CVehicleAnimGroup * this, int index) */

int __thiscall CVehicleAnimGroup::GetGroup(CVehicleAnimGroup *this,int index)

{
  float fVar1;
  
                    /* Unresolved local var: int k@[???]
                       Unresolved local var: int compressedIndex@[???] */
  fVar1 = 0.0;
  if (index - 0x163U < 0x24) {
    fVar1 = *(float *)(&DAT_00862b70 + (long)(int)(index - 0x163U) * 4);
  }
  fVar1 = exp2f(fVar1);
  if ((this->m_flags & (int)fVar1) != 0) {
    this = (CVehicleAnimGroup *)&this->m_secondGroup;
  }
  return (int)this->m_firstGroup;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b6f30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x163, 4)` | Integer subtraction |
| 1 | `0x7b6f3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7b6f40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x24, 4)` | Unsigned integer less-than (<) |
| 3 | `0x7b6f40` | **CBRANCH** | `` | `(ram, 0x7b6f50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b6f4c` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000033, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7b6f4c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3900, 8), (const, 0x4, 8)` | Integer multiplication |
| 6 | `0x7b6f4c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000013, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b6f4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 8 | `0x7b6f4c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x862b70, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b6f4c` | **CAST** | `(unique, 0x10000033, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 10 | `0x7b6f4c` | **CAST** | `(unique, 0x10000037, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 11 | `0x7b6f50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c9a0, 8), (register, 0x5000, 4)` | Direct function call |
| 12 | `0x7b6f50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7b6f54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7b6f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b6f58` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x7b6f60` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Bitwise AND |
| 17 | `0x7b6f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x7b6f64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7b6f64` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x4000, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7b6f64` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b6f64` | **CAST** | `(unique, 0x34c00, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 22 | `0x7b6f68` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 23 | `0x7b6f68` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x34c00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b6f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x7b6f70` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 55 | 128 | 73 |
| fVar1 | (register, 0x5000, 4) | ? | — | 30 | 128 | 98 |
| fVar1 | (register, 0x5000, 4) | ? | — | 49 | 128 | 79 |
| fVar1 | (register, 0x5000, 4) | ? | — | 55 | 59 | 4 |
| index | (register, 0x4008, 4) | ? | — | 16 | 16 | 0 |
| this | (unique, 0x34c00, 8) | ? | — | 93 | 152 | 59 |
| this | (unique, 0x34c00, 8) | ? | — | 93 | 155 | 62 |
| this | (register, 0x4000, 8) | ? | — | 93 | 151 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |
| this | CVehicleAnimGroup * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x7b6f50 | CALL@0x7b6f50 |
| this | (unique, 0x34c00, 8) | 0x7b6f64 | PTRSUB@0x7b6f68 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b6f24 | — |
| block_1 | BlockNode | B1 | 0x7b6f44 | — |
| block_2 | BlockNode | B2 | 0x7b6f50 | — |
| block_3 | BlockNode | B3 | 0x7b6f64 | — |
| block_4 | BlockNode | B4 | 0x7b6f64 | — |
| stmt_0 | StmtNode | assignment | 0x7b6f30 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x163, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b6f3c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b6f40 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7b6f40 | 3 |
| expr_7 | ExprNode | None (ram, 0x7b6f50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b6f4c | 4 |
| expr_9 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x10000033, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b6f4c | 5 |
| expr_11 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3900, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b6f4c | 6 |
| expr_13 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000013, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_14 | StmtNode | load | 0x7b6f4c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b6f4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x862b70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b6f4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000033, 4) (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b6f4c | 10 |
| expr_21 | ExprNode | (unique, 0x10000037, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7b6f50 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x32c9a0, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b6f50 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7b6f54 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b6f54 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b6f58 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b6f60 | 16 |
| expr_33 | ExprNode | (unique, 0x7e800, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b6f60 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7b6f64 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b6f64 | 19 |
| expr_39 | ExprNode | (unique, 0x34c00, 8) (register, 0x4000, 8), (unique, 0x34c00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b6f64 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b6f64 | 21 |
| expr_43 | ExprNode | (unique, 0x34c00, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7b6f68 | 22 |
| expr_45 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b6f68 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x34c00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x7b6f70 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b6f70 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (unique, 0x4ab00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b6f30 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x163, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x163, 4) | exact |
| 1 | 0x7b6f3c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7b6f40 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x24, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x24, 4) | inferred |
| 3 | 0x7b6f40 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b6f50, 1) |  | (ram, 0x7b6f50, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x7b6f4c | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000033, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000033, 4) | inferred |
| 5 | 0x7b6f4c | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7b6f4c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000013, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000013, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7b6f4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 8 | 0x7b6f4c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x862b70, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x862b70, 8) | inferred |
| 9 | 0x7b6f4c | (unique, 0x10000033, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000033, 4) | (unique, 0x78c00, 4) | inferred |
| 10 | 0x7b6f4c | (unique, 0x10000037, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000037, 8) | (unique, 0x1a5600, 8) | inferred |
| 11 | 0x7b6f50 | (register, 0x5000, 4) = (ram, 0x32c9a0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32c9a0, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x7b6f50 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x7b6f54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7b6f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x7b6f58 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x7b6f60 | (unique, 0x7e800, 4) = int_and((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x7e800, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 17 | 0x7b6f60 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7b6f64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7b6f64 | (unique, 0x34c00, 8) = phi((register, 0x4000, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x4000, 8), (unique, 0x34c00, 8) | inferred |
| 20 | 0x7b6f64 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 21 | 0x7b6f64 | (unique, 0x34c00, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x34c00, 8) | (unique, 0x1000003f, 8) | inferred |
| 22 | 0x7b6f68 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 23 | 0x7b6f68 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x34c00, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x34c00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7b6f70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x7b6f70 | (register, 0x4000, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4000, 4) | (unique, 0x4ab00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7b6f24\n0x7b6f40"]
    BB1["Block 1\n0x7b6f44\n0x7b6f4c"]
    BB2["Block 2\n0x7b6f50\n0x7b6f64"]
    BB3["Block 3\n0x7b6f64\n0x7b6f64"]
    BB4["Block 4\n0x7b6f64\n0x7b6f70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b6f24 | 0x7b6f40 | 0 | 2 |
| 1 | 0x7b6f44 | 0x7b6f4c | 1 | 1 |
| 2 | 0x7b6f50 | 0x7b6f64 | 2 | 2 |
| 3 | 0x7b6f64 | 0x7b6f64 | 1 | 1 |
| 4 | 0x7b6f64 | 0x7b6f70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b6f24\n0x7b6f43"]
    BB1["Block 1\n0x7b6f44\n0x7b6f4f"]
    BB2["Block 2\n0x7b6f50\n0x7b6f73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b6f24 | 0x7b6f43 | 8 |
| 1 | 0x7b6f44 | 0x7b6f4f | 3 |
| 2 | 0x7b6f50 | 0x7b6f73 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |
| parameter | this | CVehicleAnimGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGroup["GetGroup"]
    GetGroup_caller["GetGroup"]
    GetGroup_caller --> GetGroup
    exp2f_callee["exp2f"]
    GetGroup -->|"call"| exp2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exp2f` | `<EXTERNAL>` | `0x32c9a0` | `0x7b6f50` | No | Yes | exp2f |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d20` | — | — | DATA | No | Yes |
| `0x32f8ec` | CVehicleAnimGroup::GetGroup | CVehicleAnimGroup | COMPUTED_CALL | Yes | Yes |
| `0x885ce0` | — | — | INDIRECTION | No | Yes |
| `0x907dd0` | — | — | DATA | No | Yes |
| `0x7b5f24` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleAnimGroup::GetGroup | CVehicleAnimGroup | WRITE | Yes | Yes |

## Class Context: `CVehicleAnimGroup`

```mermaid
classDiagram
    class CVehicleAnimGroup {
        int8 m_firstGroup
        int8 m_secondGroup
        int m_flags
        int m_specialFlags
        float[5] m_criticalBlendTimes
        ComputeCriticalBlendTime()
        ComputeAnimDoorOffsets()
        GetGroup()
        GetGroup()
        ComputeCriticalBlendTime()
    }
    note "No inheritance relations found"
```

