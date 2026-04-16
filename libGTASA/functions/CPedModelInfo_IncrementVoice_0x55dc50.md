# Function: `IncrementVoice`

> **Qualified Name:** `CPedModelInfo::IncrementVoice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55dc50` |
| **Signature** | `void IncrementVoice(CPedModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x55dc50` .. `0x55dc9b` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:455
DWARF DIE: 8112d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void IncrementVoice(CPedModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55dc50
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: void IncrementVoice(CPedModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CPedModelInfo * | CPedModelInfo
 */

/* PedModelInfo.cpp:455
   DWARF DIE: 8112d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void IncrementVoice(CPedModelInfo * this) */

void __thiscall CPedModelInfo::IncrementVoice(CPedModelInfo *this)

{
  short sVar1;
  short sVar2;
  
  sVar2 = this->m_FirstVoice;
  if (sVar2 < 0) {
    sVar2 = -1;
  }
  else {
    if (this->m_LastVoice < 0) {
      this->m_NextVoice = -1;
      return;
    }
    sVar1 = this->m_NextVoice + 1;
    this->m_NextVoice = sVar1;
    if ((sVar1 <= this->m_LastVoice) && (sVar2 <= sVar1)) {
      return;
    }
  }
  this->m_NextVoice = sVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55dc50` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x55dc50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55dc54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 3 | `0x55dc54` | **CBRANCH** | `` | `(ram, 0x55dc84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55dc58` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x55dc58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55dc5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 7 | `0x55dc5c` | **CBRANCH** | `` | `(ram, 0x55dc90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55dc60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x55dc60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55dc64` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 11 | `0x55dc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 12 | `0x55dc70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55dc74` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x22f00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x55dc74` | **CBRANCH** | `` | `(ram, 0x55dc88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55dc7c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (unique, 0x22f00, 2)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x55dc7c` | **CBRANCH** | `` | `(ram, 0x55dc88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55dc80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x55dc84` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 19 | `0x55dc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 20 | `0x55dc88` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x55dc88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55dc8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x55dc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 24 | `0x55dc94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55dc98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 1 | 157 | 156 |
| sVar2 | (register, 0x4040, 2) | ? | — | 60 | 157 | 97 |
| sVar2 | (register, 0x4040, 2) | ? | — | 156 | 157 | 1 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 40 | 132 | 92 |
| this | (register, 0x4000, 8) | ? | — | 159 | 164 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (register, 0x4040, 2) | 0x55dc88 | STORE@0x55dc88 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55dc50 | — |
| block_1 | BlockNode | B1 | 0x55dc84 | — |
| block_2 | BlockNode | B2 | 0x55dc58 | — |
| block_3 | BlockNode | B3 | 0x55dc90 | — |
| block_4 | BlockNode | B4 | 0x55dc60 | — |
| block_5 | BlockNode | B5 | 0x55dc78 | — |
| block_6 | BlockNode | B6 | 0x55dc88 | — |
| block_7 | BlockNode | B7 | 0x55dc80 | — |
| stmt_0 | StmtNode | load | 0x55dc50 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55dc50 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55dc54 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x55dc54 | 3 |
| expr_7 | ExprNode | None (ram, 0x55dc84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x55dc58 | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55dc58 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55dc5c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x55dc5c | 7 |
| expr_15 | ExprNode | None (ram, 0x55dc90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x55dc60 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55dc60 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55dc64 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | store | 0x55dc70 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x55dc70 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55dc74 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (unique, 0x22f00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x55dc74 | 14 |
| expr_29 | ExprNode | None (ram, 0x55dc88, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55dc7c | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (unique, 0x22f00, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x55dc7c | 16 |
| expr_33 | ExprNode | None (ram, 0x55dc88, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | return | 0x55dc80 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55dc84 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 2) (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | store | 0x55dc88 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x55dc88 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (register, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x55dc88 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_44 | StmtNode | return | 0x55dc8c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x55dc94 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x55dc94 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_50 | StmtNode | return | 0x55dc98 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55dc50 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x55dc50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 2 | 0x55dc54 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 3 | 0x55dc54 | if ((unique, 0x30c00, 1)) goto (ram, 0x55dc84, 1) |  | (ram, 0x55dc84, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x55dc58 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x55dc58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 6 | 0x55dc5c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 7 | 0x55dc5c | if ((unique, 0x30c00, 1)) goto (ram, 0x55dc90, 1) |  | (ram, 0x55dc90, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x55dc60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x55dc60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 10 | 0x55dc64 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 11 | 0x55dc70 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 12 | 0x55dc70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 13 | 0x55dc74 | (unique, 0x2800, 1) = int_slessequal((unique, 0x22f00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (unique, 0x22f00, 2), (unique, 0x4bb00, 2) | inferred |
| 14 | 0x55dc74 | if ((unique, 0x2800, 1)) goto (ram, 0x55dc88, 1) |  | (ram, 0x55dc88, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x55dc7c | (unique, 0x2400, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x22f00, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (unique, 0x22f00, 2) | inferred |
| 16 | 0x55dc7c | if ((unique, 0x2400, 1)) goto (ram, 0x55dc88, 1) |  | (ram, 0x55dc88, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x55dc80 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x55dc84 | (register, 0x4040, 2) = copy((const, 0xffff, 2)) | (register, 0x4040, 2) | (const, 0xffff, 2) | inferred |
| 19 | 0x55dc88 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 20 | 0x55dc88 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (register, 0x4040, 2) | inferred |
| 21 | 0x55dc88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 22 | 0x55dc8c | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x55dc94 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 24 | 0x55dc94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 25 | 0x55dc98 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55dc50\n0x55dc54"]
    BB1["Block 1\n0x55dc84\n0x55dc84"]
    BB2["Block 2\n0x55dc58\n0x55dc5c"]
    BB3["Block 3\n0x55dc90\n0x55dc98"]
    BB4["Block 4\n0x55dc60\n0x55dc74"]
    BB5["Block 5\n0x55dc78\n0x55dc7c"]
    BB6["Block 6\n0x55dc88\n0x55dc8c"]
    BB7["Block 7\n0x55dc80\n0x55dc80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55dc50 | 0x55dc54 | 0 | 2 |
| 1 | 0x55dc84 | 0x55dc84 | 1 | 1 |
| 2 | 0x55dc58 | 0x55dc5c | 1 | 2 |
| 3 | 0x55dc90 | 0x55dc98 | 1 | 0 |
| 4 | 0x55dc60 | 0x55dc74 | 1 | 2 |
| 5 | 0x55dc78 | 0x55dc7c | 1 | 2 |
| 6 | 0x55dc88 | 0x55dc8c | 3 | 0 |
| 7 | 0x55dc80 | 0x55dc80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55dc50\n0x55dc57"]
    BB1["Block 1\n0x55dc58\n0x55dc5f"]
    BB2["Block 2\n0x55dc60\n0x55dc77"]
    BB3["Block 3\n0x55dc78\n0x55dc7f"]
    BB4["Block 4\n0x55dc80\n0x55dc83"]
    BB5["Block 5\n0x55dc84\n0x55dc87"]
    BB6["Block 6\n0x55dc88\n0x55dc8f"]
    BB7["Block 7\n0x55dc90\n0x55dc9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55dc50 | 0x55dc57 | 2 |
| 1 | 0x55dc58 | 0x55dc5f | 2 |
| 2 | 0x55dc60 | 0x55dc77 | 6 |
| 3 | 0x55dc78 | 0x55dc7f | 2 |
| 4 | 0x55dc80 | 0x55dc83 | 1 |
| 5 | 0x55dc84 | 0x55dc87 | 1 |
| 6 | 0x55dc88 | 0x55dc8f | 2 |
| 7 | 0x55dc90 | 0x55dc9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncrementVoice["IncrementVoice"]
    IncrementVoice_caller["IncrementVoice"]
    IncrementVoice_caller --> IncrementVoice
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IncrementVoice` | `CPedModelInfo` | `0x32b470` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ae8` | — | — | DATA | No | Yes |
| `0x32b47c` | CPedModelInfo::IncrementVoice | CPedModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8758c0` | — | — | INDIRECTION | No | Yes |
| `0x8c4120` | — | — | DATA | No | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`
