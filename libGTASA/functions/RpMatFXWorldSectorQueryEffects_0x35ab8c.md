# Function: `RpMatFXWorldSectorQueryEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ab8c` |
| **Signature** | `RwBool RpMatFXWorldSectorQueryEffects(RpWorldSector * worldSector)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x35ab8c` .. `0x35ab9b` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2117
DWARF DIE: 81fdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ab8c
 * Signature: RwBool RpMatFXWorldSectorQueryEffects(RpWorldSector * worldSector)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpWorldSector * | RpWorldSector
 */

/* rpmatfx.cpp:2117
   DWARF DIE: 81fdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RpMatFXWorldSectorQueryEffects(RpWorldSector *worldSector)

{
                    /* Unresolved local var: MatFXWorldSectorData * worldSectorData@[???] */
  return *(RwBool *)((long)worldSector->texCoords + (long)MatFXWorldSectorDataOffset + -0x20);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ab90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99475c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35ab94` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35ab94` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 3 | `0x35ab94` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35ab94` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (unique, 0x10000000, 8)` | Integer addition |
| 5 | `0x35ab94` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x35ab94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 7 | `0x35ab98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x35ab98` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 9 | `0x35ab98` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| worldSector | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| worldSector | RpWorldSector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ab8c | — |
| stmt_0 | StmtNode | assignment | 0x35ab90 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99475c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35ab94 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35ab94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35ab94 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35ab94 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (unique, 0x10000000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35ab94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35ab94 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8) | — | — |
| stmt_14 | StmtNode | return | 0x35ab98 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35ab98 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35ab98 | 9 |
| expr_19 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ab90 | (register, 0x4040, 8) = int_sext((ram, 0x99475c, 4)) | (register, 0x4040, 8) | (ram, 0x99475c, 4) | inferred |
| 1 | 0x35ab94 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35ab94 | (unique, 0x10000000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 3 | 0x35ab94 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x35ab94 | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (unique, 0x10000000, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (unique, 0x10000000, 8) | exact |
| 5 | 0x35ab94 | (unique, 0x10000018, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x35ab94 | (unique, 0xe300, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8) | inferred |
| 7 | 0x35ab98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x35ab98 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 9 | 0x35ab98 | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35ab8c\n0x35ab98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ab8c | 0x35ab98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35ab8c\n0x35ab9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ab8c | 0x35ab9b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | worldSector | RpWorldSector * |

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
| `0x867df8` | — | — | INDIRECTION | No | Yes |
| `0x88c390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x994000` | — | RpMatFXWorldSectorQueryEffects | — | DATA | Yes | Yes |
