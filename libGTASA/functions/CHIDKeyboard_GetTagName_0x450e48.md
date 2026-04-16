# Function: `GetTagName`

> **Qualified Name:** `CHIDKeyboard::GetTagName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450e48` |
| **Signature** | `char * GetTagName(OSKeyboardKey key)` |
| **Return Type** | `char *` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x450e48` .. `0x450ea3` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:492
DWARF DIE: 2b7922
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450e48
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: char * GetTagName(OSKeyboardKey key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: ulong | ulong
 * TYPE: char * | char
 */

/* HIDKeyboard.cpp:492
   DWARF DIE: 2b7922
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * CHIDKeyboard::GetTagName(OSKeyboardKey key)

{
  char *pcVar1;
  ulong uVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???]
                       Begin: inline uint n(OSArray<KeyPair> * this) */
  if (m_KeyPairs.numEntries == 0) {
    return "KEY_UNK";
  }
  uVar2 = 0;
  pcVar1 = (m_KeyPairs.dataPtr)->m_szTag;
  do {
    if (((KeyPair *)(pcVar1 + -4))->m_key == key) {
      return pcVar1;
    }
    uVar2 = uVar2 + 1;
    pcVar1 = pcVar1 + 0xc;
  } while (uVar2 < m_KeyPairs.numEntries);
  return "KEY_UNK";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450e54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be734, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x450e58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be734, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x450e58` | **CBRANCH** | `` | `(ram, 0x450e90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x450e64` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x450e68` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 5 | `0x450e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9be738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x450e70` | **PTRADD** | `(unique, 0x10000014, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x450e70` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000c, 8)` | Load value from memory address |
| 8 | `0x450e70` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x450e70` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x450e70` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x450e70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 12 | `0x450e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 13 | `0x450e78` | **CBRANCH** | `` | `(ram, 0x450e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x450e7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x450e80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 16 | `0x450e84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x450e88` | **CBRANCH** | `` | `(ram, 0x450e70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x450e8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x450e8c` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 20 | `0x450e8c` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 21 | `0x450e94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 22 | `0x450e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x450e98` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 24 | `0x450e98` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 25 | `0x450e9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 26 | `0x450ea0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x450ea0` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 28 | `0x450ea0` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 34 | 34 | 0 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 43 | 103 | 60 |
| uVar2 | (register, 0x4058, 8) | ? | — | 43 | 103 | 60 |
| uVar2 | (register, 0x4058, 8) | ? | — | 12 | 103 | 91 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 102 | 117 | 15 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 59 | 102 | 43 |
| pcVar1 | (register, 0x4050, 8) | ? | — | 27 | 102 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | OSKeyboardKey | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4058, 8) | 0x450e70 | INT_ADD@0x450e7c |
| pcVar1 | (register, 0x4050, 8) | 0x450e70 | PTRADD@0x450e70, COPY@0x450e9c, PTRADD@0x450e84 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450e48 | — |
| block_1 | BlockNode | B1 | 0x450e90 | — |
| block_2 | BlockNode | B2 | 0x450e5c | — |
| block_3 | BlockNode | B3 | 0x450e70 | — |
| block_4 | BlockNode | B4 | 0x450e9c | — |
| block_5 | BlockNode | B5 | 0x450e7c | — |
| block_6 | BlockNode | B6 | 0x450e8c | — |
| stmt_0 | StmtNode | assignment | 0x450e54 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x9be734, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x450e58 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be734, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x450e58 | 2 |
| expr_5 | ExprNode | None (ram, 0x450e90, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x450e64 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x450e68 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x83aa73, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x450e6c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be738, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x450e70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000014, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_14 | StmtNode | load | 0x450e70 | 7 |
| expr_15 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000000c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x450e70 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x450e70 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450e70 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x450e70 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000014, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x450e74 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x450e78 | 13 |
| expr_27 | ExprNode | None (ram, 0x450e9c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x450e7c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x450e80 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x450e84 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x450e88 | 17 |
| expr_35 | ExprNode | None (ram, 0x450e70, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | return | 0x450e8c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x450e8c | 19 |
| expr_39 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x450e8c | 20 |
| expr_41 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x450e94 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x83aa73, 8) | — | — |
| stmt_44 | StmtNode | return | 0x450e98 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x450e98 | 23 |
| expr_47 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x450e98 | 24 |
| expr_49 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x450e9c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4050, 8) | — | — |
| stmt_52 | StmtNode | return | 0x450ea0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x450ea0 | 27 |
| expr_55 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x450ea0 | 28 |
| expr_57 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450e54 | (register, 0x4048, 8) = int_zext((ram, 0x9be734, 4)) | (register, 0x4048, 8) | (ram, 0x9be734, 4) | inferred |
| 1 | 0x450e58 | (unique, 0x31500, 1) = int_equal((ram, 0x9be734, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be734, 4), (const, 0x0, 4) | inferred |
| 2 | 0x450e58 | if ((unique, 0x31500, 1)) goto (ram, 0x450e90, 1) |  | (ram, 0x450e90, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x450e64 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x450e68 | (register, 0x4000, 8) = copy((const, 0x83aa73, 8)) | (register, 0x4000, 8) | (const, 0x83aa73, 8) | inferred |
| 5 | 0x450e6c | (unique, 0x23700, 8) = ptrsub((ram, 0x9be738, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0x9be738, 8), (const, 0x4, 8) | inferred |
| 6 | 0x450e70 | (unique, 0x10000014, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x10000014, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 7 | 0x450e70 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000000c, 8) | exact |
| 8 | 0x450e70 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x450e70 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x450e70 | (unique, 0x1000000c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x450e70 | (unique, 0xcb00, 8) = cast((unique, 0x10000014, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000014, 8) | inferred |
| 12 | 0x450e74 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x450e78 | if ((register, 0x108, 1)) goto (ram, 0x450e9c, 1) |  | (ram, 0x450e9c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x450e7c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 15 | 0x450e80 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 16 | 0x450e84 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 17 | 0x450e88 | if ((register, 0x105, 1)) goto (ram, 0x450e70, 1) |  | (ram, 0x450e70, 1), (register, 0x105, 1) | inferred |
| 18 | 0x450e8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x450e8c | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 20 | 0x450e8c | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 21 | 0x450e94 | (register, 0x4000, 8) = copy((const, 0x83aa73, 8)) | (register, 0x4000, 8) | (const, 0x83aa73, 8) | inferred |
| 22 | 0x450e98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x450e98 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 24 | 0x450e98 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 25 | 0x450e9c | (register, 0x4000, 8) = copy((register, 0x4050, 8)) | (register, 0x4000, 8) | (register, 0x4050, 8) | inferred |
| 26 | 0x450ea0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x450ea0 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 28 | 0x450ea0 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x450e48\n0x450e58"]
    BB1["Block 1\n0x450e90\n0x450e98"]
    BB2["Block 2\n0x450e5c\n0x450e6c"]
    BB3["Block 3\n0x450e70\n0x450e78"]
    BB4["Block 4\n0x450e9c\n0x450ea0"]
    BB5["Block 5\n0x450e7c\n0x450e88"]
    BB6["Block 6\n0x450e8c\n0x450e8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450e48 | 0x450e58 | 0 | 2 |
| 1 | 0x450e90 | 0x450e98 | 1 | 0 |
| 2 | 0x450e5c | 0x450e6c | 1 | 1 |
| 3 | 0x450e70 | 0x450e78 | 2 | 2 |
| 4 | 0x450e9c | 0x450ea0 | 1 | 0 |
| 5 | 0x450e7c | 0x450e88 | 1 | 2 |
| 6 | 0x450e8c | 0x450e8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x450e48\n0x450e5b"]
    BB1["Block 1\n0x450e5c\n0x450e6f"]
    BB2["Block 2\n0x450e70\n0x450e7b"]
    BB3["Block 3\n0x450e7c\n0x450e8b"]
    BB4["Block 4\n0x450e8c\n0x450e8f"]
    BB5["Block 5\n0x450e90\n0x450e9b"]
    BB6["Block 6\n0x450e9c\n0x450ea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450e48 | 0x450e5b | 5 |
| 1 | 0x450e5c | 0x450e6f | 5 |
| 2 | 0x450e70 | 0x450e7b | 3 |
| 3 | 0x450e7c | 0x450e8b | 4 |
| 4 | 0x450e8c | 0x450e8f | 1 |
| 5 | 0x450e90 | 0x450e9b | 3 |
| 6 | 0x450e9c | 0x450ea3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | OSKeyboardKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e610` | — | — | INDIRECTION | No | Yes |
| `0x8a6aa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CHIDKeyboard::GetTagName | CHIDKeyboard | DATA | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
