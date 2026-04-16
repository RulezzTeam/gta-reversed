# Function: `Update`

> **Qualified Name:** `CKeyArray::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d0a0` |
| **Signature** | `void Update(CKeyArray * this, GxtChar * pDataBuffer)` |
| **Return Type** | `void` |
| **Namespace** | `CKeyArray` |
| **Class** | `CKeyArray` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x76d0a0` .. `0x76d0cf` |

## Function Metadata

**Comment:**

text.cpp:172
DWARF DIE: 10b2910
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update(CKeyArray * this, GxtChar * pDataBuffer)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d0a0
 * Qualified namespace: CKeyArray
 * Class / struct (namespace): CKeyArray
 * Signature: void Update(CKeyArray * this, GxtChar * pDataBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: CKeyArray * | CKeyArray
 * TYPE: CKeyEntry * | CKeyEntry
 * TYPE: uint | uint
 */

/* text.cpp:172
   DWARF DIE: 10b2910
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update(CKeyArray * this, GxtChar * pDataBuffer) */

void __thiscall CKeyArray::Update(CKeyArray *this,GxtChar *pDataBuffer)

{
  CKeyEntry *pCVar1;
  uint uVar2;
  
                    /* Unresolved local var: UInt32 I@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: CKeyEntry * p@[???] */
  if (this->Count != 0) {
    uVar2 = 0;
    pCVar1 = this->pBuffer;
    do {
      uVar2 = uVar2 + 1;
      pCVar1->pData = (GxtChar *)((long)pCVar1->pData + (long)pDataBuffer);
      pCVar1 = pCVar1 + 1;
    } while (uVar2 < this->Count);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d0a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x76d0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76d0a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x76d0a4` | **CBRANCH** | `` | `(ram, 0x76d0cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x76d0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 5 | `0x76d0a8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76d0ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x76d0ac` | **COPY** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8 | `0x76d0b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 9 | `0x76d0b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000039, 8), (unique, 0x10000041, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x76d0b0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x76d0b0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76d0b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x76d0b8` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000051, 8)` | Integer addition |
| 14 | `0x76d0b8` | **CAST** | `(unique, 0x10000049, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 15 | `0x76d0b8` | **CAST** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x76d0b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 17 | `0x76d0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 18 | `0x76d0bc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76d0bc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x76d0c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x76d0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x76d0c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 23 | `0x76d0c8` | **CBRANCH** | `` | `(ram, 0x76d0b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x76d0c8` | **COPY** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 25 | `0x76d0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDataBuffer | (register, 0x4008, 8) | ? | — | 116 | 116 | 0 |
| this | (register, 0x4000, 8) | ? | — | 106 | 109 | 3 |
| pCVar1 | (unique, 0x10000039, 8) | ? | — | 86 | 113 | 27 |
| pCVar1 | (unique, 0x10000041, 8) | ? | — | 86 | 114 | 28 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 86 | 112 | 26 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 14 | 102 | 88 |
| uVar2 | (register, 0x4048, 4) | ? | — | 14 | 102 | 88 |
| uVar2 | (register, 0x4048, 4) | ? | — | 101 | 102 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDataBuffer | GxtChar * | 1 |
| this | CKeyArray * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x76d0b0 | PTRSUB@0x76d0b0, PTRADD@0x76d0bc, PTRSUB@0x76d0bc |
| uVar2 | (register, 0x4048, 4) | 0x76d0b0 | INT_ADD@0x76d0b4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d0a0 | — |
| block_1 | BlockNode | B1 | 0x76d0a8 | — |
| block_2 | BlockNode | B2 | 0x76d0b0 | — |
| block_3 | BlockNode | B3 | 0x76d0cc | — |
| stmt_0 | StmtNode | load | 0x76d0a0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76d0a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76d0a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x76d0a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x76d0cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x76d0a8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76d0a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d0ac | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76d0ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x76d0b0 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76d0b0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000039, 8), (unique, 0x10000041, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76d0b0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76d0b0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76d0b4 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76d0b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000049, 8), (unique, 0x10000051, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76d0b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76d0b8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76d0b8 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000059, 8) | — | — |
| stmt_34 | StmtNode | store | 0x76d0bc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x24100, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76d0bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000029, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76d0bc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x76d0c0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76d0c0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76d0c4 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x76d0c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x76d0b0, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x76d0c8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | return | 0x76d0cc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d0a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x76d0a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x76d0a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x76d0a4 | if ((unique, 0x31500, 1)) goto (ram, 0x76d0cc, 1) |  | (ram, 0x76d0cc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x76d0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 5 | 0x76d0a8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76d0ac | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x76d0ac | (unique, 0x10000039, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x76d0b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 9 | 0x76d0b0 | (register, 0x4040, 8) = phi((unique, 0x10000039, 8), (unique, 0x10000041, 8)) | (register, 0x4040, 8) | (unique, 0x10000039, 8), (unique, 0x10000041, 8) | inferred |
| 10 | 0x76d0b0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x76d0b0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x76d0b4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 13 | 0x76d0b8 | (unique, 0x10000059, 8) = (unique, 0x10000049, 8) + (unique, 0x10000051, 8) | (unique, 0x10000059, 8) | (unique, 0x10000049, 8), (unique, 0x10000051, 8) | exact |
| 14 | 0x76d0b8 | (unique, 0x10000049, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000049, 8) | (register, 0x4050, 8) | inferred |
| 15 | 0x76d0b8 | (unique, 0x10000051, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x76d0b8 | (unique, 0x24100, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x24100, 8) | (unique, 0x10000059, 8) | inferred |
| 17 | 0x76d0bc | *((unique, 0x10000029, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x24100, 8) | exact |
| 18 | 0x76d0bc | (unique, 0x10000029, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x76d0bc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x76d0c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x76d0c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x76d0c4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x76d0c8 | if ((register, 0x105, 1)) goto (ram, 0x76d0b0, 1) |  | (ram, 0x76d0b0, 1), (register, 0x105, 1) | inferred |
| 24 | 0x76d0c8 | (unique, 0x10000041, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x76d0cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x76d0a0\n0x76d0a4"]
    BB1["Block 1\n0x76d0a8\n0x76d0ac"]
    BB2["Block 2\n0x76d0b0\n0x76d0c8"]
    BB3["Block 3\n0x76d0cc\n0x76d0cc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d0a0 | 0x76d0a4 | 0 | 2 |
| 1 | 0x76d0a8 | 0x76d0ac | 1 | 1 |
| 2 | 0x76d0b0 | 0x76d0c8 | 2 | 2 |
| 3 | 0x76d0cc | 0x76d0cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x76d0a0\n0x76d0a7"]
    BB1["Block 1\n0x76d0a8\n0x76d0af"]
    BB2["Block 2\n0x76d0b0\n0x76d0cb"]
    BB3["Block 3\n0x76d0cc\n0x76d0cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d0a0 | 0x76d0a7 | 2 |
| 1 | 0x76d0a8 | 0x76d0af | 2 |
| 2 | 0x76d0b0 | 0x76d0cb | 7 |
| 3 | 0x76d0cc | 0x76d0cf | 1 |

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
| parameter | pDataBuffer | GxtChar * |
| parameter | this | CKeyArray * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8847c8` | — | — | INDIRECTION | No | Yes |
| `0x902318` | — | — | DATA | No | Yes |

## Class Context: `CKeyArray`

```mermaid
classDiagram
    class CKeyArray {
        CKeyEntry * pBuffer
        UInt32 Count
        Load()
        Unload()
        Update()
        Search()
        BinarySearch()
    }
    note "No inheritance relations found"
```

