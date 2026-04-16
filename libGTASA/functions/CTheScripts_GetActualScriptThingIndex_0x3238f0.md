# Function: `GetActualScriptThingIndex`

> **Qualified Name:** `CTheScripts::GetActualScriptThingIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3238f0` |
| **Signature** | `int32 GetActualScriptThingIndex(int32 Index, UInt8 ArrayToUse)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3238f0` .. `0x3238ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3238f0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 GetActualScriptThingIndex(int32 Index, UInt8 ArrayToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x515e9c | CTheScripts
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

int32 CTheScripts::GetActualScriptThingIndex(int32 Index,UInt8 ArrayToUse)

{
  int32 iVar1;
  
  iVar1 = GetActualScriptThingIndex(Index,ArrayToUse);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3238fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x515e9c, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3238fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3238fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| ArrayToUse | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef int32 sdword | 1 |
| ArrayToUse | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Index | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3238f0 | — |
| stmt_0 | StmtNode | call | 0x3238fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x515e9c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3238fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3238fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3238fc | (register, 0x4000, 4) = (ram, 0x515e9c, 8)((register, 0x4000, 4), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x515e9c, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x3238fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3238fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3238f0\n0x3238fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3238f0 | 0x3238fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3238f0\n0x3238ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3238f0 | 0x3238ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef int32 sdword |
| parameter | ArrayToUse | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x515e9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetActualScriptThingIndex["GetActualScriptThingIndex"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> GetActualScriptThingIndex
    MoveSearchLightToPointAndStop_caller["MoveSearchLightToPointAndStop"]
    MoveSearchLightToPointAndStop_caller --> GetActualScriptThingIndex
    AttachSearchlightToSearchlightObject_caller["AttachSearchlightToSearchlightObject"]
    AttachSearchlightToSearchlightObject_caller --> GetActualScriptThingIndex
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> GetActualScriptThingIndex
    FUN_00529008_caller["FUN_00529008"]
    FUN_00529008_caller --> GetActualScriptThingIndex
    RemoveScriptCheckpoint_caller["RemoveScriptCheckpoint"]
    RemoveScriptCheckpoint_caller --> GetActualScriptThingIndex
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> GetActualScriptThingIndex
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> GetActualScriptThingIndex
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> GetActualScriptThingIndex
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> GetActualScriptThingIndex
    IsEntityWithinSearchLight_caller["IsEntityWithinSearchLight"]
    IsEntityWithinSearchLight_caller --> GetActualScriptThingIndex
    MoveSearchLightToEntity_caller["MoveSearchLightToEntity"]
    MoveSearchLightToEntity_caller --> GetActualScriptThingIndex
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> GetActualScriptThingIndex
    RemoveScriptEffectSystem_caller["RemoveScriptEffectSystem"]
    RemoveScriptEffectSystem_caller --> GetActualScriptThingIndex
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> GetActualScriptThingIndex
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> GetActualScriptThingIndex
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> GetActualScriptThingIndex
    RemoveScriptSearchLight_caller["RemoveScriptSearchLight"]
    RemoveScriptSearchLight_caller --> GetActualScriptThingIndex
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> GetActualScriptThingIndex
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> GetActualScriptThingIndex
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> GetActualScriptThingIndex
    MoveSearchLightBetweenTwoPoints_caller["MoveSearchLightBetweenTwoPoints"]
    MoveSearchLightBetweenTwoPoints_caller --> GetActualScriptThingIndex
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    GetActualScriptThingIndex -->|"call"| GetActualScriptThingIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `MoveSearchLightToPointAndStop` | `CTheScripts` | `0x5259cc` |
| `AttachSearchlightToSearchlightObject` | `CTheScripts` | `0x525a50` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `FUN_00529008` | `—` | `0x529008` |
| `RemoveScriptCheckpoint` | `CTheScripts` | `0x526214` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `IsEntityWithinSearchLight` | `CTheScripts` | `0x525648` |
| `MoveSearchLightToEntity` | `CTheScripts` | `0x525948` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `RemoveScriptEffectSystem` | `CTheScripts` | `0x525324` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `RemoveScriptSearchLight` | `CTheScripts` | `0x525464` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `MoveSearchLightBetweenTwoPoints` | `CTheScripts` | `0x52587c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x515e9c` | `0x3238fc` | No | No |  |

## Reference Graph

**Incoming:** 92 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52904c` | FUN_00529008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525330` | CTheScripts::RemoveScriptEffectSystem | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525478` | CTheScripts::RemoveScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525668` | CTheScripts::IsEntityWithinSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5258b8` | CTheScripts::MoveSearchLightBetweenTwoPoints | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525964` | CTheScripts::MoveSearchLightToEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5259f4` | CTheScripts::MoveSearchLightToPointAndStop | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525a88` | CTheScripts::AttachSearchlightToSearchlightObject | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526224` | CTheScripts::RemoveScriptCheckpoint | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcc78` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd050` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd140` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510edc` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510f2c` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521cf8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522b94` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521fe0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52207c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5220cc` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5221b0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52220c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522230` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52237c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5223c8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522634` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5226b8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52271c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522784` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9f8c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa028` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb220` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506fd8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507478` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5074cc` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ac20` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50af1c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625444` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f04d4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0508` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0520` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0540` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0570` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0588` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f05a4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502b4c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502b6c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503548` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52632c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5263b0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5264fc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5265c8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526608` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52664c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5266b8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526690` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526914` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526ae4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526b50` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526bbc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526c28` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526c94` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526d00` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5272cc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500350` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b68` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500380` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501bb4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500698` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500734` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5009e8` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508498` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50851c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5085e0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509b30` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508b94` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528a9c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528abc` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528af4` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528bdc` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528c1c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528c64` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528ca0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528d44` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529110` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529204` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529434` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5294f0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529500` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a5cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a20c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529bdc` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529cac` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

