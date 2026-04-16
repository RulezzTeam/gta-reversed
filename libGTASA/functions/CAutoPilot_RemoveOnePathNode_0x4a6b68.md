# Function: `RemoveOnePathNode`

> **Qualified Name:** `CAutoPilot::RemoveOnePathNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6b68` |
| **Signature** | `void RemoveOnePathNode(CAutoPilot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutoPilot` |
| **Class** | `CAutoPilot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4a6b68` .. `0x4a6ba7` |

## Function Metadata

**Comment:**

autopilot.cpp:81
DWARF DIE: 4c74ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveOnePathNode(CAutoPilot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6b68
 * Qualified namespace: CAutoPilot
 * Class / struct (namespace): CAutoPilot
 * Signature: void RemoveOnePathNode(CAutoPilot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CAutoPilot * | CAutoPilot
 */

/* autopilot.cpp:81
   DWARF DIE: 4c74ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveOnePathNode(CAutoPilot * this) */

void __thiscall CAutoPilot::RemoveOnePathNode(CAutoPilot *this)

{
  short sVar1;
  short sVar2;
  
                    /* Unresolved local var: Int16 C@[???] */
  sVar2 = this->NumPathNodes + -1;
  this->NumPathNodes = sVar2;
  if (0 < sVar2) {
    sVar2 = 0;
    do {
      sVar1 = sVar2 + 1;
      this->aPathNodeList[sVar2] = this->aPathNodeList[(long)sVar2 + 1];
      sVar2 = sVar1;
    } while (sVar1 < this->NumPathNodes);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6b68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4a6b68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a6b6c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 3 | `0x4a6b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 4 | `0x4a6b78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a6b7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 6 | `0x4a6b7c` | **CBRANCH** | `` | `(ram, 0x4a6ba4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4a6b80` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x4a6b80` | **COPY** | `(unique, 0x100000a5, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 9 | `0x4a6b84` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100000a5, 2), (unique, 0x100000a7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4a6b84` | **INT_SEXT** | `(unique, 0x10000045, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4a6b84` | **INT_SEXT** | `(unique, 0x1000004d, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4a6b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4a6b88` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a6b88` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000045, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x4a6b88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8), (unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4a6b8c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 17 | `0x4a6b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x4a6b94` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a6b94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (unique, 0x1000004d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4a6b98` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x4a6b98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a6ba0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 23 | `0x4a6ba0` | **CBRANCH** | `` | `(ram, 0x4a6b84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4a6ba0` | **COPY** | `(unique, 0x100000a7, 2)` | `(unique, 0x7c800, 2)` | Direct copy/assignment of a value |
| 25 | `0x4a6ba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x7c800, 2) | ? | — | 42 | 181 | 139 |
| this | (register, 0x4000, 8) | ? | — | 162 | 176 | 14 |
| sVar2 | (unique, 0x7c800, 2) | ? | — | 3 | 21 | 18 |
| sVar2 | (unique, 0x100000a5, 2) | ? | — | 157 | 180 | 23 |
| sVar2 | (unique, 0x100000a7, 2) | ? | — | 157 | 181 | 24 |
| sVar2 | (register, 0x4040, 2) | ? | — | 42 | 169 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutoPilot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (register, 0x4040, 2) | 0x4a6b84 | INT_SEXT@0x4a6b84, INT_ADD@0x4a6b8c, INT_SEXT@0x4a6b84 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6b68 | — |
| block_1 | BlockNode | B1 | 0x4a6b80 | — |
| block_2 | BlockNode | B2 | 0x4a6b84 | — |
| block_3 | BlockNode | B3 | 0x4a6ba4 | — |
| stmt_0 | StmtNode | load | 0x4a6b68 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a6b68 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a6b6c | 2 |
| expr_5 | ExprNode | (unique, 0x7c800, 2) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | store | 0x4a6b78 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a6b78 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a6b7c | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x7c800, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x4a6b7c | 6 |
| expr_13 | ExprNode | None (ram, 0x4a6ba4, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a6b80 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a6b80 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a5, 2) (register, 0x4040, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a6b84 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 2) (unique, 0x100000a5, 2), (unique, 0x100000a7, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a6b84 | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 8) (register, 0x4040, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a6b84 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4040, 2) | — | — |
| stmt_24 | StmtNode | load | 0x4a6b88 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a6b88 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a6b88 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000045, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a6b88 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8), (unique, 0x1000008d, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x4a6b8c | 16 |
| expr_33 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | store | 0x4a6b94 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a6b94 | 18 |
| expr_37 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a6b94 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (unique, 0x1000004d, 8), (const,... | — | — |
| stmt_40 | StmtNode | load | 0x4a6b98 | 20 |
| expr_41 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a6b98 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a6ba0 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x4a6ba0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4a6b84, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a6ba0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a7, 2) (unique, 0x7c800, 2) | — | — |
| stmt_50 | StmtNode | return | 0x4a6ba4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6b68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4a6b68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x4a6b6c | (unique, 0x7c800, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 3 | 0x4a6b78 | *((unique, 0xbe00, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | exact |
| 4 | 0x4a6b78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 5 | 0x4a6b7c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x7c800, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x7c800, 2) | inferred |
| 6 | 0x4a6b7c | if ((unique, 0x2400, 1)) goto (ram, 0x4a6ba4, 1) |  | (ram, 0x4a6ba4, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x4a6b80 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 8 | 0x4a6b80 | (unique, 0x100000a5, 2) = copy((register, 0x4040, 2)) | (unique, 0x100000a5, 2) | (register, 0x4040, 2) | inferred |
| 9 | 0x4a6b84 | (register, 0x4040, 2) = phi((unique, 0x100000a5, 2), (unique, 0x100000a7, 2)) | (register, 0x4040, 2) | (unique, 0x100000a5, 2), (unique, 0x100000a7, 2) | inferred |
| 10 | 0x4a6b84 | (unique, 0x10000045, 8) = int_sext((register, 0x4040, 2)) | (unique, 0x10000045, 8) | (register, 0x4040, 2) | inferred |
| 11 | 0x4a6b84 | (unique, 0x1000004d, 8) = int_sext((register, 0x4040, 2)) | (unique, 0x1000004d, 8) | (register, 0x4040, 2) | inferred |
| 12 | 0x4a6b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4a6b88 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 14 | 0x4a6b88 | (unique, 0x1000008d, 8) = (unique, 0x10000045, 8) + (const, 0x1, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000045, 8), (const, 0x1, 8) | exact |
| 15 | 0x4a6b88 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005d, 8), (unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8), (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4a6b8c | (unique, 0x7c800, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 17 | 0x4a6b94 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x4a6b94 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 19 | 0x4a6b94 | (unique, 0xc000, 8) = ptradd((unique, 0x10000075, 8), (unique, 0x1000004d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (unique, 0x1000004d, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4a6b98 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x4a6b98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 22 | 0x4a6ba0 | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 23 | 0x4a6ba0 | if ((unique, 0x2400, 1)) goto (ram, 0x4a6b84, 1) |  | (ram, 0x4a6b84, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x4a6ba0 | (unique, 0x100000a7, 2) = copy((unique, 0x7c800, 2)) | (unique, 0x100000a7, 2) | (unique, 0x7c800, 2) | inferred |
| 25 | 0x4a6ba4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6b68\n0x4a6b7c"]
    BB1["Block 1\n0x4a6b80\n0x4a6b80"]
    BB2["Block 2\n0x4a6b84\n0x4a6ba0"]
    BB3["Block 3\n0x4a6ba4\n0x4a6ba4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6b68 | 0x4a6b7c | 0 | 2 |
| 1 | 0x4a6b80 | 0x4a6b80 | 1 | 1 |
| 2 | 0x4a6b84 | 0x4a6ba0 | 2 | 2 |
| 3 | 0x4a6ba4 | 0x4a6ba4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6b68\n0x4a6b7f"]
    BB1["Block 1\n0x4a6b80\n0x4a6b83"]
    BB2["Block 2\n0x4a6b84\n0x4a6ba3"]
    BB3["Block 3\n0x4a6ba4\n0x4a6ba7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6b68 | 0x4a6b7f | 6 |
| 1 | 0x4a6b80 | 0x4a6b83 | 1 |
| 2 | 0x4a6b84 | 0x4a6ba3 | 8 |
| 3 | 0x4a6ba4 | 0x4a6ba7 | 1 |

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
| parameter | this | CAutoPilot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveOnePathNode["RemoveOnePathNode"]
    RemoveOnePathNode_caller["RemoveOnePathNode"]
    RemoveOnePathNode_caller --> RemoveOnePathNode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f00` | — | — | DATA | No | Yes |
| `0x325cac` | CAutoPilot::RemoveOnePathNode | CAutoPilot | COMPUTED_CALL | Yes | Yes |
| `0x871150` | — | — | INDIRECTION | No | Yes |
| `0x8b1ea0` | — | — | DATA | No | Yes |

## Class Context: `CAutoPilot`

```mermaid
classDiagram
    class CAutoPilot {
        CNodeAddress OldNode
        CNodeAddress NewNode
        CNodeAddress VeryOldNode
        Int32 TimeToLeaveLink
        Int32 TimeToGetToNextLink
        ModifySpeed()
        RemoveOnePathNode()
        ModifySpeed()
        RemoveOnePathNode()
    }
    note "No inheritance relations found"
```

