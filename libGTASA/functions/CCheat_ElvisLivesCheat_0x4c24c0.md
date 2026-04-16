# Function: `ElvisLivesCheat`

> **Qualified Name:** `CCheat::ElvisLivesCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c24c0` |
| **Signature** | `void ElvisLivesCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4c24c0` .. `0x4c250f` |

## Function Metadata

**Comment:**

cheat.cpp:2097
DWARF DIE: 518317
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c24c0
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ElvisLivesCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsIntoRandomSlots @ 0x31a0e0 | CStreaming
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Int32[8] | Int32[8
 */

/* cheat.cpp:2097
   DWARF DIE: 518317
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ElvisLivesCheat(void)

{
  bool8 bVar1;
  Int32 local_30 [8];
  
  bVar1 = m_aCheatsActive[0x2f];
  m_aCheatsActive[0x2f] = m_aCheatsActive[0x2f] == '\0';
  if (bVar1 != '\0') {
    return;
  }
  local_30[2] = 0x54;
  local_30[3] = -2;
  local_30[0] = 0x52;
  local_30[1] = 0x53;
  local_30[6] = -2;
  local_30[7] = -2;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
  local_30[4] = -2;
  local_30[5] = -2;
  CStreaming::StreamPedsIntoRandomSlots(local_30);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c24c0` | **COPY** | `(unique, 0x1000003e, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 1 | `0x4c24cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa7690f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c24d4` | **COPY** | `(ram, 0xa7690f, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c24d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000003e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c24d8` | **CBRANCH** | `` | `(ram, 0x4c24e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c24dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4c24dc` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c24e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c24fc` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 9 | `0x4c24fc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c24fc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c24fc` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 12 | `0x4c24fc` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c24fc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c24fc` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 15 | `0x4c24fc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x54, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c24fc` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 17 | `0x4c24fc` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 18 | `0x4c24fc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c24fc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x53, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c2500` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 21 | `0x4c2500` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c2500` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c2500` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c2500` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c2500` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(register, 0x108, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c250c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x4c250c` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000003e, 1) | ? | — | 20 | 146 | 126 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 122 | 143 | 21 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 122 | 122 | 0 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c24c0 | — |
| block_1 | BlockNode | B1 | 0x4c24e0 | — |
| block_2 | BlockNode | B2 | 0x4c24dc | — |
| stmt_0 | StmtNode | assignment | 0x4c24c0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003e, 1) (ram, 0xa7690f, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c24cc | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa7690f, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c24d4 | 2 |
| expr_5 | ExprNode | (ram, 0xa7690f, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c24d8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000003e, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c24d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c24e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4c24dc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c24dc | 6 |
| expr_13 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c24e0 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c24fc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x4c24fc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c24fc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c24fc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x4c24fc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c24fc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c24fc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x4c24fc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c24fc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c24fc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x4c24fc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x52, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c24fc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4c2500 | 20 |
| expr_41 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c2500 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c2500 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c2500 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c2500 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c2500 | 25 |
| expr_51 | ExprNode | (ram, 0xa7690f, 1) (register, 0x108, 1), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | return | 0x4c250c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c250c | 27 |
| expr_55 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c24c0 | (unique, 0x1000003e, 1) = copy((ram, 0xa7690f, 1)) | (unique, 0x1000003e, 1) | (ram, 0xa7690f, 1) | inferred |
| 1 | 0x4c24cc | (register, 0x108, 1) = int_equal((ram, 0xa7690f, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa7690f, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c24d4 | (ram, 0xa7690f, 1) = copy((register, 0x108, 1)) | (ram, 0xa7690f, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c24d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000003e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000003e, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c24d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4c24e0, 1) |  | (ram, 0x4c24e0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c24dc | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4c24dc | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 7 | 0x4c24e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 8 | 0x4c24fc | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 9 | 0x4c24fc | (stack, 0xffffffffffffffe8, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0xfffffffe, 4) | inferred |
| 10 | 0x4c24fc | (stack, 0xffffffffffffffec, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0xfffffffe, 4) | inferred |
| 11 | 0x4c24fc | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 12 | 0x4c24fc | (stack, 0xffffffffffffffe0, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0xfffffffe, 4) | inferred |
| 13 | 0x4c24fc | (stack, 0xffffffffffffffe4, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0xfffffffe, 4) | inferred |
| 14 | 0x4c24fc | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 15 | 0x4c24fc | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x54, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x54, 4) | inferred |
| 16 | 0x4c24fc | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xfffffffe, 4) | inferred |
| 17 | 0x4c24fc | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 18 | 0x4c24fc | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x52, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x52, 4) | inferred |
| 19 | 0x4c24fc | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x53, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x53, 4) | inferred |
| 20 | 0x4c2500 | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 21 | 0x4c2500 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x4c2500 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x4c2500 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x4c2500 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x4c2500 | (ram, 0xa7690f, 1) = indirect((register, 0x108, 1), (const, 0x3c, 4)) | (ram, 0xa7690f, 1) | (register, 0x108, 1), (const, 0x3c, 4) | inferred |
| 26 | 0x4c250c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x4c250c | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c24c0\n0x4c24d8"]
    BB1["Block 1\n0x4c24e0\n0x4c250c"]
    BB2["Block 2\n0x4c24dc\n0x4c24dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c24c0 | 0x4c24d8 | 0 | 2 |
| 1 | 0x4c24e0 | 0x4c250c | 1 | 0 |
| 2 | 0x4c24dc | 0x4c24dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c24c0\n0x4c24db"]
    BB1["Block 1\n0x4c24dc\n0x4c24df"]
    BB2["Block 2\n0x4c24e0\n0x4c250f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c24c0 | 0x4c24db | 7 |
| 1 | 0x4c24dc | 0x4c24df | 1 |
| 2 | 0x4c24e0 | 0x4c250f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ElvisLivesCheat["ElvisLivesCheat"]
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    ElvisLivesCheat -->|"call"| StreamPedsIntoRandomSlots_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4c2500` | No | Yes | StreamPedsIntoRandomSlots |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f0f0` | — | — | DATA | No | Yes |
| `0x8717d8` | — | — | INDIRECTION | No | Yes |
| `0x8b3d98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::ElvisLivesCheat | CCheat | DATA | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

