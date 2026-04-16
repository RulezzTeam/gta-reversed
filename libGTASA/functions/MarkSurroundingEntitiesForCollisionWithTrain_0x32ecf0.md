# Function: `MarkSurroundingEntitiesForCollisionWithTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ecf0` |
| **Signature** | `void MarkSurroundingEntitiesForCollisionWithTrain(CVector CenterPoint, float Size, CEntity * pException, bool bOnlyVehicles)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ecf0` .. `0x32ecff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ecf0
 * Signature: void MarkSurroundingEntitiesForCollisionWithTrain(CVector CenterPoint, float Size, CEntity * pException, bool bOnlyVehicles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MarkSurroundingEntitiesForCollisionWithTrain @ 0x7a26dc | (global)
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
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

void MarkSurroundingEntitiesForCollisionWithTrain
               (CVector CenterPoint,float Size,CEntity *pException,bool bOnlyVehicles)

{
  MarkSurroundingEntitiesForCollisionWithTrain(CenterPoint,Size,pException,bOnlyVehicles);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ecfc` | **CALL** | `` | `(ram, 0x7a26dc, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (regi...` | Direct function call |
| 1 | `0x32ecfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Size | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| CenterPoint | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| bOnlyVehicles | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pException | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Size | float | 1 |
| CenterPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bOnlyVehicles | bool | 1 |
| pException | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ecf0 | — |
| stmt_0 | StmtNode | call | 0x32ecfc | 0 |
| expr_1 | ExprNode | None (ram, 0x7a26dc, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x32ecfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ecfc | (ram, 0x7a26dc, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7a26dc, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (re... | inferred |
| 1 | 0x32ecfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ecf0\n0x32ecfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ecf0 | 0x32ecfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ecf0\n0x32ecff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ecf0 | 0x32ecff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Size | float |
| parameter | CenterPoint | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bOnlyVehicles | bool |
| parameter | pException | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a26dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkSurroundingEntitiesForCollisionWithTrain["MarkSurroundingEntitiesForCollisionWithTrain"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> MarkSurroundingEntitiesForCollisionWithTrain
    SaveOrRetrieveDataForThisFrame_caller["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller --> MarkSurroundingEntitiesForCollisionWithTrain
    MarkSurroundingEntitiesForCollisionWithTrain_callee["MarkSurroundingEntitiesForCollisionWithTrain"]
    MarkSurroundingEntitiesForCollisionWithTrain -->|"call"| MarkSurroundingEntitiesForCollisionWithTrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x4ebd14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MarkSurroundingEntitiesForCollisionWithTrain` | `—` | `0x7a26dc` | `0x32ecfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebf88` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501854` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | MarkSurroundingEntitiesForCollisionWithTrain | — | DATA | Yes | Yes |
