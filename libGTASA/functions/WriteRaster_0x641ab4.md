# Function: `WriteRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641ab4` |
| **Signature** | `void WriteRaster(RwRaster * pRaster, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x641ab4` .. `0x641b0f` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:123
DWARF DIE: bcae94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641ab4
 * Signature: void WriteRaster(RwRaster * pRaster, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: RwImageSetFromRaster @ 0x32c920 | (global)
 * CALLEE: RtPNGImageWrite @ 0x3215a0 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * TYPE: char * | char
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwImage * | RwImage
 */

/* ClothesBuilder.cpp:123
   DWARF DIE: bcae94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WriteRaster(RwRaster *pRaster,char *pFilename)

{
  RwImage *image;
  
                    /* Unresolved local var: RwImage * pImage@[???] */
  image = RwImageCreate(pRaster->width,pRaster->height,pRaster->depth);
  RwImageAllocatePixels(image);
  RwImageSetFromRaster(image,pRaster);
  RtPNGImageWrite(image,(RwChar *)pFilename);
  RwImageDestroy(image);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641ac8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x641ac8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x641ac8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x641ac8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x641acc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x641acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x641ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (uniq...` | Direct function call |
| 7 | `0x641ae0` | **CALL** | `` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x641aec` | **CALL** | `` | `(ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x641af8` | **CALL** | `` | `(ram, 0x3215a0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8)` | Direct function call |
| 10 | `0x641af8` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x641b0c` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x641b0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4008, 8) | ? | — | 154 | 154 | 0 |
| pRaster | (register, 0x4000, 8) | ? | — | 44 | 153 | 109 |
| image | (register, 0x4000, 8) | ? | — | 37 | 65 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| pRaster | RwRaster * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641ab4 | — |
| stmt_0 | StmtNode | load | 0x641ac8 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x641ac8 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x641ac8 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x641ac8 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x641acc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x641acc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | call | 0x641ad8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_14 | StmtNode | call | 0x641ae0 | 7 |
| expr_15 | ExprNode | None (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x641aec | 8 |
| expr_17 | ExprNode | None (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x641af8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3215a0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x641af8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x641b0c | 11 |
| expr_23 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x641b0c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641ac8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x641ac8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x641ac8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x641ac8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x641acc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x641acc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x641ad8 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (un... | inferred |
| 7 | 0x641ae0 | (ram, 0x330c20, 8)((register, 0x4000, 8)) |  | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x641aec | (ram, 0x32c920, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x641af8 | (ram, 0x3215a0, 8)((register, 0x4000, 8), (unique, 0x10000045, 8)) |  | (ram, 0x3215a0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8) | inferred |
| 10 | 0x641af8 | (unique, 0x10000045, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x641b0c | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x641b0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641ab4\n0x641b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641ab4 | 0x641b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641ab4\n0x641b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641ab4 | 0x641b0f | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | pRaster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x32c920, 8) |
| call_arg | callee: (ram, 0x3215a0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WriteRaster["WriteRaster"]
    RwImageCreate_callee["RwImageCreate"]
    WriteRaster -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    WriteRaster -->|"call"| RwImageAllocatePixels_callee
    RwImageSetFromRaster_callee["RwImageSetFromRaster"]
    WriteRaster -->|"call"| RwImageSetFromRaster_callee
    RtPNGImageWrite_callee["RtPNGImageWrite"]
    WriteRaster -->|"call"| RtPNGImageWrite_callee
    RwImageDestroy_callee["RwImageDestroy"]
    WriteRaster -->|"call"| RwImageDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageCreate` | `—` | `0x3193a0` | `0x641ad8` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x641ae0` | No | Yes | RwImageAllocatePixels |
| `RwImageSetFromRaster` | `—` | `0x32c920` | `0x641aec` | No | Yes | RwImageSetFromRaster |
| `RtPNGImageWrite` | `—` | `0x3215a0` | `0x641af8` | No | Yes | RtPNGImageWrite |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x641b0c` | No | Yes | RwImageDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b010` | — | — | INDIRECTION | No | Yes |
| `0x8dac08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WriteRaster | — | WRITE | Yes | Yes |
