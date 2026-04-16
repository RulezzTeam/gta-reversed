# Function: `RwRasterDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372b24` |
| **Signature** | `RwBool RwRasterDestroy(RwRaster * raster)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x372b24` .. `0x372b93` |

## Function Metadata

**Comment:**

baraster.cpp:772
DWARF DIE: e9a3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372b24
 * Signature: RwBool RwRasterDestroy(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwRaster * | RwRaster
 */

/* baraster.cpp:772
   DWARF DIE: e9a3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwRasterDestroy(RwRaster *raster)

{
  _rwPluginRegistryDeInitObject(&rasterTKList,raster);
  (**(code **)((long)RwEngineInstance + 0xa8))(0,raster,0);
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12rasterModule_0 + 0xa0),raster);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372b40` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x372b40` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x372b40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x372b40` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x95a680, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x372b5c` | **INT_ADD** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0xa8, 8)` | Integer addition |
| 5 | `0x372b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x372b5c` | **CAST** | `(unique, 0x1000002b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x372b5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 8 | `0x372b60` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 9 | `0x372b60` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x372b60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x372b6c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x372b74` | **INT_ADD** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x270, 8)` | Integer addition |
| 13 | `0x372b74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x372b74` | **CAST** | `(unique, 0x1000003b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x372b74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 16 | `0x372b7c` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (unique, 0x10000023, 8)` | Integer addition |
| 17 | `0x372b7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x372b7c` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Integer addition |
| 19 | `0x372b7c` | **CAST** | `(unique, 0x1000004b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x372b7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 21 | `0x372b80` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x372b80` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x372b80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x372b90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x372b90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x372b90` | **COPY** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4)` | Direct copy/assignment of a value |
| 27 | `0x372b90` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 30 | 65 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372b24 | — |
| stmt_0 | StmtNode | call | 0x372b40 | 0 |
| expr_1 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x372b40 | 1 |
| expr_3 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x372b40 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x372b40 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x95a680, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x372b5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0xa8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x372b5c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x372b5c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x372b5c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8) | — | — |
| stmt_16 | StmtNode | call | 0x372b60 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x372b60 | 9 |
| expr_19 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x372b60 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x372b6c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x372b74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x270, 8) | — | — |
| stmt_26 | StmtNode | load | 0x372b74 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x372b74 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x372b74 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x372b7c | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (unique, 0x10000023, 8) | — | — |
| stmt_34 | StmtNode | load | 0x372b7c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x372b7c | 18 |
| expr_37 | ExprNode | (unique, 0x10000023, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x372b7c | 19 |
| expr_39 | ExprNode | (unique, 0x1000004b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x372b7c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8) | — | — |
| stmt_42 | StmtNode | call | 0x372b80 | 21 |
| expr_43 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x372b80 | 22 |
| expr_45 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x372b80 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | return | 0x372b90 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x372b90 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x372b90 | 26 |
| expr_53 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x372b90 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372b40 | (ram, 0x3299a0, 8)((unique, 0x1000001b, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x372b40 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x1e, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x372b40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 3 | 0x372b40 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x95a680, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x95a680, 8) | inferred |
| 4 | 0x372b5c | (unique, 0x10000033, 8) = (unique, 0x1000002b, 8) + (const, 0xa8, 8) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0xa8, 8) | exact |
| 5 | 0x372b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x372b5c | (unique, 0x1000002b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002b, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x372b5c | (unique, 0xc200, 8) = cast((unique, 0x10000033, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8) | inferred |
| 8 | 0x372b60 | (register, 0x4040, 8)((const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (con... | inferred |
| 9 | 0x372b60 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x2c, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x2c, 4) | inferred |
| 10 | 0x372b60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 11 | 0x372b6c | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 12 | 0x372b74 | (unique, 0x10000043, 8) = (unique, 0x1000003b, 8) + (const, 0x270, 8) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x270, 8) | exact |
| 13 | 0x372b74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x372b74 | (unique, 0x1000003b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003b, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x372b74 | (unique, 0xc200, 8) = cast((unique, 0x10000043, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8) | inferred |
| 16 | 0x372b7c | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (unique, 0x10000023, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (unique, 0x10000023, 8) | exact |
| 17 | 0x372b7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x372b7c | (unique, 0x10000023, 8) = (register, 0x4048, 8) + (const, 0xa0, 8) | (unique, 0x10000023, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | exact |
| 19 | 0x372b7c | (unique, 0x1000004b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004b, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x372b7c | (unique, 0xc200, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8) | inferred |
| 21 | 0x372b80 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x372b80 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x41, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x41, 4) | inferred |
| 23 | 0x372b80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 24 | 0x372b90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x372b90 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x372b90 | (ram, 0x99a6e0, 4) = copy((ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4) | inferred |
| 27 | 0x372b90 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372b24\n0x372b90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372b24 | 0x372b90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372b24\n0x372b93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372b24 | 0x372b93 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterDestroy["RwRasterDestroy"]
    RwRasterDestroy_caller["RwRasterDestroy"]
    RwRasterDestroy_caller --> RwRasterDestroy
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwRasterDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwRasterDestroy --->|"indirect"| None_callee
    None_callee[""]
    RwRasterDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterDestroy` | `—` | `0x31a780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x372b40` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x372b60` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x372b80` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e470` | — | — | DATA | No | Yes |
| `0x31a78c` | RwRasterDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x868c80` | — | — | INDIRECTION | No | Yes |
| `0x88fc48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwRasterDestroy | — | WRITE | Yes | Yes |
