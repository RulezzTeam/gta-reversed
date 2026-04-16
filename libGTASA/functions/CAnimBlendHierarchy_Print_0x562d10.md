# Function: `Print`

> **Qualified Name:** `CAnimBlendHierarchy::Print`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562d10` |
| **Signature** | `void Print(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x562d10` .. `0x562d6b` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:368
DWARF DIE: 82f0e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Print(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562d10
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void Print(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UncompressAnimation @ 0x32ed00 | CAnimManager
 * CALLEE: Print @ 0x331910 | CAnimBlendSequence
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: long | long
 */

/* AnimBlendHierarchy.cpp:368
   DWARF DIE: 82f0e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Print(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::Print(CAnimBlendHierarchy *this)

{
  long lVar1;
  long lVar2;
  
  CAnimManager::UncompressAnimation(this);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_NumSequences) {
    lVar1 = 0;
    lVar2 = 0;
    do {
      CAnimBlendSequence::Print((CAnimBlendSequence *)((long)&this->m_pSequences->field_0 + lVar1));
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x10;
    } while (lVar2 < this->m_NumSequences);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562d24` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x562d28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x562d28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x562d30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 4 | `0x562d30` | **CBRANCH** | `` | `(ram, 0x562d5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x562d34` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x562d38` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x562d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x562d3c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x562d3c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x562d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x562d40` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x562d40` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000047, 8), (register, 0x40a0, 8)` | Integer addition |
| 13 | `0x562d40` | **CAST** | `(unique, 0x10000047, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 14 | `0x562d40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 15 | `0x562d44` | **CALL** | `` | `(ram, 0x331910, 8), (unique, 0x24100, 8)` | Direct function call |
| 16 | `0x562d48` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x562d48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x562d48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x562d4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x562d50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 21 | `0x562d58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 22 | `0x562d58` | **CBRANCH** | `` | `(ram, 0x562d3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x562d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 201 | 177 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 66 | 168 | 102 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 66 | 200 | 134 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 40 | 168 | 128 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 59 | 170 | 111 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 59 | 170 | 111 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 41 | 170 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x562d3c | INT_ADD@0x562d40, INT_ADD@0x562d50 |
| lVar2 | (register, 0x40a8, 8) | 0x562d3c | INT_ADD@0x562d4c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562d10 | — |
| block_1 | BlockNode | B1 | 0x562d34 | — |
| block_2 | BlockNode | B2 | 0x562d3c | — |
| block_3 | BlockNode | B3 | 0x562d5c | — |
| stmt_0 | StmtNode | call | 0x562d24 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ed00, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x562d28 | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x562d28 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x562d30 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x562d30 | 4 |
| expr_9 | ExprNode | None (ram, 0x562d5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x562d34 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x562d38 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x562d3c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x562d3c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x562d3c | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x562d3c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x562d40 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562d40 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000047, 8), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562d40 | 13 |
| expr_27 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x562d40 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_30 | StmtNode | call | 0x562d44 | 15 |
| expr_31 | ExprNode | None (ram, 0x331910, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | load | 0x562d48 | 16 |
| expr_33 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x562d48 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x562d48 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x562d4c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x562d50 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x562d58 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x562d58 | 22 |
| expr_45 | ExprNode | None (ram, 0x562d3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | return | 0x562d68 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562d24 | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x562d28 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x562d28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x562d30 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 4 | 0x562d30 | if ((unique, 0x2400, 1)) goto (ram, 0x562d5c, 1) |  | (ram, 0x562d5c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x562d34 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x562d38 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x562d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x562d3c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x562d3c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x562d3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x562d40 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x562d40 | (unique, 0x1000004f, 8) = (unique, 0x10000047, 8) + (register, 0x40a0, 8) | (unique, 0x1000004f, 8) | (unique, 0x10000047, 8), (register, 0x40a0, 8) | exact |
| 13 | 0x562d40 | (unique, 0x10000047, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000002f, 8) | inferred |
| 14 | 0x562d40 | (unique, 0x24100, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004f, 8) | inferred |
| 15 | 0x562d44 | (ram, 0x331910, 8)((unique, 0x24100, 8)) |  | (ram, 0x331910, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x562d48 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x562d48 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 18 | 0x562d48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x562d4c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 20 | 0x562d50 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 21 | 0x562d58 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x562d58 | if ((unique, 0x2400, 1)) goto (ram, 0x562d3c, 1) |  | (ram, 0x562d3c, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x562d68 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x562d10\n0x562d30"]
    BB1["Block 1\n0x562d34\n0x562d38"]
    BB2["Block 2\n0x562d3c\n0x562d58"]
    BB3["Block 3\n0x562d5c\n0x562d68"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562d10 | 0x562d30 | 0 | 2 |
| 1 | 0x562d34 | 0x562d38 | 1 | 1 |
| 2 | 0x562d3c | 0x562d58 | 2 | 2 |
| 3 | 0x562d5c | 0x562d68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x562d10\n0x562d33"]
    BB1["Block 1\n0x562d34\n0x562d3b"]
    BB2["Block 2\n0x562d3c\n0x562d5b"]
    BB3["Block 3\n0x562d5c\n0x562d6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562d10 | 0x562d33 | 9 |
| 1 | 0x562d34 | 0x562d3b | 2 |
| 2 | 0x562d3c | 0x562d5b | 8 |
| 3 | 0x562d5c | 0x562d6b | 4 |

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
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x331910, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Print["Print"]
    UncompressAnimation_callee["UncompressAnimation"]
    Print -->|"call"| UncompressAnimation_callee
    Print_callee["Print"]
    Print -->|"call"| Print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x562d24` | No | Yes | UncompressAnimation |
| `Print` | `CAnimBlendSequence` | `0x331910` | `0x562d44` | No | Yes | Print |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d68` | — | — | INDIRECTION | No | Yes |
| `0x8c5348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendHierarchy::Print | CAnimBlendHierarchy | WRITE | Yes | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```

