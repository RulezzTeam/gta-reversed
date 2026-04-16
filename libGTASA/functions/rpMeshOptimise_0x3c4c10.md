# Function: `_rpMeshOptimise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c4c10` |
| **Signature** | `RpMeshHeader * _rpMeshOptimise(RpBuildMesh * mesh, RwUInt32 flags)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3c4c10` .. `0x3c4c8f` |

## Function Metadata

**Comment:**

bameshop.cpp:4795
DWARF DIE: 1c45c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c4c10
 * Signature: RpMeshHeader * _rpMeshOptimise(RpBuildMesh * mesh, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x3b500, 8) | (global)
 * CALLEE: _rpBuildMeshDestroy @ 0x328a60 | (global)
 * TYPE: void * | void
 * TYPE: RpMeshopStatic * | RpMeshopStatic
 * TYPE: undefined * | undefined
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* bameshop.cpp:4795
   DWARF DIE: 1c45c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMeshHeader * _rpMeshOptimise(RpBuildMesh *mesh,RwUInt32 flags)

{
  void *pvVar1;
  RpMeshopStatic *pRVar2;
  code *pcVar3;
  
                    /* Unresolved local var: RpTriStripMeshCallBack func@[???]
                       Unresolved local var: void * data@[???] */
  if (mesh == (RpBuildMesh *)0x0) {
    pRVar2 = (RpMeshopStatic *)0x0;
  }
  else if (mesh->numTriangles == 0) {
    _rpBuildMeshDestroy(mesh);
    pRVar2 = &MeshopStatic;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpMeshHeader * newMesh@[???] */
    pcVar3 = _rpTriListMeshGenerate;
    pvVar1 = (void *)0x0;
    if ((flags & 1) != 0) {
      pcVar3 = MeshopStatic.meshTristripMethod;
      pvVar1 = MeshopStatic.data;
    }
    pRVar2 = (RpMeshopStatic *)(*pcVar3)(mesh,pvVar1);
    if (pRVar2 != (RpMeshopStatic *)0x0) {
      _rpBuildMeshDestroy(mesh);
    }
  }
  return &pRVar2->nullMeshHeader;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c4c20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3c4c20` | **CBRANCH** | `` | `(ram, 0x3c4c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3c4c24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3c4c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c4c28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3c4c28` | **CBRANCH** | `` | `(ram, 0x3c4c70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3c4c3c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x3c4690, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c4c40` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x3c4c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3c4c48` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c4c48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c4c48` | **COPY** | `(unique, 0x10000035, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x3c4c4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4050, 8), (unique, 0x1000002d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3c4c4c` | **MULTIEQUAL** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000035, 8), (unique, 0x1000003d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3c4c4c` | **COPY** | `(unique, 0x1000002d, 8)` | `(ram, 0x95bf58, 8)` | Direct copy/assignment of a value |
| 15 | `0x3c4c4c` | **COPY** | `(unique, 0x1000003d, 8)` | `(ram, 0x95bf60, 8)` | Direct copy/assignment of a value |
| 16 | `0x3c4c50` | **CALLIND** | `(unique, 0x10000045, 8)` | `(unique, 0x3b500, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x3c4c50` | **INDIRECT** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c4c50` | **INDIRECT** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c4c50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 20 | `0x3c4c58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3c4c58` | **CBRANCH** | `` | `(ram, 0x3c4c80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3c4c60` | **CALL** | `` | `(ram, 0x328a60, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x3c4c60` | **INDIRECT** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3c4c60` | **INDIRECT** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c4c64` | **BRANCH** | `` | `(ram, 0x3c4c80, 1)` | Unconditional jump to target address |
| 26 | `0x3c4c68` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x3c4c6c` | **BRANCH** | `` | `(ram, 0x3c4c80, 1)` | Unconditional jump to target address |
| 28 | `0x3c4c74` | **CALL** | `` | `(ram, 0x328a60, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x3c4c74` | **INDIRECT** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c4c74` | **INDIRECT** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3c4c7c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0x95bf40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c4c80` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3c4c80` | **MULTIEQUAL** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8), (ram, 0x95bf58, 8), (ram, 0x95bf58, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3c4c80` | **MULTIEQUAL** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8), (ram, 0x95bf60, 8), (ram, 0x95bf60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3c4c84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 36 | `0x3c4c8c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004d, 8)` | Return from current function |
| 37 | `0x3c4c8c` | **COPY** | `(ram, 0x95bf58, 8)` | `(ram, 0x95bf58, 8)` | Direct copy/assignment of a value |
| 38 | `0x3c4c8c` | **COPY** | `(ram, 0x95bf60, 8)` | `(ram, 0x95bf60, 8)` | Direct copy/assignment of a value |
| 39 | `0x3c4c8c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x1000001b, 8) | ? | — | 63 | 194 | 131 |
| pvVar1 | (unique, 0x10000035, 8) | ? | — | 194 | 225 | 31 |
| pvVar1 | (unique, 0x1000003d, 8) | ? | — | 194 | 226 | 32 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 65 | 227 | 162 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 77 | 190 | 113 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 97 | 190 | 93 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 98 | 190 | 92 |
| pcVar3 | (unique, 0x3b500, 8) | ? | — | 63 | 117 | 54 |
| pcVar3 | (unique, 0x1000002d, 8) | ? | — | 117 | 224 | 107 |
| pcVar3 | (register, 0x4050, 8) | ? | — | 43 | 117 | 74 |
| mesh | (register, 0x4000, 8) | ? | — | 20 | 223 | 203 |
| flags | (register, 0x4008, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpBuildMesh * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (unique, 0x1000001b, 8) | 0x3c4c4c | CALLIND@0x3c4c50 |
| pRVar2 | (register, 0x40a0, 8) | 0x3c4c80 | COPY@0x3c4c84 |
| pcVar3 | (unique, 0x3b500, 8) | 0x3c4c4c | CALLIND@0x3c4c50 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c4c10 | — |
| block_1 | BlockNode | B1 | 0x3c4c68 | — |
| block_2 | BlockNode | B2 | 0x3c4c24 | — |
| block_3 | BlockNode | B3 | 0x3c4c70 | — |
| block_4 | BlockNode | B4 | 0x3c4c2c | — |
| block_5 | BlockNode | B5 | 0x3c4c48 | — |
| block_6 | BlockNode | B6 | 0x3c4c4c | — |
| block_7 | BlockNode | B7 | 0x3c4c5c | — |
| block_8 | BlockNode | B8 | 0x3c4c80 | — |
| stmt_0 | StmtNode | assignment | 0x3c4c20 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3c4c20 | 1 |
| expr_3 | ExprNode | None (ram, 0x3c4c68, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3c4c24 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c4c24 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c4c28 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3c4c28 | 5 |
| expr_11 | ExprNode | None (ram, 0x3c4c70, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c4c3c | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x3c4690, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c4c40 | 7 |
| expr_15 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c4c40 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c4c48 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3c4c48 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c4c48 | 11 |
| expr_23 | ExprNode | (unique, 0x10000035, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c4c4c | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (register, 0x4050, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c4c4c | 13 |
| expr_27 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c4c4c | 14 |
| expr_29 | ExprNode | (unique, 0x1000002d, 8) (ram, 0x95bf58, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c4c4c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003d, 8) (ram, 0x95bf60, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3c4c50 | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (unique, 0x3b500, 8), (register, 0x4000, 8), (unique,... | — | — |
| stmt_34 | StmtNode | assignment | 0x3c4c50 | 17 |
| expr_35 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c4c50 | 18 |
| expr_37 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c4c50 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000045, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c4c58 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3c4c58 | 21 |
| expr_43 | ExprNode | None (ram, 0x3c4c80, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x3c4c60 | 22 |
| expr_45 | ExprNode | None (ram, 0x328a60, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c4c60 | 23 |
| expr_47 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c4c60 | 24 |
| expr_49 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3c4c64 | 25 |
| expr_51 | ExprNode | None (ram, 0x3c4c80, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c4c68 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3c4c6c | 27 |
| expr_55 | ExprNode | None (ram, 0x3c4c80, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3c4c74 | 28 |
| expr_57 | ExprNode | None (ram, 0x328a60, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c4c74 | 29 |
| expr_59 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c4c74 | 30 |
| expr_61 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c4c7c | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0x95bf40, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c4c80 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_66 | StmtNode | assignment | 0x3c4c80 | 33 |
| expr_67 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8), (ram, 0x95bf58, 8), (ram, 0x95bf58, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x3c4c80 | 34 |
| expr_69 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8), (ram, 0x95bf60, 8), (ram, 0x95bf60, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x3c4c84 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x3c4c8c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c4c8c | 37 |
| expr_75 | ExprNode | (ram, 0x95bf58, 8) (ram, 0x95bf58, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c4c8c | 38 |
| expr_77 | ExprNode | (ram, 0x95bf60, 8) (ram, 0x95bf60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c4c8c | 39 |
| expr_79 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c4c20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3c4c20 | if ((unique, 0x31600, 1)) goto (ram, 0x3c4c68, 1) |  | (ram, 0x3c4c68, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3c4c24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3c4c24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3c4c28 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3c4c28 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4c70, 1) |  | (ram, 0x3c4c70, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3c4c3c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x3c4690, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x3c4690, 8) | inferred |
| 7 | 0x3c4c40 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3c4c40 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3c4c48 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3c4c48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3c4c48 | (unique, 0x10000035, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000035, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x3c4c4c | (unique, 0x3b500, 8) = phi((register, 0x4050, 8), (unique, 0x1000002d, 8)) | (unique, 0x3b500, 8) | (register, 0x4050, 8), (unique, 0x1000002d, 8) | inferred |
| 13 | 0x3c4c4c | (unique, 0x1000001b, 8) = phi((unique, 0x10000035, 8), (unique, 0x1000003d, 8)) | (unique, 0x1000001b, 8) | (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | inferred |
| 14 | 0x3c4c4c | (unique, 0x1000002d, 8) = copy((ram, 0x95bf58, 8)) | (unique, 0x1000002d, 8) | (ram, 0x95bf58, 8) | inferred |
| 15 | 0x3c4c4c | (unique, 0x1000003d, 8) = copy((ram, 0x95bf60, 8)) | (unique, 0x1000003d, 8) | (ram, 0x95bf60, 8) | inferred |
| 16 | 0x3c4c50 | (unique, 0x10000045, 8) = (unique, 0x3b500, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8)) | (unique, 0x10000045, 8) | (unique, 0x3b500, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8) | inferred |
| 17 | 0x3c4c50 | (ram, 0x95bf58, 8) = indirect((ram, 0x95bf58, 8), (const, 0x3f, 4)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8), (const, 0x3f, 4) | inferred |
| 18 | 0x3c4c50 | (ram, 0x95bf60, 8) = indirect((ram, 0x95bf60, 8), (const, 0x3f, 4)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8), (const, 0x3f, 4) | inferred |
| 19 | 0x3c4c50 | (register, 0x4000, 8) = cast((unique, 0x10000045, 8)) | (register, 0x4000, 8) | (unique, 0x10000045, 8) | inferred |
| 20 | 0x3c4c58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3c4c58 | if ((unique, 0x31600, 1)) goto (ram, 0x3c4c80, 1) |  | (ram, 0x3c4c80, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3c4c60 | (ram, 0x328a60, 8)((register, 0x4000, 8)) |  | (ram, 0x328a60, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x3c4c60 | (ram, 0x95bf58, 8) = indirect((ram, 0x95bf58, 8), (const, 0x45, 4)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8), (const, 0x45, 4) | inferred |
| 24 | 0x3c4c60 | (ram, 0x95bf60, 8) = indirect((ram, 0x95bf60, 8), (const, 0x45, 4)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8), (const, 0x45, 4) | inferred |
| 25 | 0x3c4c64 | branch((ram, 0x3c4c80, 1)) |  | (ram, 0x3c4c80, 1) | inferred |
| 26 | 0x3c4c68 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x3c4c6c | branch((ram, 0x3c4c80, 1)) |  | (ram, 0x3c4c80, 1) | inferred |
| 28 | 0x3c4c74 | (ram, 0x328a60, 8)((register, 0x4000, 8)) |  | (ram, 0x328a60, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x3c4c74 | (ram, 0x95bf58, 8) = indirect((ram, 0x95bf58, 8), (const, 0x59, 4)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8), (const, 0x59, 4) | inferred |
| 30 | 0x3c4c74 | (ram, 0x95bf60, 8) = indirect((ram, 0x95bf60, 8), (const, 0x59, 4)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8), (const, 0x59, 4) | inferred |
| 31 | 0x3c4c7c | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf40, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0x95bf40, 8) | inferred |
| 32 | 0x3c4c80 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 33 | 0x3c4c80 | (ram, 0x95bf58, 8) = phi((ram, 0x95bf58, 8), (ram, 0x95bf58, 8), (ram, 0x95bf58, 8), (ram, 0x95bf58, 8)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8), (ram, 0x95bf58, 8), (ram, 0x95bf58, 8), (ram, 0... | inferred |
| 34 | 0x3c4c80 | (ram, 0x95bf60, 8) = phi((ram, 0x95bf60, 8), (ram, 0x95bf60, 8), (ram, 0x95bf60, 8), (ram, 0x95bf60, 8)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8), (ram, 0x95bf60, 8), (ram, 0x95bf60, 8), (ram, 0... | inferred |
| 35 | 0x3c4c84 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 36 | 0x3c4c8c | return (unique, 0x1000004d, 8) |  | (const, 0x0, 8), (unique, 0x1000004d, 8) | inferred |
| 37 | 0x3c4c8c | (ram, 0x95bf58, 8) = copy((ram, 0x95bf58, 8)) | (ram, 0x95bf58, 8) | (ram, 0x95bf58, 8) | inferred |
| 38 | 0x3c4c8c | (ram, 0x95bf60, 8) = copy((ram, 0x95bf60, 8)) | (ram, 0x95bf60, 8) | (ram, 0x95bf60, 8) | inferred |
| 39 | 0x3c4c8c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4c10\n0x3c4c20"]
    BB1["Block 1\n0x3c4c68\n0x3c4c6c"]
    BB2["Block 2\n0x3c4c24\n0x3c4c28"]
    BB3["Block 3\n0x3c4c70\n0x3c4c7c"]
    BB4["Block 4\n0x3c4c2c\n0x3c4c48"]
    BB5["Block 5\n0x3c4c48\n0x3c4c4c"]
    BB6["Block 6\n0x3c4c4c\n0x3c4c58"]
    BB7["Block 7\n0x3c4c5c\n0x3c4c64"]
    BB8["Block 8\n0x3c4c80\n0x3c4c8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c4c10 | 0x3c4c20 | 0 | 2 |
| 1 | 0x3c4c68 | 0x3c4c6c | 1 | 1 |
| 2 | 0x3c4c24 | 0x3c4c28 | 1 | 2 |
| 3 | 0x3c4c70 | 0x3c4c7c | 1 | 1 |
| 4 | 0x3c4c2c | 0x3c4c48 | 1 | 2 |
| 5 | 0x3c4c48 | 0x3c4c4c | 1 | 1 |
| 6 | 0x3c4c4c | 0x3c4c58 | 2 | 2 |
| 7 | 0x3c4c5c | 0x3c4c64 | 1 | 1 |
| 8 | 0x3c4c80 | 0x3c4c8c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4c10\n0x3c4c23"]
    BB1["Block 1\n0x3c4c24\n0x3c4c2b"]
    BB2["Block 2\n0x3c4c2c\n0x3c4c5b"]
    BB3["Block 3\n0x3c4c5c\n0x3c4c67"]
    BB4["Block 4\n0x3c4c68\n0x3c4c6f"]
    BB5["Block 5\n0x3c4c70\n0x3c4c7f"]
    BB6["Block 6\n0x3c4c80\n0x3c4c8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c4c10 | 0x3c4c23 | 5 |
| 1 | 0x3c4c24 | 0x3c4c2b | 2 |
| 2 | 0x3c4c2c | 0x3c4c5b | 12 |
| 3 | 0x3c4c5c | 0x3c4c67 | 3 |
| 4 | 0x3c4c68 | 0x3c4c6f | 2 |
| 5 | 0x3c4c70 | 0x3c4c7f | 4 |
| 6 | 0x3c4c80 | 0x3c4c8f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpBuildMesh * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x3b500, 8) |
| call_arg | callee: (ram, 0x328a60, 8) |
| call_arg | callee: (ram, 0x328a60, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000004d |

## Call Graph

```mermaid
flowchart LR
    _rpMeshOptimise["_rpMeshOptimise"]
    _rpMeshOptimise_caller["_rpMeshOptimise"]
    _rpMeshOptimise_caller --> _rpMeshOptimise
    None_callee[""]
    _rpMeshOptimise --->|"indirect"| None_callee
    _rpBuildMeshDestroy_callee["_rpBuildMeshDestroy"]
    _rpMeshOptimise -->|"call"| _rpBuildMeshDestroy_callee
    _rpBuildMeshDestroy_callee["_rpBuildMeshDestroy"]
    _rpMeshOptimise -->|"call"| _rpBuildMeshDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshOptimise` | `—` | `0x325040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x3b500, 8)` | `—` | `(unique, 0x3b500, 8)` | `0x3c4c50` | Yes | No |  |
| `_rpBuildMeshDestroy` | `—` | `0x328a60` | `0x3c4c60` | No | Yes | _rpBuildMeshDestroy |
| `_rpBuildMeshDestroy` | `—` | `0x328a60` | `0x3c4c74` | No | Yes | _rpBuildMeshDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9438d0` | — | — | DATA | No | Yes |
| `0x32504c` | _rpMeshOptimise | — | COMPUTED_CALL | Yes | Yes |
| `0x86b278` | — | — | INDIRECTION | No | Yes |
| `0x899470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpMeshOptimise | — | WRITE | Yes | Yes |
