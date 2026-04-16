# Function: `GxtCharOvrStr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbfac` |
| **Signature** | `GxtChar * GxtCharOvrStr(GxtChar * Base, GxtChar * Tail, int place)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7cbfac` .. `0x7cbfdf` |

## Function Metadata

**Comment:**

font.cpp:514
DWARF DIE: 122f38c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbfac
 * Signature: GxtChar * GxtCharOvrStr(GxtChar * Base, GxtChar * Tail, int place)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 */

/* font.cpp:514
   DWARF DIE: 122f38c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar * GxtCharOvrStr(GxtChar *Base,GxtChar *Tail,int place)

{
  GxtChar GVar1;
  GxtChar *pGVar2;
  
                    /* Unresolved local var: GxtChar * base@[DW_OP_reg0(x0)]
                       Unresolved local var: GxtChar * tail@[DW_OP_reg1(x1)]
                       Unresolved local var: GxtChar * ptr@[DW_OP_reg0(x0)]
                       Unresolved local var: int count@[???] */
  GVar1 = *Tail;
  pGVar2 = Base + (ulong)(place - 1) + 1;
  if (place < 1) {
    pGVar2 = Base;
  }
  while (GVar1 != 0) {
    Tail = Tail + 1;
    *pGVar2 = GVar1;
    pGVar2 = pGVar2 + 1;
    GVar1 = *Tail;
  }
  *pGVar2 = 0;
  return Base;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbfac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x7cbfb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 2 | `0x7cbfb4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7cbfb8` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0xab00, 8), (const, 0x1, 8)` | Integer addition |
| 4 | `0x7cbfb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x1000001a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7cbfc0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 6 | `0x7cbfc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7cbfc0` | **COPY** | `(unique, 0x10000055, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x7cbfc0` | **COPY** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x7cbfc4` | **INT_NOTEQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x1000003a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x7cbfc4` | **CBRANCH** | `` | `(ram, 0x7cbfd8, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7cbfc4` | **MULTIEQUAL** | `(unique, 0x1000003a, 2)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7cbfc4` | **MULTIEQUAL** | `(unique, 0x1000003d, 8)` | `(register, 0x4050, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7cbfc4` | **MULTIEQUAL** | `(unique, 0x10000045, 8)` | `(unique, 0x1000004d, 8), (unique, 0x10000055, 8), (unique, 0x1000005d...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7cbfc8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7cbfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000003a, 2)` | Store value to memory address |
| 16 | `0x7cbfcc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000045, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7cbfd0` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 18 | `0x7cbfd4` | **COPY** | `(unique, 0x1000004d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19 | `0x7cbfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 2)` | Store value to memory address |
| 20 | `0x7cbfdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Tail | (unique, 0x1000003d, 8) | ? | — | 113 | 117 | 4 |
| Tail | (register, 0x4008, 8) | ? | — | 3 | 117 | 114 |
| Tail | (register, 0x4050, 8) | ? | — | 54 | 117 | 63 |
| Base | (register, 0x4000, 8) | ? | — | 63 | 121 | 58 |
| place | (register, 0x4010, 4) | ? | — | 0 | 34 | 34 |
| GVar1 | (unique, 0x4a500, 2) | ? | — | 3 | 115 | 112 |
| GVar1 | (unique, 0x4a700, 2) | ? | — | 54 | 115 | 61 |
| GVar1 | (unique, 0x1000003a, 2) | ? | — | 39 | 115 | 76 |
| pGVar2 | (unique, 0x10000045, 8) | ? | — | 51 | 118 | 67 |
| pGVar2 | (unique, 0x1000004d, 8) | ? | — | 118 | 119 | 1 |
| pGVar2 | (unique, 0x10000055, 8) | ? | — | 118 | 120 | 2 |
| pGVar2 | (unique, 0x1000005d, 8) | ? | — | 118 | 121 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Tail | GxtChar * | 3 |
| Base | GxtChar * | 1 |
| place | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Base | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Tail | (unique, 0x1000003d, 8) | 0x7cbfc4 | PTRADD@0x7cbfc8 |
| GVar1 | (unique, 0x1000003a, 2) | 0x7cbfc4 | INT_NOTEQUAL@0x7cbfc4, STORE@0x7cbfcc |
| pGVar2 | (unique, 0x10000045, 8) | 0x7cbfc4 | PTRADD@0x7cbfcc, STORE@0x7cbfcc, STORE@0x7cbfd8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbfac | — |
| block_1 | BlockNode | B1 | 0x7cbfc0 | — |
| block_2 | BlockNode | B2 | 0x7cbfc4 | — |
| block_3 | BlockNode | B3 | 0x7cbfcc | — |
| block_4 | BlockNode | B4 | 0x7cbfd8 | — |
| stmt_0 | StmtNode | assignment | 0x7cbfac | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7cbfb0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cbfb4 | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cbfb8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cbfb8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (unique, 0x1000001a, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbfc0 | 5 |
| expr_11 | ExprNode | (unique, 0x4100, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7cbfc0 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cbfc0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cbfc0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cbfc4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x1000003a, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7cbfc4 | 10 |
| expr_21 | ExprNode | None (ram, 0x7cbfd8, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cbfc4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 2) (unique, 0x4a700, 2), (unique, 0x4a500, 2), (unique, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x7cbfc4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4050, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_26 | StmtNode | assignment | 0x7cbfc4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000004d, 8), (unique, 0x10000055, 8), (un... | — | — |
| stmt_28 | StmtNode | assignment | 0x7cbfc8 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7cbfcc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000003a, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cbfcc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000045, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7cbfd0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cbfd4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7cbfd8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | return | 0x7cbfdc | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbfac | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 1 | 0x7cbfb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 2 | 0x7cbfb4 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 3 | 0x7cbfb8 | (unique, 0x1000001a, 8) = (unique, 0xab00, 8) + (const, 0x1, 8) | (unique, 0x1000001a, 8) | (unique, 0xab00, 8), (const, 0x1, 8) | exact |
| 4 | 0x7cbfb8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000001a, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x1000001a, 8), (const, 0x2, 8) | inferred |
| 5 | 0x7cbfc0 | (unique, 0x4100, 1) = int_sless((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 6 | 0x7cbfc0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 7 | 0x7cbfc0 | (unique, 0x10000055, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000055, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x7cbfc0 | (unique, 0x1000005d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7cbfc4 | (unique, 0x1000003c, 1) = int_notequal((unique, 0x1000003a, 2), (const, 0x0, 2)) | (unique, 0x1000003c, 1) | (unique, 0x1000003a, 2), (const, 0x0, 2) | inferred |
| 10 | 0x7cbfc4 | if ((unique, 0x1000003c, 1)) goto (ram, 0x7cbfd8, 1) |  | (ram, 0x7cbfd8, 1), (unique, 0x1000003c, 1) | inferred |
| 11 | 0x7cbfc4 | (unique, 0x1000003a, 2) = phi((unique, 0x4a700, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x1000003a, 2) | (unique, 0x4a700, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 12 | 0x7cbfc4 | (unique, 0x1000003d, 8) = phi((register, 0x4050, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x1000003d, 8) | (register, 0x4050, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x7cbfc4 | (unique, 0x10000045, 8) = phi((unique, 0x1000004d, 8), (unique, 0x10000055, 8), (unique, 0x1000005d, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000004d, 8), (unique, 0x10000055, 8), (unique, 0x100000... | inferred |
| 14 | 0x7cbfc8 | (register, 0x4050, 8) = ptradd((unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 15 | 0x7cbfcc | *((unique, 0x10000045, 8)) = (unique, 0x1000003a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000003a, 2) | exact |
| 16 | 0x7cbfcc | (register, 0x4040, 8) = ptradd((unique, 0x10000045, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000045, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 17 | 0x7cbfd0 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 18 | 0x7cbfd4 | (unique, 0x1000004d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000004d, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x7cbfd8 | *((unique, 0x10000045, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 2) | exact |
| 20 | 0x7cbfdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbfac\n0x7cbfc0"]
    BB1["Block 1\n0x7cbfc0\n0x7cbfc0"]
    BB2["Block 2\n0x7cbfc4\n0x7cbfc4"]
    BB3["Block 3\n0x7cbfcc\n0x7cbfd4"]
    BB4["Block 4\n0x7cbfd8\n0x7cbfdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbfac | 0x7cbfc0 | 0 | 2 |
| 1 | 0x7cbfc0 | 0x7cbfc0 | 1 | 1 |
| 2 | 0x7cbfc4 | 0x7cbfc4 | 3 | 2 |
| 3 | 0x7cbfcc | 0x7cbfd4 | 1 | 1 |
| 4 | 0x7cbfd8 | 0x7cbfdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbfac\n0x7cbfc7"]
    BB1["Block 1\n0x7cbfc8\n0x7cbfcb"]
    BB2["Block 2\n0x7cbfcc\n0x7cbfd7"]
    BB3["Block 3\n0x7cbfd8\n0x7cbfdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbfac | 0x7cbfc7 | 7 |
| 1 | 0x7cbfc8 | 0x7cbfcb | 1 |
| 2 | 0x7cbfcc | 0x7cbfd7 | 3 |
| 3 | 0x7cbfd8 | 0x7cbfdf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Tail | GxtChar * |
| parameter | Base | GxtChar * |
| parameter | place | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000045, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8863c8` | — | — | INDIRECTION | No | Yes |
| `0x909e10` | — | — | DATA | No | Yes |
