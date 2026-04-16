# Function: `AddExplosion`

> **Qualified Name:** `CExplosion::AddExplosion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b380` |
| **Signature** | `bool AddExplosion(CEntity * pExplodingEntity, CEntity * pEntExplosionOwner, eExplosionType ExplosionType, CVector vecExplosionPosition, uint32 ActivationDelay, bool8 bMakeSound, float fCamShake, bool8 noDamage)` |
| **Return Type** | `bool` |
| **Namespace** | `CExplosion` |
| **Class** | `CExplosion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b380` .. `0x31b38f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b380
 * Qualified namespace: CExplosion
 * Class / struct (namespace): CExplosion
 * Signature: bool AddExplosion(CEntity * pExplodingEntity, CEntity * pEntExplosionOwner, eExplosionType ExplosionType, CVector vecExplosionPosition, uint32 ActivationDelay, bool8 bMakeSound, float fCamShake, bool8 noDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddExplosion @ 0x7fcfac | CExplosion
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: eExplosionType | eExplosionType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

bool CExplosion::AddExplosion
               (CEntity *pExplodingEntity,CEntity *pEntExplosionOwner,eExplosionType ExplosionType,
               CVector vecExplosionPosition,uint32 ActivationDelay,bool8 bMakeSound,float fCamShake,
               bool8 noDamage)

{
  bool bVar1;
  
  bVar1 = AddExplosion(pExplodingEntity,pEntExplosionOwner,ExplosionType,vecExplosionPosition,
                       ActivationDelay,bMakeSound,fCamShake,noDamage);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b38c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7fcfac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b38c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b38c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| noDamage | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| fCamShake | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 35 | 24 |
| pEntExplosionOwner | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pExplodingEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecExplosionPosition | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bMakeSound | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| ActivationDelay | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| noDamage | typedef bool8 uchar | 1 |
| fCamShake | float | 1 |
| pEntExplosionOwner | CEntity * | 1 |
| pExplodingEntity | CEntity * | 1 |
| vecExplosionPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ExplosionType | eExplosionType | 1 |
| bMakeSound | typedef bool8 uchar | 1 |
| ActivationDelay | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b380 | — |
| stmt_0 | StmtNode | call | 0x31b38c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7fcfac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b38c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b38c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b38c | (register, 0x4000, 1) = (ram, 0x7fcfac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (VARIABLE, 0x0, 12), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x5060, 4), (register, 0x4028, 1)) | (register, 0x4000, 1) | (ram, 0x7fcfac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b38c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b38c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b380\n0x31b38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b380 | 0x31b38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b380\n0x31b38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b380 | 0x31b38f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | noDamage | typedef bool8 uchar |
| parameter | fCamShake | float |
| parameter | pEntExplosionOwner | CEntity * |
| parameter | pExplodingEntity | CEntity * |
| parameter | vecExplosionPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ExplosionType | eExplosionType |
| parameter | bMakeSound | typedef bool8 uchar |
| parameter | ActivationDelay | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fcfac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddExplosion["AddExplosion"]
    TankControl_caller["TankControl"]
    TankControl_caller --> AddExplosion
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> AddExplosion
    Update_caller["Update"]
    Update_caller --> AddExplosion
    RemoveProjectile_caller["RemoveProjectile"]
    RemoveProjectile_caller --> AddExplosion
    ProcessGunShot_caller["ProcessGunShot"]
    ProcessGunShot_caller --> AddExplosion
    Explode_caller["Explode"]
    Explode_caller --> AddExplosion
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> AddExplosion
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> AddExplosion
    RemoveNotAdd_caller["RemoveNotAdd"]
    RemoveNotAdd_caller --> AddExplosion
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> AddExplosion
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> AddExplosion
    RemoveDetonatorProjectiles_caller["RemoveDetonatorProjectiles"]
    RemoveDetonatorProjectiles_caller --> AddExplosion
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> AddExplosion
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> AddExplosion
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> AddExplosion
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> AddExplosion
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> AddExplosion
    AddExplosion_callee["AddExplosion"]
    AddExplosion -->|"call"| AddExplosion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `RemoveProjectile` | `CProjectileInfo` | `0x7fefc8` |
| `ProcessGunShot` | `CPickup` | `0x4e6d74` |
| `Explode` | `CObject` | `0x63ea24` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `RemoveNotAdd` | `CProjectileInfo` | `0x7ff1a8` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `RemoveDetonatorProjectiles` | `CProjectileInfo` | `0x7feef4` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `BlowUpCar` | `CBike` | `0x787708` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddExplosion` | `CExplosion` | `0x7fcfac` | `0x31b38c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6e10` | CPickup::ProcessGunShot | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63eaa8` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7717e0` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776cd0` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d7d8` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dae4` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787818` | CBike::BlowUpCar | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e7e4` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796d1c` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d9e0` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fef7c` | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff210` | CProjectileInfo::RemoveNotAdd | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff124` | CProjectileInfo::RemoveProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff070` | CProjectileInfo::RemoveProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f7cc` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ecf8` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50768c` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e52dc` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CExplosion::AddExplosion | CExplosion | DATA | Yes | Yes |

## Class Context: `CExplosion`

```mermaid
classDiagram
    class CExplosion {
        eExplosionType m_eExplosionType
        CVector m_vecExplosionPosition
        float m_fExplosionRadius
        float m_fExplosionPropagationRate
        CEntity * m_pEntExplosionOwner
        AddExplosion()
        Update()
        RemoveAllExplosionsInArea()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

