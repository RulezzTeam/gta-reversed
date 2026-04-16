# Function: `PipelinePluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674230` |
| **Signature** | `RwBool PipelinePluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x674230` .. `0x6742c7` |

## Function Metadata

**Comment:**

PipelinePlugin.cpp:96
DWARF DIE: cbc3d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674230
 * Signature: RwBool PipelinePluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicRegisterPlugin @ 0x327770 | (global)
 * CALLEE: RpAtomicRegisterPluginStream @ 0x3194f0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* PipelinePlugin.cpp:96
   DWARF DIE: cbc3d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool PipelinePluginAttach(void)

{
  RwInt32 RVar1;
  uint uVar2;
  
  gPluginOffset =
       RpAtomicRegisterPlugin
                 (4,0x253f2f3,PipelineConstructor,(RwPluginObjectDestructor)0x0,PipelineCopy);
  if (gPluginOffset == -1) {
    uVar2 = 0;
  }
  else {
    RVar1 = RpAtomicRegisterPluginStream
                      (0x253f2f3,PipelineStreamRead,PipelineStreamWrite,PipelineStreamGetSize);
    if (RVar1 < 0) {
      uVar2 = 0;
      gPluginOffset = -1;
    }
    else {
      uVar2 = (uint)(gPluginOffset != -1);
    }
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67425c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327770, 8), (const, 0x4, 4), (const, 0x253f2f3, 4), (unique, ...` | Direct function call |
| 1 | `0x67425c` | **INDIRECT** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67425c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x6742c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x67425c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x6742e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x674264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x67426c` | **CBRANCH** | `` | `(ram, 0x6742a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x674290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3194f0, 8), (const, 0x253f2f3, 4), (unique, 0x10000026, 8), (...` | Direct function call |
| 7 | `0x674290` | **INDIRECT** | `(ram, 0x98bdb8, 4)` | `(register, 0x4000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x674290` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x6742f4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x674290` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x67432c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x674290` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x674364, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x674294` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x674294` | **CBRANCH** | `` | `(ram, 0x6742b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x67429c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x98bdb8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 14 | `0x6742a0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6742a4` | **BRANCH** | `` | `(ram, 0x6742bc, 1)` | Unconditional jump to target address |
| 16 | `0x6742a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x6742ac` | **BRANCH** | `` | `(ram, 0x6742bc, 1)` | Unconditional jump to target address |
| 18 | `0x6742b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x6742b8` | **COPY** | `(ram, 0x98bdb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 20 | `0x6742bc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6742bc` | **MULTIEQUAL** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4), (ram, 0x98bdb8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6742c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x6742c4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 24 | `0x6742c4` | **COPY** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 83 | 86 | 3 |
| uVar2 | (register, 0x4000, 4) | ? | — | 176 | 219 | 43 |
| uVar2 | (register, 0x4000, 4) | ? | — | 103 | 219 | 116 |
| uVar2 | (register, 0x4000, 4) | ? | — | 219 | 220 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 218 | 219 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x6742bc | COPY@0x6742c4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674230 | — |
| block_1 | BlockNode | B1 | 0x6742a8 | — |
| block_2 | BlockNode | B2 | 0x674270 | — |
| block_3 | BlockNode | B3 | 0x6742b0 | — |
| block_4 | BlockNode | B4 | 0x674298 | — |
| block_5 | BlockNode | B5 | 0x6742bc | — |
| stmt_0 | StmtNode | call | 0x67425c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x327770, 8), (const, 0x4, 4), (const, 0x253f2f3,... | — | — |
| stmt_2 | StmtNode | assignment | 0x67425c | 1 |
| expr_3 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4), (const, 0x27, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67425c | 2 |
| expr_5 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x6742c8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67425c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x6742e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x674264 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x67426c | 5 |
| expr_11 | ExprNode | None (ram, 0x6742a8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x674290 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3194f0, 8), (const, 0x253f2f3, 4), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x674290 | 7 |
| expr_15 | ExprNode | (ram, 0x98bdb8, 4) (register, 0x4000, 4), (const, 0x53, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x674290 | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x6742f4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x674290 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x67432c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x674290 | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x674364, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x674294 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x674294 | 12 |
| expr_25 | ExprNode | None (ram, 0x6742b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x67429c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0x98bdb8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6742a0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6742a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6742bc, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6742a8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6742ac | 17 |
| expr_35 | ExprNode | None (ram, 0x6742bc, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6742b0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6742b8 | 19 |
| expr_39 | ExprNode | (ram, 0x98bdb8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6742bc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x6742bc | 21 |
| expr_43 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4), (ram, 0x98bdb8, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | return | 0x6742c4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6742c4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6742c4 | 24 |
| expr_49 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67425c | (register, 0x4000, 4) = (ram, 0x327770, 8)((const, 0x4, 4), (const, 0x253f2f3, 4), (unique, 0x10000016, 8), (const, 0x0, 8), (unique, 0x1000001e, 8)) | (register, 0x4000, 4) | (ram, 0x327770, 8), (const, 0x4, 4), (const, 0x253f2f3, 4), (unique... | inferred |
| 1 | 0x67425c | (ram, 0x98bdb8, 4) = indirect((ram, 0x98bdb8, 4), (const, 0x27, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4), (const, 0x27, 4) | inferred |
| 2 | 0x67425c | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x6742c8, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x6742c8, 8) | inferred |
| 3 | 0x67425c | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x6742e0, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x6742e0, 8) | inferred |
| 4 | 0x674264 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x67426c | if ((register, 0x108, 1)) goto (ram, 0x6742a8, 1) |  | (ram, 0x6742a8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x674290 | (register, 0x4000, 4) = (ram, 0x3194f0, 8)((const, 0x253f2f3, 4), (unique, 0x10000026, 8), (unique, 0x1000002e, 8), (unique, 0x10000036, 8)) | (register, 0x4000, 4) | (ram, 0x3194f0, 8), (const, 0x253f2f3, 4), (unique, 0x10000026, 8),... | inferred |
| 7 | 0x674290 | (ram, 0x98bdb8, 4) = indirect((register, 0x4000, 4), (const, 0x53, 4)) | (ram, 0x98bdb8, 4) | (register, 0x4000, 4), (const, 0x53, 4) | inferred |
| 8 | 0x674290 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x6742f4, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x6742f4, 8) | inferred |
| 9 | 0x674290 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x67432c, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x67432c, 8) | inferred |
| 10 | 0x674290 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x674364, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x674364, 8) | inferred |
| 11 | 0x674294 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x674294 | if ((unique, 0x30c00, 1)) goto (ram, 0x6742b0, 1) |  | (ram, 0x6742b0, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x67429c | (register, 0x108, 1) = int_notequal((ram, 0x98bdb8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x98bdb8, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x6742a0 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 15 | 0x6742a4 | branch((ram, 0x6742bc, 1)) |  | (ram, 0x6742bc, 1) | inferred |
| 16 | 0x6742a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x6742ac | branch((ram, 0x6742bc, 1)) |  | (ram, 0x6742bc, 1) | inferred |
| 18 | 0x6742b0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x6742b8 | (ram, 0x98bdb8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98bdb8, 4) | (const, 0xffffffff, 4) | inferred |
| 20 | 0x6742bc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x6742bc | (ram, 0x98bdb8, 4) = phi((ram, 0x98bdb8, 4), (ram, 0x98bdb8, 4), (register, 0x4000, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4), (ram, 0x98bdb8, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x6742c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x6742c4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x6742c4 | (ram, 0x98bdb8, 4) = copy((ram, 0x98bdb8, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x674230\n0x67426c"]
    BB1["Block 1\n0x6742a8\n0x6742ac"]
    BB2["Block 2\n0x674270\n0x674294"]
    BB3["Block 3\n0x6742b0\n0x6742b8"]
    BB4["Block 4\n0x674298\n0x6742a4"]
    BB5["Block 5\n0x6742bc\n0x6742c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674230 | 0x67426c | 0 | 2 |
| 1 | 0x6742a8 | 0x6742ac | 1 | 1 |
| 2 | 0x674270 | 0x674294 | 1 | 2 |
| 3 | 0x6742b0 | 0x6742b8 | 1 | 1 |
| 4 | 0x674298 | 0x6742a4 | 1 | 1 |
| 5 | 0x6742bc | 0x6742c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x674230\n0x67426f"]
    BB1["Block 1\n0x674270\n0x674297"]
    BB2["Block 2\n0x674298\n0x6742a7"]
    BB3["Block 3\n0x6742a8\n0x6742af"]
    BB4["Block 4\n0x6742b0\n0x6742bb"]
    BB5["Block 5\n0x6742bc\n0x6742c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674230 | 0x67426f | 16 |
| 1 | 0x674270 | 0x674297 | 10 |
| 2 | 0x674298 | 0x6742a7 | 4 |
| 3 | 0x6742a8 | 0x6742af | 2 |
| 4 | 0x6742b0 | 0x6742bb | 3 |
| 5 | 0x6742bc | 0x6742c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327770, 8) |
| call_arg | callee: (ram, 0x3194f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PipelinePluginAttach["PipelinePluginAttach"]
    PipelinePluginAttach_caller["PipelinePluginAttach"]
    PipelinePluginAttach_caller --> PipelinePluginAttach
    RpAtomicRegisterPlugin_callee["RpAtomicRegisterPlugin"]
    PipelinePluginAttach -->|"call"| RpAtomicRegisterPlugin_callee
    RpAtomicRegisterPluginStream_callee["RpAtomicRegisterPluginStream"]
    PipelinePluginAttach -->|"call"| RpAtomicRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PipelinePluginAttach` | `—` | `0x321ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicRegisterPlugin` | `—` | `0x327770` | `0x67425c` | No | Yes | RpAtomicRegisterPlugin |
| `RpAtomicRegisterPluginStream` | `—` | `0x3194f0` | `0x674290` | No | Yes | RpAtomicRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942000` | — | — | DATA | No | Yes |
| `0x321eac` | PipelinePluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x87be50` | — | — | INDIRECTION | No | Yes |
| `0x8deb30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | PipelinePluginAttach | — | WRITE | Yes | Yes |
