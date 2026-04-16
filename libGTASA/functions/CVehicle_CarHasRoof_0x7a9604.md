# Function: `CarHasRoof`

> **Qualified Name:** `CVehicle::CarHasRoof`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9604` |
| **Signature** | `bool8 CarHasRoof(CVehicle * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7a9604` .. `0x7a962f` |

## Function Metadata

**Comment:**

Vehicle.cpp:3520
DWARF DIE: 11c325c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 CarHasRoof(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a9604
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool8 CarHasRoof(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3520
   DWARF DIE: 11c325c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 CarHasRoof(CVehicle * this) */

bool8 __thiscall CVehicle::CarHasRoof(CVehicle *this)

{
  if (((*(byte *)((long)&this->pHandling->mFlags + 1) >> 3 & 1) != 0) && (this->m_comp1 != '\0')) {
    return this->m_comp2 == '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a9604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a9608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7a9608` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a9608` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x1, 8)` | Integer addition |
| 5 | `0x7a9608` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 6 | `0x7a9608` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 7 | `0x7a960c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000005, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x7a960c` | **CBRANCH** | `` | `(ram, 0x7a9628, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7a960c` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x7a960c` | **INT_AND** | `(unique, 0x10000005, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x7a9610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x7a9610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x578, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a9614` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x7a9614` | **CBRANCH** | `` | `(ram, 0x7a9628, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a9618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7a9618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x579, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a961c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x7a9624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x7a9624` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 20 | `0x7a962c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x7a962c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 55 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a9604 | — |
| block_1 | BlockNode | B1 | 0x7a9610 | — |
| block_2 | BlockNode | B2 | 0x7a9628 | — |
| block_3 | BlockNode | B3 | 0x7a9618 | — |
| stmt_0 | StmtNode | load | 0x7a9604 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a9604 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7a9608 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a9608 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a9608 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a9608 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a9608 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a960c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000005, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7a960c | 8 |
| expr_17 | ExprNode | None (ram, 0x7a9628, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a960c | 9 |
| expr_19 | ExprNode | (unique, 0x10000004, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a960c | 10 |
| expr_21 | ExprNode | (unique, 0x10000005, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7a9610 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a9610 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x578, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a9614 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7a9614 | 14 |
| expr_29 | ExprNode | None (ram, 0x7a9628, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7a9618 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a9618 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x579, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a961c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | return | 0x7a9624 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a9624 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | return | 0x7a962c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a962c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a9604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a9604 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 2 | 0x7a9608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7a9608 | (unique, 0x10000010, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 4 | 0x7a9608 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x1, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x1, 8) | exact |
| 5 | 0x7a9608 | (unique, 0x10000030, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000010, 8) | inferred |
| 6 | 0x7a9608 | (unique, 0xbc00, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8) | inferred |
| 7 | 0x7a960c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000005, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000005, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7a960c | if ((unique, 0x30c00, 1)) goto (ram, 0x7a9628, 1) |  | (ram, 0x7a9628, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x7a960c | (unique, 0x10000004, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000004, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 10 | 0x7a960c | (unique, 0x10000005, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x10000005, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 11 | 0x7a9610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x7a9610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x578, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x578, 8) | inferred |
| 13 | 0x7a9614 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x7a9614 | if ((unique, 0x31500, 1)) goto (ram, 0x7a9628, 1) |  | (ram, 0x7a9628, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x7a9618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7a9618 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x579, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x579, 8) | inferred |
| 17 | 0x7a961c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x7a9624 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x7a9624 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 20 | 0x7a962c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x7a962c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9604\n0x7a960c"]
    BB1["Block 1\n0x7a9610\n0x7a9614"]
    BB2["Block 2\n0x7a9628\n0x7a962c"]
    BB3["Block 3\n0x7a9618\n0x7a9624"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9604 | 0x7a960c | 0 | 2 |
| 1 | 0x7a9610 | 0x7a9614 | 1 | 2 |
| 2 | 0x7a9628 | 0x7a962c | 2 | 0 |
| 3 | 0x7a9618 | 0x7a9624 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9604\n0x7a960f"]
    BB1["Block 1\n0x7a9610\n0x7a9617"]
    BB2["Block 2\n0x7a9618\n0x7a9627"]
    BB3["Block 3\n0x7a9628\n0x7a962f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a9604 | 0x7a960f | 3 |
| 1 | 0x7a9610 | 0x7a9617 | 2 |
| 2 | 0x7a9618 | 0x7a9627 | 4 |
| 3 | 0x7a9628 | 0x7a962f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CarHasRoof["CarHasRoof"]
    CarHasRoof_caller["CarHasRoof"]
    CarHasRoof_caller --> CarHasRoof
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarHasRoof` | `CVehicle` | `0x3215d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b98` | — | — | DATA | No | Yes |
| `0x3215dc` | CVehicle::CarHasRoof | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885988` | — | — | INDIRECTION | No | Yes |
| `0x906e70` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
