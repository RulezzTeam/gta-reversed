# Function: `RwRasterShowRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372d4c` |
| **Signature** | `RwRaster * RwRasterShowRaster(RwRaster * raster, void * dev, RwUInt32 flags)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x372d4c` .. `0x372da3` |

## Function Metadata

**Comment:**

baraster.cpp:1032
DWARF DIE: e9c27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372d4c
 * Signature: RwRaster * RwRasterShowRaster(RwRaster * raster, void * dev, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwResourcesPurge @ 0x32e720 | (global)
 * CALLEE: ? @ (register, 0x40b0, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: RwRaster * | RwRaster
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 */

/* baraster.cpp:1032
   DWARF DIE: e9c27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * RwRasterShowRaster(RwRaster *raster,void *dev,RwUInt32 flags)

{
  RwRaster *pRVar1;
  int iVar2;
  code *pcVar3;
  
                    /* Unresolved local var: RwStandardFunc RasterShowRasterFunc@[???] */
  pcVar3 = *(code **)((long)RwEngineInstance + 0x120);
  _rwResourcesPurge();
  iVar2 = (*pcVar3)(raster,dev,flags);
  pRVar1 = (RwRaster *)0x0;
  if (iVar2 != 0) {
    pRVar1 = raster;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372d74` | **INT_ADD** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (const, 0x120, 8)` | Integer addition |
| 1 | `0x372d74` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x372d74` | **CAST** | `(unique, 0x10000027, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x372d74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 4 | `0x372d78` | **CALL** | `` | `(ram, 0x32e720, 8)` | Direct function call |
| 5 | `0x372d78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x372d88` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 7 | `0x372d88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x372d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x372d98` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x372d98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x372d98` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x372d98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000017, 8), (unique, 0x1000001f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x372d98` | **COPY** | `(unique, 0x10000017, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 14 | `0x372d98` | **COPY** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x372da0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x372da0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar3 | (register, 0x40b0, 8) | ? | — | 34 | 42 | 8 |
| raster | (register, 0x4000, 8) | ? | — | 42 | 138 | 96 |
| dev | (register, 0x4008, 8) | ? | — | 42 | 42 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 42 | 42 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 69 | 84 | 15 |
| pRVar1 | (unique, 0x10000017, 8) | ? | — | 84 | 137 | 53 |
| pRVar1 | (unique, 0x1000001f, 8) | ? | — | 84 | 138 | 54 |
| iVar2 | (register, 0x4000, 4) | ? | — | 42 | 60 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| dev | void * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x372d98 | COPY@0x372d98 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372d4c | — |
| block_1 | BlockNode | B1 | 0x372d98 | — |
| block_2 | BlockNode | B2 | 0x372d98 | — |
| stmt_0 | StmtNode | assignment | 0x372d74 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (const, 0x120, 8) | — | — |
| stmt_2 | StmtNode | load | 0x372d74 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x372d74 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372d74 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x372d78 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e720, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x372d78 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | call | 0x372d88 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x40b0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_14 | StmtNode | assignment | 0x372d88 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x372d94 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x372d98 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x372d98 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x372d98 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x372d98 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000017, 8), (unique, 0x1000001f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x372d98 | 13 |
| expr_27 | ExprNode | (unique, 0x10000017, 8) (unique, 0x3b500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x372d98 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x372da0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x372da0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372d74 | (unique, 0x1000002f, 8) = (unique, 0x10000027, 8) + (const, 0x120, 8) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (const, 0x120, 8) | exact |
| 1 | 0x372d74 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x372d74 | (unique, 0x10000027, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000027, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x372d74 | (unique, 0xc200, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8) | inferred |
| 4 | 0x372d78 | (ram, 0x32e720, 8)() |  | (ram, 0x32e720, 8) | inferred |
| 5 | 0x372d78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 6 | 0x372d88 | (register, 0x4000, 4) = (register, 0x40b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 7 | 0x372d88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 8 | 0x372d94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x372d98 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x372d98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x372d98 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x372d98 | (unique, 0x3b500, 8) = phi((unique, 0x10000017, 8), (unique, 0x1000001f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000017, 8), (unique, 0x1000001f, 8) | inferred |
| 13 | 0x372d98 | (unique, 0x10000017, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000017, 8) | (unique, 0x3b500, 8) | inferred |
| 14 | 0x372d98 | (unique, 0x1000001f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x372da0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x372da0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x372d4c\n0x372d98"]
    BB1["Block 1\n0x372d98\n0x372d98"]
    BB2["Block 2\n0x372d98\n0x372da0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372d4c | 0x372d98 | 0 | 2 |
| 1 | 0x372d98 | 0x372d98 | 1 | 1 |
| 2 | 0x372d98 | 0x372da0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372d4c\n0x372da3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372d4c | 0x372da3 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | dev | void * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e720, 8) |
| call_arg | callee: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterShowRaster["RwRasterShowRaster"]
    RwRasterShowRaster_caller["RwRasterShowRaster"]
    RwRasterShowRaster_caller --> RwRasterShowRaster
    _rwResourcesPurge_callee["_rwResourcesPurge"]
    RwRasterShowRaster -->|"call"| _rwResourcesPurge_callee
    None_callee[""]
    RwRasterShowRaster --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterShowRaster` | `—` | `0x31a410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwResourcesPurge` | `—` | `0x32e720` | `0x372d78` | No | Yes | _rwResourcesPurge |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x372d88` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2b8` | — | — | DATA | No | Yes |
| `0x31a41c` | RwRasterShowRaster | — | COMPUTED_CALL | Yes | Yes |
| `0x868cb0` | — | — | INDIRECTION | No | Yes |
| `0x88fd00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwRasterShowRaster | — | WRITE | Yes | Yes |
