# Function: `RemoveReferencesToDeletedObject`

> **Qualified Name:** `CWorld::RemoveReferencesToDeletedObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e610` |
| **Signature** | `void RemoveReferencesToDeletedObject(CEntity * pToBeDeletedEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e610` .. `0x32e61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e610
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void RemoveReferencesToDeletedObject(CEntity * pToBeDeletedEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveReferencesToDeletedObject @ 0x60f594 | CWorld
 * TYPE: CEntity * | CEntity
 */

void CWorld::RemoveReferencesToDeletedObject(CEntity *pToBeDeletedEntity)

{
  RemoveReferencesToDeletedObject(pToBeDeletedEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e61c` | **CALL** | `` | `(ram, 0x60f594, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e61c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pToBeDeletedEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pToBeDeletedEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e610 | — |
| stmt_0 | StmtNode | call | 0x32e61c | 0 |
| expr_1 | ExprNode | None (ram, 0x60f594, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e61c | (ram, 0x60f594, 8)((register, 0x4000, 8)) |  | (ram, 0x60f594, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e61c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e610\n0x32e61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e610 | 0x32e61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e610\n0x32e61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e610 | 0x32e61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pToBeDeletedEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60f594, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveReferencesToDeletedObject["RemoveReferencesToDeletedObject"]
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> RemoveReferencesToDeletedObject
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> RemoveReferencesToDeletedObject
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> RemoveReferencesToDeletedObject
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> RemoveReferencesToDeletedObject
    RemoveThisPed_caller["RemoveThisPed"]
    RemoveThisPed_caller --> RemoveReferencesToDeletedObject
    RemoveReferencesToDeletedObject_callee["RemoveReferencesToDeletedObject"]
    RemoveReferencesToDeletedObject -->|"call"| RemoveReferencesToDeletedObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `RemoveThisPed` | `CTheScripts` | `0x519eb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveReferencesToDeletedObject` | `CWorld` | `0x60f594` | `0x32e61c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49930c` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519f90` | CTheScripts::RemoveThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f67cc` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f550c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513dcc` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWorld::RemoveReferencesToDeletedObject | CWorld | DATA | Yes | Yes |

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

