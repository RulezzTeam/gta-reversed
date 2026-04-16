# Function: `GetAnimHierarchyFromClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f55d4` |
| **Signature** | `RpHAnimHierarchy * GetAnimHierarchyFromClump(RpClump * pClump)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7f55d4` .. `0x7f563b` |

## Function Metadata

**Comment:**

handy.cpp:502
DWARF DIE: 12cd0c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f55d4
 * Signature: RpHAnimHierarchy * GetAnimHierarchyFromClump(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpHAnimFrameGetHierarchy @ 0x319890 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwFrame * | RwFrame
 */

/* handy.cpp:502
   DWARF DIE: 12cd0c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimHierarchy * GetAnimHierarchyFromClump(RpClump *pClump)

{
  RpHAnimHierarchy *pRVar1;
  RwFrame *frame;
  RpHAnimHierarchy *local_18;
  
  frame = (pClump->object).parent;
                    /* Begin: inline RpHAnimHierarchy * GetAnimHierarchyFromFrame(RwFrame * pFrame)
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  local_18 = (RpHAnimHierarchy *)0x0;
                    /* Begin: inline RwFrame * GetChildFrameHierarchy(RwFrame * pFrame, void * data)
                       Unresolved local var: RpHAnimHierarchy * hierarchy@[???] */
  pRVar1 = RpHAnimFrameGetHierarchy(frame);
  if ((pRVar1 == (RpHAnimHierarchy *)0x0) &&
     (RwFrameForAllChildren(frame,GetChildFrameHierarchy,&local_18), pRVar1 = local_18,
     local_18 == (RpHAnimHierarchy *)0x0)) {
    RwFrameForAllChildren(frame,GetChildFrameHierarchy,&local_18);
    pRVar1 = local_18;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f55e0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f55e0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f55e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f55e4` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7f55ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319890, 8), (register, 0x4098, 8)` | Direct function call |
| 5 | `0x7f55ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f55f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x7f55f0` | **CBRANCH** | `` | `(ram, 0x7f55fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f5604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f560c` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4098, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 10 | `0x7f560c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f560c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x7f5588, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f5614` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x7f5614` | **CBRANCH** | `` | `(ram, 0x7f5630, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7f5614` | **COPY** | `(unique, 0x10000054, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 15 | `0x7f5620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f5628` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4098, 8), (unique, 0x10000024, 8), (...` | Direct function call |
| 17 | `0x7f5628` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f5628` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x7f5588, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f562c` | **COPY** | `(unique, 0x1000005c, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 20 | `0x7f5630` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000054, 8), (unique, 0x1000005c, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f5638` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 141 | 141 | 0 |
| pRVar1 | (unique, 0x10000054, 8) | ? | — | 112 | 146 | 34 |
| pRVar1 | (unique, 0x1000005c, 8) | ? | — | 112 | 147 | 35 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 39 | 112 | 73 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 23 | 112 | 89 |
| frame | (register, 0x4098, 8) | ? | — | 17 | 79 | 62 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 20 | 126 | 106 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 126 | 127 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 60 | 146 | 86 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 128 | 147 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x7f5630 | RETURN@0x7f5638 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f55d4 | — |
| block_1 | BlockNode | B1 | 0x7f55fc | — |
| block_2 | BlockNode | B2 | 0x7f5618 | — |
| block_3 | BlockNode | B3 | 0x7f5630 | — |
| stmt_0 | StmtNode | load | 0x7f55e0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f55e0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f55e0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f55e4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7f55ec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x319890, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f55ec | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f55f0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7f55f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7f55fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5604 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7f560c | 9 |
| expr_19 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4098, 8), (unique, 0x1000001c, 8), (uni... | — | — |
| stmt_20 | StmtNode | assignment | 0x7f560c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f560c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x7f5588, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f5614 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7f5614 | 13 |
| expr_27 | ExprNode | None (ram, 0x7f5630, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5614 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f5620 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7f5628 | 16 |
| expr_33 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4098, 8), (unique, 0x10000024, 8), (uni... | — | — |
| stmt_34 | StmtNode | assignment | 0x7f5628 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f5628 | 18 |
| expr_37 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x7f5588, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f562c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f5630 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000054, 8), (unique, 0x1000005c, 8), (regi... | — | — |
| stmt_42 | StmtNode | return | 0x7f5638 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f55e0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f55e0 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f55e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x7f55e4 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7f55ec | (register, 0x4000, 8) = (ram, 0x319890, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x319890, 8), (register, 0x4098, 8) | inferred |
| 5 | 0x7f55ec | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x17, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x17, 4) | inferred |
| 6 | 0x7f55f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f55f0 | if ((unique, 0x31600, 1)) goto (ram, 0x7f55fc, 1) |  | (ram, 0x7f55fc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7f5604 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 9 | 0x7f560c | (ram, 0x326b70, 8)((register, 0x4098, 8), (unique, 0x1000001c, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4098, 8), (unique, 0x1000001c, 8),... | inferred |
| 10 | 0x7f560c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x39, 4) | inferred |
| 11 | 0x7f560c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5588, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x7f5588, 8) | inferred |
| 12 | 0x7f5614 | (unique, 0x31400, 1) = int_equal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f5614 | if ((unique, 0x31400, 1)) goto (ram, 0x7f5630, 1) |  | (ram, 0x7f5630, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x7f5614 | (unique, 0x10000054, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (unique, 0x10000054, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 15 | 0x7f5620 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 16 | 0x7f5628 | (ram, 0x326b70, 8)((register, 0x4098, 8), (unique, 0x10000024, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4098, 8), (unique, 0x10000024, 8),... | inferred |
| 17 | 0x7f5628 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4) | inferred |
| 18 | 0x7f5628 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5588, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x7f5588, 8) | inferred |
| 19 | 0x7f562c | (unique, 0x1000005c, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (unique, 0x1000005c, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 20 | 0x7f5630 | (register, 0x4000, 8) = phi((unique, 0x10000054, 8), (unique, 0x1000005c, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000054, 8), (unique, 0x1000005c, 8), (register, 0x4000... | inferred |
| 21 | 0x7f5638 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f55d4\n0x7f55f0"]
    BB1["Block 1\n0x7f55fc\n0x7f5614"]
    BB2["Block 2\n0x7f5618\n0x7f562c"]
    BB3["Block 3\n0x7f5630\n0x7f5638"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f55d4 | 0x7f55f0 | 0 | 2 |
| 1 | 0x7f55fc | 0x7f5614 | 1 | 2 |
| 2 | 0x7f5618 | 0x7f562c | 1 | 1 |
| 3 | 0x7f5630 | 0x7f5638 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f55d4\n0x7f55f3"]
    BB1["Block 1\n0x7f55f4\n0x7f55fb"]
    BB2["Block 2\n0x7f55fc\n0x7f5617"]
    BB3["Block 3\n0x7f5618\n0x7f562f"]
    BB4["Block 4\n0x7f5630\n0x7f563b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f55d4 | 0x7f55f3 | 8 |
| 1 | 0x7f55f4 | 0x7f55fb | 2 |
| 2 | 0x7f55fc | 0x7f5617 | 7 |
| 3 | 0x7f5618 | 0x7f562f | 6 |
| 4 | 0x7f5630 | 0x7f563b | 3 |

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
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319890, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimHierarchyFromClump["GetAnimHierarchyFromClump"]
    GetAnimHierarchyFromClump_caller["GetAnimHierarchyFromClump"]
    GetAnimHierarchyFromClump_caller --> GetAnimHierarchyFromClump
    RpHAnimFrameGetHierarchy_callee["RpHAnimFrameGetHierarchy"]
    GetAnimHierarchyFromClump -->|"call"| RpHAnimFrameGetHierarchy_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    GetAnimHierarchyFromClump -->|"call"| RwFrameForAllChildren_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    GetAnimHierarchyFromClump -->|"call"| RwFrameForAllChildren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimHierarchyFromClump` | `—` | `0x3278a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpHAnimFrameGetHierarchy` | `—` | `0x319890` | `0x7f55ec` | No | Yes | RpHAnimFrameGetHierarchy |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7f560c` | No | Yes | RwFrameForAllChildren |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7f5628` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d00` | — | — | DATA | No | Yes |
| `0x3278ac` | GetAnimHierarchyFromClump | — | COMPUTED_CALL | Yes | Yes |
| `0x887218` | — | — | INDIRECTION | No | Yes |
| `0x90de58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetAnimHierarchyFromClump | — | WRITE | Yes | Yes |
