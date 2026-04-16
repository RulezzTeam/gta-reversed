# Function: `_rwTextureSetAutoMipMapState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373bd4` |
| **Signature** | `RwBool _rwTextureSetAutoMipMapState(RwBool enable)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x373bd4` .. `0x373c07` |

## Function Metadata

**Comment:**

batextur.cpp:1509
DWARF DIE: f20a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373bd4
 * Signature: RwBool _rwTextureSetAutoMipMapState(RwBool enable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long | long
 */

/* batextur.cpp:1509
   DWARF DIE: f20a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwTextureSetAutoMipMapState(RwBool enable)

{
  long lVar1;
  
                    /* Begin: inline RwBool RwTextureSetMipmapping(RwBool enable) */
  lVar1 = (long)_ZL13textureModule_0;
  *(RwBool *)((long)RwEngineInstance + lVar1 + 0x38) = enable;
                    /* Begin: inline RwBool RwTextureSetAutoMipmapping(RwBool enable) */
  *(RwBool *)((long)RwEngineInstance + lVar1 + 0x3c) = enable;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373be0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373bf4` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (unique, 0x10000000, 8)` | Integer addition |
| 2 | `0x373bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 3 | `0x373bf4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x373bf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x373bf4` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Integer addition |
| 6 | `0x373bf4` | **CAST** | `(unique, 0x10000010, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x373bf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x373c00` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000008, 8)` | Integer addition |
| 9 | `0x373c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 10 | `0x373c00` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x373c00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x373c00` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8)` | Integer addition |
| 13 | `0x373c00` | **CAST** | `(unique, 0x10000020, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x373c00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 15 | `0x373c04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x373c04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x373c04` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 18 | `0x373c04` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enable | (register, 0x4000, 4) | ? | — | 19 | 30 | 11 |
| lVar1 | (register, 0x4050, 8) | ? | — | 6 | 47 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enable | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| enable | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373bd4 | — |
| stmt_0 | StmtNode | assignment | 0x373be0 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373bf4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x373bf4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x373bf4 | 3 |
| expr_7 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x373bf4 | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x373bf4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x373bf4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373bf4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x373c00 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (unique, 0x10000008, 8) | — | — |
| stmt_18 | StmtNode | store | 0x373c00 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x373c00 | 10 |
| expr_21 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x373c00 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x373c00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000008, 8) (register, 0x4050, 8), (const, 0x3c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x373c00 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x373c00 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8) | — | — |
| stmt_30 | StmtNode | return | 0x373c04 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x373c04 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x373c04 | 17 |
| expr_35 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x373c04 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373be0 | (register, 0x4050, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4050, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x373bf4 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (unique, 0x10000000, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (unique, 0x10000000, 8) | exact |
| 2 | 0x373bf4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 3 | 0x373bf4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x13, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x13, 4) | inferred |
| 4 | 0x373bf4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13, 4) | inferred |
| 5 | 0x373bf4 | (unique, 0x10000000, 8) = (register, 0x4050, 8) + (const, 0x38, 8) | (unique, 0x10000000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | exact |
| 6 | 0x373bf4 | (unique, 0x10000010, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000010, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x373bf4 | (unique, 0xc000, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x373c00 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (unique, 0x10000008, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (unique, 0x10000008, 8) | exact |
| 9 | 0x373c00 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 10 | 0x373c00 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x1e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x1e, 4) | inferred |
| 11 | 0x373c00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 12 | 0x373c00 | (unique, 0x10000008, 8) = (register, 0x4050, 8) + (const, 0x3c, 8) | (unique, 0x10000008, 8) | (register, 0x4050, 8), (const, 0x3c, 8) | exact |
| 13 | 0x373c00 | (unique, 0x10000020, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000020, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x373c00 | (unique, 0xc000, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8) | inferred |
| 15 | 0x373c04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x373c04 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 17 | 0x373c04 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 18 | 0x373c04 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373bd4\n0x373c04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373bd4 | 0x373c04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373bd4\n0x373c07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373bd4 | 0x373c07 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enable | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868d70` | — | — | INDIRECTION | No | Yes |
| `0x890010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rwTextureSetAutoMipMapState | — | DATA | Yes | Yes |
