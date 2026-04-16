# Function: `dmgDrawCarCollidingParticles`

> **Qualified Name:** `CBike::dmgDrawCarCollidingParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781d44` |
| **Signature** | `void dmgDrawCarCollidingParticles(CBike * this, CVector * DamagePosition, float fImpulse, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x781d44` .. `0x781d47` |

## Function Metadata

**Comment:**

Bike.cpp:658
DWARF DIE: 10ef008
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void dmgDrawCarCollidingParticles(CBike * this, CVector * DamagePosition, float fImpulse, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781d44
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void dmgDrawCarCollidingParticles(CBike * this, CVector * DamagePosition, float fImpulse, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBike * | CBike
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:658
   DWARF DIE: 10ef008
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void dmgDrawCarCollidingParticles(CBike * this, CVector *
   DamagePosition, float fImpulse, eWeaponType weaponType) */

void __thiscall
CBike::dmgDrawCarCollidingParticles
          (CBike *this,CVector *DamagePosition,float fImpulse,eWeaponType weaponType)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781d44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fImpulse | (register, 0x5000, 4) | ? | — | — | — | — |
| DamagePosition | (register, 0x4008, 8) | ? | — | — | — | — |
| weaponType | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |
| fImpulse | float | 1 |
| DamagePosition | CVector * | 1 |
| weaponType | eWeaponType | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781d44 | — |
| stmt_0 | StmtNode | return | 0x781d44 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781d44 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781d44\n0x781d44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781d44 | 0x781d44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781d44\n0x781d47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781d44 | 0x781d47 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |
| parameter | fImpulse | float |
| parameter | DamagePosition | CVector * |
| parameter | weaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c68` | — | — | INDIRECTION | No | Yes |
| `0x9038d0` | — | — | DATA | No | Yes |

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
