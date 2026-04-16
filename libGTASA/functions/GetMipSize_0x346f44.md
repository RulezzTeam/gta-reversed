# Function: `GetMipSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x346f44` |
| **Signature** | `RwUInt32 GetMipSize(RwRaster * raster, RwInt32 format, RwUInt8 dxtFormat, RwUInt32 width, RwUInt32 height)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x346f44` .. `0x346f7f` |

## Function Metadata

**Comment:**

xboxtex.cpp:68
DWARF DIE: 339e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x346f44
 * Signature: RwUInt32 GetMipSize(RwRaster * raster, RwInt32 format, RwUInt8 dxtFormat, RwUInt32 width, RwUInt32 height)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* xboxtex.cpp:68
   DWARF DIE: 339e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 GetMipSize(RwRaster *raster,RwInt32 format,RwUInt8 dxtFormat,RwUInt32 width,RwUInt32 height
                   )

{
  if (dxtFormat != '\0') {
    if (width < 5) {
      width = 4;
    }
    if (height < 5) {
      height = 4;
    }
    return height * width >> (dxtFormat == '\x01');
  }
  return raster->stride * height;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x346f48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x346f48` | **CBRANCH** | `` | `(ram, 0x346f74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x346f4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x346f5c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 4 | `0x346f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x346f5c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 6 | `0x346f5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4018, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x346f64` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4020, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 8 | `0x346f64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x346f64` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 10 | `0x346f64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4020, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x346f68` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 12 | `0x346f6c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x55e00, 4), (register, 0x108, 1)` | Unsigned (logical) right bit shift |
| 13 | `0x346f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x346f70` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 15 | `0x346f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x346f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x346f78` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer multiplication |
| 18 | `0x346f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x346f7c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (unique, 0x3b200, 4) | ? | — | 48 | 68 | 20 |
| width | (unique, 0x3b200, 4) | ? | — | 30 | 68 | 38 |
| width | (register, 0x4018, 4) | ? | — | 27 | 68 | 41 |
| height | (unique, 0x3b200, 4) | ? | — | 48 | 67 | 19 |
| height | (unique, 0x3b200, 4) | ? | — | 46 | 67 | 21 |
| height | (register, 0x4020, 4) | ? | — | 43 | 67 | 24 |
| raster | (register, 0x4000, 8) | ? | — | 113 | 113 | 0 |
| format | (register, 0x4008, 4) | ? | — | — | — | — |
| dxtFormat | (register, 0x4010, 1) | ? | — | 2 | 9 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwUInt32 dword | 3 |
| height | typedef RwUInt32 dword | 3 |
| raster | RwRaster * | 1 |
| format | typedef RwInt32 sdword | 1 |
| dxtFormat | typedef RwUInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| width | (unique, 0x3b200, 4) | 0x346f5c | INT_MULT@0x346f68 |
| height | (unique, 0x3b200, 4) | 0x346f64 | INT_MULT@0x346f68 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 16

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x346f44 | — |
| block_1 | BlockNode | B1 | 0x346f74 | — |
| block_2 | BlockNode | B2 | 0x346f4c | — |
| block_3 | BlockNode | B3 | 0x346f5c | — |
| block_4 | BlockNode | B4 | 0x346f5c | — |
| block_5 | BlockNode | B5 | 0x346f64 | — |
| block_6 | BlockNode | B6 | 0x346f64 | — |
| stmt_0 | StmtNode | assignment | 0x346f48 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x346f48 | 1 |
| expr_3 | ExprNode | None (ram, 0x346f74, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x346f4c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x346f5c | 3 |
| expr_7 | ExprNode | (unique, 0x3600, 1) (register, 0x4018, 4), (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x346f5c | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x346f5c | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x346f5c | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (register, 0x4018, 4), (unique, 0x3b200, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x346f64 | 7 |
| expr_15 | ExprNode | (unique, 0x3600, 1) (register, 0x4020, 4), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x346f64 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x346f64 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x346f64 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (register, 0x4020, 4), (unique, 0x3b200, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x346f68 | 11 |
| expr_23 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x346f6c | 12 |
| expr_25 | ExprNode | (unique, 0x50400, 4) (unique, 0x55e00, 4), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | return | 0x346f70 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x346f70 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x50400, 4) | — | — |
| stmt_30 | StmtNode | load | 0x346f74 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x346f74 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x346f78 | 17 |
| expr_35 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4020, 4) | — | — |
| stmt_36 | StmtNode | return | 0x346f7c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x346f7c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x346f48 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 1 | 0x346f48 | if ((unique, 0x31500, 1)) goto (ram, 0x346f74, 1) |  | (ram, 0x346f74, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x346f4c | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 3 | 0x346f5c | (unique, 0x3600, 1) = int_less((register, 0x4018, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 4 | 0x346f5c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 5 | 0x346f5c | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 6 | 0x346f5c | (unique, 0x3b200, 4) = phi((register, 0x4018, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4018, 4), (unique, 0x3b200, 4) | inferred |
| 7 | 0x346f64 | (unique, 0x3600, 1) = int_less((register, 0x4020, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4020, 4), (const, 0x5, 4) | inferred |
| 8 | 0x346f64 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 9 | 0x346f64 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 10 | 0x346f64 | (unique, 0x3b200, 4) = phi((register, 0x4020, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4020, 4), (unique, 0x3b200, 4) | inferred |
| 11 | 0x346f68 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 12 | 0x346f6c | (unique, 0x50400, 4) = int_right((unique, 0x55e00, 4), (register, 0x108, 1)) | (unique, 0x50400, 4) | (unique, 0x55e00, 4), (register, 0x108, 1) | inferred |
| 13 | 0x346f70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x346f70 | (register, 0x4000, 4) = copy((unique, 0x50400, 4)) | (register, 0x4000, 4) | (unique, 0x50400, 4) | inferred |
| 15 | 0x346f74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x346f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x346f78 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4020, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 18 | 0x346f7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x346f7c | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x346f44\n0x346f48"]
    BB1["Block 1\n0x346f74\n0x346f7c"]
    BB2["Block 2\n0x346f4c\n0x346f5c"]
    BB3["Block 3\n0x346f5c\n0x346f5c"]
    BB4["Block 4\n0x346f5c\n0x346f64"]
    BB5["Block 5\n0x346f64\n0x346f64"]
    BB6["Block 6\n0x346f64\n0x346f70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x346f44 | 0x346f48 | 0 | 2 |
| 1 | 0x346f74 | 0x346f7c | 1 | 0 |
| 2 | 0x346f4c | 0x346f5c | 1 | 2 |
| 3 | 0x346f5c | 0x346f5c | 1 | 1 |
| 4 | 0x346f5c | 0x346f64 | 2 | 2 |
| 5 | 0x346f64 | 0x346f64 | 1 | 1 |
| 6 | 0x346f64 | 0x346f70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x346f44\n0x346f4b"]
    BB1["Block 1\n0x346f4c\n0x346f73"]
    BB2["Block 2\n0x346f74\n0x346f7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x346f44 | 0x346f4b | 2 |
| 1 | 0x346f4c | 0x346f73 | 10 |
| 2 | 0x346f74 | 0x346f7f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwUInt32 dword |
| parameter | height | typedef RwUInt32 dword |
| parameter | raster | RwRaster * |
| parameter | format | typedef RwInt32 sdword |
| parameter | dxtFormat | typedef RwUInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8671c0` | — | — | INDIRECTION | No | Yes |
| `0x889050` | — | — | DATA | No | Yes |
