# Function: `KnockOffRider`

> **Qualified Name:** `CBike::KnockOffRider`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7825f0` |
| **Signature** | `CPed * KnockOffRider(CBike * this, eWeaponType nHitType, uint8 nLocalDirn, CPed * pPed, bool bBeingJacked)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7825f0` .. `0x7825f7` |

## Function Metadata

**Comment:**

Bike.cpp:950
DWARF DIE: 10f2ab5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPed * KnockOffRider(CBike * this, eWeaponType nHitType, uint8 nLocalDirn, CPed * pPed, bool bBeingJacked)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7825f0
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: CPed * KnockOffRider(CBike * this, eWeaponType nHitType, uint8 nLocalDirn, CPed * pPed, bool bBeingJacked)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CBike * | CBike
 * TYPE: CPed * | CPed
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:950
   DWARF DIE: 10f2ab5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPed * KnockOffRider(CBike * this, eWeaponType nHitType, uint8
   nLocalDirn, CPed * pPed, bool bBeingJacked) */

CPed * __thiscall
CBike::KnockOffRider(CBike *this,eWeaponType nHitType,uint8 nLocalDirn,CPed *pPed,bool bBeingJacked)

{
  return pPed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7825f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 1 | `0x7825f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bBeingJacked | (register, 0x4020, 1) | ? | — | — | — | — |
| nHitType | (register, 0x4008, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4018, 8) | ? | — | 0 | 0 | 0 |
| nLocalDirn | (register, 0x4010, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBeingJacked | bool | 1 |
| nHitType | eWeaponType | 1 |
| this | CBike * | 1 |
| pPed | CPed * | 1 |
| nLocalDirn | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CBike * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7825f0 | — |
| stmt_0 | StmtNode | assignment | 0x7825f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | return | 0x7825f4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7825f0 | (register, 0x4000, 8) = copy((register, 0x4018, 8)) | (register, 0x4000, 8) | (register, 0x4018, 8) | inferred |
| 1 | 0x7825f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7825f0\n0x7825f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7825f0 | 0x7825f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7825f0\n0x7825f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7825f0 | 0x7825f7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBeingJacked | bool |
| parameter | nHitType | eWeaponType |
| parameter | this | CBike * |
| parameter | pPed | CPed * |
| parameter | nLocalDirn | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c80` | — | — | INDIRECTION | No | Yes |
| `0x903950` | — | — | DATA | No | Yes |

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
