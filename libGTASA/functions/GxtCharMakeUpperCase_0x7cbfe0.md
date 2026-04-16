# Function: `GxtCharMakeUpperCase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbfe0` |
| **Signature** | `GxtChar * GxtCharMakeUpperCase(GxtChar * Dest, GxtChar * Src)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7cbfe0` .. `0x7cc01f` |

## Function Metadata

**Comment:**

font.cpp:547
DWARF DIE: 122f40e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbfe0
 * Signature: GxtChar * GxtCharMakeUpperCase(GxtChar * Dest, GxtChar * Src)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: GxtChar * | GxtChar
 */

/* font.cpp:547
   DWARF DIE: 122f40e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar * GxtCharMakeUpperCase(GxtChar *Dest,GxtChar *Src)

{
  GxtChar GVar1;
  GxtChar GVar2;
  GxtChar *pGVar3;
  
                    /* Unresolved local var: GxtChar * dest@[DW_OP_reg0(x0)]
                       Unresolved local var: GxtChar * src@[DW_OP_reg1(x1)] */
  GVar2 = *Src;
  pGVar3 = Dest;
  while (GVar2 != 0) {
    Src = Src + 1;
    GVar1 = GVar2 - 0x20;
    if (0x19 < (ushort)(GVar2 - 0x61)) {
      GVar1 = GVar2;
    }
    *pGVar3 = GVar1;
    pGVar3 = pGVar3 + 1;
    GVar2 = *Src;
  }
  *pGVar3 = 0;
  return Dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbfe0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x7cbfe8` | **INT_NOTEQUAL** | `(unique, 0x10000026, 1)` | `(unique, 0x10000024, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x7cbfe8` | **CBRANCH** | `` | `(ram, 0x7cc018, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cbfe8` | **MULTIEQUAL** | `(unique, 0x10000024, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7cbfe8` | **MULTIEQUAL** | `(unique, 0x10000027, 8)` | `(unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7cbfe8` | **MULTIEQUAL** | `(unique, 0x1000002f, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7cbfe8` | **COPY** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x7cbfec` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000002f, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7cbff8` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x10000024, 2), (const, 0x61, 2)` | Integer subtraction |
| 9 | `0x7cc000` | **INT_SUB** | `(unique, 0x23d00, 2)` | `(unique, 0x10000024, 2), (const, 0x20, 2)` | Integer subtraction |
| 10 | `0x7cc004` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 2), (unique, 0x1000004b, 2)` | Unsigned integer less-than (<) |
| 11 | `0x7cc004` | **CAST** | `(unique, 0x1000004b, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 12 | `0x7cc008` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7cc008` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000037, 2), (unique, 0x10000039, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7cc008` | **COPY** | `(unique, 0x10000037, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 15 | `0x7cc008` | **COPY** | `(unique, 0x10000039, 2)` | `(unique, 0x10000024, 2)` | Direct copy/assignment of a value |
| 16 | `0x7cc00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000027, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 17 | `0x7cc00c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000027, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7cc010` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19 | `0x7cc014` | **COPY** | `(unique, 0x10000043, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 20 | `0x7cc018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000027, 8), (const, 0x0, 2)` | Store value to memory address |
| 21 | `0x7cc01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (unique, 0x3b200, 2) | ? | — | 46 | 145 | 99 |
| GVar1 | (unique, 0x10000037, 2) | ? | — | 145 | 160 | 15 |
| GVar1 | (unique, 0x10000039, 2) | ? | — | 145 | 161 | 16 |
| GVar2 | (unique, 0x4a500, 2) | ? | — | 1 | 156 | 155 |
| GVar2 | (unique, 0x4a700, 2) | ? | — | 49 | 156 | 107 |
| GVar2 | (unique, 0x10000024, 2) | ? | — | 4 | 161 | 157 |
| pGVar3 | (unique, 0x10000027, 8) | ? | — | 46 | 158 | 112 |
| pGVar3 | (unique, 0x1000003b, 8) | ? | — | 158 | 162 | 4 |
| pGVar3 | (unique, 0x10000043, 8) | ? | — | 158 | 163 | 5 |
| Dest | (register, 0x4000, 8) | ? | — | 58 | 162 | 104 |
| Src | (unique, 0x1000002f, 8) | ? | — | 154 | 159 | 5 |
| Src | (register, 0x4008, 8) | ? | — | 1 | 159 | 158 |
| Src | (register, 0x4050, 8) | ? | — | 49 | 159 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Dest | GxtChar * | 1 |
| Src | GxtChar * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Dest | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar1 | (unique, 0x3b200, 2) | 0x7cc008 | STORE@0x7cc00c |
| GVar2 | (unique, 0x10000024, 2) | 0x7cbfe8 | INT_NOTEQUAL@0x7cbfe8, INT_SUB@0x7cbff8, INT_SUB@0x7cc000, COPY@0x7cc008 |
| pGVar3 | (unique, 0x10000027, 8) | 0x7cbfe8 | PTRADD@0x7cc00c, STORE@0x7cc00c, STORE@0x7cc018 |
| Src | (unique, 0x1000002f, 8) | 0x7cbfe8 | PTRADD@0x7cbfec |

### SSA Def-Use Graph

Nodes: 13 | Edges: 32

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbfe0 | — |
| block_1 | BlockNode | B1 | 0x7cbfe8 | — |
| block_2 | BlockNode | B2 | 0x7cbff8 | — |
| block_3 | BlockNode | B3 | 0x7cc008 | — |
| block_4 | BlockNode | B4 | 0x7cc008 | — |
| block_5 | BlockNode | B5 | 0x7cc018 | — |
| stmt_0 | StmtNode | load | 0x7cbfe0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cbfe8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 1) (unique, 0x10000024, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x7cbfe8 | 2 |
| expr_5 | ExprNode | None (ram, 0x7cc018, 1), (unique, 0x10000026, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cbfe8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 2) (unique, 0x4a500, 2), (unique, 0x4a700, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cbfe8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbfe8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4008, 8), (register, 0x4050, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cbfe8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cbfec | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x1000002f, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cbff8 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 2) (unique, 0x10000024, 2), (const, 0x61, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cc000 | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 2) (unique, 0x10000024, 2), (const, 0x20, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cc004 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (const, 0x19, 2), (unique, 0x1000004b, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cc004 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 2) (unique, 0x78c00, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x7cc008 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cc008 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000037, 2), (unique, 0x10000039, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cc008 | 14 |
| expr_29 | ExprNode | (unique, 0x10000037, 2) (unique, 0x23d00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cc008 | 15 |
| expr_31 | ExprNode | (unique, 0x10000039, 2) (unique, 0x10000024, 2) | — | — |
| stmt_32 | StmtNode | store | 0x7cc00c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000027, 8), (unique, 0x3b200, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cc00c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x10000027, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7cc010 | 18 |
| expr_37 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cc014 | 19 |
| expr_39 | ExprNode | (unique, 0x10000043, 8) (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7cc018 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000027, 8), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | return | 0x7cc01c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbfe0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x7cbfe8 | (unique, 0x10000026, 1) = int_notequal((unique, 0x10000024, 2), (const, 0x0, 2)) | (unique, 0x10000026, 1) | (unique, 0x10000024, 2), (const, 0x0, 2) | inferred |
| 2 | 0x7cbfe8 | if ((unique, 0x10000026, 1)) goto (ram, 0x7cc018, 1) |  | (ram, 0x7cc018, 1), (unique, 0x10000026, 1) | inferred |
| 3 | 0x7cbfe8 | (unique, 0x10000024, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a700, 2)) | (unique, 0x10000024, 2) | (unique, 0x4a500, 2), (unique, 0x4a700, 2) | inferred |
| 4 | 0x7cbfe8 | (unique, 0x10000027, 8) = phi((unique, 0x1000003b, 8), (unique, 0x10000043, 8)) | (unique, 0x10000027, 8) | (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | inferred |
| 5 | 0x7cbfe8 | (unique, 0x1000002f, 8) = phi((register, 0x4008, 8), (register, 0x4050, 8)) | (unique, 0x1000002f, 8) | (register, 0x4008, 8), (register, 0x4050, 8) | inferred |
| 6 | 0x7cbfe8 | (unique, 0x1000003b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x7cbfec | (register, 0x4050, 8) = ptradd((unique, 0x1000002f, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x1000002f, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7cbff8 | (unique, 0x78c00, 2) = (unique, 0x10000024, 2) - (const, 0x61, 2) | (unique, 0x78c00, 2) | (unique, 0x10000024, 2), (const, 0x61, 2) | exact |
| 9 | 0x7cc000 | (unique, 0x23d00, 2) = (unique, 0x10000024, 2) - (const, 0x20, 2) | (unique, 0x23d00, 2) | (unique, 0x10000024, 2), (const, 0x20, 2) | exact |
| 10 | 0x7cc004 | (register, 0x105, 1) = int_less((const, 0x19, 2), (unique, 0x1000004b, 2)) | (register, 0x105, 1) | (const, 0x19, 2), (unique, 0x1000004b, 2) | inferred |
| 11 | 0x7cc004 | (unique, 0x1000004b, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x1000004b, 2) | (unique, 0x78c00, 2) | inferred |
| 12 | 0x7cc008 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 13 | 0x7cc008 | (unique, 0x3b200, 2) = phi((unique, 0x10000037, 2), (unique, 0x10000039, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000037, 2), (unique, 0x10000039, 2) | inferred |
| 14 | 0x7cc008 | (unique, 0x10000037, 2) = copy((unique, 0x23d00, 2)) | (unique, 0x10000037, 2) | (unique, 0x23d00, 2) | inferred |
| 15 | 0x7cc008 | (unique, 0x10000039, 2) = copy((unique, 0x10000024, 2)) | (unique, 0x10000039, 2) | (unique, 0x10000024, 2) | inferred |
| 16 | 0x7cc00c | *((unique, 0x10000027, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x10000027, 8), (unique, 0x3b200, 2) | exact |
| 17 | 0x7cc00c | (register, 0x4048, 8) = ptradd((unique, 0x10000027, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x10000027, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 18 | 0x7cc010 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 19 | 0x7cc014 | (unique, 0x10000043, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000043, 8) | (register, 0x4048, 8) | inferred |
| 20 | 0x7cc018 | *((unique, 0x10000027, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000027, 8), (const, 0x0, 2) | exact |
| 21 | 0x7cc01c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbfe0\n0x7cbfe8"]
    BB1["Block 1\n0x7cbfe8\n0x7cbfe8"]
    BB2["Block 2\n0x7cbff8\n0x7cc008"]
    BB3["Block 3\n0x7cc008\n0x7cc008"]
    BB4["Block 4\n0x7cc008\n0x7cc014"]
    BB5["Block 5\n0x7cc018\n0x7cc01c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbfe0 | 0x7cbfe8 | 0 | 1 |
| 1 | 0x7cbfe8 | 0x7cbfe8 | 2 | 2 |
| 2 | 0x7cbff8 | 0x7cc008 | 1 | 2 |
| 3 | 0x7cc008 | 0x7cc008 | 1 | 1 |
| 4 | 0x7cc008 | 0x7cc014 | 2 | 1 |
| 5 | 0x7cc018 | 0x7cc01c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbfe0\n0x7cbfeb"]
    BB1["Block 1\n0x7cbfec\n0x7cbff7"]
    BB2["Block 2\n0x7cbff8\n0x7cc017"]
    BB3["Block 3\n0x7cc018\n0x7cc01f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbfe0 | 0x7cbfeb | 3 |
| 1 | 0x7cbfec | 0x7cbff7 | 3 |
| 2 | 0x7cbff8 | 0x7cc017 | 8 |
| 3 | 0x7cc018 | 0x7cc01f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Dest | GxtChar * |
| parameter | Src | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000027, 8) |
| global_write | addr: (unique, 0x10000027, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8863d0` | — | — | INDIRECTION | No | Yes |
| `0x909e28` | — | — | DATA | No | Yes |
