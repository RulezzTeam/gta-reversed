# Function: `RpGeometryLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc3c0` |
| **Signature** | `RpGeometry * RpGeometryLock(RpGeometry * geometry, RwInt32 lockMode)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3bc3c0` .. `0x3bc3ff` |

## Function Metadata

**Comment:**

bageomet.cpp:1748
DWARF DIE: 1b0b84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc3c0
 * Signature: RpGeometry * RpGeometryLock(RpGeometry * geometry, RwInt32 lockMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshDestroy @ 0x32fb30 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bageomet.cpp:1748
   DWARF DIE: 1b0b84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryLock(RpGeometry *geometry,RwInt32 lockMode)

{
  geometry->lockedSinceLastInst = geometry->lockedSinceLastInst | (ushort)lockMode;
  if (((lockMode & 1U) != 0) && (geometry->mesh != (RpMeshHeader *)0x0)) {
    _rpMeshDestroy(geometry->mesh);
    geometry->mesh = (RpMeshHeader *)0x0;
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc3d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3bc3d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bc3d4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x1000000b, 2)` | Bitwise OR |
| 3 | `0x3bc3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 4 | `0x3bc3d8` | **SUBPIECE** | `(unique, 0x1000000b, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x3bc3d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bc3dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x3bc3dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3bc3dc` | **CBRANCH** | `` | `(ram, 0x3bc3f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3bc3e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3bc3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3bc3e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x3bc3e4` | **CBRANCH** | `` | `(ram, 0x3bc3f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3bc3e8` | **CALL** | `` | `(ram, 0x32fb30, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x3bc3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x3bc3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3bc3f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x3bc3fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 45 | 99 | 54 |
| lockMode | (register, 0x4008, 4) | ? | — | 26 | 87 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| lockMode | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc3c0 | — |
| block_1 | BlockNode | B1 | 0x3bc3e0 | — |
| block_2 | BlockNode | B2 | 0x3bc3e8 | — |
| block_3 | BlockNode | B3 | 0x3bc3f0 | — |
| stmt_0 | StmtNode | load | 0x3bc3d0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc3d0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bc3d4 | 2 |
| expr_5 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (unique, 0x1000000b, 2) | — | — |
| stmt_6 | StmtNode | store | 0x3bc3d8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bc3d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000b, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bc3d8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bc3dc | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bc3dc | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3bc3dc | 8 |
| expr_17 | ExprNode | None (ram, 0x3bc3f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3bc3e0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bc3e0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bc3e4 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3bc3e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3bc3f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x3bc3e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x32fb30, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3bc3ec | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bc3ec | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bc3f4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x3bc3fc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc3d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3bc3d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x3bc3d4 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (unique, 0x1000000b, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (unique, 0x1000000b, 2) | inferred |
| 3 | 0x3bc3d8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 4 | 0x3bc3d8 | (unique, 0x1000000b, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x1000000b, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3bc3d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x3bc3dc | (unique, 0x30a00, 4) = int_and((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3bc3dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3bc3dc | if ((unique, 0x30c00, 1)) goto (ram, 0x3bc3f0, 1) |  | (ram, 0x3bc3f0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3bc3e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3bc3e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 11 | 0x3bc3e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3bc3e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc3f0, 1) |  | (ram, 0x3bc3f0, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3bc3e8 | (ram, 0x32fb30, 8)((register, 0x4000, 8)) |  | (ram, 0x32fb30, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3bc3ec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x3bc3ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 16 | 0x3bc3f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x3bc3fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc3c0\n0x3bc3dc"]
    BB1["Block 1\n0x3bc3e0\n0x3bc3e4"]
    BB2["Block 2\n0x3bc3e8\n0x3bc3ec"]
    BB3["Block 3\n0x3bc3f0\n0x3bc3fc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc3c0 | 0x3bc3dc | 0 | 2 |
| 1 | 0x3bc3e0 | 0x3bc3e4 | 1 | 2 |
| 2 | 0x3bc3e8 | 0x3bc3ec | 1 | 1 |
| 3 | 0x3bc3f0 | 0x3bc3fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc3c0\n0x3bc3df"]
    BB1["Block 1\n0x3bc3e0\n0x3bc3e7"]
    BB2["Block 2\n0x3bc3e8\n0x3bc3ef"]
    BB3["Block 3\n0x3bc3f0\n0x3bc3ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc3c0 | 0x3bc3df | 8 |
| 1 | 0x3bc3e0 | 0x3bc3e7 | 2 |
| 2 | 0x3bc3e8 | 0x3bc3ef | 2 |
| 3 | 0x3bc3f0 | 0x3bc3ff | 4 |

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
| parameter | geometry | RpGeometry * |
| parameter | lockMode | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fb30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryLock["RpGeometryLock"]
    RpGeometryLock_caller["RpGeometryLock"]
    RpGeometryLock_caller --> RpGeometryLock
    _rpMeshDestroy_callee["_rpMeshDestroy"]
    RpGeometryLock -->|"call"| _rpMeshDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryLock` | `—` | `0x3257b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshDestroy` | `—` | `0x32fb30` | `0x3bc3e8` | No | Yes | _rpMeshDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c88` | — | — | DATA | No | Yes |
| `0x3257bc` | RpGeometryLock | — | COMPUTED_CALL | Yes | Yes |
| `0x86af00` | — | — | INDIRECTION | No | Yes |
| `0x8986a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpGeometryLock | — | WRITE | Yes | Yes |
