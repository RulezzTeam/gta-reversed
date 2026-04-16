# Function: `FindNearestObjectOfType`

> **Qualified Name:** `CWorld::FindNearestObjectOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e790` |
| **Signature** | `CEntity * FindNearestObjectOfType(Int32 ModelIndex, CVector * Coors, float Range, bool Dist2D, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e790` .. `0x31e79f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e790
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: CEntity * FindNearestObjectOfType(Int32 ModelIndex, CVector * Coors, float Range, bool Dist2D, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestObjectOfType @ 0x60ee78 | CWorld
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

CEntity * CWorld::FindNearestObjectOfType
                    (Int32 ModelIndex,CVector *Coors,float Range,bool Dist2D,bool bCheckBuildings,
                    bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,bool bCheckDummies)

{
  CEntity *pCVar1;
  
  pCVar1 = FindNearestObjectOfType
                     (ModelIndex,Coors,Range,Dist2D,bCheckBuildings,bCheckVehicles,bCheckPeds,
                      bCheckObjects,bCheckDummies);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e79c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x60ee78, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e79c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ModelIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| Range | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| Dist2D | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| bCheckVehicles | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bCheckObjects | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelIndex | typedef Int32 sdword | 1 |
| Range | float | 1 |
| Coors | CVector * | 1 |
| bCheckBuildings | bool | 1 |
| Dist2D | bool | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e790 | — |
| stmt_0 | StmtNode | call | 0x31e79c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x60ee78, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e79c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e79c | (register, 0x4000, 8) = (ram, 0x60ee78, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) | (register, 0x4000, 8) | (ram, 0x60ee78, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e79c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e790\n0x31e79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e790 | 0x31e79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e790\n0x31e79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e790 | 0x31e79f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelIndex | typedef Int32 sdword |
| parameter | Range | float |
| parameter | Coors | CVector * |
| parameter | bCheckBuildings | bool |
| parameter | Dist2D | bool |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ee78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestObjectOfType["FindNearestObjectOfType"]
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> FindNearestObjectOfType
    FindNearestObjectOfType_callee["FindNearestObjectOfType"]
    FindNearestObjectOfType -->|"call"| FindNearestObjectOfType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestObjectOfType` | `CWorld` | `0x60ee78` | `0x31e79c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fa44c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWorld::FindNearestObjectOfType | CWorld | DATA | Yes | Yes |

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

