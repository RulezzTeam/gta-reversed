# Function: `CountCompsInRule`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55fe80` |
| **Signature** | `int32 CountCompsInRule(int32 comps)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55fe80` .. `0x55fea3` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1695
DWARF DIE: 81ab52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55fe80
 * Signature: int32 CountCompsInRule(int32 comps)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* VehicleModelInfo.cpp:1695
   DWARF DIE: 81ab52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CountCompsInRule(int32 comps)

{
  uint uVar1;
  int iVar2;
  
                    /* Unresolved local var: int32 count@[???] */
  iVar2 = 0;
  if (comps != 0) {
    iVar2 = 0;
    do {
      uVar1 = comps ^ 0xffffffff;
      comps = comps >> 4;
      if ((uVar1 & 0xf) != 0) {
        iVar2 = iVar2 + 1;
      }
    } while (comps != 0);
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55fe84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x55fe84` | **CBRANCH** | `` | `(ram, 0x55fea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x55fe84` | **COPY** | `(unique, 0x10000002, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x55fe88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x55fe90` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 5 | `0x55fe90` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0xf, 4)` | Bitwise AND |
| 6 | `0x55fe90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x55fe90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x55fe90` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x55fe94` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x55fe98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55fe98` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x55fe98` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4000, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x55fe9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x55fe9c` | **CBRANCH** | `` | `(ram, 0x55fe90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55fea0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x55fea0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 17 | `0x55fea0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000002, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| comps | (unique, 0x26500, 4) | ? | — | 20 | 83 | 63 |
| comps | (register, 0x4000, 4) | ? | — | 1 | 83 | 82 |
| comps | (register, 0x4040, 4) | ? | — | 11 | 83 | 72 |
| uVar1 | (unique, 0x2c400, 4) | ? | — | 11 | 12 | 1 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 47 | 86 | 39 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 26 | 47 | 21 |
| iVar2 | (unique, 0x10000002, 4) | ? | — | 81 | 91 | 10 |
| iVar2 | (register, 0x4000, 4) | ? | — | 69 | 81 | 12 |
| iVar2 | (register, 0x4000, 4) | ? | — | 26 | 86 | 60 |
| iVar2 | (register, 0x4000, 4) | ? | — | 86 | 87 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| comps | typedef int32 sdword | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| comps | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| comps | (register, 0x4040, 4) | 0x55fe90 | INT_XOR@0x55fe90, INT_SRIGHT@0x55fe94 |
| iVar2 | (unique, 0x34700, 4) | 0x55fe98 | MULTIEQUAL@0x55fe90, MULTIEQUAL@0x55fea0 |
| iVar2 | (register, 0x4000, 4) | 0x55fea0 | COPY@0x55fea0 |
| iVar2 | (register, 0x4000, 4) | 0x55fe90 | INT_ADD@0x55fe98, MULTIEQUAL@0x55fe98 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55fe80 | — |
| block_1 | BlockNode | B1 | 0x55fe88 | — |
| block_2 | BlockNode | B2 | 0x55fe90 | — |
| block_3 | BlockNode | B3 | 0x55fe98 | — |
| block_4 | BlockNode | B4 | 0x55fe98 | — |
| block_5 | BlockNode | B5 | 0x55fea0 | — |
| stmt_0 | StmtNode | assignment | 0x55fe84 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x55fe84 | 1 |
| expr_3 | ExprNode | None (ram, 0x55fea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x55fe84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000002, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55fe88 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x55fe90 | 4 |
| expr_9 | ExprNode | (unique, 0x2c400, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55fe90 | 5 |
| expr_11 | ExprNode | (unique, 0x2c600, 4) (unique, 0x2c400, 4), (const, 0xf, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55fe90 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55fe90 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (unique, 0x26500, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55fe90 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x34700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x55fe94 | 9 |
| expr_19 | ExprNode | (unique, 0x26500, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x55fe98 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x55fe98 | 11 |
| expr_23 | ExprNode | (unique, 0x34700, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55fe98 | 12 |
| expr_25 | ExprNode | (unique, 0x34700, 4) (register, 0x4000, 4), (unique, 0x34700, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55fe9c | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x55fe9c | 14 |
| expr_29 | ExprNode | None (ram, 0x55fe90, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | return | 0x55fea0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55fea0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55fea0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x10000002, 4), (unique, 0x34700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55fe84 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x55fe84 | if ((unique, 0x31500, 1)) goto (ram, 0x55fea0, 1) |  | (ram, 0x55fea0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x55fe84 | (unique, 0x10000002, 4) = copy((const, 0x0, 4)) | (unique, 0x10000002, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x55fe88 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x55fe90 | (unique, 0x2c400, 4) = int_xor((register, 0x4040, 4), (const, 0xffffffff, 4)) | (unique, 0x2c400, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x55fe90 | (unique, 0x2c600, 4) = int_and((unique, 0x2c400, 4), (const, 0xf, 4)) | (unique, 0x2c600, 4) | (unique, 0x2c400, 4), (const, 0xf, 4) | inferred |
| 6 | 0x55fe90 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x2c600, 4), (const, 0x0, 4) | inferred |
| 7 | 0x55fe90 | (register, 0x4040, 4) = phi((register, 0x4000, 4), (unique, 0x26500, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (unique, 0x26500, 4) | inferred |
| 8 | 0x55fe90 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x34700, 4) | inferred |
| 9 | 0x55fe94 | (unique, 0x26500, 4) = int_sright((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x26500, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 10 | 0x55fe98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x55fe98 | (unique, 0x34700, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 12 | 0x55fe98 | (unique, 0x34700, 4) = phi((register, 0x4000, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4000, 4), (unique, 0x34700, 4) | inferred |
| 13 | 0x55fe9c | (unique, 0x31300, 1) = int_notequal((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 14 | 0x55fe9c | if ((unique, 0x31300, 1)) goto (ram, 0x55fe90, 1) |  | (ram, 0x55fe90, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x55fea0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x55fea0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x55fea0 | (register, 0x4000, 4) = phi((unique, 0x10000002, 4), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x10000002, 4), (unique, 0x34700, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55fe80\n0x55fe84"]
    BB1["Block 1\n0x55fe88\n0x55fe8c"]
    BB2["Block 2\n0x55fe90\n0x55fe98"]
    BB3["Block 3\n0x55fe98\n0x55fe98"]
    BB4["Block 4\n0x55fe98\n0x55fe9c"]
    BB5["Block 5\n0x55fea0\n0x55fea0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55fe80 | 0x55fe84 | 0 | 2 |
| 1 | 0x55fe88 | 0x55fe8c | 1 | 1 |
| 2 | 0x55fe90 | 0x55fe98 | 2 | 2 |
| 3 | 0x55fe98 | 0x55fe98 | 1 | 1 |
| 4 | 0x55fe98 | 0x55fe9c | 2 | 2 |
| 5 | 0x55fea0 | 0x55fea0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x55fe80\n0x55fe87"]
    BB1["Block 1\n0x55fe88\n0x55fe8f"]
    BB2["Block 2\n0x55fe90\n0x55fe9f"]
    BB3["Block 3\n0x55fea0\n0x55fea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55fe80 | 0x55fe87 | 2 |
| 1 | 0x55fe88 | 0x55fe8f | 2 |
| 2 | 0x55fe90 | 0x55fe9f | 4 |
| 3 | 0x55fea0 | 0x55fea3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | comps | typedef int32 sdword |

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
| `0x875a48` | — | — | INDIRECTION | No | Yes |
| `0x8c4730` | — | — | DATA | No | Yes |
