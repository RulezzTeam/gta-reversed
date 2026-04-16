# Function: `RemoveUpgrade`

> **Qualified Name:** `CVehicle::RemoveUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0cb4` |
| **Signature** | `void RemoveUpgrade(CVehicle * this, int32 upgrade)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7b0cb4` .. `0x7b0cc7` |

## Function Metadata

**Comment:**

Vehicle.cpp:8226
DWARF DIE: 11ccfa6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveUpgrade(CVehicle * this, int32 upgrade)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0cb4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RemoveUpgrade(CVehicle * this, int32 upgrade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8226
   DWARF DIE: 11ccfa6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveUpgrade(CVehicle * this, int32 upgrade) */

void __thiscall CVehicle::RemoveUpgrade(CVehicle *this,int32 upgrade)

{
  RpClumpForAllAtomics
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,RemoveUpgradeCB,
             (void *)(long)upgrade);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0cb4` | **INT_SEXT** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7b0cb4` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 2 | `0x7b0cbc` | **LOAD** | `(unique, 0x10000041, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7b0cbc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b0cbc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b0cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b0cbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 7 | `0x7b0cc4` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 8 | `0x7b0cc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7b0cc4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7b0cc8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| upgrade | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| upgrade | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0cb4 | — |
| stmt_0 | StmtNode | assignment | 0x7b0cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0cb4 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x10000039, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7b0cbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000041, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b0cbc | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b0cbc | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b0cbc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b0cbc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000041, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7b0cc4 | 7 |
| expr_15 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_16 | StmtNode | return | 0x7b0cc4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b0cc4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7b0cc8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0cb4 | (unique, 0x10000039, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000039, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7b0cb4 | (register, 0x4010, 8) = cast((unique, 0x10000039, 8)) | (register, 0x4010, 8) | (unique, 0x10000039, 8) | inferred |
| 2 | 0x7b0cbc | (unique, 0x10000041, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000041, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7b0cbc | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b0cbc | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b0cbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x20, 8) | inferred |
| 6 | 0x7b0cbc | (register, 0x4000, 8) = cast((unique, 0x10000041, 8)) | (register, 0x4000, 8) | (unique, 0x10000041, 8) | inferred |
| 7 | 0x7b0cc4 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4010, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 8 | 0x7b0cc4 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7b0cc4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0cc8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7b0cc8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0cb4\n0x7b0cc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0cb4 | 0x7b0cc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0cb4\n0x7b0cc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0cb4 | 0x7b0cc7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | upgrade | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveUpgrade["RemoveUpgrade"]
    RemoveUpgrade_caller["RemoveUpgrade"]
    RemoveUpgrade_caller --> RemoveUpgrade
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RemoveUpgrade -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveUpgrade` | `CVehicle` | `0x3210f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7b0cc4` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941928` | — | — | DATA | No | Yes |
| `0x3210fc` | CVehicle::RemoveUpgrade | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885ae0` | — | — | INDIRECTION | No | Yes |
| `0x907538` | — | — | DATA | No | Yes |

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
