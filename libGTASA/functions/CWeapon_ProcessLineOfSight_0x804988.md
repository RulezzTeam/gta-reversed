# Function: `ProcessLineOfSight`

> **Qualified Name:** `CWeapon::ProcessLineOfSight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804988` |
| **Signature** | `bool ProcessLineOfSight(CVector * vecShotOrigin, CVector * vecShotVector, CColPoint * colPoint, CEntity * * pHitEntity, eWeaponType WeaponType, CEntity * pOwner, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x804988` .. `0x804a33` |

## Function Metadata

**Comment:**

Weapon.cpp:4126
DWARF DIE: 13299b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x804988
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool ProcessLineOfSight(CVector * vecShotOrigin, CVector * vecShotVector, CColPoint * colPoint, CEntity * * pHitEntity, eWeaponType WeaponType, CEntity * pOwner, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandleGunShot @ 0x31e290 | CBirds
 * CALLEE: GunShotSetsOilOnFire @ 0x31fe90 | CShadows
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CEntity * * | CEntity
 * TYPE: CColPoint * | CColPoint
 * TYPE: eWeaponType | eWeaponType
 */

/* Weapon.cpp:4126
   DWARF DIE: 13299b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWeapon::ProcessLineOfSight
               (CVector *vecShotOrigin,CVector *vecShotVector,CColPoint *colPoint,
               CEntity **pHitEntity,eWeaponType WeaponType,CEntity *pOwner,bool bCheckBuildings,
               bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,bool bCheckDummies,
               bool bSeeThroughStuff,bool bIgnoreSomeObjectsForCamera)

{
  bool bVar1;
  
  CBirds::HandleGunShot(vecShotOrigin,vecShotVector);
  CShadows::GunShotSetsOilOnFire(vecShotOrigin,vecShotVector);
  bVar1 = CWorld::ProcessLineOfSight
                    (vecShotOrigin,vecShotVector,colPoint,pHitEntity,bCheckBuildings,bCheckVehicles,
                     bCheckPeds,bCheckObjects,bCheckDummies,false,bIgnoreSomeObjectsForCamera,true);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8049cc` | **CALL** | `` | `(ram, 0x31e290, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x8049d8` | **CALL** | `` | `(ram, 0x31fe90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x804a30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3 | `0x804a30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x804a30` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 134 | 168 | 34 |
| vecShotVector | (register, 0x4008, 8) | ? | — | 62 | 134 | 72 |
| vecShotOrigin | (register, 0x4000, 8) | ? | — | 62 | 134 | 72 |
| pHitEntity | (register, 0x4018, 8) | ? | — | 134 | 134 | 0 |
| colPoint | (register, 0x4010, 8) | ? | — | 134 | 134 | 0 |
| pOwner | (register, 0x4028, 8) | ? | — | — | — | — |
| WeaponType | (register, 0x4020, 4) | ? | — | — | — | — |
| bCheckVehicles | (register, 0x4038, 1) | ? | — | 134 | 134 | 0 |
| bCheckBuildings | (register, 0x4030, 1) | ? | — | 134 | 134 | 0 |
| bCheckObjects | (stack, 0x8, 1) | ? | — | 134 | 134 | 0 |
| bCheckPeds | (stack, 0x0, 1) | ? | — | 134 | 134 | 0 |
| bSeeThroughStuff | (stack, 0x18, 1) | ? | — | — | — | — |
| bCheckDummies | (stack, 0x10, 1) | ? | — | 134 | 134 | 0 |
| bIgnoreSomeObjectsForCamera | (stack, 0x20, 1) | ? | — | 134 | 134 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecShotVector | CVector * | 1 |
| vecShotOrigin | CVector * | 1 |
| pHitEntity | CEntity * * | 1 |
| colPoint | CColPoint * | 1 |
| pOwner | CEntity * | 1 |
| WeaponType | eWeaponType | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| bCheckDummies | bool | 1 |
| bIgnoreSomeObjectsForCamera | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 14 | Edges: 16

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x804988 | — |
| stmt_0 | StmtNode | call | 0x8049cc | 0 |
| expr_1 | ExprNode | None (ram, 0x31e290, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | call | 0x8049d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fe90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | call | 0x804a30 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x804a30 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x804a30 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8049cc | (ram, 0x31e290, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31e290, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x8049d8 | (ram, 0x31fe90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31fe90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x804a30 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (const, 0x0, 1), (stack, 0x20, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x804a30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x804a30 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bCheckPeds | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 16 | bCheckDummies | bool | parameter | 0 | 0 | 0 |
| 24 | bSeeThroughStuff | bool | parameter | 0 | 0 | 0 |
| 32 | bIgnoreSomeObjectsForCamera | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x804988\n0x804a30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804988 | 0x804a30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x804988\n0x804a33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x804988 | 0x804a33 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecShotVector | CVector * |
| parameter | vecShotOrigin | CVector * |
| parameter | pHitEntity | CEntity * * |
| parameter | colPoint | CColPoint * |
| parameter | pOwner | CEntity * |
| parameter | WeaponType | eWeaponType |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | bCheckDummies | bool |
| parameter | bIgnoreSomeObjectsForCamera | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e290, 8) |
| call_arg | callee: (ram, 0x31fe90, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineOfSight["ProcessLineOfSight"]
    HandleGunShot_callee["HandleGunShot"]
    ProcessLineOfSight -->|"call"| HandleGunShot_callee
    GunShotSetsOilOnFire_callee["GunShotSetsOilOnFire"]
    ProcessLineOfSight -->|"call"| GunShotSetsOilOnFire_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandleGunShot` | `CBirds` | `0x31e290` | `0x8049cc` | No | Yes | HandleGunShot |
| `GunShotSetsOilOnFire` | `CShadows` | `0x31fe90` | `0x8049d8` | No | Yes | GunShotSetsOilOnFire |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x804a30` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b18` | — | — | INDIRECTION | No | Yes |
| `0x910198` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWeapon::ProcessLineOfSight | CWeapon | WRITE | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

