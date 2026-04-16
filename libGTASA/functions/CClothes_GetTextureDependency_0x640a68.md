# Function: `GetTextureDependency`

> **Qualified Name:** `CClothes::GetTextureDependency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640a68` |
| **Signature** | `ePlayerClothesModels GetTextureDependency(int32 tex)` |
| **Return Type** | `ePlayerClothesModels` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x640a68` .. `0x640a87` |

## Function Metadata

**Comment:**

clothes.cpp:526
DWARF DIE: bbdfc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640a68
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: ePlayerClothesModels GetTextureDependency(int32 tex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* clothes.cpp:526
   DWARF DIE: bbdfc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ePlayerClothesModels CClothes::GetTextureDependency(int32 tex)

{
  if ((uint)tex < 0x12) {
    return *(ePlayerClothesModels *)(&DAT_00854d40 + (long)tex * 4);
  }
  return CLOTHES_MAX_MODELS;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640a6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000000d, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 1 | `0x640a6c` | **CBRANCH** | `` | `(ram, 0x640a80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x640a6c` | **CAST** | `(unique, 0x1000000d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3 | `0x640a78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x640a78` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x640a78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x640a78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 7 | `0x640a78` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x854d40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x640a78` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x640a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x640a7c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 11 | `0x640a84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x640a84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tex | (register, 0x4000, 4) | ? | — | 21 | 45 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| tex | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640a68 | — |
| block_1 | BlockNode | B1 | 0x640a80 | — |
| block_2 | BlockNode | B2 | 0x640a70 | — |
| stmt_0 | StmtNode | assignment | 0x640a6c | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000000d, 4), (const, 0x12, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x640a6c | 1 |
| expr_3 | ExprNode | None (ram, 0x640a80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x640a6c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x640a78 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x640a78 | 4 |
| expr_9 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x640a78 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x640a78 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x640a78 | 7 |
| expr_15 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x854d40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x640a78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | return | 0x640a7c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x640a7c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | return | 0x640a84 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x640a84 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640a6c | (unique, 0x1d00, 1) = int_less((unique, 0x1000000d, 4), (const, 0x12, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000000d, 4), (const, 0x12, 4) | inferred |
| 1 | 0x640a6c | if ((unique, 0x1d00, 1)) goto (ram, 0x640a80, 1) |  | (ram, 0x640a80, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x640a6c | (unique, 0x1000000d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000d, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x640a78 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x640a78 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x640a78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x640a78 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 7 | 0x640a78 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x854d40, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x854d40, 8) | inferred |
| 8 | 0x640a78 | (unique, 0x10000011, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x640a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x640a7c | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 11 | 0x640a84 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x640a84 | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x640a68\n0x640a6c"]
    BB1["Block 1\n0x640a80\n0x640a84"]
    BB2["Block 2\n0x640a70\n0x640a7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640a68 | 0x640a6c | 0 | 2 |
| 1 | 0x640a80 | 0x640a84 | 1 | 0 |
| 2 | 0x640a70 | 0x640a7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x640a68\n0x640a6f"]
    BB1["Block 1\n0x640a70\n0x640a7f"]
    BB2["Block 2\n0x640a80\n0x640a87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640a68 | 0x640a6f | 2 |
| 1 | 0x640a70 | 0x640a7f | 4 |
| 2 | 0x640a80 | 0x640a87 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTextureDependency["GetTextureDependency"]
    GetTextureDependency_caller["GetTextureDependency"]
    GetTextureDependency_caller --> GetTextureDependency
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTextureDependency` | `CClothes` | `0x327ff0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450a8` | — | — | DATA | No | Yes |
| `0x327ffc` | CClothes::GetTextureDependency | CClothes | COMPUTED_CALL | Yes | Yes |
| `0x87af60` | — | — | INDIRECTION | No | Yes |
| `0x8da918` | — | — | DATA | No | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

