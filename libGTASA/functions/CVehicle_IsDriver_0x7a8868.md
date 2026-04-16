# Function: `IsDriver`

> **Qualified Name:** `CVehicle::IsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8868` |
| **Signature** | `bool IsDriver(CVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7a8868` .. `0x7a8883` |

## Function Metadata

**Comment:**

Vehicle.cpp:2761
DWARF DIE: 11c1c67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsDriver(CVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8868
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool IsDriver(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2761
   DWARF DIE: 11c1c67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsDriver(CVehicle * this, CPed * pPed) */

bool __thiscall CVehicle::IsDriver(CVehicle *this,CPed *pPed)

{
  if (pPed != (CPed *)0x0) {
    return this->pDriver == pPed;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8868` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7a8868` | **CBRANCH** | `` | `(ram, 0x7a887c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a886c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7a886c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 5 | `0x7a8878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x7a8878` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 7 | `0x7a8880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x7a8880` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 0 | 8 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8868 | — |
| block_1 | BlockNode | B1 | 0x7a887c | — |
| block_2 | BlockNode | B2 | 0x7a886c | — |
| stmt_0 | StmtNode | assignment | 0x7a8868 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7a8868 | 1 |
| expr_3 | ExprNode | None (ram, 0x7a887c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7a886c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a886c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8870 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7a8878 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8878 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | return | 0x7a8880 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8880 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8868 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7a8868 | if ((unique, 0x31600, 1)) goto (ram, 0x7a887c, 1) |  | (ram, 0x7a887c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7a886c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7a886c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 4 | 0x7a8870 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x7a8878 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x7a8878 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 7 | 0x7a8880 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x7a8880 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8868\n0x7a8868"]
    BB1["Block 1\n0x7a887c\n0x7a8880"]
    BB2["Block 2\n0x7a886c\n0x7a8878"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8868 | 0x7a8868 | 0 | 2 |
| 1 | 0x7a887c | 0x7a8880 | 1 | 0 |
| 2 | 0x7a886c | 0x7a8878 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8868\n0x7a886b"]
    BB1["Block 1\n0x7a886c\n0x7a887b"]
    BB2["Block 2\n0x7a887c\n0x7a8883"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8868 | 0x7a886b | 1 |
| 1 | 0x7a886c | 0x7a887b | 4 |
| 2 | 0x7a887c | 0x7a8883 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDriver["IsDriver"]
    IsDriver_caller["IsDriver"]
    IsDriver_caller --> IsDriver
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsDriver` | `CVehicle` | `0x323c90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ef8` | — | — | DATA | No | Yes |
| `0x323c9c` | CVehicle::IsDriver | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858c8` | — | — | INDIRECTION | No | Yes |
| `0x906bd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7a887c` | CVehicle::IsDriver | CVehicle::IsDriver | CVehicle | CONDITIONAL_JUMP | No | Yes |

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
