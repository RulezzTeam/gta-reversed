# Function: `AddToCollectedPickupsArray`

> **Qualified Name:** `CPickups::AddToCollectedPickupsArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6440` |
| **Signature** | `void AddToCollectedPickupsArray(int32 ArrayIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4e6440` .. `0x4e6487` |

## Function Metadata

**Comment:**

pickups.cpp:4181
DWARF DIE: 5c22cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6440
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void AddToCollectedPickupsArray(int32 ArrayIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:4181
   DWARF DIE: 5c22cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPickups::AddToCollectedPickupsArray(int32 ArrayIndex)

{
  UInt16 UVar1;
  
                    /* Unresolved local var: Int32 UniqueIndex@[???] */
  aPickUpsCollected[CollectedPickUpIndex] =
       ArrayIndex | (uint)aPickUps[ArrayIndex].ReferenceIndex << 0x10;
  UVar1 = 0;
  if ((ushort)(CollectedPickUpIndex + 1) < 0x14) {
    UVar1 = CollectedPickUpIndex + 1;
  }
  CollectedPickUpIndex = UVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6458` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e645c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xa974bc, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4e6460` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x4e6460` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e6460` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4e6460` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002d, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e6468` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xa974bc, 2), (const, 0x1, 2)` | Integer addition |
| 7 | `0x4e6470` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 8 | `0x4e6470` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 9 | `0x4e6470` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4e6478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 11 | `0x4e6478` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e6478` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000015, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4e647c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x1000003d, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 14 | `0x4e647c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4e647c` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x4e647c` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x3c500, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4e647c` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(ram, 0xa974bc, 2), (const, 0x1, 2)` | Integer addition |
| 18 | `0x4e647c` | **CAST** | `(unique, 0x1000003d, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 19 | `0x4e6480` | **COPY** | `(ram, 0xa974bc, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 20 | `0x4e6484` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x4e6484` | **COPY** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x3c500, 2) | ? | — | 57 | 86 | 29 |
| UVar1 | (unique, 0x3c500, 2) | ? | — | 84 | 86 | 2 |
| UVar1 | (unique, 0x3c500, 2) | ? | — | 86 | 89 | 3 |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 8 | 30 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (unique, 0x3c500, 2) | 0x4e647c | COPY@0x4e6480 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6440 | — |
| block_1 | BlockNode | B1 | 0x4e647c | — |
| block_2 | BlockNode | B2 | 0x4e647c | — |
| stmt_0 | StmtNode | assignment | 0x4e6458 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e645c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xa974bc, 2) | — | — |
| stmt_4 | StmtNode | load | 0x4e6460 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6460 | 3 |
| expr_7 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6460 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000005, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6460 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002d, 8), (const, 0x1e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6468 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 2) (ram, 0xa974bc, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6470 | 7 |
| expr_15 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6470 | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e6470 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | store | 0x4e6478 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6478 | 11 |
| expr_23 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e6478 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000015, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4e647c | 13 |
| expr_27 | ExprNode | (unique, 0x3600, 1) (unique, 0x1000003d, 2), (const, 0x14, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x4e647c | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e647c | 15 |
| expr_31 | ExprNode | (unique, 0x3c500, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e647c | 16 |
| expr_33 | ExprNode | (unique, 0x3c500, 2) (unique, 0x3c500, 2), (unique, 0x3c500, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e647c | 17 |
| expr_35 | ExprNode | (unique, 0x3c500, 2) (ram, 0xa974bc, 2), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e647c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003d, 2) (unique, 0x22f00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e6480 | 19 |
| expr_39 | ExprNode | (ram, 0xa974bc, 2) (unique, 0x3c500, 2) | — | — |
| stmt_40 | StmtNode | return | 0x4e6484 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e6484 | 21 |
| expr_43 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6458 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4e645c | (register, 0x4048, 8) = int_zext((ram, 0xa974bc, 2)) | (register, 0x4048, 8) | (ram, 0xa974bc, 2) | inferred |
| 2 | 0x4e6460 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x4e6460 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 4 | 0x4e6460 | (unique, 0x1000002d, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 5 | 0x4e6460 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002d, 8), (const, 0x1e, 8) | inferred |
| 6 | 0x4e6468 | (unique, 0x22f00, 2) = (ram, 0xa974bc, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xa974bc, 2), (const, 0x1, 2) | exact |
| 7 | 0x4e6470 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 8 | 0x4e6470 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 9 | 0x4e6470 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x4e6478 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 11 | 0x4e6478 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 12 | 0x4e6478 | (unique, 0xe300, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000015, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4e647c | (unique, 0x3600, 1) = int_less((unique, 0x1000003d, 2), (const, 0x14, 2)) | (unique, 0x3600, 1) | (unique, 0x1000003d, 2), (const, 0x14, 2) | inferred |
| 14 | 0x4e647c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 15 | 0x4e647c | (unique, 0x3c500, 2) = copy((const, 0x0, 2)) | (unique, 0x3c500, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x4e647c | (unique, 0x3c500, 2) = phi((unique, 0x3c500, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x3c500, 2), (unique, 0x3c500, 2) | inferred |
| 17 | 0x4e647c | (unique, 0x3c500, 2) = (ram, 0xa974bc, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (ram, 0xa974bc, 2), (const, 0x1, 2) | exact |
| 18 | 0x4e647c | (unique, 0x1000003d, 2) = cast((unique, 0x22f00, 2)) | (unique, 0x1000003d, 2) | (unique, 0x22f00, 2) | inferred |
| 19 | 0x4e6480 | (ram, 0xa974bc, 2) = copy((unique, 0x3c500, 2)) | (ram, 0xa974bc, 2) | (unique, 0x3c500, 2) | inferred |
| 20 | 0x4e6484 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x4e6484 | (ram, 0xa974bc, 2) = copy((ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6440\n0x4e647c"]
    BB1["Block 1\n0x4e647c\n0x4e647c"]
    BB2["Block 2\n0x4e647c\n0x4e6484"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6440 | 0x4e647c | 0 | 2 |
| 1 | 0x4e647c | 0x4e647c | 1 | 1 |
| 2 | 0x4e647c | 0x4e6484 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6440\n0x4e6487"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6440 | 0x4e6487 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872568` | — | — | INDIRECTION | No | Yes |
| `0x8b7678` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPickups::AddToCollectedPickupsArray | CPickups | DATA | Yes | Yes |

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

