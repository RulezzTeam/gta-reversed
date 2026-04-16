# Function: `GetUniquePickupIndex`

> **Qualified Name:** `CPickups::GetUniquePickupIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e73c8` |
| **Signature** | `int32 GetUniquePickupIndex(int32 ArrayIndex)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4e73c8` .. `0x4e73e3` |

## Function Metadata

**Comment:**

pickups.cpp:4218
DWARF DIE: 5c2e79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e73c8
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: int32 GetUniquePickupIndex(int32 ArrayIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:4218
   DWARF DIE: 5c2e79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CPickups::GetUniquePickupIndex(int32 ArrayIndex)

{
                    /* Unresolved local var: int32 UniqueId@[???] */
  return ArrayIndex | (uint)aPickUps[ArrayIndex].ReferenceIndex << 0x10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e73d4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e73d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x4e73d8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e73d8` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4e73d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000018, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e73dc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 6 | `0x4e73dc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 7 | `0x4e73dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4e73e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x4e73e0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 4 | 12 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e73c8 | — |
| stmt_0 | StmtNode | assignment | 0x4e73d4 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4e73d8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e73d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e73d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x4e73d8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000018, 8), (const, 0x1e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e73dc | 5 |
| expr_11 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e73dc | 6 |
| expr_13 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e73dc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | return | 0x4e73e0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e73e0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e73d4 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4e73d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x4e73d8 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 3 | 0x4e73d8 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 4 | 0x4e73d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000018, 8), (const, 0x1e, 8) | inferred |
| 5 | 0x4e73dc | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 6 | 0x4e73dc | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 7 | 0x4e73dc | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x4e73e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x4e73e0 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e73c8\n0x4e73e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e73c8 | 0x4e73e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e73c8\n0x4e73e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e73c8 | 0x4e73e3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef int32 sdword |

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
| `0x872600` | — | — | INDIRECTION | No | Yes |
| `0x8b78f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPickups::GetUniquePickupIndex | CPickups | DATA | Yes | Yes |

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

