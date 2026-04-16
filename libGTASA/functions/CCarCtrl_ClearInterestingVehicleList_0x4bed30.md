# Function: `ClearInterestingVehicleList`

> **Qualified Name:** `CCarCtrl::ClearInterestingVehicleList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bed30` |
| **Signature** | `void ClearInterestingVehicleList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4bed30` .. `0x4bed3f` |

## Function Metadata

**Comment:**

carctrl.cpp:11771
DWARF DIE: 5034f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bed30
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void ClearInterestingVehicleList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11771
   DWARF DIE: 5034f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::ClearInterestingVehicleList(void)

{
                    /* Unresolved local var: Int16 C@[???] */
  apCarsToKeep[0] = (CVehicle *)0x0;
  apCarsToKeep[1] = (CVehicle *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bed38` | **COPY** | `(ram, 0xa76860, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4bed38` | **COPY** | `(ram, 0xa76868, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4bed3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x4bed3c` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 4 | `0x4bed3c` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bed30 | — |
| stmt_0 | StmtNode | assignment | 0x4bed38 | 0 |
| expr_1 | ExprNode | (ram, 0xa76860, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bed38 | 1 |
| expr_3 | ExprNode | (ram, 0xa76868, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4bed3c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bed3c | 3 |
| expr_7 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bed3c | 4 |
| expr_9 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bed38 | (ram, 0xa76860, 8) = copy((const, 0x0, 8)) | (ram, 0xa76860, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4bed38 | (ram, 0xa76868, 8) = copy((const, 0x0, 8)) | (ram, 0xa76868, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4bed3c | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x4bed3c | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 4 | 0x4bed3c | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4bed30\n0x4bed3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bed30 | 0x4bed3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4bed30\n0x4bed3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bed30 | 0x4bed3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearInterestingVehicleList["ClearInterestingVehicleList"]
    ClearInterestingVehicleList_caller["ClearInterestingVehicleList"]
    ClearInterestingVehicleList_caller --> ClearInterestingVehicleList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearInterestingVehicleList` | `CCarCtrl` | `0x32ec40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486d0` | — | — | DATA | No | Yes |
| `0x32ec4c` | CCarCtrl::ClearInterestingVehicleList | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8715a8` | — | — | INDIRECTION | No | Yes |
| `0x8b3600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCarCtrl::ClearInterestingVehicleList | CCarCtrl | DATA | Yes | Yes |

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

