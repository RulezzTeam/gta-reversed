# Function: `RpHAnimPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354b2c` |
| **Signature** | `RwBool RpHAnimPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x354b2c` .. `0x354bcb` |

## Function Metadata

**Comment:**

rphanim.cpp:872
DWARF DIE: 6e3b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354b2c
 * Signature: RwBool RpHAnimPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineRegisterPlugin @ 0x32ad70 | (global)
 * CALLEE: RwFrameRegisterPlugin @ 0x31b6d0 | (global)
 * CALLEE: RwFrameRegisterPluginStream @ 0x31c580 | (global)
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rphanim.cpp:872
   DWARF DIE: 6e3b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpHAnimPluginAttach(void)

{
  RwInt32 RVar1;
  uint uVar2;
  
                    /* Unresolved local var: RwInt32 success@[???] */
  RVar1 = RwEngineRegisterPlugin(0,0x11e,HAnimOpen,HAnimClose);
  if (RVar1 < 0) {
    uVar2 = 0;
  }
  else {
    RpHAnimAtomicGlobals.engineOffset =
         RwFrameRegisterPlugin(0x10,0x11e,HAnimConstructor,HAnimDestructor,HAnimCopy);
    uVar2 = RwFrameRegisterPluginStream(0x11e,HAnimRead,HAnimWrite,HAnimSize);
    uVar2 = (RpHAnimAtomicGlobals.engineOffset | uVar2) >> 0x1f ^ 1;
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354b50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x11e, 4), (unique, 0x10...` | Direct function call |
| 1 | `0x354b50` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x354b50` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x354bcc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x354b50` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x354ca8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x354b54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x354b54` | **CBRANCH** | `` | `(ram, 0x354bbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x354b78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b6d0, 8), (const, 0x10, 4), (const, 0x11e, 4), (unique, 0x1...` | Direct function call |
| 7 | `0x354b78` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x354b78` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x354ce4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x354b78` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x354d04, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x354b78` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x354e0c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x354ba4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c580, 8), (const, 0x11e, 4), (unique, 0x10000047, 8), (uniq...` | Direct function call |
| 12 | `0x354ba4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(register, 0x4000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x354ba4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x354fd4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x354ba4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x3551fc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x354ba4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0x35534c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x354bac` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0x9944b0, 4), (register, 0x4000, 4)` | Bitwise OR |
| 17 | `0x354bb0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x5a100, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x354bb4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 19 | `0x354bb8` | **BRANCH** | `` | `(ram, 0x354bc0, 1)` | Unconditional jump to target address |
| 20 | `0x354bbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x354bc0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x3f800, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x354bc0` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x354bc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x354bc8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 25 | `0x354bc8` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3f800, 4) | ? | — | 109 | 221 | 112 |
| uVar2 | (register, 0x4000, 4) | ? | — | 166 | 221 | 55 |
| uVar2 | (register, 0x4000, 4) | ? | — | 221 | 222 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 101 | 105 | 4 |
| RVar1 | (register, 0x4000, 4) | ? | — | 36 | 39 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x354bc0 | COPY@0x354bc8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354b2c | — |
| block_1 | BlockNode | B1 | 0x354bbc | — |
| block_2 | BlockNode | B2 | 0x354b58 | — |
| block_3 | BlockNode | B3 | 0x354bc0 | — |
| stmt_0 | StmtNode | call | 0x354b50 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x11e, 4),... | — | — |
| stmt_2 | StmtNode | assignment | 0x354b50 | 1 |
| expr_3 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x354b50 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x354bcc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x354b50 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x354ca8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x354b54 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x354b54 | 5 |
| expr_11 | ExprNode | None (ram, 0x354bbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | call | 0x354b78 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x31b6d0, 8), (const, 0x10, 4), (const, 0x11e, 4)... | — | — |
| stmt_14 | StmtNode | assignment | 0x354b78 | 7 |
| expr_15 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x354b78 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x354ce4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x354b78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x354d04, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x354b78 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x354e0c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x354ba4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31c580, 8), (const, 0x11e, 4), (unique, 0x10000... | — | — |
| stmt_24 | StmtNode | assignment | 0x354ba4 | 12 |
| expr_25 | ExprNode | (ram, 0x9944b0, 4) (register, 0x4000, 4), (const, 0x65, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x354ba4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x354fd4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x354ba4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x3551fc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x354ba4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0x35534c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x354bac | 16 |
| expr_33 | ExprNode | (unique, 0x5a100, 4) (ram, 0x9944b0, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x354bb0 | 17 |
| expr_35 | ExprNode | (unique, 0x50c00, 4) (unique, 0x5a100, 4), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x354bb4 | 18 |
| expr_37 | ExprNode | (unique, 0x3f800, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x354bb8 | 19 |
| expr_39 | ExprNode | None (ram, 0x354bc0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x354bbc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x354bc0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x3f800, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x354bc0 | 22 |
| expr_45 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_46 | StmtNode | return | 0x354bc8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x354bc8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x354bc8 | 25 |
| expr_51 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354b50 | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x0, 4), (const, 0x11e, 4), (unique, 0x1000001f, 8), (unique, 0x10000027, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x11e, 4), (unique, 0x... | inferred |
| 1 | 0x354b50 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x24, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x24, 4) | inferred |
| 2 | 0x354b50 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x354bcc, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x354bcc, 8) | inferred |
| 3 | 0x354b50 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x354ca8, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x354ca8, 8) | inferred |
| 4 | 0x354b54 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x354b54 | if ((unique, 0x30c00, 1)) goto (ram, 0x354bbc, 1) |  | (ram, 0x354bbc, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x354b78 | (register, 0x4000, 4) = (ram, 0x31b6d0, 8)((const, 0x10, 4), (const, 0x11e, 4), (unique, 0x1000002f, 8), (unique, 0x10000037, 8), (unique, 0x1000003f, 8)) | (register, 0x4000, 4) | (ram, 0x31b6d0, 8), (const, 0x10, 4), (const, 0x11e, 4), (unique, 0... | inferred |
| 7 | 0x354b78 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x45, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x45, 4) | inferred |
| 8 | 0x354b78 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x354ce4, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x354ce4, 8) | inferred |
| 9 | 0x354b78 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x354d04, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x354d04, 8) | inferred |
| 10 | 0x354b78 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x354e0c, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x354e0c, 8) | inferred |
| 11 | 0x354ba4 | (register, 0x4000, 4) = (ram, 0x31c580, 8)((const, 0x11e, 4), (unique, 0x10000047, 8), (unique, 0x1000004f, 8), (unique, 0x10000057, 8)) | (register, 0x4000, 4) | (ram, 0x31c580, 8), (const, 0x11e, 4), (unique, 0x10000047, 8), (un... | inferred |
| 12 | 0x354ba4 | (ram, 0x9944b0, 4) = indirect((register, 0x4000, 4), (const, 0x65, 4)) | (ram, 0x9944b0, 4) | (register, 0x4000, 4), (const, 0x65, 4) | inferred |
| 13 | 0x354ba4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x354fd4, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x354fd4, 8) | inferred |
| 14 | 0x354ba4 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x3551fc, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x3551fc, 8) | inferred |
| 15 | 0x354ba4 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0x35534c, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0x35534c, 8) | inferred |
| 16 | 0x354bac | (unique, 0x5a100, 4) = int_or((ram, 0x9944b0, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (ram, 0x9944b0, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x354bb0 | (unique, 0x50c00, 4) = int_right((unique, 0x5a100, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x5a100, 4), (const, 0x1f, 4) | inferred |
| 18 | 0x354bb4 | (unique, 0x3f800, 4) = int_xor((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x354bb8 | branch((ram, 0x354bc0, 1)) |  | (ram, 0x354bc0, 1) | inferred |
| 20 | 0x354bbc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x354bc0 | (register, 0x4000, 4) = phi((unique, 0x3f800, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x3f800, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x354bc0 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 23 | 0x354bc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x354bc8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 25 | 0x354bc8 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x354b2c\n0x354b54"]
    BB1["Block 1\n0x354bbc\n0x354bbc"]
    BB2["Block 2\n0x354b58\n0x354bb8"]
    BB3["Block 3\n0x354bc0\n0x354bc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354b2c | 0x354b54 | 0 | 2 |
| 1 | 0x354bbc | 0x354bbc | 1 | 1 |
| 2 | 0x354b58 | 0x354bb8 | 1 | 1 |
| 3 | 0x354bc0 | 0x354bc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x354b2c\n0x354b57"]
    BB1["Block 1\n0x354b58\n0x354bbb"]
    BB2["Block 2\n0x354bbc\n0x354bbf"]
    BB3["Block 3\n0x354bc0\n0x354bcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354b2c | 0x354b57 | 11 |
| 1 | 0x354b58 | 0x354bbb | 25 |
| 2 | 0x354bbc | 0x354bbf | 1 |
| 3 | 0x354bc0 | 0x354bcb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x31b6d0, 8) |
| call_arg | callee: (ram, 0x31c580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimPluginAttach["RpHAnimPluginAttach"]
    RpHAnimPluginAttach_caller["RpHAnimPluginAttach"]
    RpHAnimPluginAttach_caller --> RpHAnimPluginAttach
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpHAnimPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RwFrameRegisterPlugin_callee["RwFrameRegisterPlugin"]
    RpHAnimPluginAttach -->|"call"| RwFrameRegisterPlugin_callee
    RwFrameRegisterPluginStream_callee["RwFrameRegisterPluginStream"]
    RpHAnimPluginAttach -->|"call"| RwFrameRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpHAnimPluginAttach` | `—` | `0x31ef80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x354b50` | No | Yes | RwEngineRegisterPlugin |
| `RwFrameRegisterPlugin` | `—` | `0x31b6d0` | `0x354b78` | No | Yes | RwFrameRegisterPlugin |
| `RwFrameRegisterPluginStream` | `—` | `0x31c580` | `0x354ba4` | No | Yes | RwFrameRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940870` | — | — | DATA | No | Yes |
| `0x31ef8c` | RpHAnimPluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x867a00` | — | — | INDIRECTION | No | Yes |
| `0x88b398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpHAnimPluginAttach | — | WRITE | Yes | Yes |
