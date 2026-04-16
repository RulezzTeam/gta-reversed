# Function: `ApplyAlphaMapToRaster`

> **Qualified Name:** `CShadowCamera::ApplyAlphaMapToRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dbc84` |
| **Signature** | `void ApplyAlphaMapToRaster(CShadowCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7dbc84` .. `0x7dbd0b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:506
DWARF DIE: 126b4d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyAlphaMapToRaster(CShadowCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dbc84
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: void ApplyAlphaMapToRaster(CShadowCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: InvertRaster @ 0x7db6f8 | CShadowCamera
 * CALLEE: RwImageSetFromRaster @ 0x32c920 | (global)
 * CALLEE: RwImageMakeMask @ 0x327d60 | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: RwImage * | RwImage
 * TYPE: RwRaster * | RwRaster
 */

/* RealTimeShadow.cpp:506
   DWARF DIE: 126b4d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyAlphaMapToRaster(CShadowCamera * this) */

void __thiscall CShadowCamera::ApplyAlphaMapToRaster(CShadowCamera *this)

{
  RwImage *image;
  RwRaster *raster;
  
                    /* Unresolved local var: RwRaster * pRaster@[???] */
                    /* Begin: inline RwRaster * GetRwRenderRaster(CShadowCamera * this) */
  raster = this->m_pShadowCamera->frameBuffer;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 x@[???]
                       Unresolved local var: int32 y@[???]
                       Unresolved local var: RwImage * pImage@[???] */
  if ((raster != (RwRaster *)0x0) &&
     (image = RwImageCreate(raster->width,raster->height,0x20), image != (RwImage *)0x0)) {
    RwImageAllocatePixels(image);
    InvertRaster(this);
    RwImageSetFromRaster(image,raster);
    RwImageMakeMask(image);
    RwRasterSetFromImage(raster,image);
    RwImageDestroy(image);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dbc98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 1 | `0x7dbc98` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dbc9c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7dbc9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7dbca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7dbca0` | **CBRANCH** | `` | `(ram, 0x7dbcfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7dbca4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x7dbca4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x7dbca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dbca4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dbcac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (cons...` | Direct function call |
| 11 | `0x7dbcb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7dbcb4` | **CBRANCH** | `` | `(ram, 0x7dbcfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7dbcbc` | **CALL** | `` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x7dbcc4` | **CALL** | `` | `(ram, 0x7db6f8, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x7dbcd0` | **CALL** | `` | `(ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 16 | `0x7dbcd8` | **CALL** | `` | `(ram, 0x327d60, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x7dbce4` | **CALL** | `` | `(ram, 0x325080, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7dbcf8` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x7dbcf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x7dbd08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 238 | 190 |
| image | (register, 0x4000, 8) | ? | — | 39 | 76 | 37 |
| raster | (register, 0x4098, 8) | ? | — | 26 | 240 | 214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShadowCamera * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dbc84 | — |
| block_1 | BlockNode | B1 | 0x7dbca4 | — |
| block_2 | BlockNode | B2 | 0x7dbcfc | — |
| block_3 | BlockNode | B3 | 0x7dbcb8 | — |
| stmt_0 | StmtNode | load | 0x7dbc98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dbc98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7dbc9c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dbc9c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dbca0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7dbca0 | 5 |
| expr_11 | ExprNode | None (ram, 0x7dbcfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7dbca4 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7dbca4 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dbca4 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dbca4 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7dbcac | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_22 | StmtNode | assignment | 0x7dbcb4 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7dbcb4 | 12 |
| expr_25 | ExprNode | None (ram, 0x7dbcfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7dbcbc | 13 |
| expr_27 | ExprNode | None (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7dbcc4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7db6f8, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7dbcd0 | 15 |
| expr_31 | ExprNode | None (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7dbcd8 | 16 |
| expr_33 | ExprNode | None (ram, 0x327d60, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7dbce4 | 17 |
| expr_35 | ExprNode | None (ram, 0x325080, 8), (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7dbcf8 | 18 |
| expr_37 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x7dbcf8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x7dbd08 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dbc98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 1 | 0x7dbc98 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dbc9c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7dbc9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 4 | 0x7dbca0 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7dbca0 | if ((unique, 0x31600, 1)) goto (ram, 0x7dbcfc, 1) |  | (ram, 0x7dbcfc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7dbca4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x7dbca4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x7dbca4 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7dbca4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x7dbcac | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (co... | inferred |
| 11 | 0x7dbcb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7dbcb4 | if ((unique, 0x31600, 1)) goto (ram, 0x7dbcfc, 1) |  | (ram, 0x7dbcfc, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x7dbcbc | (ram, 0x330c20, 8)((register, 0x4000, 8)) |  | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7dbcc4 | (ram, 0x7db6f8, 8)((register, 0x4000, 8)) |  | (ram, 0x7db6f8, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7dbcd0 | (ram, 0x32c920, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x7dbcd8 | (ram, 0x327d60, 8)((register, 0x4000, 8)) |  | (ram, 0x327d60, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x7dbce4 | (ram, 0x325080, 8)((register, 0x4098, 8), (register, 0x4000, 8)) |  | (ram, 0x325080, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7dbcf8 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x7dbcf8 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x7dbd08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbc84\n0x7dbca0"]
    BB1["Block 1\n0x7dbca4\n0x7dbcb4"]
    BB2["Block 2\n0x7dbcfc\n0x7dbd08"]
    BB3["Block 3\n0x7dbcb8\n0x7dbcf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dbc84 | 0x7dbca0 | 0 | 2 |
| 1 | 0x7dbca4 | 0x7dbcb4 | 1 | 2 |
| 2 | 0x7dbcfc | 0x7dbd08 | 2 | 0 |
| 3 | 0x7dbcb8 | 0x7dbcf8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbc84\n0x7dbca3"]
    BB1["Block 1\n0x7dbca4\n0x7dbcb7"]
    BB2["Block 2\n0x7dbcb8\n0x7dbcfb"]
    BB3["Block 3\n0x7dbcfc\n0x7dbd0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dbc84 | 0x7dbca3 | 8 |
| 1 | 0x7dbca4 | 0x7dbcb7 | 5 |
| 2 | 0x7dbcb8 | 0x7dbcfb | 17 |
| 3 | 0x7dbcfc | 0x7dbd0b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x7db6f8, 8) |
| call_arg | callee: (ram, 0x32c920, 8) |
| call_arg | callee: (ram, 0x327d60, 8) |
| call_arg | callee: (ram, 0x325080, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyAlphaMapToRaster["ApplyAlphaMapToRaster"]
    RwImageCreate_callee["RwImageCreate"]
    ApplyAlphaMapToRaster -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    ApplyAlphaMapToRaster -->|"call"| RwImageAllocatePixels_callee
    InvertRaster_callee["InvertRaster"]
    ApplyAlphaMapToRaster -->|"call"| InvertRaster_callee
    RwImageSetFromRaster_callee["RwImageSetFromRaster"]
    ApplyAlphaMapToRaster -->|"call"| RwImageSetFromRaster_callee
    RwImageMakeMask_callee["RwImageMakeMask"]
    ApplyAlphaMapToRaster -->|"call"| RwImageMakeMask_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    ApplyAlphaMapToRaster -->|"call"| RwRasterSetFromImage_callee
    RwImageDestroy_callee["RwImageDestroy"]
    ApplyAlphaMapToRaster -->|"call"| RwImageDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageCreate` | `—` | `0x3193a0` | `0x7dbcac` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x7dbcbc` | No | Yes | RwImageAllocatePixels |
| `InvertRaster` | `CShadowCamera` | `0x7db6f8` | `0x7dbcc4` | No | No |  |
| `RwImageSetFromRaster` | `—` | `0x32c920` | `0x7dbcd0` | No | Yes | RwImageSetFromRaster |
| `RwImageMakeMask` | `—` | `0x327d60` | `0x7dbcd8` | No | Yes | RwImageMakeMask |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x7dbce4` | No | Yes | RwRasterSetFromImage |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x7dbcf8` | No | Yes | RwImageDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8868d0` | — | — | INDIRECTION | No | Yes |
| `0x90b470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CShadowCamera::ApplyAlphaMapToRaster | CShadowCamera | WRITE | Yes | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

