# Function: `RpMaterialQueryMultiTexturePlatform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358558` |
| **Signature** | `RwBool RpMaterialQueryMultiTexturePlatform(RwPlatformID platformID)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x358558` .. `0x358573` |

## Function Metadata

**Comment:**

multiTex.cpp:949
DWARF DIE: 795fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358558
 * Signature: RwBool RpMaterialQueryMultiTexturePlatform(RwPlatformID platformID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwPlatformID | RwPlatformID
 */

/* multiTex.cpp:949
   DWARF DIE: 795fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RpMaterialQueryMultiTexturePlatform(RwPlatformID platformID)

{
  return (RwBool)(RegEntries[platformID].pluginID != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358560` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x358564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x358564` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x358564` | **PTRADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000004, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x358564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x358568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x358570` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x358570` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| platformID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| platformID | RwPlatformID | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| platformID | RwPlatformID | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358558 | — |
| stmt_0 | StmtNode | assignment | 0x358560 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x358564 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x358564 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358564 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000004, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_8 | StmtNode | assignment | 0x358564 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001c, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x358568 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x358570 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x358570 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358560 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x358564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x358564 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 3 | 0x358564 | (unique, 0x1000001c, 8) = ptradd((unique, 0x10000004, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000004, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 4 | 0x358564 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001c, 8), (const, 0x4, 8) | inferred |
| 5 | 0x358568 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x358570 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x358570 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x358558\n0x358570"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358558 | 0x358570 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x358558\n0x358573"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358558 | 0x358573 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | platformID | RwPlatformID |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c20` | — | — | INDIRECTION | No | Yes |
| `0x88bc28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | RpMaterialQueryMultiTexturePlatform | — | DATA | Yes | Yes |
