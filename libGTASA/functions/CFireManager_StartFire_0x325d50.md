# Function: `StartFire`

> **Qualified Name:** `CFireManager::StartFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d50` |
| **Signature** | `CFire * StartFire(CFireManager * this, CEntity * pBurningEntity, CEntity * pStartedFireEntity, float fFireSize, bool8 bExtinguishEnabled, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed)` |
| **Return Type** | `CFire *` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d50` .. `0x325d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d50
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: CFire * StartFire(CFireManager * this, CEntity * pBurningEntity, CEntity * pStartedFireEntity, float fFireSize, bool8 bExtinguishEnabled, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartFire @ 0x5d48e0 | CFireManager
 * TYPE: CEntity * | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CFire * | CFire
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CFireManager * | CFireManager
 */

CFire * __thiscall
CFireManager::StartFire
          (CFireManager *this,CEntity *pBurningEntity,CEntity *pStartedFireEntity,float fFireSize,
          bool8 bExtinguishEnabled,UInt32 ArgBurnTime,Int8 NumGenerationsAllowed)

{
  CFire *pCVar1;
  
  pCVar1 = StartFire(this,pBurningEntity,pStartedFireEntity,fFireSize,bExtinguishEnabled,ArgBurnTime
                     ,NumGenerationsAllowed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d48e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStartedFireEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pBurningEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bExtinguishEnabled | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fFireSize | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| NumGenerationsAllowed | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| ArgBurnTime | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartedFireEntity | CEntity * | 1 |
| pBurningEntity | CEntity * | 1 |
| bExtinguishEnabled | typedef bool8 uchar | 1 |
| fFireSize | float | 1 |
| NumGenerationsAllowed | typedef Int8 char | 1 |
| ArgBurnTime | typedef UInt32 dword | 1 |
| this | CFireManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CFire * | (register, 0x4000, 8) |
| this | CFireManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325d50 | — |
| stmt_0 | StmtNode | call | 0x325d5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d48e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d5c | (register, 0x4000, 8) = (ram, 0x5d48e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 4), (register, 0x4028, 1)) | (register, 0x4000, 8) | (ram, 0x5d48e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325d5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d50\n0x325d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d50 | 0x325d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d50\n0x325d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d50 | 0x325d5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartedFireEntity | CEntity * |
| parameter | pBurningEntity | CEntity * |
| parameter | bExtinguishEnabled | typedef bool8 uchar |
| parameter | fFireSize | float |
| parameter | NumGenerationsAllowed | typedef Int8 char |
| parameter | ArgBurnTime | typedef UInt32 dword |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d48e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartFire["StartFire"]
    SetCarsOnFire_caller["SetCarsOnFire"]
    SetCarsOnFire_caller --> StartFire
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> StartFire
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> StartFire
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> StartFire
    Update_caller["Update"]
    Update_caller --> StartFire
    Update_caller["Update"]
    Update_caller --> StartFire
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> StartFire
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> StartFire
    SetPedsOnFire_caller["SetPedsOnFire"]
    SetPedsOnFire_caller --> StartFire
    StartFire_callee["StartFire"]
    StartFire -->|"call"| StartFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCarsOnFire` | `CWorld` | `0x60fa40` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `Update` | `CShotInfo` | `0x8004a8` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `SetPedsOnFire` | `CWorld` | `0x60f738` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartFire` | `CFireManager` | `0x5d48e0` | `0x325d5c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee574` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee7dc` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f8a4` | CWorld::SetPedsOnFire | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60fb58` | CWorld::SetCarsOnFire | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d6b0` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77daac` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796cb4` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d988` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fca6c` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800794` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CFireManager::StartFire | CFireManager | DATA | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

