# Function: `InternalRegisterShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354928` |
| **Signature** | `void InternalRegisterShader(uint flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x354928` .. `0x35497f` |

## Function Metadata

**Comment:**

ImplShaderCache.cpp:58
DWARF DIE: 64a17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354928
 * Signature: void InternalRegisterShader(uint flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* ImplShaderCache.cpp:58
   DWARF DIE: 64a17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void InternalRegisterShader(uint flags)

{
  long lVar1;
  
  lVar1 = 0;
  while( true ) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???] */
    if (regShaders[lVar1] == flags) {
      return;
    }
    if (regShaders[lVar1] == 0) break;
    lVar1 = lVar1 + 1;
    if (0x4af < (uint)lVar1) {
      return;
    }
  }
  regShaders[lVar1] = flags;
  dirtyCache = true;
  curNumShaders = curNumShaders + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354930` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x354934` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x354934` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x354934` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x9919d8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x354934` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x354938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 6 | `0x35493c` | **CBRANCH** | `` | `(ram, 0x354950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x354940` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x354940` | **CBRANCH** | `` | `(ram, 0x354954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x354944` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x354948` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x35494c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x4af, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 12 | `0x35494c` | **CBRANCH** | `` | `(ram, 0x354934, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x354950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x354950` | **COPY** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1)` | Direct copy/assignment of a value |
| 15 | `0x354950` | **COPY** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4)` | Direct copy/assignment of a value |
| 16 | `0x354950` | **COPY** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1)` | Direct copy/assignment of a value |
| 17 | `0x354950` | **COPY** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4)` | Direct copy/assignment of a value |
| 18 | `0x354950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x354954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 20 | `0x354954` | **INDIRECT** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x354954` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0x9919d8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x354954` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x354970` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x992c9c, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x354974` | **COPY** | `(ram, 0x992c98, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x354978` | **COPY** | `(ram, 0x992c9c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 26 | `0x35497c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x35497c` | **COPY** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1)` | Direct copy/assignment of a value |
| 28 | `0x35497c` | **COPY** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 4) | ? | — | 14 | 49 | 35 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 25 | 119 | 94 |
| lVar1 | (register, 0x4040, 8) | ? | — | 25 | 152 | 127 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 119 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x354934 | PTRADD@0x354934, PTRADD@0x354954, INT_ADD@0x354944 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354928 | — |
| block_1 | BlockNode | B1 | 0x354934 | — |
| block_2 | BlockNode | B2 | 0x354950 | — |
| block_3 | BlockNode | B3 | 0x354940 | — |
| block_4 | BlockNode | B4 | 0x354954 | — |
| block_5 | BlockNode | B5 | 0x354944 | — |
| block_6 | BlockNode | B6 | 0x354950 | — |
| stmt_0 | StmtNode | assignment | 0x354930 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x354934 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x354934 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x354934 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x9919d8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x354934 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x354938 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x35493c | 6 |
| expr_13 | ExprNode | None (ram, 0x354950, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x354940 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x354940 | 8 |
| expr_17 | ExprNode | None (ram, 0x354954, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x354944 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x354948 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35494c | 11 |
| expr_23 | ExprNode | (unique, 0x2000, 1) (const, 0x4af, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x35494c | 12 |
| expr_25 | ExprNode | None (ram, 0x354934, 1), (unique, 0x2000, 1) | — | — |
| stmt_26 | StmtNode | return | 0x354950 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x354950 | 14 |
| expr_29 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x354950 | 15 |
| expr_31 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x354950 | 16 |
| expr_33 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x354950 | 17 |
| expr_35 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4) | — | — |
| stmt_36 | StmtNode | return | 0x354950 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x354954 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x354954 | 20 |
| expr_41 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (const, 0x31, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x354954 | 21 |
| expr_43 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0x9919d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x354954 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x354970 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (ram, 0x992c9c, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x354974 | 24 |
| expr_49 | ExprNode | (ram, 0x992c98, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x354978 | 25 |
| expr_51 | ExprNode | (ram, 0x992c9c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | return | 0x35497c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35497c | 27 |
| expr_55 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x35497c | 28 |
| expr_57 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354930 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x354934 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x354934 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x354934 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x9919d8, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x9919d8, 8) | inferred |
| 4 | 0x354934 | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x354938 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x35493c | if ((register, 0x108, 1)) goto (ram, 0x354950, 1) |  | (ram, 0x354950, 1), (register, 0x108, 1) | inferred |
| 7 | 0x354940 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x354940 | if ((unique, 0x31500, 1)) goto (ram, 0x354954, 1) |  | (ram, 0x354954, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x354944 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 10 | 0x354948 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 11 | 0x35494c | (unique, 0x2000, 1) = int_less((const, 0x4af, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (const, 0x4af, 4), (register, 0x4040, 4) | inferred |
| 12 | 0x35494c | if ((unique, 0x2000, 1)) goto (ram, 0x354934, 1) |  | (ram, 0x354934, 1), (unique, 0x2000, 1) | inferred |
| 13 | 0x354950 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x354950 | (ram, 0x992c98, 1) = copy((ram, 0x992c98, 1)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1) | inferred |
| 15 | 0x354950 | (ram, 0x992c9c, 4) = copy((ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4) | inferred |
| 16 | 0x354950 | (ram, 0x992c98, 1) = copy((ram, 0x992c98, 1)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1) | inferred |
| 17 | 0x354950 | (ram, 0x992c9c, 4) = copy((ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4) | inferred |
| 18 | 0x354950 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x354954 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 20 | 0x354954 | (ram, 0x992c9c, 4) = indirect((ram, 0x992c9c, 4), (const, 0x31, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (const, 0x31, 4) | inferred |
| 21 | 0x354954 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0x9919d8, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0x9919d8, 8) | inferred |
| 22 | 0x354954 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 23 | 0x354970 | (unique, 0x22f00, 4) = (ram, 0x992c9c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x992c9c, 4), (const, 0x1, 4) | exact |
| 24 | 0x354974 | (ram, 0x992c98, 1) = copy((const, 0x1, 1)) | (ram, 0x992c98, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x354978 | (ram, 0x992c9c, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x992c9c, 4) | (unique, 0x22f00, 4) | inferred |
| 26 | 0x35497c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x35497c | (ram, 0x992c98, 1) = copy((ram, 0x992c98, 1)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1) | inferred |
| 28 | 0x35497c | (ram, 0x992c9c, 4) = copy((ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x354928\n0x354930"]
    BB1["Block 1\n0x354934\n0x35493c"]
    BB2["Block 2\n0x354950\n0x354950"]
    BB3["Block 3\n0x354940\n0x354940"]
    BB4["Block 4\n0x354954\n0x35497c"]
    BB5["Block 5\n0x354944\n0x35494c"]
    BB6["Block 6\n0x354950\n0x354950"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354928 | 0x354930 | 0 | 1 |
| 1 | 0x354934 | 0x35493c | 2 | 2 |
| 2 | 0x354950 | 0x354950 | 1 | 0 |
| 3 | 0x354940 | 0x354940 | 1 | 2 |
| 4 | 0x354954 | 0x35497c | 1 | 0 |
| 5 | 0x354944 | 0x35494c | 1 | 2 |
| 6 | 0x354950 | 0x354950 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x354928\n0x354933"]
    BB1["Block 1\n0x354934\n0x35493f"]
    BB2["Block 2\n0x354940\n0x354943"]
    BB3["Block 3\n0x354944\n0x35494f"]
    BB4["Block 4\n0x354950\n0x354953"]
    BB5["Block 5\n0x354954\n0x35497f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354928 | 0x354933 | 3 |
| 1 | 0x354934 | 0x35493f | 3 |
| 2 | 0x354940 | 0x354943 | 1 |
| 3 | 0x354944 | 0x35494f | 3 |
| 4 | 0x354950 | 0x354953 | 1 |
| 5 | 0x354954 | 0x35497f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867990` | — | — | INDIRECTION | No | Yes |
| `0x88b230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | InternalRegisterShader | — | DATA | Yes | Yes |
