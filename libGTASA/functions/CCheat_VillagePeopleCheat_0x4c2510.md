# Function: `VillagePeopleCheat`

> **Qualified Name:** `CCheat::VillagePeopleCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2510` |
| **Signature** | `void VillagePeopleCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4c2510` .. `0x4c2583` |

## Function Metadata

**Comment:**

cheat.cpp:2108
DWARF DIE: 51834b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2510
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void VillagePeopleCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EverybodyAttacksPlayerCheat @ 0x4c20c0 | CCheat
 * CALLEE: StreamPedsIntoRandomSlots @ 0x31a0e0 | CStreaming
 * TYPE: Int32[8] | Int32[8
 */

/* cheat.cpp:2108
   DWARF DIE: 51834b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::VillagePeopleCheat(void)

{
  Int32 local_40 [8];
  
  if (m_aCheatsActive[0x30] != '\0') {
    m_aCheatsActive[0x17] = '\0';
    m_aCheatsActive[0x30] = m_aCheatsActive[0x30] == '\0';
    EverybodyAttacksPlayerCheat();
    return;
  }
  local_40[2] = 0x11f;
  local_40[3] = 0x11c;
  local_40[0] = 0x1b;
  local_40[1] = 0xa1;
  local_40[6] = -2;
  local_40[7] = -2;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
  local_40[4] = 0xf8;
  local_40[5] = -2;
  m_aCheatsActive[0x30] = m_aCheatsActive[0x30] == '\0';
  CStreaming::StreamPedsIntoRandomSlots(local_40);
  EverybodyAttacksPlayerCheat();
  m_aCheatsActive[0x17] = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2510` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c252c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76910, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c2538` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76910, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x4c2538` | **CBRANCH** | `` | `(ram, 0x4c2550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c253c` | **COPY** | `(ram, 0xa768f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x4c254c` | **CALL** | `` | `(ram, 0x4c20c0, 8)` | Direct function call |
| 6 | `0x4c254c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4c254c` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c254c` | **COPY** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1)` | Direct copy/assignment of a value |
| 9 | `0x4c254c` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(unique, 0x10000051, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c254c` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 11 | `0x4c254c` | **COPY** | `(unique, 0x10000051, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 12 | `0x4c2560` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 13 | `0x4c2560` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c2560` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 15 | `0x4c2560` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 16 | `0x4c2560` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xf8, 4)` | Direct copy/assignment of a value |
| 17 | `0x4c2560` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 18 | `0x4c2560` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 19 | `0x4c2560` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x11f, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c2560` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x11c, 4)` | Direct copy/assignment of a value |
| 21 | `0x4c2560` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 22 | `0x4c2560` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 23 | `0x4c2560` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xa1, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c2564` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 25 | `0x4c2564` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c2564` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c2564` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c2564` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c2564` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c2564` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(unique, 0x10000050, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c2564` | **COPY** | `(unique, 0x10000050, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 32 | `0x4c2568` | **CALL** | `` | `(ram, 0x4c20c0, 8)` | Direct function call |
| 33 | `0x4c2568` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c2568` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c2568` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c2568` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c2568` | **INDIRECT** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c2568` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c2570` | **COPY** | `(ram, 0xa768f7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x4c2580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x4c2580` | **COPY** | `(ram, 0xa768f7, 1)` | `(ram, 0xa768f7, 1)` | Direct copy/assignment of a value |
| 42 | `0x4c2580` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 200 | 243 | 43 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 200 | 201 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 201 | 201 | 0 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2510 | — |
| block_1 | BlockNode | B1 | 0x4c2550 | — |
| block_2 | BlockNode | B2 | 0x4c253c | — |
| stmt_0 | StmtNode | assignment | 0x4c2510 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c252c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa76910, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2538 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76910, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4c2538 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c2550, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c253c | 4 |
| expr_9 | ExprNode | (ram, 0xa768f7, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4c254c | 5 |
| expr_11 | ExprNode | None (ram, 0x4c20c0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x4c254c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c254c | 7 |
| expr_15 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c254c | 8 |
| expr_17 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c254c | 9 |
| expr_19 | ExprNode | (ram, 0xa76910, 1) (unique, 0x10000051, 1), (const, 0x39, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c254c | 10 |
| expr_21 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c254c | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 1) (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c2560 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2560 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2560 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2560 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x4c2560 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xf8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2560 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2560 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2560 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x11f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2560 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x11c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c2560 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x4c2560 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x1b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c2560 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0xa1, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4c2564 | 24 |
| expr_49 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c2564 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c2564 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c2564 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c2564 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c2564 | 29 |
| expr_59 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c2564 | 30 |
| expr_61 | ExprNode | (ram, 0xa76910, 1) (unique, 0x10000050, 1), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c2564 | 31 |
| expr_63 | ExprNode | (unique, 0x10000050, 1) (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x4c2568 | 32 |
| expr_65 | ExprNode | None (ram, 0x4c20c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c2568 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c2568 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c2568 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c2568 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c2568 | 37 |
| expr_75 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c2568 | 38 |
| expr_77 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c2570 | 39 |
| expr_79 | ExprNode | (ram, 0xa768f7, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | return | 0x4c2580 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c2580 | 41 |
| expr_83 | ExprNode | (ram, 0xa768f7, 1) (ram, 0xa768f7, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c2580 | 42 |
| expr_85 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2510 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4c252c | (register, 0x108, 1) = int_equal((ram, 0xa76910, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76910, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2538 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76910, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76910, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4c2538 | if ((unique, 0x31500, 1)) goto (ram, 0x4c2550, 1) |  | (ram, 0x4c2550, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4c253c | (ram, 0xa768f7, 1) = copy((const, 0x0, 1)) | (ram, 0xa768f7, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x4c254c | (ram, 0x4c20c0, 8)() |  | (ram, 0x4c20c0, 8) | inferred |
| 6 | 0x4c254c | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4c254c | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x39, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x39, 4) | inferred |
| 8 | 0x4c254c | (ram, 0xa768f7, 1) = copy((ram, 0xa768f7, 1)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1) | inferred |
| 9 | 0x4c254c | (ram, 0xa76910, 1) = indirect((unique, 0x10000051, 1), (const, 0x39, 4)) | (ram, 0xa76910, 1) | (unique, 0x10000051, 1), (const, 0x39, 4) | inferred |
| 10 | 0x4c254c | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 11 | 0x4c254c | (unique, 0x10000051, 1) = copy((register, 0x108, 1)) | (unique, 0x10000051, 1) | (register, 0x108, 1) | inferred |
| 12 | 0x4c2560 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 13 | 0x4c2560 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0xfffffffe, 4) | inferred |
| 14 | 0x4c2560 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xfffffffe, 4) | inferred |
| 15 | 0x4c2560 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 16 | 0x4c2560 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xf8, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xf8, 4) | inferred |
| 17 | 0x4c2560 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0xfffffffe, 4) | inferred |
| 18 | 0x4c2560 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 19 | 0x4c2560 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x11f, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x11f, 4) | inferred |
| 20 | 0x4c2560 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x11c, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x11c, 4) | inferred |
| 21 | 0x4c2560 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 22 | 0x4c2560 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x1b, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x1b, 4) | inferred |
| 23 | 0x4c2560 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0xa1, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0xa1, 4) | inferred |
| 24 | 0x4c2564 | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 25 | 0x4c2564 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x51, 4) | inferred |
| 26 | 0x4c2564 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | inferred |
| 27 | 0x4c2564 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x51, 4) | inferred |
| 28 | 0x4c2564 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x51, 4) | inferred |
| 29 | 0x4c2564 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x51, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x51, 4) | inferred |
| 30 | 0x4c2564 | (ram, 0xa76910, 1) = indirect((unique, 0x10000050, 1), (const, 0x51, 4)) | (ram, 0xa76910, 1) | (unique, 0x10000050, 1), (const, 0x51, 4) | inferred |
| 31 | 0x4c2564 | (unique, 0x10000050, 1) = copy((register, 0x108, 1)) | (unique, 0x10000050, 1) | (register, 0x108, 1) | inferred |
| 32 | 0x4c2568 | (ram, 0x4c20c0, 8)() |  | (ram, 0x4c20c0, 8) | inferred |
| 33 | 0x4c2568 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x53, 4) | inferred |
| 34 | 0x4c2568 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x53, 4) | inferred |
| 35 | 0x4c2568 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x53, 4) | inferred |
| 36 | 0x4c2568 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x53, 4) | inferred |
| 37 | 0x4c2568 | (ram, 0xa768f7, 1) = indirect((ram, 0xa768f7, 1), (const, 0x53, 4)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1), (const, 0x53, 4) | inferred |
| 38 | 0x4c2568 | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x53, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x53, 4) | inferred |
| 39 | 0x4c2570 | (ram, 0xa768f7, 1) = copy((const, 0x1, 1)) | (ram, 0xa768f7, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x4c2580 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x4c2580 | (ram, 0xa768f7, 1) = copy((ram, 0xa768f7, 1)) | (ram, 0xa768f7, 1) | (ram, 0xa768f7, 1) | inferred |
| 42 | 0x4c2580 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2510\n0x4c2538"]
    BB1["Block 1\n0x4c2550\n0x4c2580"]
    BB2["Block 2\n0x4c253c\n0x4c254c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2510 | 0x4c2538 | 0 | 2 |
| 1 | 0x4c2550 | 0x4c2580 | 1 | 0 |
| 2 | 0x4c253c | 0x4c254c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2510\n0x4c253b"]
    BB1["Block 1\n0x4c253c\n0x4c254f"]
    BB2["Block 2\n0x4c2550\n0x4c2583"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2510 | 0x4c253b | 11 |
| 1 | 0x4c253c | 0x4c254f | 5 |
| 2 | 0x4c2550 | 0x4c2583 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c20c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| call_arg | callee: (ram, 0x4c20c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VillagePeopleCheat["VillagePeopleCheat"]
    EverybodyAttacksPlayerCheat_callee["EverybodyAttacksPlayerCheat"]
    VillagePeopleCheat -->|"call"| EverybodyAttacksPlayerCheat_callee
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    VillagePeopleCheat -->|"call"| StreamPedsIntoRandomSlots_callee
    EverybodyAttacksPlayerCheat_callee["EverybodyAttacksPlayerCheat"]
    VillagePeopleCheat -->|"call"| EverybodyAttacksPlayerCheat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EverybodyAttacksPlayerCheat` | `CCheat` | `0x4c20c0` | `0x4c254c` | No | No |  |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4c2564` | No | Yes | StreamPedsIntoRandomSlots |
| `EverybodyAttacksPlayerCheat` | `CCheat` | `0x4c20c0` | `0x4c2568` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f0f8` | — | — | DATA | No | Yes |
| `0x8717e0` | — | — | INDIRECTION | No | Yes |
| `0x8b3db8` | — | — | DATA | No | Yes |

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

