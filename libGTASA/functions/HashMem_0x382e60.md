# Function: `HashMem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382e60` |
| **Signature** | `uint HashMem(uchar * mem, uint size)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x382e60` .. `0x382e87` |

## Function Metadata

**Comment:**

batexdb.cpp:34
DWARF DIE: 14cc0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382e60
 * Signature: uint HashMem(uchar * mem, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: uchar * | uchar
 */

/* batexdb.cpp:34
   DWARF DIE: 14cc0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint HashMem(uchar *mem,uint size)

{
  uint uVar1;
  ulong uVar2;
  
                    /* Unresolved local var: uint h@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: uchar * end@[???] */
  uVar1 = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uchar * p@[DW_OP_reg0(x0)] */
  if (size != 0) {
    uVar2 = (ulong)size;
    do {
      uVar2 = uVar2 - 1;
      uVar1 = uVar1 * 0x21 + (uint)*mem;
      mem = mem + 1;
    } while (uVar2 != 0);
  }
  return uVar1 + (uVar1 >> 5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382e60` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x382e64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x382e64` | **CBRANCH** | `` | `(ram, 0x382e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x382e68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x382e68` | **COPY** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x382e6c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x382e6c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 7 | `0x382e6c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000000d, 8), (unique, 0x10000015, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x382e6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x382e6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x382e70` | **INT_MULT** | `(unique, 0x10000008, 4)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Integer multiplication |
| 11 | `0x382e74` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 12 | `0x382e78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000008, 4), (register, 0x4050, 4)` | Integer addition |
| 13 | `0x382e78` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x382e7c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x382e7c` | **CBRANCH** | `` | `(ram, 0x382e6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x382e7c` | **COPY** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x382e80` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x382e80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 19 | `0x382e80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x382e84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x382e84` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | ? | — | 17 | 78 | 61 |
| uVar2 | (register, 0x4048, 8) | ? | — | 4 | 78 | 74 |
| uVar2 | (register, 0x4048, 8) | ? | — | 17 | 78 | 61 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 21 | 84 | 63 |
| uVar1 | (register, 0x4040, 4) | ? | — | 84 | 90 | 6 |
| uVar1 | (register, 0x4040, 4) | ? | — | 27 | 83 | 56 |
| uVar1 | (register, 0x4040, 4) | ? | — | 82 | 84 | 2 |
| mem | (unique, 0x1000000d, 8) | ? | — | 60 | 92 | 32 |
| mem | (unique, 0x10000015, 8) | ? | — | 60 | 93 | 33 |
| mem | (register, 0x4000, 8) | ? | — | 6 | 60 | 54 |
| mem | (register, 0x4000, 8) | ? | — | 92 | 92 | 0 |
| size | (register, 0x4008, 4) | ? | — | 2 | 4 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mem | uchar * | 4 |
| size | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x382e6c | INT_SUB@0x382e74 |
| uVar1 | (register, 0x4040, 4) | 0x382e6c | INT_MULT@0x382e70 |
| uVar1 | (register, 0x4040, 4) | 0x382e80 | INT_RIGHT@0x382e80, INT_ADD@0x382e80 |
| mem | (register, 0x4000, 8) | 0x382e6c | PTRADD@0x382e6c, LOAD@0x382e6c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382e60 | — |
| block_1 | BlockNode | B1 | 0x382e68 | — |
| block_2 | BlockNode | B2 | 0x382e6c | — |
| block_3 | BlockNode | B3 | 0x382e80 | — |
| stmt_0 | StmtNode | assignment | 0x382e60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x382e64 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x382e64 | 2 |
| expr_5 | ExprNode | None (ram, 0x382e80, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x382e68 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x382e68 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x382e6c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x382e6c | 6 |
| expr_13 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382e6c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000d, 8), (unique, 0x10000015, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x382e6c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x382e6c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x382e70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000008, 4) (register, 0x4040, 4), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x382e74 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x382e78 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000008, 4), (register, 0x4050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x382e78 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x49f00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x382e7c | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x382e7c | 15 |
| expr_31 | ExprNode | None (ram, 0x382e6c, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x382e7c | 16 |
| expr_33 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x382e80 | 17 |
| expr_35 | ExprNode | (unique, 0x7f00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x382e80 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x382e80 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_40 | StmtNode | return | 0x382e84 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x382e84 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382e60 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x382e64 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x382e64 | if ((unique, 0x31500, 1)) goto (ram, 0x382e80, 1) |  | (ram, 0x382e80, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x382e68 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x382e68 | (unique, 0x1000000d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x382e6c | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x382e6c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 7 | 0x382e6c | (register, 0x4000, 8) = phi((unique, 0x1000000d, 8), (unique, 0x10000015, 8)) | (register, 0x4000, 8) | (unique, 0x1000000d, 8), (unique, 0x10000015, 8) | inferred |
| 8 | 0x382e6c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 9 | 0x382e6c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 10 | 0x382e70 | (unique, 0x10000008, 4) = int_mult((register, 0x4040, 4), (const, 0x21, 4)) | (unique, 0x10000008, 4) | (register, 0x4040, 4), (const, 0x21, 4) | inferred |
| 11 | 0x382e74 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 12 | 0x382e78 | (unique, 0x23d00, 4) = (unique, 0x10000008, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x10000008, 4), (register, 0x4050, 4) | exact |
| 13 | 0x382e78 | (register, 0x4050, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4050, 4) | (unique, 0x49f00, 1) | inferred |
| 14 | 0x382e7c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x382e7c | if ((unique, 0x31400, 1)) goto (ram, 0x382e6c, 1) |  | (ram, 0x382e6c, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x382e7c | (unique, 0x10000015, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x382e80 | (unique, 0x7f00, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x7f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 18 | 0x382e80 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 19 | 0x382e80 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 20 | 0x382e84 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x382e84 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x382e60\n0x382e64"]
    BB1["Block 1\n0x382e68\n0x382e68"]
    BB2["Block 2\n0x382e6c\n0x382e7c"]
    BB3["Block 3\n0x382e80\n0x382e84"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382e60 | 0x382e64 | 0 | 2 |
| 1 | 0x382e68 | 0x382e68 | 1 | 1 |
| 2 | 0x382e6c | 0x382e7c | 2 | 2 |
| 3 | 0x382e80 | 0x382e84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x382e60\n0x382e67"]
    BB1["Block 1\n0x382e68\n0x382e6b"]
    BB2["Block 2\n0x382e6c\n0x382e7f"]
    BB3["Block 3\n0x382e80\n0x382e87"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382e60 | 0x382e67 | 2 |
| 1 | 0x382e68 | 0x382e6b | 1 |
| 2 | 0x382e6c | 0x382e7f | 5 |
| 3 | 0x382e80 | 0x382e87 | 2 |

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
| parameter | mem | uchar * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869770` | — | — | INDIRECTION | No | Yes |
| `0x892648` | — | — | DATA | No | Yes |
