# Function: `RemoveFromInterestingVehicleList`

> **Qualified Name:** `CCarCtrl::RemoveFromInterestingVehicleList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bed00` |
| **Signature** | `void RemoveFromInterestingVehicleList(CVehicle * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4bed00` .. `0x4bed2f` |

## Function Metadata

**Comment:**

carctrl.cpp:11758
DWARF DIE: 5034c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bed00
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void RemoveFromInterestingVehicleList(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11758
   DWARF DIE: 5034c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::RemoveFromInterestingVehicleList(CVehicle *pVeh)

{
                    /* Unresolved local var: Int16 C@[???] */
  if (apCarsToKeep[0] == pVeh) {
    apCarsToKeep[0] = (CVehicle *)0x0;
  }
  if (apCarsToKeep[1] != pVeh) {
    return;
  }
  apCarsToKeep[1] = (CVehicle *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bed0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76860, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x4bed10` | **CBRANCH** | `` | `(ram, 0x4bed18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4bed14` | **COPY** | `(ram, 0xa76860, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4bed18` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4bed1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76868, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4bed20` | **CBRANCH** | `` | `(ram, 0x4bed28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4bed24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4bed24` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 8 | `0x4bed24` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 9 | `0x4bed28` | **COPY** | `(ram, 0xa76868, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x4bed2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x4bed2c` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 12 | `0x4bed2c` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 9 | 25 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bed00 | — |
| block_1 | BlockNode | B1 | 0x4bed14 | — |
| block_2 | BlockNode | B2 | 0x4bed18 | — |
| block_3 | BlockNode | B3 | 0x4bed28 | — |
| block_4 | BlockNode | B4 | 0x4bed24 | — |
| stmt_0 | StmtNode | assignment | 0x4bed0c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa76860, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4bed10 | 1 |
| expr_3 | ExprNode | None (ram, 0x4bed18, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bed14 | 2 |
| expr_5 | ExprNode | (ram, 0xa76860, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bed18 | 3 |
| expr_7 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (ram, 0xa76860, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bed1c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa76868, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4bed20 | 5 |
| expr_11 | ExprNode | None (ram, 0x4bed28, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4bed24 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bed24 | 7 |
| expr_15 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bed24 | 8 |
| expr_17 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bed28 | 9 |
| expr_19 | ExprNode | (ram, 0xa76868, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x4bed2c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bed2c | 11 |
| expr_23 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bed2c | 12 |
| expr_25 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bed0c | (register, 0x108, 1) = int_equal((ram, 0xa76860, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa76860, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4bed10 | if ((register, 0x108, 1)) goto (ram, 0x4bed18, 1) |  | (ram, 0x4bed18, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4bed14 | (ram, 0xa76860, 8) = copy((const, 0x0, 8)) | (ram, 0xa76860, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4bed18 | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8) | inferred |
| 4 | 0x4bed1c | (register, 0x108, 1) = int_notequal((ram, 0xa76868, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa76868, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4bed20 | if ((register, 0x108, 1)) goto (ram, 0x4bed28, 1) |  | (ram, 0x4bed28, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4bed24 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4bed24 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 8 | 0x4bed24 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 9 | 0x4bed28 | (ram, 0xa76868, 8) = copy((const, 0x0, 8)) | (ram, 0xa76868, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x4bed2c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x4bed2c | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 12 | 0x4bed2c | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4bed00\n0x4bed10"]
    BB1["Block 1\n0x4bed14\n0x4bed14"]
    BB2["Block 2\n0x4bed18\n0x4bed20"]
    BB3["Block 3\n0x4bed28\n0x4bed2c"]
    BB4["Block 4\n0x4bed24\n0x4bed24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bed00 | 0x4bed10 | 0 | 2 |
| 1 | 0x4bed14 | 0x4bed14 | 1 | 1 |
| 2 | 0x4bed18 | 0x4bed20 | 2 | 2 |
| 3 | 0x4bed28 | 0x4bed2c | 1 | 0 |
| 4 | 0x4bed24 | 0x4bed24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4bed00\n0x4bed13"]
    BB1["Block 1\n0x4bed14\n0x4bed17"]
    BB2["Block 2\n0x4bed18\n0x4bed23"]
    BB3["Block 3\n0x4bed24\n0x4bed27"]
    BB4["Block 4\n0x4bed28\n0x4bed2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bed00 | 0x4bed13 | 5 |
| 1 | 0x4bed14 | 0x4bed17 | 1 |
| 2 | 0x4bed18 | 0x4bed23 | 3 |
| 3 | 0x4bed24 | 0x4bed27 | 1 |
| 4 | 0x4bed28 | 0x4bed2f | 2 |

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
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFromInterestingVehicleList["RemoveFromInterestingVehicleList"]
    RemoveFromInterestingVehicleList_caller["RemoveFromInterestingVehicleList"]
    RemoveFromInterestingVehicleList_caller --> RemoveFromInterestingVehicleList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveFromInterestingVehicleList` | `CCarCtrl` | `0x319a90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ddf8` | — | — | DATA | No | Yes |
| `0x319a9c` | CCarCtrl::RemoveFromInterestingVehicleList | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8715a0` | — | — | INDIRECTION | No | Yes |
| `0x8b35e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCarCtrl::RemoveFromInterestingVehicleList | CCarCtrl | DATA | Yes | Yes |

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

