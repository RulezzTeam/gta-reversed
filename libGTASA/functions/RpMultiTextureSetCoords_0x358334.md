# Function: `RpMultiTextureSetCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358334` |
| **Signature** | `RpMultiTexture * RpMultiTextureSetCoords(RpMultiTexture * multiTexture, RwUInt32 index, RwUInt32 texCoordIndex)` |
| **Return Type** | `RpMultiTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x358334` .. `0x35833f` |

## Function Metadata

**Comment:**

multiTex.cpp:768
DWARF DIE: 793f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358334
 * Signature: RpMultiTexture * RpMultiTextureSetCoords(RpMultiTexture * multiTexture, RwUInt32 index, RwUInt32 texCoordIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMultiTexture * | RpMultiTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* multiTex.cpp:768
   DWARF DIE: 793f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMultiTexture *
RpMultiTextureSetCoords(RpMultiTexture *multiTexture,RwUInt32 index,RwUInt32 texCoordIndex)

{
  multiTexture->coordMap[index] = (RwUInt8)texCoordIndex;
  return multiTexture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358334` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x358338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2 | `0x358338` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x358338` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x358338` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x35833c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| multiTexture | (register, 0x4000, 8) | ? | — | 14 | 25 | 11 |
| index | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |
| texCoordIndex | (register, 0x4010, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| multiTexture | RpMultiTexture * | 1 |
| index | typedef RwUInt32 dword | 1 |
| texCoordIndex | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| multiTexture | RpMultiTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358334 | — |
| stmt_0 | StmtNode | assignment | 0x358334 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | store | 0x358338 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x358338 | 2 |
| expr_5 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x358338 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x358338 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | return | 0x35833c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358334 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x358338 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 2 | 0x358338 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 3 | 0x358338 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 4 | 0x358338 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 5 | 0x35833c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x358334\n0x35833c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358334 | 0x35833c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x358334\n0x35833f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358334 | 0x35833f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | multiTexture | RpMultiTexture * |
| parameter | index | typedef RwUInt32 dword |
| parameter | texCoordIndex | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867bf8` | — | — | INDIRECTION | No | Yes |
| `0x88bb88` | — | — | DATA | No | Yes |
