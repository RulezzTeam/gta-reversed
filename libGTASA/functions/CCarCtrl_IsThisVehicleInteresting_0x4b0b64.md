# Function: `IsThisVehicleInteresting`

> **Qualified Name:** `CCarCtrl::IsThisVehicleInteresting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0b64` |
| **Signature** | `UInt8 IsThisVehicleInteresting(CVehicle * pVeh)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4b0b64` .. `0x4b0b87` |

## Function Metadata

**Comment:**

carctrl.cpp:11740
DWARF DIE: 4f1b78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b0b64
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: UInt8 IsThisVehicleInteresting(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11740
   DWARF DIE: 4f1b78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt8 CCarCtrl::IsThisVehicleInteresting(CVehicle *pVeh)

{
                    /* Unresolved local var: Int16 C@[???] */
  return apCarsToKeep[0] == pVeh || apCarsToKeep[1] == pVeh;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b0b70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76860, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x4b0b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76868, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2 | `0x4b0b80` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3 | `0x4b0b84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4b0b84` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 5 | `0x4b0b84` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 6 | `0x4b0b84` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 13 | 23 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b0b64 | — |
| stmt_0 | StmtNode | assignment | 0x4b0b70 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa76860, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b0b78 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa76868, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b0b80 | 2 |
| expr_5 | ExprNode | (unique, 0x5a100, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | return | 0x4b0b84 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b0b84 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b0b84 | 5 |
| expr_11 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b0b84 | 6 |
| expr_13 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b0b70 | (register, 0x108, 1) = int_equal((ram, 0xa76860, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa76860, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4b0b78 | (register, 0x108, 1) = int_equal((ram, 0xa76868, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa76868, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x4b0b80 | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4b0b84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4b0b84 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 5 | 0x4b0b84 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 6 | 0x4b0b84 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0b64\n0x4b0b84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0b64 | 0x4b0b84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0b64\n0x4b0b87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b0b64 | 0x4b0b87 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsThisVehicleInteresting["IsThisVehicleInteresting"]
    IsThisVehicleInteresting_caller["IsThisVehicleInteresting"]
    IsThisVehicleInteresting_caller --> IsThisVehicleInteresting
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsThisVehicleInteresting` | `CCarCtrl` | `0x3252e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a20` | — | — | DATA | No | Yes |
| `0x3252ec` | CCarCtrl::IsThisVehicleInteresting | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871320` | — | — | INDIRECTION | No | Yes |
| `0x8b2720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCarCtrl::IsThisVehicleInteresting | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

