# Function: `RpUVAnimPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e918` |
| **Signature** | `RwBool RpUVAnimPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x35e918` .. `0x35e9b7` |

## Function Metadata

**Comment:**

rpuvanim.cpp:282
DWARF DIE: 9b527
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e918
 * Signature: RwBool RpUVAnimPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineRegisterPlugin @ 0x32ad70 | (global)
 * CALLEE: RpMaterialRegisterPlugin @ 0x32e8c0 | (global)
 * CALLEE: RpMaterialRegisterPluginStream @ 0x325810 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rpuvanim.cpp:282
   DWARF DIE: 9b527
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpUVAnimPluginAttach(void)

{
  RwInt32 RVar1;
  uint uVar2;
  
                    /* Unresolved local var: RwInt32 success@[???] */
  RVar1 = RwEngineRegisterPlugin(0,0x135,UVAnimOpen,UVAnimClose);
  if (RVar1 < 0) {
    uVar2 = 0;
  }
  else {
    RpUVAnimMaterialGlobals.engineOffset =
         RpMaterialRegisterPlugin(0x50,0x135,UVAnimConstructor,UVAnimDestructor,UVAnimCopy);
    uVar2 = RpMaterialRegisterPluginStream(0x135,UVAnimRead,UVAnimWrite,UVAnimSize);
    uVar2 = (RpUVAnimMaterialGlobals.engineOffset | uVar2) >> 0x1f ^ 1;
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e93c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x135, 4), (unique, 0x10...` | Direct function call |
| 1 | `0x35e93c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35e93c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x35e9b8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35e93c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x35ea40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35e940` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x35e940` | **CBRANCH** | `` | `(ram, 0x35e9a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x35e964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e8c0, 8), (const, 0x50, 4), (const, 0x135, 4), (unique, 0x1...` | Direct function call |
| 7 | `0x35e964` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x35e964` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x35ea94, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x35e964` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x35ead0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x35e964` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x35eb9c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x35e990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325810, 8), (const, 0x135, 4), (unique, 0x10000047, 8), (uniq...` | Direct function call |
| 12 | `0x35e990` | **INDIRECT** | `(ram, 0x996050, 4)` | `(register, 0x4000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35e990` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x35ecbc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x35e990` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x35ee80, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x35e990` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0x35f078, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35e998` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0x996050, 4), (register, 0x4000, 4)` | Bitwise OR |
| 17 | `0x35e99c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x5a100, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x35e9a0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 19 | `0x35e9a4` | **BRANCH** | `` | `(ram, 0x35e9ac, 1)` | Unconditional jump to target address |
| 20 | `0x35e9a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x35e9ac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x3f800, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x35e9ac` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x35e9b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x35e9b4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 25 | `0x35e9b4` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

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
| RVar1 | (register, 0x4000, 4) | ? | — | 36 | 39 | 3 |
| uVar2 | (unique, 0x3f800, 4) | ? | — | 109 | 221 | 112 |
| uVar2 | (register, 0x4000, 4) | ? | — | 166 | 221 | 55 |
| uVar2 | (register, 0x4000, 4) | ? | — | 221 | 222 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 101 | 105 | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x35e9ac | COPY@0x35e9b4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e918 | — |
| block_1 | BlockNode | B1 | 0x35e9a8 | — |
| block_2 | BlockNode | B2 | 0x35e944 | — |
| block_3 | BlockNode | B3 | 0x35e9ac | — |
| stmt_0 | StmtNode | call | 0x35e93c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x135, 4),... | — | — |
| stmt_2 | StmtNode | assignment | 0x35e93c | 1 |
| expr_3 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e93c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x35e9b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35e93c | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x35ea40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e940 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x35e940 | 5 |
| expr_11 | ExprNode | None (ram, 0x35e9a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | call | 0x35e964 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32e8c0, 8), (const, 0x50, 4), (const, 0x135, 4)... | — | — |
| stmt_14 | StmtNode | assignment | 0x35e964 | 7 |
| expr_15 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e964 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x35ea94, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e964 | 9 |
| expr_19 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x35ead0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e964 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x35eb9c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x35e990 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x325810, 8), (const, 0x135, 4), (unique, 0x10000... | — | — |
| stmt_24 | StmtNode | assignment | 0x35e990 | 12 |
| expr_25 | ExprNode | (ram, 0x996050, 4) (register, 0x4000, 4), (const, 0x65, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e990 | 13 |
| expr_27 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x35ecbc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35e990 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x35ee80, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e990 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0x35f078, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e998 | 16 |
| expr_33 | ExprNode | (unique, 0x5a100, 4) (ram, 0x996050, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e99c | 17 |
| expr_35 | ExprNode | (unique, 0x50c00, 4) (unique, 0x5a100, 4), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e9a0 | 18 |
| expr_37 | ExprNode | (unique, 0x3f800, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x35e9a4 | 19 |
| expr_39 | ExprNode | None (ram, 0x35e9ac, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x35e9a8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35e9ac | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x3f800, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e9ac | 22 |
| expr_45 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_46 | StmtNode | return | 0x35e9b4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e9b4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e9b4 | 25 |
| expr_51 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e93c | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x0, 4), (const, 0x135, 4), (unique, 0x1000001f, 8), (unique, 0x10000027, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x135, 4), (unique, 0x... | inferred |
| 1 | 0x35e93c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x24, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x24, 4) | inferred |
| 2 | 0x35e93c | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x35e9b8, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x35e9b8, 8) | inferred |
| 3 | 0x35e93c | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x35ea40, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x35ea40, 8) | inferred |
| 4 | 0x35e940 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x35e940 | if ((unique, 0x30c00, 1)) goto (ram, 0x35e9a8, 1) |  | (ram, 0x35e9a8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x35e964 | (register, 0x4000, 4) = (ram, 0x32e8c0, 8)((const, 0x50, 4), (const, 0x135, 4), (unique, 0x1000002f, 8), (unique, 0x10000037, 8), (unique, 0x1000003f, 8)) | (register, 0x4000, 4) | (ram, 0x32e8c0, 8), (const, 0x50, 4), (const, 0x135, 4), (unique, 0... | inferred |
| 7 | 0x35e964 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x45, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x45, 4) | inferred |
| 8 | 0x35e964 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x35ea94, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x35ea94, 8) | inferred |
| 9 | 0x35e964 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x35ead0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x35ead0, 8) | inferred |
| 10 | 0x35e964 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x35eb9c, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x35eb9c, 8) | inferred |
| 11 | 0x35e990 | (register, 0x4000, 4) = (ram, 0x325810, 8)((const, 0x135, 4), (unique, 0x10000047, 8), (unique, 0x1000004f, 8), (unique, 0x10000057, 8)) | (register, 0x4000, 4) | (ram, 0x325810, 8), (const, 0x135, 4), (unique, 0x10000047, 8), (un... | inferred |
| 12 | 0x35e990 | (ram, 0x996050, 4) = indirect((register, 0x4000, 4), (const, 0x65, 4)) | (ram, 0x996050, 4) | (register, 0x4000, 4), (const, 0x65, 4) | inferred |
| 13 | 0x35e990 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x35ecbc, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x35ecbc, 8) | inferred |
| 14 | 0x35e990 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x35ee80, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x35ee80, 8) | inferred |
| 15 | 0x35e990 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0x35f078, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0x35f078, 8) | inferred |
| 16 | 0x35e998 | (unique, 0x5a100, 4) = int_or((ram, 0x996050, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (ram, 0x996050, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x35e99c | (unique, 0x50c00, 4) = int_right((unique, 0x5a100, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x5a100, 4), (const, 0x1f, 4) | inferred |
| 18 | 0x35e9a0 | (unique, 0x3f800, 4) = int_xor((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x35e9a4 | branch((ram, 0x35e9ac, 1)) |  | (ram, 0x35e9ac, 1) | inferred |
| 20 | 0x35e9a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x35e9ac | (register, 0x4000, 4) = phi((unique, 0x3f800, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x3f800, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x35e9ac | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 23 | 0x35e9b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x35e9b4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 25 | 0x35e9b4 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x35e918\n0x35e940"]
    BB1["Block 1\n0x35e9a8\n0x35e9a8"]
    BB2["Block 2\n0x35e944\n0x35e9a4"]
    BB3["Block 3\n0x35e9ac\n0x35e9b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e918 | 0x35e940 | 0 | 2 |
| 1 | 0x35e9a8 | 0x35e9a8 | 1 | 1 |
| 2 | 0x35e944 | 0x35e9a4 | 1 | 1 |
| 3 | 0x35e9ac | 0x35e9b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x35e918\n0x35e943"]
    BB1["Block 1\n0x35e944\n0x35e9a7"]
    BB2["Block 2\n0x35e9a8\n0x35e9ab"]
    BB3["Block 3\n0x35e9ac\n0x35e9b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e918 | 0x35e943 | 11 |
| 1 | 0x35e944 | 0x35e9a7 | 25 |
| 2 | 0x35e9a8 | 0x35e9ab | 1 |
| 3 | 0x35e9ac | 0x35e9b7 | 3 |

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
| call_arg | callee: (ram, 0x32e8c0, 8) |
| call_arg | callee: (ram, 0x325810, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimPluginAttach["RpUVAnimPluginAttach"]
    RpUVAnimPluginAttach_caller["RpUVAnimPluginAttach"]
    RpUVAnimPluginAttach_caller --> RpUVAnimPluginAttach
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpUVAnimPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RpMaterialRegisterPlugin_callee["RpMaterialRegisterPlugin"]
    RpUVAnimPluginAttach -->|"call"| RpMaterialRegisterPlugin_callee
    RpMaterialRegisterPluginStream_callee["RpMaterialRegisterPluginStream"]
    RpUVAnimPluginAttach -->|"call"| RpMaterialRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimPluginAttach` | `—` | `0x32dcc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x35e93c` | No | Yes | RwEngineRegisterPlugin |
| `RpMaterialRegisterPlugin` | `—` | `0x32e8c0` | `0x35e964` | No | Yes | RpMaterialRegisterPlugin |
| `RpMaterialRegisterPluginStream` | `—` | `0x325810` | `0x35e990` | No | Yes | RpMaterialRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f10` | — | — | DATA | No | Yes |
| `0x32dccc` | RpUVAnimPluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x868130` | — | — | INDIRECTION | No | Yes |
| `0x88cf30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpUVAnimPluginAttach | — | WRITE | Yes | Yes |
