# Function: `UpdateMoneyPerDay`

> **Qualified Name:** `CPickups::UpdateMoneyPerDay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6cdc` |
| **Signature** | `void UpdateMoneyPerDay(Int32 PickUpNum, UInt16 NewVal)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4e6cdc` .. `0x4e6d17` |

## Function Metadata

**Comment:**

pickups.cpp:946
DWARF DIE: 5c28be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6cdc
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void UpdateMoneyPerDay(Int32 PickUpNum, UInt16 NewVal)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:946
   DWARF DIE: 5c28be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPickups::UpdateMoneyPerDay(Int32 PickUpNum,UInt16 NewVal)

{
                    /* Unresolved local var: Int32 ActualIndex@[???]
                       Begin: inline int32 GetActualPickupIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisPickup@[???] */
  if (PickUpNum != -1) {
    if ((uint)PickUpNum >> 0x10 == (uint)aPickUps[PickUpNum & 0xffffU].ReferenceIndex) {
      aPickUps[PickUpNum & 0xffffU].MoneyPerDay = NewVal;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6cdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4e6ce0` | **CBRANCH** | `` | `(ram, 0x4e6d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4e6cec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x4e6cec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4e6cec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4e6cf4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000056, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x4e6cf4` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x4e6cfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x4e6cfc` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e6cfc` | **PTRADD** | `(unique, 0x10000036, 8)` | `(unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4e6cfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000036, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e6d00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 12 | `0x4e6d00` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4e6d04` | **CBRANCH** | `` | `(ram, 0x4e6d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e6d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 15 | `0x4e6d10` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e6d10` | **PTRADD** | `(unique, 0x10000046, 8)` | `(unique, 0x10000006, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e6d10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000046, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e6d14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewVal | (register, 0x4008, 2) | ? | — | 42 | 42 | 0 |
| PickUpNum | (register, 0x4000, 4) | ? | — | 5 | 108 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewVal | typedef UInt16 word | 1 |
| PickUpNum | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6cdc | — |
| block_1 | BlockNode | B1 | 0x4e6ce4 | — |
| block_2 | BlockNode | B2 | 0x4e6d08 | — |
| block_3 | BlockNode | B3 | 0x4e6d14 | — |
| stmt_0 | StmtNode | assignment | 0x4e6cdc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4e6ce0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4e6d14, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e6cec | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6cec | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6cec | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6cf4 | 5 |
| expr_11 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000056, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6cf4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4e6cfc | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6cfc | 8 |
| expr_17 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e6cfc | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (unique, 0x10000016, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x4e6cfc | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000036, 8), (const, 0x1e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6d00 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e6d00 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x4e6d04 | 13 |
| expr_27 | ExprNode | None (ram, 0x4e6d14, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x4e6d10 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6d10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000006, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e6d10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000006, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6d10 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000046, 8), (const, 0x1a, 8) | — | — |
| stmt_36 | StmtNode | return | 0x4e6d14 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6cdc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4e6ce0 | if ((register, 0x108, 1)) goto (ram, 0x4e6d14, 1) |  | (ram, 0x4e6d14, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4e6cec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x4e6cec | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x4e6cec | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x4e6cf4 | (unique, 0x50c00, 4) = int_right((unique, 0x10000056, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000056, 4), (const, 0x10, 4) | inferred |
| 6 | 0x4e6cf4 | (unique, 0x10000056, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000056, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x4e6cfc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x4e6cfc | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 9 | 0x4e6cfc | (unique, 0x10000036, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000036, 8) | (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 10 | 0x4e6cfc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000036, 8), (const, 0x1e, 8) | inferred |
| 11 | 0x4e6d00 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 12 | 0x4e6d00 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x4e6d04 | if ((register, 0x108, 1)) goto (ram, 0x4e6d14, 1) |  | (ram, 0x4e6d14, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4e6d10 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 15 | 0x4e6d10 | (unique, 0x10000006, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000006, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 16 | 0x4e6d10 | (unique, 0x10000046, 8) = ptradd((unique, 0x10000006, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000006, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 17 | 0x4e6d10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000046, 8), (const, 0x1a, 8) | inferred |
| 18 | 0x4e6d14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6cdc\n0x4e6ce0"]
    BB1["Block 1\n0x4e6ce4\n0x4e6d04"]
    BB2["Block 2\n0x4e6d08\n0x4e6d10"]
    BB3["Block 3\n0x4e6d14\n0x4e6d14"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6cdc | 0x4e6ce0 | 0 | 2 |
| 1 | 0x4e6ce4 | 0x4e6d04 | 1 | 2 |
| 2 | 0x4e6d08 | 0x4e6d10 | 1 | 1 |
| 3 | 0x4e6d14 | 0x4e6d14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6cdc\n0x4e6ce3"]
    BB1["Block 1\n0x4e6ce4\n0x4e6d07"]
    BB2["Block 2\n0x4e6d08\n0x4e6d13"]
    BB3["Block 3\n0x4e6d14\n0x4e6d17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6cdc | 0x4e6ce3 | 2 |
| 1 | 0x4e6ce4 | 0x4e6d07 | 9 |
| 2 | 0x4e6d08 | 0x4e6d13 | 3 |
| 3 | 0x4e6d14 | 0x4e6d17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewVal | typedef UInt16 word |
| parameter | PickUpNum | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateMoneyPerDay["UpdateMoneyPerDay"]
    UpdateMoneyPerDay_caller["UpdateMoneyPerDay"]
    UpdateMoneyPerDay_caller --> UpdateMoneyPerDay
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateMoneyPerDay` | `CPickups` | `0x3255b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b88` | — | — | DATA | No | Yes |
| `0x3255bc` | CPickups::UpdateMoneyPerDay | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x8725c0` | — | — | INDIRECTION | No | Yes |
| `0x8b77e8` | — | — | DATA | No | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

