# Function: `FindSwitchDistanceClose`

> **Qualified Name:** `CCarAI::FindSwitchDistanceClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6bc4` |
| **Signature** | `float FindSwitchDistanceClose(CVehicle * pVehicle)` |
| **Return Type** | `float` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4a6bc4` .. `0x4a6bcf` |

## Function Metadata

**Comment:**

carai.cpp:52
DWARF DIE: 4d00db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6bc4
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: float FindSwitchDistanceClose(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:52
   DWARF DIE: 4d00db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarAI::FindSwitchDistanceClose(CVehicle *pVehicle)

{
  float fVar1;
  
  fVar1 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6bc4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a6bc4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4a6bc4` | **PTRSUB** | `(unique, 0x10000007, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a6bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000007, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a6bc8` | **CALLOTHER** | `(unique, 0x1000001f, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x4a6bc8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| 6 | `0x4a6bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 8 | 19 | 11 |
| pVehicle | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6bc4 | — |
| stmt_0 | StmtNode | load | 0x4a6bc4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a6bc4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a6bc4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000007, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a6bc4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000007, 8), (const, 0x4d, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4a6bc8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a6bc8 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001f, 4) | — | — |
| stmt_12 | StmtNode | return | 0x4a6bcc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6bc4 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a6bc4 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 2 | 0x4a6bc4 | (unique, 0x10000007, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000007, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4a6bc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000007, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000007, 8), (const, 0x4d, 8) | inferred |
| 4 | 0x4a6bc8 | (unique, 0x1000001f, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000001f, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x4a6bc8 | (register, 0x5000, 4) = cast((unique, 0x1000001f, 4)) | (register, 0x5000, 4) | (unique, 0x1000001f, 4) | inferred |
| 6 | 0x4a6bcc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bc4\n0x4a6bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6bc4 | 0x4a6bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bc4\n0x4a6bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6bc4 | 0x4a6bcf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindSwitchDistanceClose["FindSwitchDistanceClose"]
    None_callee[""]
    FindSwitchDistanceClose -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4a6bc8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871180` | — | — | INDIRECTION | No | Yes |
| `0x8b1f30` | — | — | DATA | No | Yes |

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

