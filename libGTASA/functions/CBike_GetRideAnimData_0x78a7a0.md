# Function: `GetRideAnimData`

> **Qualified Name:** `CBike::GetRideAnimData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a7a0` |
| **Signature** | `CRideAnimData * GetRideAnimData(CBike * this)` |
| **Return Type** | `CRideAnimData *` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x78a7a0` .. `0x78a7a7` |

## Function Metadata

**Comment:**

Bike.h:159
DWARF DIE: 10f8a0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRideAnimData * GetRideAnimData(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a7a0
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: CRideAnimData * GetRideAnimData(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.h:159
   DWARF DIE: 10f8a0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRideAnimData * GetRideAnimData(CBike * this) */

CRideAnimData * __thiscall CBike::GetRideAnimData(CBike *this)

{
  return &this->RideAnimData;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a7a0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1 | `0x78a7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78a7a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CBike * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a7a0 | — |
| stmt_0 | StmtNode | assignment | 0x78a7a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78a7a0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_4 | StmtNode | return | 0x78a7a4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a7a0 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 1 | 0x78a7a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 2 | 0x78a7a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7a0\n0x78a7a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a7a0 | 0x78a7a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7a0\n0x78a7a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a7a0 | 0x78a7a7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884df0` | — | — | INDIRECTION | No | Yes |
| `0x903f90` | — | — | DATA | No | Yes |
| `0x93bfc0` | — | — | DATA | No | Yes |
| `0x93c1f0` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
