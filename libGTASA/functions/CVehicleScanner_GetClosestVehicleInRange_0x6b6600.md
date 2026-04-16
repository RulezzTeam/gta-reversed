# Function: `GetClosestVehicleInRange`

> **Qualified Name:** `CVehicleScanner::GetClosestVehicleInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6600` |
| **Signature** | `CVehicle * GetClosestVehicleInRange(CVehicleScanner * this)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CVehicleScanner` |
| **Class** | `CVehicleScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6b6600` .. `0x6b6607` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:544
DWARF DIE: ddbb4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVehicle * GetClosestVehicleInRange(CVehicleScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b6600
 * Qualified namespace: CVehicleScanner
 * Class / struct (namespace): CVehicleScanner
 * Signature: CVehicle * GetClosestVehicleInRange(CVehicleScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicleScanner * | CVehicleScanner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:544
   DWARF DIE: ddbb4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVehicle * GetClosestVehicleInRange(CVehicleScanner * this) */

CVehicle * __thiscall CVehicleScanner::GetClosestVehicleInRange(CVehicleScanner *this)

{
                    /* Unresolved local var: CEntity * p@[???] */
  return (CVehicle *)(this->super_CEntityScanner).m_pClosestEntity;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b6600` | **LOAD** | `(unique, 0x10000018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b6600` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b6600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b6600` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 4 | `0x6b6604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleScanner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CVehicleScanner * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b6600 | — |
| stmt_0 | StmtNode | load | 0x6b6600 | 0 |
| expr_1 | ExprNode | (unique, 0x10000018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b6600 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b6600 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b6600 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000018, 8) | — | — |
| stmt_8 | StmtNode | return | 0x6b6604 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b6600 | (unique, 0x10000018, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b6600 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b6600 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x90, 8) | inferred |
| 3 | 0x6b6600 | (register, 0x4000, 8) = cast((unique, 0x10000018, 8)) | (register, 0x4000, 8) | (unique, 0x10000018, 8) | inferred |
| 4 | 0x6b6604 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6600\n0x6b6604"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6600 | 0x6b6604 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6600\n0x6b6607"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b6600 | 0x6b6607 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClosestVehicleInRange["GetClosestVehicleInRange"]
    GetClosestVehicleInRange_caller["GetClosestVehicleInRange"]
    GetClosestVehicleInRange_caller --> GetClosestVehicleInRange
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetClosestVehicleInRange` | `CVehicleScanner` | `0x32d270` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479e8` | — | — | DATA | No | Yes |
| `0x32d27c` | CVehicleScanner::GetClosestVehicleInRange | CVehicleScanner | COMPUTED_CALL | Yes | Yes |
| `0x87d8d0` | — | — | INDIRECTION | No | Yes |
| `0x8e5b38` | — | — | DATA | No | Yes |

## Class Context: `CVehicleScanner`

```mermaid
classDiagram
    class CVehicleScanner {
        CEntityScanner super_CEntityScanner
        GetClosestVehicleInRange()
        ScanForVehiclesInRange()
        GetClosestVehicleInRange()
        virtual 0x0()
        virtual ScanForEntitiesInRange()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330b8`
