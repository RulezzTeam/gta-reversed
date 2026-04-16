# Function: `StretchX`

> **Qualified Name:** `CMenuManager::StretchX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3293a0` |
| **Signature** | `float StretchX(CMenuManager * this, float x)` |
| **Return Type** | `float` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3293a0` .. `0x3293af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3293a0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: float StretchX(CMenuManager * this, float x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StretchX @ 0x614618 | CMenuManager
 * TYPE: float | float
 * TYPE: CMenuManager * | CMenuManager
 */

float __thiscall CMenuManager::StretchX(CMenuManager *this,float x)

{
  float fVar1;
  
  fVar1 = StretchX(this,x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3293ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x614618, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3293ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| x | float | 1 |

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
| block_0 | BlockNode | B0 | 0x3293a0 | — |
| stmt_0 | StmtNode | call | 0x3293ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x614618, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3293ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3293ac | (register, 0x5000, 4) = (ram, 0x614618, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x614618, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3293ac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3293a0\n0x3293ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3293a0 | 0x3293ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3293a0\n0x3293af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3293a0 | 0x3293af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x614618, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    StretchX["StretchX"]
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> StretchX
    DrawControllerBound_caller["DrawControllerBound"]
    DrawControllerBound_caller --> StretchX
    DrawContollerScreenExtraText_caller["DrawContollerScreenExtraText"]
    DrawContollerScreenExtraText_caller --> StretchX
    DisplayHelperText_caller["DisplayHelperText"]
    DisplayHelperText_caller --> StretchX
    StretchX_callee["StretchX"]
    StretchX -->|"call"| StretchX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` |
| `DrawControllerBound` | `CMenuManager` | `0x6191c4` |
| `DrawContollerScreenExtraText` | `CMenuManager` | `0x61a46c` |
| `DisplayHelperText` | `CMenuManager` | `0x61a728` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StretchX` | `CMenuManager` | `0x614618` | `0x3293ac` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61955c` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61961c` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619650` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6196ec` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6197bc` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619818` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619874` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6198d0` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a954` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a9ec` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619e0c` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619e74` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619ecc` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619f1c` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619f4c` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a034` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a050` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a18c` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a1b0` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a1e0` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a260` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a28c` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a2ac` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a324` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a340` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a3f8` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a508` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a554` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a5a0` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a5ec` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a638` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMenuManager::StretchX | CMenuManager | DATA | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

