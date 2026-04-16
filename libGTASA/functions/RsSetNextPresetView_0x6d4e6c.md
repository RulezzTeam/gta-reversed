# Function: `RsSetNextPresetView`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4e6c` |
| **Signature** | `RwBool RsSetNextPresetView(RwCamera * camera)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d4e6c` .. `0x6d4eb7` |

## Function Metadata

**Comment:**

skeleton.cpp:991
DWARF DIE: e678a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4e6c
 * Signature: RwBool RsSetNextPresetView(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsSetPresetView @ 0x6d4d80 | (global)
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwCamera * | RwCamera
 */

/* skeleton.cpp:991
   DWARF DIE: e678a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RsSetNextPresetView(RwCamera *camera)

{
  RwInt32 viewNum;
  RwBool RVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((camera != (RwCamera *)0x0) && (NumPresetViews != 0)) {
    viewNum = 0;
    if (CurrentPresetView + 1 < NumPresetViews) {
      viewNum = CurrentPresetView + 1;
    }
    CurrentPresetView = viewNum;
    RVar1 = RsSetPresetView(camera,viewNum);
    uVar2 = (uint)(RVar1 != 0);
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4e6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d4e70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x6d4e70` | **CBRANCH** | `` | `(ram, 0x6d4eb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6d4e7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b380, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6d4e7c` | **CBRANCH** | `` | `(ram, 0x6d4eb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d4e90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x98cd2c, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x6d4e98` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x22f00, 4), (ram, 0xd9b380, 4)` | Signed integer less-than (<) |
| 7 | `0x6d4e98` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x6d4e98` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d4e98` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0x98cd2c, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x6d4e98` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6d4ea0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d4d80, 8), (register, 0x4000, 8), (unique, 0x3c500, 4)` | Direct function call |
| 12 | `0x6d4ea0` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(unique, 0x10000014, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d4ea0` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d4ea0` | **COPY** | `(unique, 0x10000014, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 15 | `0x6d4ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x6d4ea8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x6d4eb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d4eb0` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d4eb0` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d4eb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x6d4eb4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 22 | `0x6d4eb4` | **COPY** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4)` | Direct copy/assignment of a value |
| 23 | `0x6d4eb4` | **COPY** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |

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
| uVar2 | (register, 0x4040, 4) | ? | — | 114 | 148 | 34 |
| uVar2 | (register, 0x4040, 4) | ? | — | 147 | 148 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 58 | 148 | 90 |
| viewNum | (unique, 0x3c500, 4) | ? | — | 46 | 170 | 124 |
| viewNum | (unique, 0x3c500, 4) | ? | — | 39 | 83 | 44 |
| viewNum | (unique, 0x3c500, 4) | ? | — | 41 | 83 | 42 |
| RVar1 | (register, 0x4000, 4) | ? | — | 46 | 52 | 6 |
| camera | (register, 0x4000, 8) | ? | — | 2 | 46 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x6d4eb0 | COPY@0x6d4eb4 |
| viewNum | (unique, 0x3c500, 4) | 0x6d4e98 | COPY@0x6d4ea0, CALL@0x6d4ea0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4e6c | — |
| block_1 | BlockNode | B1 | 0x6d4e74 | — |
| block_2 | BlockNode | B2 | 0x6d4e80 | — |
| block_3 | BlockNode | B3 | 0x6d4e98 | — |
| block_4 | BlockNode | B4 | 0x6d4e98 | — |
| block_5 | BlockNode | B5 | 0x6d4eb0 | — |
| stmt_0 | StmtNode | assignment | 0x6d4e6c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4e70 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6d4e70 | 2 |
| expr_5 | ExprNode | None (ram, 0x6d4eb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4e7c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b380, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d4e7c | 4 |
| expr_9 | ExprNode | None (ram, 0x6d4eb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4e90 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (ram, 0x98cd2c, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4e98 | 6 |
| expr_13 | ExprNode | (unique, 0x3b00, 1) (unique, 0x22f00, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4e98 | 7 |
| expr_15 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6d4e98 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4e98 | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 4) (ram, 0x98cd2c, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4e98 | 10 |
| expr_21 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6d4ea0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x6d4d80, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4ea0 | 12 |
| expr_25 | ExprNode | (ram, 0x98cd2c, 4) (unique, 0x10000014, 4), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4ea0 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4ea0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000014, 4) (unique, 0x3c500, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4ea4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4ea8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4eb0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4eb0 | 18 |
| expr_37 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4eb0 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_40 | StmtNode | return | 0x6d4eb4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4eb4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d4eb4 | 22 |
| expr_45 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d4eb4 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4e6c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x6d4e70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d4e70 | if ((unique, 0x31600, 1)) goto (ram, 0x6d4eb0, 1) |  | (ram, 0x6d4eb0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x6d4e7c | (unique, 0x31500, 1) = int_notequal((ram, 0xd9b380, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b380, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6d4e7c | if ((unique, 0x31500, 1)) goto (ram, 0x6d4eb0, 1) |  | (ram, 0x6d4eb0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6d4e90 | (unique, 0x22f00, 4) = (ram, 0x98cd2c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x98cd2c, 4), (const, 0x1, 4) | exact |
| 6 | 0x6d4e98 | (unique, 0x3b00, 1) = int_sless((unique, 0x22f00, 4), (ram, 0xd9b380, 4)) | (unique, 0x3b00, 1) | (unique, 0x22f00, 4), (ram, 0xd9b380, 4) | inferred |
| 7 | 0x6d4e98 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x6d4e98 | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 9 | 0x6d4e98 | (unique, 0x3c500, 4) = (ram, 0x98cd2c, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (ram, 0x98cd2c, 4), (const, 0x1, 4) | exact |
| 10 | 0x6d4e98 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 11 | 0x6d4ea0 | (register, 0x4000, 4) = (ram, 0x6d4d80, 8)((register, 0x4000, 8), (unique, 0x3c500, 4)) | (register, 0x4000, 4) | (ram, 0x6d4d80, 8), (register, 0x4000, 8), (unique, 0x3c500, 4) | inferred |
| 12 | 0x6d4ea0 | (ram, 0x98cd2c, 4) = indirect((unique, 0x10000014, 4), (const, 0x2e, 4)) | (ram, 0x98cd2c, 4) | (unique, 0x10000014, 4), (const, 0x2e, 4) | inferred |
| 13 | 0x6d4ea0 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x2e, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x2e, 4) | inferred |
| 14 | 0x6d4ea0 | (unique, 0x10000014, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000014, 4) | (unique, 0x3c500, 4) | inferred |
| 15 | 0x6d4ea4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x6d4ea8 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 17 | 0x6d4eb0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 18 | 0x6d4eb0 | (ram, 0x98cd2c, 4) = phi((ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | inferred |
| 19 | 0x6d4eb0 | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 20 | 0x6d4eb4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x6d4eb4 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 22 | 0x6d4eb4 | (ram, 0x98cd2c, 4) = copy((ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4) | inferred |
| 23 | 0x6d4eb4 | (ram, 0xd9b380, 4) = copy((ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4e6c\n0x6d4e70"]
    BB1["Block 1\n0x6d4e74\n0x6d4e7c"]
    BB2["Block 2\n0x6d4e80\n0x6d4e98"]
    BB3["Block 3\n0x6d4e98\n0x6d4e98"]
    BB4["Block 4\n0x6d4e98\n0x6d4eac"]
    BB5["Block 5\n0x6d4eb0\n0x6d4eb4"]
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
| 0 | 0x6d4e6c | 0x6d4e70 | 0 | 2 |
| 1 | 0x6d4e74 | 0x6d4e7c | 1 | 2 |
| 2 | 0x6d4e80 | 0x6d4e98 | 1 | 2 |
| 3 | 0x6d4e98 | 0x6d4e98 | 1 | 1 |
| 4 | 0x6d4e98 | 0x6d4eac | 2 | 1 |
| 5 | 0x6d4eb0 | 0x6d4eb4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4e6c\n0x6d4e73"]
    BB1["Block 1\n0x6d4e74\n0x6d4e7f"]
    BB2["Block 2\n0x6d4e80\n0x6d4eaf"]
    BB3["Block 3\n0x6d4eb0\n0x6d4eb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4e6c | 0x6d4e73 | 2 |
| 1 | 0x6d4e74 | 0x6d4e7f | 3 |
| 2 | 0x6d4e80 | 0x6d4eaf | 12 |
| 3 | 0x6d4eb0 | 0x6d4eb7 | 2 |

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
    RsSetNextPresetView["RsSetNextPresetView"]
    RsSetPresetView_callee["RsSetPresetView"]
    RsSetNextPresetView -->|"call"| RsSetPresetView_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsSetPresetView` | `—` | `0x6d4d80` | `0x6d4ea0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e8f8` | — | — | INDIRECTION | No | Yes |
| `0x8e9c00` | — | — | DATA | No | Yes |
