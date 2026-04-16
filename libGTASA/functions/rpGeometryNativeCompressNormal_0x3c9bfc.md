# Function: `_rpGeometryNativeCompressNormal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9bfc` |
| **Signature** | `RwInt8 _rpGeometryNativeCompressNormal(float val)` |
| **Return Type** | `typedef RwInt8 char` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3c9bfc` .. `0x3c9c4b` |

## Function Metadata

**Comment:**

native.cpp:124
DWARF DIE: 1d8741
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9bfc
 * Signature: RwInt8 _rpGeometryNativeCompressNormal(float val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: float | float
 */

/* native.cpp:124
   DWARF DIE: 1d8741
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt8 _rpGeometryNativeCompressNormal(float val)

{
  int iVar1;
  
  if (val < 0.0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 newVal@[???] */
    iVar1 = (int)(val * 128.0 + 0.5);
    if (iVar1 < -0x7f) {
      iVar1 = -0x80;
    }
    return (RwInt8)iVar1;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwInt32 newVal@[???] */
  iVar1 = (int)(val * 127.0 + 0.5);
  if (0x7e < iVar1) {
    iVar1 = 0x7f;
  }
  return (RwInt8)iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c9bfc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1 | `0x3c9c00` | **CBRANCH** | `` | `(ram, 0x3c9c28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3c9c14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 3 | `0x3c9c14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 4 | `0x3c9c18` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5 | `0x3c9c20` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xffffff81, 4)` | Signed integer less-than (<) |
| 6 | `0x3c9c20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c9c20` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffffff80, 4)` | Direct copy/assignment of a value |
| 8 | `0x3c9c20` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c9c24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x3c9c24` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3c9c38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42fe0000, 4)` | Floating-point multiplication |
| 12 | `0x3c9c38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 13 | `0x3c9c3c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x3c9c44` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7e, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 15 | `0x3c9c44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3c9c44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| 17 | `0x3c9c44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3c9c48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x3c9c48` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 89 | 96 | 7 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 85 | 89 | 4 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 90 | 95 | 5 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 49 | 90 | 41 |
| iVar1 | (register, 0x4040, 4) | ? | — | 70 | 89 | 19 |
| iVar1 | (register, 0x4040, 4) | ? | — | 32 | 90 | 58 |
| val | (register, 0x5000, 4) | ? | — | 30 | 116 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x3c9c44 | SUBPIECE@0x3c9c48 |
| iVar1 | (unique, 0x3b200, 4) | 0x3c9c20 | SUBPIECE@0x3c9c24 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9bfc | — |
| block_1 | BlockNode | B1 | 0x3c9c28 | — |
| block_2 | BlockNode | B2 | 0x3c9c44 | — |
| block_3 | BlockNode | B3 | 0x3c9c44 | — |
| block_4 | BlockNode | B4 | 0x3c9c04 | — |
| block_5 | BlockNode | B5 | 0x3c9c20 | — |
| block_6 | BlockNode | B6 | 0x3c9c20 | — |
| stmt_0 | StmtNode | assignment | 0x3c9bfc | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3c9c00 | 1 |
| expr_3 | ExprNode | None (ram, 0x3c9c28, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c9c14 | 2 |
| expr_5 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43000000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c9c14 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c9c18 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c9c20 | 5 |
| expr_11 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0xffffff81, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3c9c20 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c9c20 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (const, 0xffffff80, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c9c20 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_18 | StmtNode | return | 0x3c9c24 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c9c24 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c9c38 | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c9c38 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c9c3c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c9c44 | 14 |
| expr_29 | ExprNode | (unique, 0x3d00, 1) (const, 0x7e, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3c9c44 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c9c44 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (const, 0x7f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c9c44 | 17 |
| expr_35 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_36 | StmtNode | return | 0x3c9c48 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c9c48 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c9bfc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3c9c00 | if ((register, 0x100, 1)) goto (ram, 0x3c9c28, 1) |  | (ram, 0x3c9c28, 1), (register, 0x100, 1) | inferred |
| 2 | 0x3c9c14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43000000, 4) | inferred |
| 3 | 0x3c9c14 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 4 | 0x3c9c18 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x3c9c20 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0xffffff81, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0xffffff81, 4) | inferred |
| 6 | 0x3c9c20 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 7 | 0x3c9c20 | (unique, 0x3b200, 4) = copy((const, 0xffffff80, 4)) | (unique, 0x3b200, 4) | (const, 0xffffff80, 4) | inferred |
| 8 | 0x3c9c20 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 9 | 0x3c9c24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x3c9c24 | (register, 0x4000, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3c9c38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42fe0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42fe0000, 4) | inferred |
| 12 | 0x3c9c38 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 13 | 0x3c9c3c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x3c9c44 | (unique, 0x3d00, 1) = int_sless((const, 0x7e, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0x7e, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x3c9c44 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 16 | 0x3c9c44 | (unique, 0x3b200, 4) = copy((const, 0x7f, 4)) | (unique, 0x3b200, 4) | (const, 0x7f, 4) | inferred |
| 17 | 0x3c9c44 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 18 | 0x3c9c48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x3c9c48 | (register, 0x4000, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9bfc\n0x3c9c00"]
    BB1["Block 1\n0x3c9c28\n0x3c9c44"]
    BB2["Block 2\n0x3c9c44\n0x3c9c44"]
    BB3["Block 3\n0x3c9c44\n0x3c9c48"]
    BB4["Block 4\n0x3c9c04\n0x3c9c20"]
    BB5["Block 5\n0x3c9c20\n0x3c9c20"]
    BB6["Block 6\n0x3c9c20\n0x3c9c24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9bfc | 0x3c9c00 | 0 | 2 |
| 1 | 0x3c9c28 | 0x3c9c44 | 1 | 2 |
| 2 | 0x3c9c44 | 0x3c9c44 | 1 | 1 |
| 3 | 0x3c9c44 | 0x3c9c48 | 2 | 0 |
| 4 | 0x3c9c04 | 0x3c9c20 | 1 | 2 |
| 5 | 0x3c9c20 | 0x3c9c20 | 1 | 1 |
| 6 | 0x3c9c20 | 0x3c9c24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9bfc\n0x3c9c03"]
    BB1["Block 1\n0x3c9c04\n0x3c9c27"]
    BB2["Block 2\n0x3c9c28\n0x3c9c4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9bfc | 0x3c9c03 | 2 |
| 1 | 0x3c9c04 | 0x3c9c27 | 9 |
| 2 | 0x3c9c28 | 0x3c9c4b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b658` | — | — | INDIRECTION | No | Yes |
| `0x89a3f0` | — | — | DATA | No | Yes |
