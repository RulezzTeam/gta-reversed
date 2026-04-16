# Function: `ComputeQuickJackedPed`

> **Qualified Name:** `CCarEnterExit::ComputeQuickJackedPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718d20` |
| **Signature** | `CPed * ComputeQuickJackedPed(CVehicle * vehicle, int iTargetDoor)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x718d20` .. `0x718d47` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1198
DWARF DIE: f3f81e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718d20
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: CPed * ComputeQuickJackedPed(CVehicle * vehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1198
   DWARF DIE: f3f81e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPed * CCarEnterExit::ComputeQuickJackedPed(CVehicle *vehicle,int iTargetDoor)

{
                    /* Unresolved local var: CPed * pPed@[???] */
  if (iTargetDoor == 0xb) {
    return vehicle->pPassengers[1];
  }
  if (iTargetDoor == 10) {
    return vehicle->pDriver;
  }
  return (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 1 | `0x718d24` | **CBRANCH** | `` | `(ram, 0x718d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x718d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 3 | `0x718d2c` | **CBRANCH** | `` | `(ram, 0x718d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x718d30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x718d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x718d34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x718d38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x718d38` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x718d38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x718d3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x718d40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x718d44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicle | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |
| iTargetDoor | (register, 0x4008, 4) | ? | — | 5 | 16 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| iTargetDoor | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| vehicle | CVehicle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718d20 | — |
| block_1 | BlockNode | B1 | 0x718d38 | — |
| block_2 | BlockNode | B2 | 0x718d28 | — |
| block_3 | BlockNode | B3 | 0x718d40 | — |
| block_4 | BlockNode | B4 | 0x718d30 | — |
| stmt_0 | StmtNode | assignment | 0x718d20 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xb, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x718d24 | 1 |
| expr_3 | ExprNode | None (ram, 0x718d38, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x718d28 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xa, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x718d2c | 3 |
| expr_7 | ExprNode | None (ram, 0x718d40, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x718d30 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x718d30 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x718d34 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x718d38 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x718d38 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x718d38 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | return | 0x718d3c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x718d40 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x718d44 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718d20 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xb, 4) | inferred |
| 1 | 0x718d24 | if ((register, 0x108, 1)) goto (ram, 0x718d38, 1) |  | (ram, 0x718d38, 1), (register, 0x108, 1) | inferred |
| 2 | 0x718d28 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa, 4) | inferred |
| 3 | 0x718d2c | if ((register, 0x108, 1)) goto (ram, 0x718d40, 1) |  | (ram, 0x718d40, 1), (register, 0x108, 1) | inferred |
| 4 | 0x718d30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x718d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 6 | 0x718d34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x718d38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x718d38 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 9 | 0x718d38 | (unique, 0xc200, 8) = ptradd((unique, 0x10000011, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x718d3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x718d40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x718d44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x718d20\n0x718d24"]
    BB1["Block 1\n0x718d38\n0x718d3c"]
    BB2["Block 2\n0x718d28\n0x718d2c"]
    BB3["Block 3\n0x718d40\n0x718d44"]
    BB4["Block 4\n0x718d30\n0x718d34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718d20 | 0x718d24 | 0 | 2 |
| 1 | 0x718d38 | 0x718d3c | 1 | 0 |
| 2 | 0x718d28 | 0x718d2c | 1 | 2 |
| 3 | 0x718d40 | 0x718d44 | 1 | 0 |
| 4 | 0x718d30 | 0x718d34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x718d20\n0x718d27"]
    BB1["Block 1\n0x718d28\n0x718d2f"]
    BB2["Block 2\n0x718d30\n0x718d37"]
    BB3["Block 3\n0x718d38\n0x718d3f"]
    BB4["Block 4\n0x718d40\n0x718d47"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718d20 | 0x718d27 | 2 |
| 1 | 0x718d28 | 0x718d2f | 2 |
| 2 | 0x718d30 | 0x718d37 | 2 |
| 3 | 0x718d38 | 0x718d3f | 2 |
| 4 | 0x718d40 | 0x718d47 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881818` | — | — | INDIRECTION | No | Yes |
| `0x8f5b58` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

