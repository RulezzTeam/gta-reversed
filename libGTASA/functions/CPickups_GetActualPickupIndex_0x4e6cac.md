# Function: `GetActualPickupIndex`

> **Qualified Name:** `CPickups::GetActualPickupIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6cac` |
| **Signature** | `int32 GetActualPickupIndex(int32 Index)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4e6cac` .. `0x4e6cdb` |

## Function Metadata

**Comment:**

pickups.cpp:4235
DWARF DIE: 5c288f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6cac
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: int32 GetActualPickupIndex(int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:4235
   DWARF DIE: 5c288f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CPickups::GetActualPickupIndex(int32 Index)

{
  uint uVar1;
  
                    /* Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisPickup@[???] */
  uVar1 = Index;
  if ((Index != -1) &&
     (uVar1 = Index & 0xffff, (uint)Index >> 0x10 != (uint)aPickUps[uVar1].ReferenceIndex)) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4e6cb0` | **CBRANCH** | `` | `(ram, 0x4e6cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4e6cb0` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4e6cbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 4 | `0x4e6cc4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4e6cc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x4e6cc8` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e6cc8` | **PTRADD** | `(unique, 0x1000001e, 8)` | `(unique, 0x10000006, 8), (unique, 0x83300, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4e6cc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001e, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e6ccc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000032, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x4e6ccc` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 11 | `0x4e6cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 12 | `0x4e6cd0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4e6cd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e6cd4` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x4e6cd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x4e6cd8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 17 | `0x4e6cd8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000002e, 4), (unique, 0x24300, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Index | (register, 0x4000, 4) | ? | — | 5 | 97 | 92 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 14 | 84 | 70 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 38 | 84 | 46 |
| uVar1 | (unique, 0x1000002e, 4) | ? | — | 84 | 96 | 12 |
| uVar1 | (register, 0x4000, 4) | ? | — | 69 | 84 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Index | typedef int32 sdword | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x4e6cd8 | COPY@0x4e6cd8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6cac | — |
| block_1 | BlockNode | B1 | 0x4e6cb4 | — |
| block_2 | BlockNode | B2 | 0x4e6cd4 | — |
| block_3 | BlockNode | B3 | 0x4e6cd8 | — |
| stmt_0 | StmtNode | assignment | 0x4e6cac | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4e6cb0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4e6cd8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e6cb0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6cbc | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6cc4 | 4 |
| expr_9 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4e6cc8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6cc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000006, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6cc8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x10000006, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6cc8 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001e, 8), (const, 0x1e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e6ccc | 9 |
| expr_19 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000032, 4), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e6ccc | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6cd0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e6cd0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x4e6cd4 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e6cd4 | 14 |
| expr_29 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | return | 0x4e6cd8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e6cd8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6cd8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x1000002e, 4), (unique, 0x24300, 4), (unique,... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6cac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4e6cb0 | if ((register, 0x108, 1)) goto (ram, 0x4e6cd8, 1) |  | (ram, 0x4e6cd8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4e6cb0 | (unique, 0x1000002e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000002e, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x4e6cbc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 4 | 0x4e6cc4 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x4e6cc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x4e6cc8 | (unique, 0x10000006, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000006, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 7 | 0x4e6cc8 | (unique, 0x1000001e, 8) = ptradd((unique, 0x10000006, 8), (unique, 0x83300, 8), (const, 0x24, 8)) | (unique, 0x1000001e, 8) | (unique, 0x10000006, 8), (unique, 0x83300, 8), (const, 0x24, 8) | inferred |
| 8 | 0x4e6cc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001e, 8), (const, 0x1e, 8) | inferred |
| 9 | 0x4e6ccc | (unique, 0x50c00, 4) = int_right((unique, 0x10000032, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000032, 4), (const, 0x10, 4) | inferred |
| 10 | 0x4e6ccc | (unique, 0x10000032, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000032, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x4e6cd0 | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x4e6cd0 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x4e6cd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4e6cd4 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x4e6cd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x4e6cd8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x4e6cd8 | (register, 0x4000, 4) = phi((unique, 0x1000002e, 4), (unique, 0x24300, 4), (unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x1000002e, 4), (unique, 0x24300, 4), (unique, 0x3cc00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6cac\n0x4e6cb0"]
    BB1["Block 1\n0x4e6cb4\n0x4e6cd4"]
    BB2["Block 2\n0x4e6cd4\n0x4e6cd4"]
    BB3["Block 3\n0x4e6cd8\n0x4e6cd8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6cac | 0x4e6cb0 | 0 | 2 |
| 1 | 0x4e6cb4 | 0x4e6cd4 | 1 | 2 |
| 2 | 0x4e6cd4 | 0x4e6cd4 | 1 | 1 |
| 3 | 0x4e6cd8 | 0x4e6cd8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6cac\n0x4e6cb3"]
    BB1["Block 1\n0x4e6cb4\n0x4e6cd7"]
    BB2["Block 2\n0x4e6cd8\n0x4e6cdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6cac | 0x4e6cb3 | 2 |
| 1 | 0x4e6cb4 | 0x4e6cd7 | 9 |
| 2 | 0x4e6cd8 | 0x4e6cdb | 1 |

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
| parameter | Index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetActualPickupIndex["GetActualPickupIndex"]
    GetActualPickupIndex_caller["GetActualPickupIndex"]
    GetActualPickupIndex_caller --> GetActualPickupIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetActualPickupIndex` | `CPickups` | `0x31b5c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb90` | — | — | DATA | No | Yes |
| `0x31b5cc` | CPickups::GetActualPickupIndex | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x8725b8` | — | — | INDIRECTION | No | Yes |
| `0x8b77d0` | — | — | DATA | No | Yes |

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

