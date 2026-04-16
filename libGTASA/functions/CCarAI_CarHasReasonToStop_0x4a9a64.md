# Function: `CarHasReasonToStop`

> **Qualified Name:** `CCarAI::CarHasReasonToStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9a64` |
| **Signature** | `void CarHasReasonToStop(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x4a9a64` .. `0x4a9a77` |

## Function Metadata

**Comment:**

carai.cpp:1429
DWARF DIE: 4d7e4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a9a64
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void CarHasReasonToStop(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1429
   DWARF DIE: 4d7e4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarAI::CarHasReasonToStop(CVehicle *pVehicle)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (pVehicle->AutoPilot).LastTimeNotStuck = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1 | `0x4a9a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4a9a70` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a9a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a9a74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x4a9a74` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a9a64 | — |
| stmt_0 | StmtNode | store | 0x4a9a70 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a9a70 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a9a70 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a9a70 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | return | 0x4a9a74 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a9a74 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a9a70 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 1 | 0x4a9a70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7, 4) | inferred |
| 2 | 0x4a9a70 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4a9a70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x4a9a74 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x4a9a74 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9a64\n0x4a9a74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9a64 | 0x4a9a74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9a64\n0x4a9a77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a9a64 | 0x4a9a77 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CarHasReasonToStop["CarHasReasonToStop"]
    CarHasReasonToStop_caller["CarHasReasonToStop"]
    CarHasReasonToStop_caller --> CarHasReasonToStop
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarHasReasonToStop` | `CCarAI` | `0x32de20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947fc0` | — | — | DATA | No | Yes |
| `0x32de2c` | CCarAI::CarHasReasonToStop | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x8711e0` | — | — | INDIRECTION | No | Yes |
| `0x8b20f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCarAI::CarHasReasonToStop | CCarAI | DATA | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

