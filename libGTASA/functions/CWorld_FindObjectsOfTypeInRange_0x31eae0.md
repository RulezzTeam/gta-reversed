# Function: `FindObjectsOfTypeInRange`

> **Qualified Name:** `CWorld::FindObjectsOfTypeInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eae0` |
| **Signature** | `void FindObjectsOfTypeInRange(uint32 ModelIndx, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eae0` .. `0x31eaef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eae0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsOfTypeInRange(uint32 ModelIndx, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsOfTypeInRange @ 0x60d594 | CWorld
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CWorld::FindObjectsOfTypeInRange
               (uint32 ModelIndx,CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,
               CEntity **ppResults,bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,
               bool bCheckObjects,bool bCheckDummies)

{
  FindObjectsOfTypeInRange
            (ModelIndx,Coors,Range,Dist2D,pNum,MaxNum,ppResults,bCheckBuildings,bCheckVehicles,
             bCheckPeds,bCheckObjects,bCheckDummies);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eaec` | **CALL** | `` | `(ram, 0x60d594, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31eaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckObjects | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| ModelIndx | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| Range | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pNum | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| Dist2D | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| ppResults | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| MaxNum | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| bCheckVehicles | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bCheckDummies | bool | 1 |
| ModelIndx | typedef uint32 dword | 1 |
| Range | float | 1 |
| Coors | CVector * | 1 |
| pNum | Int16 * | 1 |
| Dist2D | bool | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eae0 | — |
| stmt_0 | StmtNode | call | 0x31eaec | 0 |
| expr_1 | ExprNode | None (ram, 0x60d594, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31eaec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eaec | (ram, 0x60d594, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x4020, 2), (register, 0x4028, 8), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1)) |  | (ram, 0x60d594, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31eaec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bCheckPeds | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 16 | bCheckDummies | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eae0\n0x31eaec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eae0 | 0x31eaec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eae0\n0x31eaef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eae0 | 0x31eaef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bCheckDummies | bool |
| parameter | ModelIndx | typedef uint32 dword |
| parameter | Range | float |
| parameter | Coors | CVector * |
| parameter | pNum | Int16 * |
| parameter | Dist2D | bool |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60d594, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsOfTypeInRange["FindObjectsOfTypeInRange"]
    HideRequestedObjects_caller["HideRequestedObjects"]
    HideRequestedObjects_caller --> FindObjectsOfTypeInRange
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> FindObjectsOfTypeInRange
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> FindObjectsOfTypeInRange
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> FindObjectsOfTypeInRange
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> FindObjectsOfTypeInRange
    FindObjectsOfTypeInRange_callee["FindObjectsOfTypeInRange"]
    FindObjectsOfTypeInRange -->|"call"| FindObjectsOfTypeInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HideRequestedObjects` | `CCutsceneMgr` | `0x64f63c` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsOfTypeInRange` | `CWorld` | `0x60d594` | `0x31eaec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f6f4` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514d10` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512db4` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502fbc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5088cc` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWorld::FindObjectsOfTypeInRange | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

