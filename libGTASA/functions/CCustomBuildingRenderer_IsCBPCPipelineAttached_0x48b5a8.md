# Function: `IsCBPCPipelineAttached`

> **Qualified Name:** `CCustomBuildingRenderer::IsCBPCPipelineAttached`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b5a8` |
| **Signature** | `RwBool IsCBPCPipelineAttached(RpAtomic * pAtomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x48b5a8` .. `0x48b60f` |

## Function Metadata

**Comment:**

CustomBuildingRenderer.cpp:148
DWARF DIE: 44bbcd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b5a8
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: RwBool IsCBPCPipelineAttached(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPipelineID @ 0x319a10 | (global)
 * CALLEE: GetExtraVertColourPtr @ 0x3260d0 | CCustomBuildingDNPipeline
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: uint8 * | uint8
 * TYPE: RpGeometry * | RpGeometry
 */

/* CustomBuildingRenderer.cpp:148
   DWARF DIE: 44bbcd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCustomBuildingRenderer::IsCBPCPipelineAttached(RpAtomic *pAtomic)

{
  uint32 uVar1;
  RwBool RVar2;
  uint8 *puVar3;
  RpGeometry *pGeom;
  
                    /* Unresolved local var: uint32 pipelineID@[???]
                       Unresolved local var: RpGeometry * pGeom@[???] */
  uVar1 = GetPipelineID(pAtomic);
  if ((((uVar1 | 4) == 0x53f2009c) ||
      (pGeom = pAtomic->geometry, ((pGeom->flags ^ 0xffffffff) & 0x208) == 0)) ||
     ((puVar3 = CCustomBuildingDNPipeline::GetExtraVertColourPtr(pGeom), puVar3 != (uint8 *)0x0 &&
      (pGeom->preLitLum != (RwRGBA *)0x0)))) {
    RVar2 = 1;
  }
  else {
    RVar2 = 0;
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b5b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319a10, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x48b5c0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Bitwise OR |
| 2 | `0x48b5c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x53f2009c, 4)` | Integer equality comparison (==) |
| 3 | `0x48b5cc` | **CBRANCH** | `` | `(ram, 0x48b5f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48b5d0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x48b5d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48b5d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x48b5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48b5dc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 9 | `0x48b5dc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x208, 4)` | Bitwise AND |
| 10 | `0x48b5e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x48b5e0` | **CBRANCH** | `` | `(ram, 0x48b5f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48b5e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3260d0, 8), (register, 0x4098, 8)` | Direct function call |
| 13 | `0x48b5ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x48b5ec` | **CBRANCH** | `` | `(ram, 0x48b608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x48b5f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x48b5f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48b5f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x48b5f4` | **CBRANCH** | `` | `(ram, 0x48b608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x48b5f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x48b5fc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48b604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x48b604` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 23 | `0x48b608` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x48b60c` | **BRANCH** | `` | `(ram, 0x48b5fc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 18 | 20 | 2 |
| RVar2 | (register, 0x4000, 4) | ? | — | 132 | 171 | 39 |
| RVar2 | (register, 0x4000, 4) | ? | — | 169 | 171 | 2 |
| RVar2 | (register, 0x4000, 4) | ? | — | 170 | 171 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 18 | 189 | 171 |
| puVar3 | (register, 0x4000, 8) | ? | — | 49 | 50 | 1 |
| pGeom | (register, 0x4098, 8) | ? | — | 36 | 191 | 155 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | 0x48b5fc | COPY@0x48b604 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b5a8 | — |
| block_1 | BlockNode | B1 | 0x48b5d0 | — |
| block_2 | BlockNode | B2 | 0x48b5e4 | — |
| block_3 | BlockNode | B3 | 0x48b5f0 | — |
| block_4 | BlockNode | B4 | 0x48b608 | — |
| block_5 | BlockNode | B5 | 0x48b5f8 | — |
| block_6 | BlockNode | B6 | 0x48b5fc | — |
| stmt_0 | StmtNode | call | 0x48b5b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x319a10, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b5c0 | 1 |
| expr_3 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b5c8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x53f2009c, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x48b5cc | 3 |
| expr_7 | ExprNode | None (ram, 0x48b5f8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x48b5d0 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b5d0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | load | 0x48b5d8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48b5d8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48b5dc | 8 |
| expr_17 | ExprNode | (unique, 0x2b700, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48b5dc | 9 |
| expr_19 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x208, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48b5e0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x48b5e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x48b5f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x48b5e8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x3260d0, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48b5ec | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x48b5ec | 14 |
| expr_29 | ExprNode | None (ram, 0x48b608, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x48b5f0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48b5f0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x40, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48b5f4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x48b5f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x48b608, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x48b5f8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48b5fc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | return | 0x48b604 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48b604 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48b608 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x48b60c | 24 |
| expr_49 | ExprNode | None (ram, 0x48b5fc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b5b8 | (register, 0x4000, 4) = (ram, 0x319a10, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319a10, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x48b5c0 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 2 | 0x48b5c8 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x53f2009c, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x53f2009c, 4) | inferred |
| 3 | 0x48b5cc | if ((register, 0x108, 1)) goto (ram, 0x48b5f8, 1) |  | (ram, 0x48b5f8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x48b5d0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x48b5d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x48b5d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x48b5d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 8 | 0x48b5dc | (unique, 0x2b700, 4) = int_xor((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x48b5dc | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x208, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x208, 4) | inferred |
| 10 | 0x48b5e0 | (unique, 0x31500, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 11 | 0x48b5e0 | if ((unique, 0x31500, 1)) goto (ram, 0x48b5f8, 1) |  | (ram, 0x48b5f8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x48b5e8 | (register, 0x4000, 8) = (ram, 0x3260d0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x3260d0, 8), (register, 0x4098, 8) | inferred |
| 13 | 0x48b5ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x48b5ec | if ((unique, 0x31600, 1)) goto (ram, 0x48b608, 1) |  | (ram, 0x48b608, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x48b5f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x48b5f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 17 | 0x48b5f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x48b5f4 | if ((unique, 0x31600, 1)) goto (ram, 0x48b608, 1) |  | (ram, 0x48b608, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x48b5f8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x48b5fc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x48b604 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x48b604 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 23 | 0x48b608 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x48b60c | branch((ram, 0x48b5fc, 1)) |  | (ram, 0x48b5fc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x48b5a8\n0x48b5cc"]
    BB1["Block 1\n0x48b5d0\n0x48b5e0"]
    BB2["Block 2\n0x48b5e4\n0x48b5ec"]
    BB3["Block 3\n0x48b5f0\n0x48b5f4"]
    BB4["Block 4\n0x48b608\n0x48b60c"]
    BB5["Block 5\n0x48b5f8\n0x48b5f8"]
    BB6["Block 6\n0x48b5fc\n0x48b604"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b5a8 | 0x48b5cc | 0 | 2 |
| 1 | 0x48b5d0 | 0x48b5e0 | 1 | 2 |
| 2 | 0x48b5e4 | 0x48b5ec | 1 | 2 |
| 3 | 0x48b5f0 | 0x48b5f4 | 1 | 2 |
| 4 | 0x48b608 | 0x48b60c | 2 | 1 |
| 5 | 0x48b5f8 | 0x48b5f8 | 3 | 1 |
| 6 | 0x48b5fc | 0x48b604 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x48b5a8\n0x48b5cf"]
    BB1["Block 1\n0x48b5d0\n0x48b5e3"]
    BB2["Block 2\n0x48b5e4\n0x48b5ef"]
    BB3["Block 3\n0x48b5f0\n0x48b5f7"]
    BB4["Block 4\n0x48b5f8\n0x48b5fb"]
    BB5["Block 5\n0x48b5fc\n0x48b607"]
    BB6["Block 6\n0x48b608\n0x48b60f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b5a8 | 0x48b5cf | 10 |
| 1 | 0x48b5d0 | 0x48b5e3 | 5 |
| 2 | 0x48b5e4 | 0x48b5ef | 3 |
| 3 | 0x48b5f0 | 0x48b5f7 | 2 |
| 4 | 0x48b5f8 | 0x48b5fb | 1 |
| 5 | 0x48b5fc | 0x48b607 | 3 |
| 6 | 0x48b608 | 0x48b60f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319a10, 8) |
| call_arg | callee: (ram, 0x3260d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCBPCPipelineAttached["IsCBPCPipelineAttached"]
    IsCBPCPipelineAttached_caller["IsCBPCPipelineAttached"]
    IsCBPCPipelineAttached_caller --> IsCBPCPipelineAttached
    GetPipelineID_callee["GetPipelineID"]
    IsCBPCPipelineAttached -->|"call"| GetPipelineID_callee
    GetExtraVertColourPtr_callee["GetExtraVertColourPtr"]
    IsCBPCPipelineAttached -->|"call"| GetExtraVertColourPtr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCBPCPipelineAttached` | `CCustomBuildingRenderer` | `0x32c0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPipelineID` | `—` | `0x319a10` | `0x48b5b8` | No | Yes | GetPipelineID |
| `GetExtraVertColourPtr` | `CCustomBuildingDNPipeline` | `0x3260d0` | `0x48b5e8` | No | Yes | GetExtraVertColourPtr |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947100` | — | — | DATA | No | Yes |
| `0x32c0ac` | CCustomBuildingRenderer::IsCBPCPipelineAttached | CCustomBuildingRenderer | COMPUTED_CALL | Yes | Yes |
| `0x870400` | — | — | INDIRECTION | No | Yes |
| `0x8ae748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingRenderer::IsCBPCPipelineAttached | CCustomBuildingRenderer | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingRenderer`

```mermaid
classDiagram
    class CCustomBuildingRenderer {
        undefined ?
        Shutdown()
        Initialise()
        IsCBPCPipelineAttached()
        AtomicSetup()
        Update()
    }
    note "No inheritance relations found"
```

