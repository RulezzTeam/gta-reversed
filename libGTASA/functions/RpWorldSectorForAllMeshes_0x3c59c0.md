# Function: `RpWorldSectorForAllMeshes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c59c0` |
| **Signature** | `RpWorldSector * RpWorldSectorForAllMeshes(RpWorldSector * sector, RpMeshCallBack fpCallBack, void * pData)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3c59c0` .. `0x3c59f3` |

## Function Metadata

**Comment:**

basector.cpp:221
DWARF DIE: 1c7915
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c59c0
 * Signature: RpWorldSector * RpWorldSectorForAllMeshes(RpWorldSector * sector, RpMeshCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshHeaderForAllMeshes @ 0x325930 | (global)
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr * | typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr
 * TYPE: void * | void
 */

/* basector.cpp:221
   DWARF DIE: 1c7915
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSector *
RpWorldSectorForAllMeshes(RpWorldSector *sector,RpMeshCallBack fpCallBack,void *pData)

{
  RpMeshHeader *pRVar1;
  
  if ((sector->mesh == (RpMeshHeader *)0x0) ||
     (pRVar1 = _rpMeshHeaderForAllMeshes(sector->mesh,fpCallBack,pData),
     pRVar1 == (RpMeshHeader *)0x0)) {
    sector = (RpWorldSector *)0x0;
  }
  return sector;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c59d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3c59d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c59d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3c59d4` | **CBRANCH** | `` | `(ram, 0x3c59e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c59d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 5 | `0x3c59dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3c59dc` | **CBRANCH** | `` | `(ram, 0x3c59e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c59e0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3c59e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c59e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c59f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |
| sector | (register, 0x4000, 8) | ? | — | 65 | 78 | 13 |
| sector | (register, 0x4098, 8) | ? | — | 32 | 65 | 33 |
| sector | (register, 0x4098, 8) | ? | — | 25 | 65 | 40 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 3 |
| fpCallBack | typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMeshHeader * | (register, 0x4000, 8) |
| sector | RpWorldSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sector | (register, 0x4098, 8) | 0x3c59e4 | COPY@0x3c59e8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c59c0 | — |
| block_1 | BlockNode | B1 | 0x3c59d8 | — |
| block_2 | BlockNode | B2 | 0x3c59e0 | — |
| block_3 | BlockNode | B3 | 0x3c59e4 | — |
| stmt_0 | StmtNode | load | 0x3c59d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c59d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c59d4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3c59d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c59e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3c59d8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x325930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3c59dc | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c59dc | 6 |
| expr_13 | ExprNode | None (ram, 0x3c59e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c59e0 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c59e4 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c59e8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3c59f0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c59d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3c59d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 2 | 0x3c59d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c59d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c59e0, 1) |  | (ram, 0x3c59e0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3c59d8 | (register, 0x4000, 8) = (ram, 0x325930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x325930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x3c59dc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c59dc | if ((unique, 0x31400, 1)) goto (ram, 0x3c59e4, 1) |  | (ram, 0x3c59e4, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x3c59e0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x3c59e4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x3c59e8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 10 | 0x3c59f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c59c0\n0x3c59d4"]
    BB1["Block 1\n0x3c59d8\n0x3c59dc"]
    BB2["Block 2\n0x3c59e0\n0x3c59e0"]
    BB3["Block 3\n0x3c59e4\n0x3c59f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c59c0 | 0x3c59d4 | 0 | 2 |
| 1 | 0x3c59d8 | 0x3c59dc | 1 | 2 |
| 2 | 0x3c59e0 | 0x3c59e0 | 2 | 1 |
| 3 | 0x3c59e4 | 0x3c59f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c59c0\n0x3c59d7"]
    BB1["Block 1\n0x3c59d8\n0x3c59df"]
    BB2["Block 2\n0x3c59e0\n0x3c59e3"]
    BB3["Block 3\n0x3c59e4\n0x3c59f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c59c0 | 0x3c59d7 | 6 |
| 1 | 0x3c59d8 | 0x3c59df | 2 |
| 2 | 0x3c59e0 | 0x3c59e3 | 1 |
| 3 | 0x3c59e4 | 0x3c59f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |
| parameter | fpCallBack | typedef RpMeshCallBack _func_RpMesh_p... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSectorForAllMeshes["RpWorldSectorForAllMeshes"]
    _rpMeshHeaderForAllMeshes_callee["_rpMeshHeaderForAllMeshes"]
    RpWorldSectorForAllMeshes -->|"call"| _rpMeshHeaderForAllMeshes_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshHeaderForAllMeshes` | `—` | `0x325930` | `0x3c59d8` | No | Yes | _rpMeshHeaderForAllMeshes |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b2d0` | — | — | INDIRECTION | No | Yes |
| `0x8995c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpWorldSectorForAllMeshes | — | WRITE | Yes | Yes |
