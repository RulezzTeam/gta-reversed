# Function: `SetStatValue`

> **Qualified Name:** `CStats::SetStatValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5faa40` |
| **Signature** | `void SetStatValue(UInt16 index, float NewValue)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5faa40` .. `0x5faa7f` |

## Function Metadata

**Comment:**

Stats.cpp:409
DWARF DIE: a97612
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5faa40
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void SetStatValue(UInt16 index, float NewValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:409
   DWARF DIE: a97612
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStats::SetStatValue(UInt16 index,float NewValue)

{
  if (index < 0x52) {
    StatTypesFloat[index] = NewValue;
    CheckForStatsMessage(false);
    return;
  }
  (&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[index] = (RwReal)(int)NewValue;
  CheckForStatsMessage(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5faa40` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5faa40` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5faa48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 3 | `0x5faa48` | **CBRANCH** | `` | `(ram, 0x5faa60, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5faa58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x5faa58` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5faa58` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000002f, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5faa5c` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 8 | `0x5faa5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x5faa68` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 10 | `0x5faa74` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5faa74` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000001f, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5faa74` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5faa74` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000057, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5faa74` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5faa74` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5faa74` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000008f, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5faa78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000a7, 4)` | Store value to memory address |
| 18 | `0x5faa78` | **CAST** | `(unique, 0x100000a7, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 19 | `0x5faa7c` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 20 | `0x5faa7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 2) | ? | — | 13 | 113 | 100 |
| NewValue | (register, 0x5000, 4) | ? | — | 22 | 28 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef UInt16 word | 1 |
| NewValue | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5faa40 | — |
| block_1 | BlockNode | B1 | 0x5faa60 | — |
| block_2 | BlockNode | B2 | 0x5faa4c | — |
| stmt_0 | StmtNode | assignment | 0x5faa40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5faa40 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5faa48 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0x52, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5faa48 | 3 |
| expr_7 | ExprNode | None (ram, 0x5faa60, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | store | 0x5faa58 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5faa58 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5faa58 | 6 |
| expr_13 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000002f, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_14 | StmtNode | call | 0x5faa5c | 7 |
| expr_15 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | return | 0x5faa5c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5faa68 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5faa74 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5faa74 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x1000001f, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_24 | StmtNode | assignment | 0x5faa74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x180, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5faa74 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000057, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x5faa74 | 14 |
| expr_29 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5faa74 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5faa74 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008f, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_34 | StmtNode | store | 0x5faa78 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000a7, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5faa78 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a7, 4) (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | call | 0x5faa7c | 19 |
| expr_39 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | return | 0x5faa7c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5faa40 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x5faa40 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x5faa48 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0x52, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0x52, 2) | inferred |
| 3 | 0x5faa48 | if ((unique, 0x1d00, 1)) goto (ram, 0x5faa60, 1) |  | (ram, 0x5faa60, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x5faa58 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 5 | 0x5faa58 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 6 | 0x5faa58 | (unique, 0x284300, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000002f, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5faa5c | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 8 | 0x5faa5c | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x5faa68 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x5faa74 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 11 | 0x5faa74 | (unique, 0x1000004f, 8) = ptradd((unique, 0x1000001f, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000001f, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 12 | 0x5faa74 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x180, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x180, 8) | inferred |
| 13 | 0x5faa74 | (unique, 0x1000006f, 8) = ptradd((unique, 0x10000057, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000057, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 14 | 0x5faa74 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5faa74 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5faa74 | (register, 0x4040, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x1000008f, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x5faa78 | *((register, 0x4040, 8)) = (unique, 0x100000a7, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000a7, 4) | exact |
| 18 | 0x5faa78 | (unique, 0x100000a7, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000a7, 4) | (register, 0x4048, 4) | inferred |
| 19 | 0x5faa7c | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 20 | 0x5faa7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5faa40\n0x5faa48"]
    BB1["Block 1\n0x5faa60\n0x5faa7c"]
    BB2["Block 2\n0x5faa4c\n0x5faa5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5faa40 | 0x5faa48 | 0 | 2 |
| 1 | 0x5faa60 | 0x5faa7c | 1 | 0 |
| 2 | 0x5faa4c | 0x5faa5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5faa40\n0x5faa4b"]
    BB1["Block 1\n0x5faa4c\n0x5faa5f"]
    BB2["Block 2\n0x5faa60\n0x5faa7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5faa40 | 0x5faa4b | 3 |
| 1 | 0x5faa4c | 0x5faa5f | 5 |
| 2 | 0x5faa60 | 0x5faa7f | 8 |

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
| parameter | NewValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetStatValue["SetStatValue"]
    SetStatValue_caller["SetStatValue"]
    SetStatValue_caller --> SetStatValue
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    SetStatValue -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    SetStatValue -->|"call"| CheckForStatsMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5faa5c` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5faa7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c80` | — | — | DATA | No | Yes |
| `0x3257ac` | CStats::SetStatValue | CStats | COMPUTED_CALL | Yes | Yes |
| `0x8795e0` | — | — | INDIRECTION | No | Yes |
| `0x8d3a60` | — | — | DATA | No | Yes |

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

