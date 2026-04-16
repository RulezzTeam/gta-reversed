# Function: `RwTextureRasterGenerateMipmaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3744d8` |
| **Signature** | `RwBool RwTextureRasterGenerateMipmaps(RwRaster * raster, RwImage * image)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3744d8` .. `0x37450f` |

## Function Metadata

**Comment:**

batextur.cpp:3310
DWARF DIE: f29da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3744d8
 * Signature: RwBool RwTextureRasterGenerateMipmaps(RwRaster * raster, RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwImage * | RwImage
 */

/* batextur.cpp:3310
   DWARF DIE: f29da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwTextureRasterGenerateMipmaps(RwRaster *raster,RwImage *image)

{
  long lVar1;
  
  lVar1 = (**(code **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x50))();
  return (RwBool)(lVar1 != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3744ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3744f8` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (unique, 0x10000011, 8)` | Integer addition |
| 2 | `0x3744f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3744f8` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 4 | `0x3744f8` | **CAST** | `(unique, 0x10000019, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x3744f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 6 | `0x3744fc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x3744fc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3744fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x374500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x37450c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x37450c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x37450c` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 13 | `0x37450c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 27 | 33 | 6 |
| raster | (register, 0x4000, 8) | ? | — | — | — | — |
| image | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| image | RwImage * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3744d8 | — |
| stmt_0 | StmtNode | assignment | 0x3744ec | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3744f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3744f8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3744f8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3744f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3744f8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3744fc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3744fc | 7 |
| expr_15 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3744fc | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x374500 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x37450c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37450c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x37450c | 12 |
| expr_25 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37450c | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3744ec | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x3744f8 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (unique, 0x10000011, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (unique, 0x10000011, 8) | exact |
| 2 | 0x3744f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3744f8 | (unique, 0x10000011, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x10000011, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 4 | 0x3744f8 | (unique, 0x10000019, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000019, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x3744f8 | (unique, 0xc200, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8) | inferred |
| 6 | 0x3744fc | (register, 0x4000, 8) = (register, 0x4040, 8)() | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x3744fc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x1b, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x3744fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b, 4) | inferred |
| 9 | 0x374500 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x37450c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x37450c | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 12 | 0x37450c | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 13 | 0x37450c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3744d8\n0x37450c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3744d8 | 0x37450c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3744d8\n0x37450f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3744d8 | 0x37450f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureRasterGenerateMipmaps["RwTextureRasterGenerateMipmaps"]
    None_callee[""]
    RwTextureRasterGenerateMipmaps --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3744fc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868e60` | — | — | INDIRECTION | No | Yes |
| `0x890350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RwTextureRasterGenerateMipmaps | — | WRITE | Yes | Yes |
