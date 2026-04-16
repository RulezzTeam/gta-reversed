# Function: `RpMultiTextureGetCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358340` |
| **Signature** | `RwUInt32 RpMultiTextureGetCoords(RpMultiTexture * multiTexture, RwUInt32 index)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x358340` .. `0x35834b` |

## Function Metadata

**Comment:**

multiTex.cpp:795
DWARF DIE: 7941e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358340
 * Signature: RwUInt32 RpMultiTextureGetCoords(RpMultiTexture * multiTexture, RwUInt32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMultiTexture * | RpMultiTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* multiTex.cpp:795
   DWARF DIE: 7941e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 RpMultiTextureGetCoords(RpMultiTexture *multiTexture,RwUInt32 index)

{
  return (RwUInt32)multiTexture->coordMap[index];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358340` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x358344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x358344` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x358344` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x358348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x358348` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| multiTexture | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| index | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| multiTexture | RpMultiTexture * | 1 |
| index | typedef RwUInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358340 | — |
| stmt_0 | StmtNode | assignment | 0x358340 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x358344 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x358344 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358344 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | return | 0x358348 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x358348 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358340 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x358344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x358344 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 3 | 0x358344 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 4 | 0x358348 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x358348 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x358340\n0x358348"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358340 | 0x358348 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x358340\n0x35834b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358340 | 0x35834b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | multiTexture | RpMultiTexture * |
| parameter | index | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c00` | — | — | INDIRECTION | No | Yes |
| `0x88bba0` | — | — | DATA | No | Yes |
