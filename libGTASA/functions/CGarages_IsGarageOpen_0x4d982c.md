# Function: `IsGarageOpen`

> **Qualified Name:** `CGarages::IsGarageOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d982c` |
| **Signature** | `bool IsGarageOpen(Int16 NumGarage)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4d982c` .. `0x4d985f` |

## Function Metadata

**Comment:**

garages.cpp:3646
DWARF DIE: 5892e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d982c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsGarageOpen(Int16 NumGarage)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3646
   DWARF DIE: 5892e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGarages::IsGarageOpen(Int16 NumGarage)

{
                    /* Unresolved local var: CGarage * pGarage@[???]
                       Begin: inline UInt8 GetState(CGarage * this) */
  if (aGarages[NumGarage].State == '\x01') {
    return true;
  }
  return aGarages[NumGarage].State == '\x04';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d9840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x4d9840` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d9840` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4d9840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d9844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6 | `0x4d9848` | **CBRANCH** | `` | `(ram, 0x4d9854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d9850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x4d9850` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x4d9854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 10 | `0x4d985c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x4d985c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumGarage | (register, 0x4000, 2) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumGarage | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d982c | — |
| block_1 | BlockNode | B1 | 0x4d9854 | — |
| block_2 | BlockNode | B2 | 0x4d984c | — |
| stmt_0 | StmtNode | assignment | 0x4d9834 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | load | 0x4d9840 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d9840 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d9840 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x4d9840 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (const, 0x51, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d9844 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4d9848 | 6 |
| expr_13 | ExprNode | None (ram, 0x4d9854, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | return | 0x4d9850 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d9850 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d9854 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_20 | StmtNode | return | 0x4d985c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d985c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d9834 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x4d9840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x4d9840 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 3 | 0x4d9840 | (unique, 0x10000021, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 4 | 0x4d9840 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (const, 0x51, 8) | inferred |
| 5 | 0x4d9844 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x4d9848 | if ((register, 0x108, 1)) goto (ram, 0x4d9854, 1) |  | (ram, 0x4d9854, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4d9850 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x4d9850 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x4d9854 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 10 | 0x4d985c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x4d985c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4d982c\n0x4d9848"]
    BB1["Block 1\n0x4d9854\n0x4d985c"]
    BB2["Block 2\n0x4d984c\n0x4d9850"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d982c | 0x4d9848 | 0 | 2 |
| 1 | 0x4d9854 | 0x4d985c | 1 | 0 |
| 2 | 0x4d984c | 0x4d9850 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4d982c\n0x4d984b"]
    BB1["Block 1\n0x4d984c\n0x4d9853"]
    BB2["Block 2\n0x4d9854\n0x4d985f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d982c | 0x4d984b | 8 |
| 1 | 0x4d984c | 0x4d9853 | 2 |
| 2 | 0x4d9854 | 0x4d985f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumGarage | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsGarageOpen["IsGarageOpen"]
    IsGarageOpen_caller["IsGarageOpen"]
    IsGarageOpen_caller --> IsGarageOpen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsGarageOpen` | `CGarages` | `0x3295b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b88` | — | — | DATA | No | Yes |
| `0x3295bc` | CGarages::IsGarageOpen | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x872068` | — | — | INDIRECTION | No | Yes |
| `0x8b6260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::IsGarageOpen | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

