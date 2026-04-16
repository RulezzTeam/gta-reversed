# Function: `IsDriver`

> **Qualified Name:** `CVehicle::IsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8884` |
| **Signature** | `bool IsDriver(CVehicle * this, int iModelIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7a8884` .. `0x7a88a7` |

## Function Metadata

**Comment:**

Vehicle.cpp:2778
DWARF DIE: 11c1c9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsDriver(CVehicle * this, int iModelIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8884
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool IsDriver(CVehicle * this, int iModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2778
   DWARF DIE: 11c1c9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsDriver(CVehicle * this, int iModelIndex) */

bool __thiscall CVehicle::IsDriver(CVehicle *this,int iModelIndex)

{
  if ((this->pDriver != (CPed *)0x0) &&
     ((this->pDriver->super_CPhysical).super_CEntity.m_nModelIndex == iModelIndex)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a8884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7a8888` | **CBRANCH** | `` | `(ram, 0x7a88a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a888c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7a888c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a888c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a888c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a8890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 9 | `0x7a8890` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7a8894` | **CBRANCH** | `` | `(ram, 0x7a88a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a889c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x7a889c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x7a88a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x7a88a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |
| iModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| iModelIndex | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8884 | — |
| block_1 | BlockNode | B1 | 0x7a888c | — |
| block_2 | BlockNode | B2 | 0x7a88a0 | — |
| block_3 | BlockNode | B3 | 0x7a8898 | — |
| stmt_0 | StmtNode | load | 0x7a8884 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8884 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8888 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a8888 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a88a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a888c | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a888c | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a888c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a888c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001e, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8890 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8890 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7a8894 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a88a0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | return | 0x7a889c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a889c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x7a88a4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a88a4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a8884 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x7a8888 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a8888 | if ((unique, 0x31600, 1)) goto (ram, 0x7a88a0, 1) |  | (ram, 0x7a88a0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7a888c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7a888c | (unique, 0x1000000e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a888c | (unique, 0x1000001e, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a888c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001e, 8), (const, 0x32, 8) | inferred |
| 8 | 0x7a8890 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x7a8890 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 10 | 0x7a8894 | if ((register, 0x108, 1)) goto (ram, 0x7a88a0, 1) |  | (ram, 0x7a88a0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7a889c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x7a889c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x7a88a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x7a88a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8884\n0x7a8888"]
    BB1["Block 1\n0x7a888c\n0x7a8894"]
    BB2["Block 2\n0x7a88a0\n0x7a88a4"]
    BB3["Block 3\n0x7a8898\n0x7a889c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8884 | 0x7a8888 | 0 | 2 |
| 1 | 0x7a888c | 0x7a8894 | 1 | 2 |
| 2 | 0x7a88a0 | 0x7a88a4 | 2 | 0 |
| 3 | 0x7a8898 | 0x7a889c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8884\n0x7a888b"]
    BB1["Block 1\n0x7a888c\n0x7a8897"]
    BB2["Block 2\n0x7a8898\n0x7a889f"]
    BB3["Block 3\n0x7a88a0\n0x7a88a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8884 | 0x7a888b | 2 |
| 1 | 0x7a888c | 0x7a8897 | 3 |
| 2 | 0x7a8898 | 0x7a889f | 2 |
| 3 | 0x7a88a0 | 0x7a88a7 | 2 |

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
| parameter | iModelIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8858d0` | — | — | INDIRECTION | No | Yes |
| `0x906be8` | — | — | DATA | No | Yes |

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
