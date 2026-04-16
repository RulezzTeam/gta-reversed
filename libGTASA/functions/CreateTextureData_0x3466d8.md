# Function: `CreateTextureData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3466d8` |
| **Signature** | `NativeTextureInfo CreateTextureData(NativeTextureInfo * __return_storage_ptr__, RwPlatformID withType, RwRaster * forRaster)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3466d8` .. `0x3466e3` |

## Function Metadata

**Comment:**

texcreate.cpp:197
DWARF DIE: 31464
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3466d8
 * Signature: NativeTextureInfo CreateTextureData(NativeTextureInfo * __return_storage_ptr__, RwPlatformID withType, RwRaster * forRaster)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: NativeTextureInfo * | NativeTextureInfo
 * TYPE: RwPlatformID | RwPlatformID
 * TYPE: RwRaster * | RwRaster
 */

/* texcreate.cpp:197
   DWARF DIE: 31464
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CreateTextureData(NativeTextureInfo *__return_storage_ptr__,RwPlatformID withType,
                      RwRaster *forRaster)

{
                    /* Unresolved local var: NativeTextureInfo ret@[DW_OP_breg8(x8): 0] */
  __return_storage_ptr__->format = 0;
  __return_storage_ptr__->allPixelSize = 0;
  __return_storage_ptr__->allPixelData = (RwUInt8 *)0x0;
  __return_storage_ptr__->numLevels = '\0';
  __return_storage_ptr__->cube = '\0';
  __return_storage_ptr__->alpha = '\0';
  __return_storage_ptr__->field_0x3 = 0;
  __return_storage_ptr__->width = 0;
  __return_storage_ptr__->height = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3466d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x3466d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x3466d8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3466d8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3466d8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3466d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3466dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x3466dc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3466dc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3466dc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3466dc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3466dc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3466dc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3466dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x3466dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x3466dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x3466dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x3466dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x3466e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 16 | 25 | 9 |
| withType | (register, 0x4000, 4) | ? | — | — | — | — |
| forRaster | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __return_storage_ptr__ | NativeTextureInfo * | 1 |
| withType | RwPlatformID | 1 |
| forRaster | RwRaster * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3466d8 | — |
| stmt_0 | StmtNode | store | 0x3466d8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x3466d8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3466d8 | 2 |
| expr_5 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3466d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3466d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3466d8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3466dc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3466dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3466dc | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3466dc | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3466dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3466dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3466dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3466dc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x3466dc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x3466dc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3466dc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | store | 0x3466dc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | return | 0x3466e0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3466d8 | *((unique, 0x10000010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | exact |
| 1 | 0x3466d8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x3466d8 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3466d8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3466d8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000018, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 5 | 0x3466d8 | *((unique, 0x10000018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | exact |
| 6 | 0x3466dc | *((unique, 0x10000020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | exact |
| 7 | 0x3466dc | (unique, 0x10000020, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3466dc | (unique, 0x10000028, 8) = ptrsub((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3466dc | (unique, 0x10000030, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 10 | 0x3466dc | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 11 | 0x3466dc | (unique, 0x10000040, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3466dc | (unique, 0x10000048, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 13 | 0x3466dc | *((unique, 0x10000028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | exact |
| 14 | 0x3466dc | *((unique, 0x10000030, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | exact |
| 15 | 0x3466dc | *((unique, 0x10000038, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | exact |
| 16 | 0x3466dc | *((unique, 0x10000040, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 2) | exact |
| 17 | 0x3466dc | *((unique, 0x10000048, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 2) | exact |
| 18 | 0x3466e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3466d8\n0x3466e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3466d8 | 0x3466e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3466d8\n0x3466e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3466d8 | 0x3466e3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __return_storage_ptr__ | NativeTextureInfo * |
| parameter | withType | RwPlatformID |
| parameter | forRaster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateTextureData["CreateTextureData"]
    CreateTextureData_caller["CreateTextureData"]
    CreateTextureData_caller --> CreateTextureData
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTextureData` | `—` | `0x31ba50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93edd8` | — | — | DATA | No | Yes |
| `0x31ba5c` | CreateTextureData | — | COMPUTED_CALL | Yes | Yes |
| `0x867190` | — | — | INDIRECTION | No | Yes |
| `0x888f90` | — | — | DATA | No | Yes |
