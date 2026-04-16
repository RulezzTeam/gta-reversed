# Function: `DoAverageOnVector`

> **Qualified Name:** `CCam::DoAverageOnVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c0cf4` |
| **Signature** | `CVector DoAverageOnVector(CCam * this, CVector * ThingToAverage)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5c0cf4` .. `0x5c0d03` |

## Function Metadata

**Comment:**

Camera.cpp:19094
DWARF DIE: 985585
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector DoAverageOnVector(CCam * this, CVector * ThingToAverage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c0cf4
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: CVector DoAverageOnVector(CCam * this, CVector * ThingToAverage)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCam * | CCam
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:19094
   DWARF DIE: 985585
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector DoAverageOnVector(CCam * this, CVector * ThingToAverage) */

CVector __thiscall CCam::DoAverageOnVector(CCam *this,CVector *ThingToAverage)

{
                    /* Unresolved local var: CVector AveragedVector@[???] */
  return (RwV3d)ZEXT812(0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c0d00` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 12)` | Return from current function |
| 1 | `0x5c0d00` | **INT_ZEXT** | `(unique, 0x10000010, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c0d00` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000010, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ThingToAverage | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| ThingToAverage | CVector * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c0cf4 | — |
| stmt_0 | StmtNode | return | 0x5c0d00 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c0d00 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 12) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c0d00 | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000010, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c0d00 | return (VARIABLE, 0x0, 12) |  | (const, 0x0, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x5c0d00 | (unique, 0x10000010, 12) = int_zext((const, 0x0, 8)) | (unique, 0x10000010, 12) | (const, 0x0, 8) | inferred |
| 2 | 0x5c0d00 | (VARIABLE, 0x0, 12) = cast((unique, 0x10000010, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000010, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0cf4\n0x5c0d00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c0cf4 | 0x5c0d00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0cf4\n0x5c0d03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c0cf4 | 0x5c0d03 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | ThingToAverage | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 12) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f68` | — | — | INDIRECTION | No | Yes |
| `0x8cde98` | — | — | DATA | No | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

