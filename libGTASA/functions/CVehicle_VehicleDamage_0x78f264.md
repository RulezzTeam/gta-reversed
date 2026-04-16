# Function: `VehicleDamage`

> **Qualified Name:** `CVehicle::VehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f264` |
| **Signature** | `void VehicleDamage(CVehicle * this, float fWeaponHitImpulse, uint16 nWeaponHitPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x78f264` .. `0x78f267` |

## Function Metadata

**Comment:**

Vehicle.h:622
DWARF DIE: 1114274
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void VehicleDamage(CVehicle * this, float fWeaponHitImpulse, uint16 nWeaponHitPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f264
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void VehicleDamage(CVehicle * this, float fWeaponHitImpulse, uint16 nWeaponHitPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:622
   DWARF DIE: 1114274
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void VehicleDamage(CVehicle * this, float fWeaponHitImpulse, uint16
   nWeaponHitPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector *
   pVecDamageNormal, eWeaponType weaponType) */

void __thiscall
CVehicle::VehicleDamage
          (CVehicle *this,float fWeaponHitImpulse,uint16 nWeaponHitPieceType,CEntity *pDamageEntity,
          CVector *pVecDamagePos,CVector *pVecDamageNormal,eWeaponType weaponType)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f264` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nWeaponHitPieceType | (register, 0x4008, 2) | ? | — | — | — | — |
| fWeaponHitImpulse | (register, 0x5000, 4) | ? | — | — | — | — |
| pVecDamagePos | (register, 0x4018, 8) | ? | — | — | — | — |
| pDamageEntity | (register, 0x4010, 8) | ? | — | — | — | — |
| weaponType | (register, 0x4028, 4) | ? | — | — | — | — |
| pVecDamageNormal | (register, 0x4020, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nWeaponHitPieceType | typedef uint16 word | 1 |
| fWeaponHitImpulse | float | 1 |
| pVecDamagePos | CVector * | 1 |
| pDamageEntity | CEntity * | 1 |
| weaponType | eWeaponType | 1 |
| pVecDamageNormal | CVector * | 1 |
| this | CVehicle * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f264 | — |
| stmt_0 | StmtNode | return | 0x78f264 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f264 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f264\n0x78f264"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f264 | 0x78f264 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f264\n0x78f267"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f264 | 0x78f267 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nWeaponHitPieceType | typedef uint16 word |
| parameter | fWeaponHitImpulse | float |
| parameter | pVecDamagePos | CVector * |
| parameter | pDamageEntity | CEntity * |
| parameter | weaponType | eWeaponType |
| parameter | pVecDamageNormal | CVector * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ff0` | — | — | INDIRECTION | No | Yes |
| `0x904700` | — | — | DATA | No | Yes |
| `0x93c468` | — | — | DATA | No | Yes |
| `0x93d220` | — | — | DATA | No | Yes |
| `0x93d448` | — | — | DATA | No | Yes |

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
