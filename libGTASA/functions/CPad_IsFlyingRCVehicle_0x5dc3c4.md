# Function: `IsFlyingRCVehicle`

> **Qualified Name:** `CPad::IsFlyingRCVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc3c4` |
| **Signature** | `bool IsFlyingRCVehicle(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5dc3c4` .. `0x5dc3f3` |

## Function Metadata

**Comment:**

Pad.cpp:2006
DWARF DIE: a11bcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsFlyingRCVehicle(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dc3c4
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool IsFlyingRCVehicle(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2006
   DWARF DIE: a11bcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsFlyingRCVehicle(CPad * this) */

bool __thiscall CPad::IsFlyingRCVehicle(CPad *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int nVehicleType@[???] */
  if ((CWorld::Players[0].pRemoteVehicle != (CVehicle *)0x0) &&
     ((CWorld::Players[0].pRemoteVehicle)->m_vehicleType - 3U < 2)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc3d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5dc3d0` | **CBRANCH** | `` | `(ram, 0x5dc3e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5dc3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5dc3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcdc818, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5dc3d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 5 | `0x5dc3dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 6 | `0x5dc3e0` | **CBRANCH** | `` | `(ram, 0x5dc3ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5dc3e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5dc3e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x5dc3e8` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 10 | `0x5dc3f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x5dc3f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x5dc3f0` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dc3c4 | — |
| block_1 | BlockNode | B1 | 0x5dc3d4 | — |
| block_2 | BlockNode | B2 | 0x5dc3ec | — |
| block_3 | BlockNode | B3 | 0x5dc3e4 | — |
| stmt_0 | StmtNode | assignment | 0x5dc3d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc818, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5dc3d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5dc3e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5dc3d4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dc3d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcdc818, 8), (const, 0x738, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dc3d8 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dc3dc | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5dc3e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x5dc3ec, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5dc3e8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dc3e8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dc3e8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5dc3f0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dc3f0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dc3f0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dc3d0 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5dc3d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc3e4, 1) |  | (ram, 0x5dc3e4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5dc3d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5dc3d4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (ram, 0xcdc818, 8), (const, 0x738, 8) | inferred |
| 4 | 0x5dc3d8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 5 | 0x5dc3dc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 6 | 0x5dc3e0 | if ((register, 0x105, 1)) goto (ram, 0x5dc3ec, 1) |  | (ram, 0x5dc3ec, 1), (register, 0x105, 1) | inferred |
| 7 | 0x5dc3e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5dc3e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x5dc3e8 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 10 | 0x5dc3f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x5dc3f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x5dc3f0 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc3c4\n0x5dc3d0"]
    BB1["Block 1\n0x5dc3d4\n0x5dc3e0"]
    BB2["Block 2\n0x5dc3ec\n0x5dc3f0"]
    BB3["Block 3\n0x5dc3e4\n0x5dc3e8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc3c4 | 0x5dc3d0 | 0 | 2 |
| 1 | 0x5dc3d4 | 0x5dc3e0 | 1 | 2 |
| 2 | 0x5dc3ec | 0x5dc3f0 | 1 | 0 |
| 3 | 0x5dc3e4 | 0x5dc3e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc3c4\n0x5dc3d3"]
    BB1["Block 1\n0x5dc3d4\n0x5dc3e3"]
    BB2["Block 2\n0x5dc3e4\n0x5dc3eb"]
    BB3["Block 3\n0x5dc3ec\n0x5dc3f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dc3c4 | 0x5dc3d3 | 4 |
| 1 | 0x5dc3d4 | 0x5dc3e3 | 4 |
| 2 | 0x5dc3e4 | 0x5dc3eb | 2 |
| 3 | 0x5dc3ec | 0x5dc3f3 | 2 |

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
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFlyingRCVehicle["IsFlyingRCVehicle"]
    IsFlyingRCVehicle_caller["IsFlyingRCVehicle"]
    IsFlyingRCVehicle_caller --> IsFlyingRCVehicle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFlyingRCVehicle` | `CPad` | `0x3209c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941590` | — | — | DATA | No | Yes |
| `0x3209cc` | CPad::IsFlyingRCVehicle | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878a88` | — | — | INDIRECTION | No | Yes |
| `0x8d0ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPad::IsFlyingRCVehicle | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

