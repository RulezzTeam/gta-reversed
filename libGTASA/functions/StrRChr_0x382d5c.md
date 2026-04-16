# Function: `StrRChr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382d5c` |
| **Signature** | `RwChar * StrRChr(RwChar * s, int c)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x382d5c` .. `0x382d7f` |

## Function Metadata

**Comment:**

rwstring.cpp:184
DWARF DIE: 1496f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382d5c
 * Signature: RwChar * StrRChr(RwChar * s, int c)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte * | byte
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 */

/* rwstring.cpp:184
   DWARF DIE: 1496f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwChar * StrRChr(RwChar *s,int c)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  
                    /* Unresolved local var: RwPtrChar result@[???]
                       Unresolved local var: RwChar match@[???]
                       Unresolved local var: RwChar ch@[???] */
  pbVar3 = (byte *)0x0;
  do {
    bVar2 = *s;
    pbVar1 = s;
    if ((uint)bVar2 != (c & 0xffU)) {
      pbVar1 = pbVar3;
    }
    pbVar3 = pbVar1;
    s = s + 1;
  } while (bVar2 != 0);
  return pbVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382d60` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x382d64` | **COPY** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x382d64` | **COPY** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x382d68` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x382d68` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 5 | `0x382d68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000015, 8), (unique, 0x1000001d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x382d68` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000025, 8), (unique, 0x1000002d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x382d6c` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 8 | `0x382d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 9 | `0x382d6c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x382d70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x382d70` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x382d70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000005, 8), (unique, 0x1000000d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x382d70` | **COPY** | `(unique, 0x10000005, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 14 | `0x382d70` | **COPY** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x382d78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x382d78` | **CBRANCH** | `` | `(ram, 0x382d68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x382d78` | **COPY** | `(unique, 0x1000001d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 18 | `0x382d78` | **COPY** | `(unique, 0x1000002d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 19 | `0x382d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar3 | (unique, 0x10000015, 8) | ? | — | 48 | 63 | 15 |
| pbVar3 | (unique, 0x1000001d, 8) | ? | — | 48 | 64 | 16 |
| pbVar3 | (register, 0x4000, 8) | ? | — | 48 | 62 | 14 |
| pbVar1 | (unique, 0x3b500, 8) | ? | — | 23 | 64 | 41 |
| pbVar1 | (unique, 0x10000005, 8) | ? | — | 37 | 61 | 24 |
| pbVar1 | (unique, 0x1000000d, 8) | ? | — | 37 | 62 | 25 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 5 | 55 | 50 |
| s | (unique, 0x10000025, 8) | ? | — | 52 | 65 | 13 |
| s | (unique, 0x1000002d, 8) | ? | — | 52 | 66 | 14 |
| s | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |
| s | (register, 0x4048, 8) | ? | — | 4 | 61 | 57 |
| c | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | RwChar * | 4 |
| c | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pbVar3 | byte * | (register, 0x4000, 8) |
| s | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar3 | (register, 0x4000, 8) | 0x382d68 | COPY@0x382d70 |
| pbVar1 | (unique, 0x3b500, 8) | 0x382d70 | COPY@0x382d70, COPY@0x382d78 |
| s | (register, 0x4048, 8) | 0x382d68 | PTRADD@0x382d68, LOAD@0x382d68, COPY@0x382d70 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382d5c | — |
| block_1 | BlockNode | B1 | 0x382d68 | — |
| block_2 | BlockNode | B2 | 0x382d70 | — |
| block_3 | BlockNode | B3 | 0x382d70 | — |
| block_4 | BlockNode | B4 | 0x382d7c | — |
| stmt_0 | StmtNode | assignment | 0x382d60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x382d64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x382d64 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382d68 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x382d68 | 4 |
| expr_9 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x382d68 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000015, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x382d68 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x10000025, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382d6c | 7 |
| expr_15 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x382d6c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x9400, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x382d6c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (unique, 0x49f00, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x382d70 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x382d70 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x382d70 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000005, 8), (unique, 0x1000000d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x382d70 | 13 |
| expr_27 | ExprNode | (unique, 0x10000005, 8) (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x382d70 | 14 |
| expr_29 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x382d78 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x382d78 | 16 |
| expr_33 | ExprNode | None (ram, 0x382d68, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x382d78 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x382d78 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | return | 0x382d7c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382d60 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x382d64 | (unique, 0x10000015, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x382d64 | (unique, 0x10000025, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x382d68 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 4 | 0x382d68 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 5 | 0x382d68 | (register, 0x4000, 8) = phi((unique, 0x10000015, 8), (unique, 0x1000001d, 8)) | (register, 0x4000, 8) | (unique, 0x10000015, 8), (unique, 0x1000001d, 8) | inferred |
| 6 | 0x382d68 | (register, 0x4048, 8) = phi((unique, 0x10000025, 8), (unique, 0x1000002d, 8)) | (register, 0x4048, 8) | (unique, 0x10000025, 8), (unique, 0x1000002d, 8) | inferred |
| 7 | 0x382d6c | (unique, 0x9400, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 8 | 0x382d6c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9400, 4) | inferred |
| 9 | 0x382d6c | (register, 0x4050, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4050, 4) | (unique, 0x49f00, 1) | inferred |
| 10 | 0x382d70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x382d70 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x382d70 | (unique, 0x3b500, 8) = phi((unique, 0x10000005, 8), (unique, 0x1000000d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000005, 8), (unique, 0x1000000d, 8) | inferred |
| 13 | 0x382d70 | (unique, 0x10000005, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000005, 8) | (register, 0x4048, 8) | inferred |
| 14 | 0x382d70 | (unique, 0x1000000d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x382d78 | (unique, 0x31300, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 16 | 0x382d78 | if ((unique, 0x31300, 1)) goto (ram, 0x382d68, 1) |  | (ram, 0x382d68, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x382d78 | (unique, 0x1000001d, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000001d, 8) | (unique, 0x3b500, 8) | inferred |
| 18 | 0x382d78 | (unique, 0x1000002d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000002d, 8) | (register, 0x4048, 8) | inferred |
| 19 | 0x382d7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x382d5c\n0x382d64"]
    BB1["Block 1\n0x382d68\n0x382d70"]
    BB2["Block 2\n0x382d70\n0x382d70"]
    BB3["Block 3\n0x382d70\n0x382d78"]
    BB4["Block 4\n0x382d7c\n0x382d7c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382d5c | 0x382d64 | 0 | 1 |
| 1 | 0x382d68 | 0x382d70 | 2 | 2 |
| 2 | 0x382d70 | 0x382d70 | 1 | 1 |
| 3 | 0x382d70 | 0x382d78 | 2 | 2 |
| 4 | 0x382d7c | 0x382d7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x382d5c\n0x382d67"]
    BB1["Block 1\n0x382d68\n0x382d7b"]
    BB2["Block 2\n0x382d7c\n0x382d7f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382d5c | 0x382d67 | 3 |
| 1 | 0x382d68 | 0x382d7b | 5 |
| 2 | 0x382d7c | 0x382d7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | RwChar * |
| parameter | c | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869740` | — | — | INDIRECTION | No | Yes |
| `0x8925b8` | — | — | DATA | No | Yes |
