# Function: `GetStatValue`

> **Qualified Name:** `CStats::GetStatValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fadbc` |
| **Signature** | `float GetStatValue(UInt16 index)` |
| **Return Type** | `float` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5fadbc` .. `0x5fadf3` |

## Function Metadata

**Comment:**

Stats.cpp:255
DWARF DIE: a977c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fadbc
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: float GetStatValue(UInt16 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:255
   DWARF DIE: a977c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CStats::GetStatValue(UInt16 index)

{
  if (index < 0x52) {
    return StatTypesFloat[index];
  }
  return (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[index];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fadbc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5fadbc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5fadc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 3 | `0x5fadc4` | **CBRANCH** | `` | `(ram, 0x5fadd8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5fadd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 5 | `0x5fadd0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5fadd0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000001d, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5fadd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 8 | `0x5fade4` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5fade4` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000000d, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5fade4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5fade4` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000045, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5fade4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5fade4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5fade4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000007d, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5fade8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 16 | `0x5fadec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000095, 4)` | P-code operation |
| 17 | `0x5fadec` | **CAST** | `(unique, 0x10000095, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 18 | `0x5fadf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 2) | ? | — | 13 | 79 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fadbc | — |
| block_1 | BlockNode | B1 | 0x5fadd8 | — |
| block_2 | BlockNode | B2 | 0x5fadc8 | — |
| stmt_0 | StmtNode | assignment | 0x5fadbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fadbc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fadc4 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0x52, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5fadc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5fadd8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5fadd0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fadd0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fadd0 | 6 |
| expr_13 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000001d, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_14 | StmtNode | return | 0x5fadd4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fade4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fade4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000000d, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_20 | StmtNode | assignment | 0x5fade4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x180, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fade4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000045, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x5fade4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fade4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fade4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007d, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_30 | StmtNode | load | 0x5fade8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fadec | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (unique, 0x10000095, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fadec | 17 |
| expr_35 | ExprNode | (unique, 0x10000095, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x5fadf0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fadbc | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x5fadbc | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x5fadc4 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0x52, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0x52, 2) | inferred |
| 3 | 0x5fadc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fadd8, 1) |  | (ram, 0x5fadd8, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x5fadd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 5 | 0x5fadd0 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 6 | 0x5fadd0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000001d, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5fadd4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 8 | 0x5fade4 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 9 | 0x5fade4 | (unique, 0x1000003d, 8) = ptradd((unique, 0x1000000d, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000000d, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 10 | 0x5fade4 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x180, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x180, 8) | inferred |
| 11 | 0x5fade4 | (unique, 0x1000005d, 8) = ptradd((unique, 0x10000045, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000045, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 12 | 0x5fade4 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5fade4 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5fade4 | (register, 0x4040, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x1000007d, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5fade8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 16 | 0x5fadec | (register, 0x5000, 4) = int2float((unique, 0x10000095, 4)) | (register, 0x5000, 4) | (unique, 0x10000095, 4) | inferred |
| 17 | 0x5fadec | (unique, 0x10000095, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000095, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x5fadf0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5fadbc\n0x5fadc4"]
    BB1["Block 1\n0x5fadd8\n0x5fadf0"]
    BB2["Block 2\n0x5fadc8\n0x5fadd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fadbc | 0x5fadc4 | 0 | 2 |
| 1 | 0x5fadd8 | 0x5fadf0 | 1 | 0 |
| 2 | 0x5fadc8 | 0x5fadd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5fadbc\n0x5fadc7"]
    BB1["Block 1\n0x5fadc8\n0x5fadd7"]
    BB2["Block 2\n0x5fadd8\n0x5fadf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fadbc | 0x5fadc7 | 3 |
| 1 | 0x5fadc8 | 0x5fadd7 | 4 |
| 2 | 0x5fadd8 | 0x5fadf3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetStatValue["GetStatValue"]
    GetStatValue_caller["GetStatValue"]
    GetStatValue_caller --> GetStatValue
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946548` | — | — | DATA | No | Yes |
| `0x32a93c` | CStats::GetStatValue | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879610` | — | — | INDIRECTION | No | Yes |
| `0x8d3b28` | — | — | DATA | No | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

