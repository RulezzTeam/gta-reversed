# Function: `BreakablePluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6397a8` |
| **Signature** | `RwBool BreakablePluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6397a8` .. `0x639843` |

## Function Metadata

**Comment:**

BreakObject.cpp:548
DWARF DIE: b90281
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6397a8
 * Signature: RwBool BreakablePluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryRegisterPlugin @ 0x31fe20 | (global)
 * CALLEE: RpGeometryRegisterPluginStream @ 0x31fcd0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* BreakObject.cpp:548
   DWARF DIE: b90281
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool BreakablePluginAttach(void)

{
  RwInt32 RVar1;
  uint uVar2;
  
                    /* Unresolved local var: int iSize@[???] */
  g_BreakablePlugin =
       RpGeometryRegisterPlugin
                 (8,0x253f2fd,BreakableConstructor,BreakableDestructor,(RwPluginObjectCopy)0x0);
  if (g_BreakablePlugin == -1) {
    uVar2 = 0;
  }
  else {
    RVar1 = RpGeometryRegisterPluginStream
                      (0x253f2fd,BreakableStreamRead,BreakableStreamWrite,BreakableStreamGetSize);
    if (RVar1 < 0) {
      uVar2 = 0;
      g_BreakablePlugin = -1;
    }
    else {
      uVar2 = (uint)(g_BreakablePlugin != -1);
    }
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6397d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fe20, 8), (const, 0x8, 4), (const, 0x253f2fd, 4), (unique, ...` | Direct function call |
| 1 | `0x6397d4` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6397d4` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x639370, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6397d4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x63938c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6397e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x6397e8` | **CBRANCH** | `` | `(ram, 0x639824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63980c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fcd0, 8), (const, 0x253f2fd, 4), (unique, 0x1000002e, 8), (...` | Direct function call |
| 7 | `0x63980c` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(register, 0x4000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x63980c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x639408, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63980c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x63950c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63980c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x639764, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x639810` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x639810` | **CBRANCH** | `` | `(ram, 0x63982c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x639818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd326f0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 14 | `0x63981c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x639820` | **BRANCH** | `` | `(ram, 0x639838, 1)` | Unconditional jump to target address |
| 16 | `0x639824` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x639828` | **BRANCH** | `` | `(ram, 0x639838, 1)` | Unconditional jump to target address |
| 18 | `0x63982c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x639834` | **COPY** | `(ram, 0xd326f0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 20 | `0x639838` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x639838` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x639840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x639840` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 24 | `0x639840` | **COPY** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4)` | Direct copy/assignment of a value |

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
| uVar2 | (register, 0x4000, 4) | ? | — | 152 | 195 | 43 |
| uVar2 | (register, 0x4000, 4) | ? | — | 80 | 195 | 115 |
| uVar2 | (register, 0x4000, 4) | ? | — | 195 | 196 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 194 | 195 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 60 | 63 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x639838 | COPY@0x639840 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6397a8 | — |
| block_1 | BlockNode | B1 | 0x639824 | — |
| block_2 | BlockNode | B2 | 0x6397ec | — |
| block_3 | BlockNode | B3 | 0x63982c | — |
| block_4 | BlockNode | B4 | 0x639814 | — |
| block_5 | BlockNode | B5 | 0x639838 | — |
| stmt_0 | StmtNode | call | 0x6397d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31fe20, 8), (const, 0x8, 4), (const, 0x253f2fd,... | — | — |
| stmt_2 | StmtNode | assignment | 0x6397d4 | 1 |
| expr_3 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6397d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x639370, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6397d4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x63938c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6397e0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6397e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x639824, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x63980c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x31fcd0, 8), (const, 0x253f2fd, 4), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x63980c | 7 |
| expr_15 | ExprNode | (ram, 0xd326f0, 4) (register, 0x4000, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63980c | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x639408, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63980c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x63950c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63980c | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x639764, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x639810 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x639810 | 12 |
| expr_25 | ExprNode | None (ram, 0x63982c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x639818 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xd326f0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63981c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x639820 | 15 |
| expr_31 | ExprNode | None (ram, 0x639838, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x639824 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x639828 | 17 |
| expr_35 | ExprNode | None (ram, 0x639838, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x63982c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x639834 | 19 |
| expr_39 | ExprNode | (ram, 0xd326f0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x639838 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x639838 | 21 |
| expr_43 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | return | 0x639840 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x639840 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x639840 | 24 |
| expr_49 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6397d4 | (register, 0x4000, 4) = (ram, 0x31fe20, 8)((const, 0x8, 4), (const, 0x253f2fd, 4), (unique, 0x10000016, 8), (unique, 0x1000001e, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31fe20, 8), (const, 0x8, 4), (const, 0x253f2fd, 4), (unique... | inferred |
| 1 | 0x6397d4 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x1d, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x6397d4 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x639370, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x639370, 8) | inferred |
| 3 | 0x6397d4 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x63938c, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x63938c, 8) | inferred |
| 4 | 0x6397e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x6397e8 | if ((register, 0x108, 1)) goto (ram, 0x639824, 1) |  | (ram, 0x639824, 1), (register, 0x108, 1) | inferred |
| 6 | 0x63980c | (register, 0x4000, 4) = (ram, 0x31fcd0, 8)((const, 0x253f2fd, 4), (unique, 0x1000002e, 8), (unique, 0x10000026, 8), (unique, 0x10000036, 8)) | (register, 0x4000, 4) | (ram, 0x31fcd0, 8), (const, 0x253f2fd, 4), (unique, 0x1000002e, 8),... | inferred |
| 7 | 0x63980c | (ram, 0xd326f0, 4) = indirect((register, 0x4000, 4), (const, 0x3c, 4)) | (ram, 0xd326f0, 4) | (register, 0x4000, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x63980c | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x639408, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x639408, 8) | inferred |
| 9 | 0x63980c | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x63950c, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x63950c, 8) | inferred |
| 10 | 0x63980c | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x639764, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x639764, 8) | inferred |
| 11 | 0x639810 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x639810 | if ((unique, 0x30c00, 1)) goto (ram, 0x63982c, 1) |  | (ram, 0x63982c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x639818 | (register, 0x108, 1) = int_notequal((ram, 0xd326f0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xd326f0, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x63981c | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 15 | 0x639820 | branch((ram, 0x639838, 1)) |  | (ram, 0x639838, 1) | inferred |
| 16 | 0x639824 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x639828 | branch((ram, 0x639838, 1)) |  | (ram, 0x639838, 1) | inferred |
| 18 | 0x63982c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x639834 | (ram, 0xd326f0, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd326f0, 4) | (const, 0xffffffff, 4) | inferred |
| 20 | 0x639838 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x639838 | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (register, 0x4000, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x639840 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x639840 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x639840 | (ram, 0xd326f0, 4) = copy((ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6397a8\n0x6397e8"]
    BB1["Block 1\n0x639824\n0x639828"]
    BB2["Block 2\n0x6397ec\n0x639810"]
    BB3["Block 3\n0x63982c\n0x639834"]
    BB4["Block 4\n0x639814\n0x639820"]
    BB5["Block 5\n0x639838\n0x639840"]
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
| 0 | 0x6397a8 | 0x6397e8 | 0 | 2 |
| 1 | 0x639824 | 0x639828 | 1 | 1 |
| 2 | 0x6397ec | 0x639810 | 1 | 2 |
| 3 | 0x63982c | 0x639834 | 1 | 1 |
| 4 | 0x639814 | 0x639820 | 1 | 1 |
| 5 | 0x639838 | 0x639840 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6397a8\n0x6397eb"]
    BB1["Block 1\n0x6397ec\n0x639813"]
    BB2["Block 2\n0x639814\n0x639823"]
    BB3["Block 3\n0x639824\n0x63982b"]
    BB4["Block 4\n0x63982c\n0x639837"]
    BB5["Block 5\n0x639838\n0x639843"]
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
| 0 | 0x6397a8 | 0x6397eb | 17 |
| 1 | 0x6397ec | 0x639813 | 10 |
| 2 | 0x639814 | 0x639823 | 4 |
| 3 | 0x639824 | 0x63982b | 2 |
| 4 | 0x63982c | 0x639837 | 3 |
| 5 | 0x639838 | 0x639843 | 3 |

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
| call_arg | callee: (ram, 0x31fe20, 8) |
| call_arg | callee: (ram, 0x31fcd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BreakablePluginAttach["BreakablePluginAttach"]
    BreakablePluginAttach_caller["BreakablePluginAttach"]
    BreakablePluginAttach_caller --> BreakablePluginAttach
    RpGeometryRegisterPlugin_callee["RpGeometryRegisterPlugin"]
    BreakablePluginAttach -->|"call"| RpGeometryRegisterPlugin_callee
    RpGeometryRegisterPluginStream_callee["RpGeometryRegisterPluginStream"]
    BreakablePluginAttach -->|"call"| RpGeometryRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BreakablePluginAttach` | `—` | `0x319a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryRegisterPlugin` | `—` | `0x31fe20` | `0x6397d4` | No | Yes | RpGeometryRegisterPlugin |
| `RpGeometryRegisterPluginStream` | `—` | `0x31fcd0` | `0x63980c` | No | Yes | RpGeometryRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dde0` | — | — | DATA | No | Yes |
| `0x319a6c` | BreakablePluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x87ac08` | — | — | INDIRECTION | No | Yes |
| `0x8d99e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | BreakablePluginAttach | — | WRITE | Yes | Yes |
