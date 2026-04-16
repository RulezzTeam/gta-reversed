# Function: `FindGroundZForCoord`

> **Qualified Name:** `CWorld::FindGroundZForCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ab70` |
| **Signature** | `float FindGroundZForCoord(float x, float y)` |
| **Return Type** | `float` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ab70` .. `0x31ab7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ab70
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: float FindGroundZForCoord(float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindGroundZForCoord @ 0x60f3a0 | CWorld
 * TYPE: float | float
 */

float CWorld::FindGroundZForCoord(float x,float y)

{
  float fVar1;
  
  fVar1 = FindGroundZForCoord(x,y);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ab7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x60f3a0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x31ab7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ab70 | — |
| stmt_0 | StmtNode | call | 0x31ab7c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x60f3a0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ab7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ab7c | (register, 0x5000, 4) = (ram, 0x60f3a0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x60f3a0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x31ab7c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab70\n0x31ab7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ab70 | 0x31ab7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab70\n0x31ab7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ab70 | 0x31ab7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60f3a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindGroundZForCoord["FindGroundZForCoord"]
    LocateCharCommand_caller["LocateCharCommand"]
    LocateCharCommand_caller --> FindGroundZForCoord
    LocateObjectCommand_caller["LocateObjectCommand"]
    LocateObjectCommand_caller --> FindGroundZForCoord
    GenerateHeli_caller["GenerateHeli"]
    GenerateHeli_caller --> FindGroundZForCoord
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> FindGroundZForCoord
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> FindGroundZForCoord
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> FindGroundZForCoord
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> FindGroundZForCoord
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> FindGroundZForCoord
    CharInAreaCheckCommand_caller["CharInAreaCheckCommand"]
    CharInAreaCheckCommand_caller --> FindGroundZForCoord
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> FindGroundZForCoord
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> FindGroundZForCoord
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> FindGroundZForCoord
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> FindGroundZForCoord
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> FindGroundZForCoord
    LocateCharCarCommand_caller["LocateCharCarCommand"]
    LocateCharCarCommand_caller --> FindGroundZForCoord
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> FindGroundZForCoord
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> FindGroundZForCoord
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> FindGroundZForCoord
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> FindGroundZForCoord
    LocateCarCommand_caller["LocateCarCommand"]
    LocateCarCommand_caller --> FindGroundZForCoord
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> FindGroundZForCoord
    HighlightImportantArea_caller["HighlightImportantArea"]
    HighlightImportantArea_caller --> FindGroundZForCoord
    ObjectInAreaCheckCommand_caller["ObjectInAreaCheckCommand"]
    ObjectInAreaCheckCommand_caller --> FindGroundZForCoord
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> FindGroundZForCoord
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> FindGroundZForCoord
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> FindGroundZForCoord
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> FindGroundZForCoord
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> FindGroundZForCoord
    SetCharCoordinates_caller["SetCharCoordinates"]
    SetCharCoordinates_caller --> FindGroundZForCoord
    CarInAreaCheckCommand_caller["CarInAreaCheckCommand"]
    CarInAreaCheckCommand_caller --> FindGroundZForCoord
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> FindGroundZForCoord
    SetCoordsOfScriptCar_caller["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar_caller --> FindGroundZForCoord
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> FindGroundZForCoord
    HighlightImportantAngledArea_caller["HighlightImportantAngledArea"]
    HighlightImportantAngledArea_caller --> FindGroundZForCoord
    Update_caller["Update"]
    Update_caller --> FindGroundZForCoord
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> FindGroundZForCoord
    LocateCharObjectCommand_caller["LocateCharObjectCommand"]
    LocateCharObjectCommand_caller --> FindGroundZForCoord
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> FindGroundZForCoord
    LocateCharCharCommand_caller["LocateCharCharCommand"]
    LocateCharCharCommand_caller --> FindGroundZForCoord
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    FindGroundZForCoord -->|"call"| FindGroundZForCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateCharCommand` | `CRunningScript` | `0x5164dc` |
| `LocateObjectCommand` | `CRunningScript` | `0x517b94` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `CharInAreaCheckCommand` | `CRunningScript` | `0x518da4` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `LocateCharCarCommand` | `CRunningScript` | `0x517054` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `LocateCarCommand` | `CRunningScript` | `0x5177dc` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `HighlightImportantArea` | `CTheScripts` | `0x516a58` |
| `ObjectInAreaCheckCommand` | `CRunningScript` | `0x5194f0` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `SetCharCoordinates` | `CRunningScript` | `0x4f7330` |
| `CarInAreaCheckCommand` | `CRunningScript` | `0x519184` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x4b0000` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `HighlightImportantAngledArea` | `CTheScripts` | `0x518300` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `LocateCharObjectCommand` | `CRunningScript` | `0x517418` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `LocateCharCharCommand` | `CRunningScript` | `0x516c64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindGroundZForCoord` | `CWorld` | `0x60f3a0` | `0x31ab7c` | No | No |  |

## Reference Graph

**Incoming:** 85 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4afae4` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afb48` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0080` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7390` | CRunningScript::SetCharCoordinates | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5167e0` | CRunningScript::LocateCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516848` | CRunningScript::LocateCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516ab4` | CTheScripts::HighlightImportantArea | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516ed4` | CRunningScript::LocateCharCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516f40` | CRunningScript::LocateCharCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5172bc` | CRunningScript::LocateCharCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517328` | CRunningScript::LocateCharCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517680` | CRunningScript::LocateCharObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5176ec` | CRunningScript::LocateCharObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517a40` | CRunningScript::LocateCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517aac` | CRunningScript::LocateCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517db8` | CRunningScript::LocateObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517e24` | CRunningScript::LocateObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51845c` | CTheScripts::HighlightImportantAngledArea | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518fbc` | CRunningScript::CharInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519060` | CRunningScript::CharInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5193a0` | CRunningScript::CarInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519444` | CRunningScript::CarInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5196cc` | CRunningScript::ObjectInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519778` | CRunningScript::ObjectInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f860` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795c38` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d1f8` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d35c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d400` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50db70` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dc44` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dd70` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ddc8` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50de20` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e2ec` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f870` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5100a8` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e354` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e3f0` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eee8` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceb74` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510b74` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510c4c` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511c54` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510e88` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5113e0` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d260` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d3d4` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d520` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4dd4` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f66f8` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5105d4` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5106f0` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510748` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa3fc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507bb8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ea8c` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514670` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514838` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6194` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514c88` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514ed0` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5d50` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51545c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5be8` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51230c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513568` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512d4c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513150` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ba5c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bd18` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502f54` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526528` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527acc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527b6c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527c34` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527cd4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527d9c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527e3c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5004cc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501790` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508864` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529d1c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a654` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520ecc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWorld::FindGroundZForCoord | CWorld | DATA | Yes | Yes |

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

