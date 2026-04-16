# Function: `RsSetPreviousPresetView`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4eb8` |
| **Signature** | `RwBool RsSetPreviousPresetView(RwCamera * camera)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d4eb8` .. `0x6d4f03` |

## Function Metadata

**Comment:**

skeleton.cpp:1015
DWARF DIE: e678d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4eb8
 * Signature: RwBool RsSetPreviousPresetView(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsSetPresetView @ 0x6d4d80 | (global)
 * TYPE: int | int
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 * TYPE: RwCamera * | RwCamera
 */

/* skeleton.cpp:1015
   DWARF DIE: e678d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RsSetPreviousPresetView(RwCamera *camera)

{
  int iVar1;
  RwBool RVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((camera != (RwCamera *)0x0) && (NumPresetViews != 0)) {
    iVar1 = NumPresetViews;
    if (0 < CurrentPresetView) {
      iVar1 = CurrentPresetView;
    }
    CurrentPresetView = iVar1 + -1;
    RVar2 = RsSetPresetView(camera,CurrentPresetView);
    uVar3 = (uint)(RVar2 != 0);
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4eb8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d4ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x6d4ebc` | **CBRANCH** | `` | `(ram, 0x6d4efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6d4ec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b380, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6d4ec8` | **CBRANCH** | `` | `(ram, 0x6d4efc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d4edc` | **INT_ADD** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x6d4ee4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 4), (ram, 0x98cd2c, 4)` | Signed integer less-than (<) |
| 7 | `0x6d4ee4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6d4ee4` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x1000001c, 4), (unique, 0x10000018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6d4ee4` | **COPY** | `(unique, 0x10000018, 4)` | `(ram, 0x98cd2c, 4)` | Direct copy/assignment of a value |
| 10 | `0x6d4ee4` | **COPY** | `(unique, 0x1000001c, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |
| 11 | `0x6d4eec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d4d80, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 12 | `0x6d4eec` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(unique, 0x3b200, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d4eec` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d4ef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6d4ef4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6d4efc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6d4efc` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d4efc` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d4f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x6d4f00` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 21 | `0x6d4f00` | **COPY** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4)` | Direct copy/assignment of a value |
| 22 | `0x6d4f00` | **COPY** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 148 | 127 |
| iVar1 | (unique, 0x10000018, 4) | ? | — | 148 | 162 | 14 |
| iVar1 | (unique, 0x1000001c, 4) | ? | — | 148 | 163 | 15 |
| RVar2 | (register, 0x4000, 4) | ? | — | 42 | 48 | 6 |
| uVar3 | (register, 0x4040, 4) | ? | — | 109 | 137 | 28 |
| uVar3 | (register, 0x4040, 4) | ? | — | 136 | 137 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 54 | 137 | 83 |
| camera | (register, 0x4000, 8) | ? | — | 2 | 42 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | 0x6d4ee4 | INT_ADD@0x6d4edc |
| uVar3 | (register, 0x4040, 4) | 0x6d4efc | COPY@0x6d4f00 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4eb8 | — |
| block_1 | BlockNode | B1 | 0x6d4ec0 | — |
| block_2 | BlockNode | B2 | 0x6d4ecc | — |
| block_3 | BlockNode | B3 | 0x6d4ee4 | — |
| block_4 | BlockNode | B4 | 0x6d4ee4 | — |
| block_5 | BlockNode | B5 | 0x6d4efc | — |
| stmt_0 | StmtNode | assignment | 0x6d4eb8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4ebc | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6d4ebc | 2 |
| expr_5 | ExprNode | None (ram, 0x6d4efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4ec8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b380, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d4ec8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d4efc, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4edc | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4ee4 | 6 |
| expr_13 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 4), (ram, 0x98cd2c, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6d4ee4 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4ee4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (unique, 0x1000001c, 4), (unique, 0x10000018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4ee4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 4) (ram, 0x98cd2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4ee4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 4) (ram, 0xd9b380, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6d4eec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x6d4d80, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4eec | 12 |
| expr_25 | ExprNode | (ram, 0x98cd2c, 4) (unique, 0x3b200, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4eec | 13 |
| expr_27 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4ef0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4ef4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4efc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4efc | 17 |
| expr_35 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4efc | 18 |
| expr_37 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_38 | StmtNode | return | 0x6d4f00 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4f00 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4f00 | 21 |
| expr_43 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d4f00 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4eb8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x6d4ebc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d4ebc | if ((unique, 0x31600, 1)) goto (ram, 0x6d4efc, 1) |  | (ram, 0x6d4efc, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x6d4ec8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd9b380, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b380, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6d4ec8 | if ((unique, 0x31500, 1)) goto (ram, 0x6d4efc, 1) |  | (ram, 0x6d4efc, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6d4edc | (unique, 0x3b200, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x3b200, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 6 | 0x6d4ee4 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 4), (ram, 0x98cd2c, 4)) | (unique, 0x3d00, 1) | (const, 0x0, 4), (ram, 0x98cd2c, 4) | inferred |
| 7 | 0x6d4ee4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 8 | 0x6d4ee4 | (unique, 0x48f00, 4) = phi((unique, 0x1000001c, 4), (unique, 0x10000018, 4)) | (unique, 0x48f00, 4) | (unique, 0x1000001c, 4), (unique, 0x10000018, 4) | inferred |
| 9 | 0x6d4ee4 | (unique, 0x10000018, 4) = copy((ram, 0x98cd2c, 4)) | (unique, 0x10000018, 4) | (ram, 0x98cd2c, 4) | inferred |
| 10 | 0x6d4ee4 | (unique, 0x1000001c, 4) = copy((ram, 0xd9b380, 4)) | (unique, 0x1000001c, 4) | (ram, 0xd9b380, 4) | inferred |
| 11 | 0x6d4eec | (register, 0x4000, 4) = (ram, 0x6d4d80, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x6d4d80, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 12 | 0x6d4eec | (ram, 0x98cd2c, 4) = indirect((unique, 0x3b200, 4), (const, 0x2a, 4)) | (ram, 0x98cd2c, 4) | (unique, 0x3b200, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x6d4eec | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x2a, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x6d4ef0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6d4ef4 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 16 | 0x6d4efc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x6d4efc | (ram, 0x98cd2c, 4) = phi((ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | inferred |
| 18 | 0x6d4efc | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 19 | 0x6d4f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x6d4f00 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 21 | 0x6d4f00 | (ram, 0x98cd2c, 4) = copy((ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4) | inferred |
| 22 | 0x6d4f00 | (ram, 0xd9b380, 4) = copy((ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4eb8\n0x6d4ebc"]
    BB1["Block 1\n0x6d4ec0\n0x6d4ec8"]
    BB2["Block 2\n0x6d4ecc\n0x6d4ee4"]
    BB3["Block 3\n0x6d4ee4\n0x6d4ee4"]
    BB4["Block 4\n0x6d4ee4\n0x6d4ef8"]
    BB5["Block 5\n0x6d4efc\n0x6d4f00"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4eb8 | 0x6d4ebc | 0 | 2 |
| 1 | 0x6d4ec0 | 0x6d4ec8 | 1 | 2 |
| 2 | 0x6d4ecc | 0x6d4ee4 | 1 | 2 |
| 3 | 0x6d4ee4 | 0x6d4ee4 | 1 | 1 |
| 4 | 0x6d4ee4 | 0x6d4ef8 | 2 | 1 |
| 5 | 0x6d4efc | 0x6d4f00 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4eb8\n0x6d4ebf"]
    BB1["Block 1\n0x6d4ec0\n0x6d4ecb"]
    BB2["Block 2\n0x6d4ecc\n0x6d4efb"]
    BB3["Block 3\n0x6d4efc\n0x6d4f03"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4eb8 | 0x6d4ebf | 2 |
| 1 | 0x6d4ec0 | 0x6d4ecb | 3 |
| 2 | 0x6d4ecc | 0x6d4efb | 12 |
| 3 | 0x6d4efc | 0x6d4f03 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4d80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsSetPreviousPresetView["RsSetPreviousPresetView"]
    RsSetPresetView_callee["RsSetPresetView"]
    RsSetPreviousPresetView -->|"call"| RsSetPresetView_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsSetPresetView` | `—` | `0x6d4d80` | `0x6d4eec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e900` | — | — | INDIRECTION | No | Yes |
| `0x8e9c20` | — | — | DATA | No | Yes |
