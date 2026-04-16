# Function: `StartFire`

> **Qualified Name:** `CFireManager::StartFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324160` |
| **Signature** | `CFire * StartFire(CFireManager * this, CVector vecLocation, float fFireSize, bool8 bExtinguishEnabled, CEntity * pStartedFireEntity, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed, Bool8 bReportFire)` |
| **Return Type** | `CFire *` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324160` .. `0x32416f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324160
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: CFire * StartFire(CFireManager * this, CVector vecLocation, float fFireSize, bool8 bExtinguishEnabled, CEntity * pStartedFireEntity, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed, Bool8 bReportFire)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartFire @ 0x5d45b0 | CFireManager
 * TYPE: float | float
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
 * TYPE: CEntity * | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CFireManager * | CFireManager
 * TYPE: CFire * | CFire
 */

CFire * __thiscall
CFireManager::StartFire
          (CFireManager *this,CVector vecLocation,float fFireSize,bool8 bExtinguishEnabled,
          CEntity *pStartedFireEntity,UInt32 ArgBurnTime,Int8 NumGenerationsAllowed,
          Bool8 bReportFire)

{
  CFire *pCVar1;
  
  pCVar1 = StartFire(this,vecLocation,fFireSize,bExtinguishEnabled,pStartedFireEntity,ArgBurnTime,
                     NumGenerationsAllowed,bReportFire);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32416c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d45b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x32416c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fFireSize | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| vecLocation | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pStartedFireEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bExtinguishEnabled | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| NumGenerationsAllowed | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| ArgBurnTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bReportFire | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fFireSize | float | 1 |
| vecLocation | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pStartedFireEntity | CEntity * | 1 |
| bExtinguishEnabled | typedef bool8 uchar | 1 |
| NumGenerationsAllowed | typedef Int8 char | 1 |
| ArgBurnTime | typedef UInt32 dword | 1 |
| bReportFire | typedef Bool8 uchar | 1 |
| this | CFireManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CFireManager * | (register, 0x4000, 8) |
| pCVar1 | CFire * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324160 | — |
| stmt_0 | StmtNode | call | 0x32416c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d45b0, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32416c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32416c | (register, 0x4000, 8) = (ram, 0x5d45b0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 1)) | (register, 0x4000, 8) | (ram, 0x5d45b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x32416c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324160\n0x32416c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324160 | 0x32416c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324160\n0x32416f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324160 | 0x32416f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fFireSize | float |
| parameter | vecLocation | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pStartedFireEntity | CEntity * |
| parameter | bExtinguishEnabled | typedef bool8 uchar |
| parameter | NumGenerationsAllowed | typedef Int8 char |
| parameter | ArgBurnTime | typedef UInt32 dword |
| parameter | bReportFire | typedef Bool8 uchar |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d45b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartFire["StartFire"]
    SetWorldOnFire_caller["SetWorldOnFire"]
    SetWorldOnFire_caller --> StartFire
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> StartFire
    UpdatePermanentShadows_caller["UpdatePermanentShadows"]
    UpdatePermanentShadows_caller --> StartFire
    GunShotSetsOilOnFire_caller["GunShotSetsOilOnFire"]
    GunShotSetsOilOnFire_caller --> StartFire
    StartFire_callee["StartFire"]
    StartFire -->|"call"| StartFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWorldOnFire` | `CWorld` | `0x60fb8c` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `UpdatePermanentShadows` | `CShadows` | `0x7e1bc4` |
| `GunShotSetsOilOnFire` | `CShadows` | `0x7e20d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartFire` | `CFireManager` | `0x5d45b0` | `0x32416c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60fc08` | CWorld::SetWorldOnFire | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1f4c` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e201c` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e21e4` | CShadows::GunShotSetsOilOnFire | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fda64` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |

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

