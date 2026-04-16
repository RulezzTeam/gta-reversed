# Function: `RpLightSetColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322900` |
| **Signature** | `RpLight * RpLightSetColor(RpLight * light, RwRGBAReal * color)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322900` .. `0x32290f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322900
 * Signature: RpLight * RpLightSetColor(RpLight * light, RwRGBAReal * color)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x3bd930 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: RwRGBAReal * | RwRGBAReal
 */

RpLight * RpLightSetColor(RpLight *light,RwRGBAReal *color)

{
  RpLight *pRVar1;
  
  pRVar1 = RpLightSetColor(light,color);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32290c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bd930, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32290c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| color | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |
| color | RwRGBAReal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| light | RpLight * | (register, 0x4000, 8) |
| pRVar1 | RpLight * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322900 | — |
| stmt_0 | StmtNode | call | 0x32290c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bd930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32290c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32290c | (register, 0x4000, 8) = (ram, 0x3bd930, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3bd930, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32290c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322900\n0x32290c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322900 | 0x32290c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322900\n0x32290f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322900 | 0x32290f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |
| parameter | color | RwRGBAReal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bd930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightSetColor["RpLightSetColor"]
    SetLightsWithTimeOfDayColour_caller["SetLightsWithTimeOfDayColour"]
    SetLightsWithTimeOfDayColour_caller --> RpLightSetColor
    SetDirectionalColours_caller["SetDirectionalColours"]
    SetDirectionalColours_caller --> RpLightSetColor
    ReSetAmbientAndDirectionalColours_caller["ReSetAmbientAndDirectionalColours"]
    ReSetAmbientAndDirectionalColours_caller --> RpLightSetColor
    WorldReplaceNormalLightsWithScorched_caller["WorldReplaceNormalLightsWithScorched"]
    WorldReplaceNormalLightsWithScorched_caller --> RpLightSetColor
    SetAmbientAndDirectionalColours_caller["SetAmbientAndDirectionalColours"]
    SetAmbientAndDirectionalColours_caller --> RpLightSetColor
    AddAnExtraDirectionalLight_caller["AddAnExtraDirectionalLight"]
    AddAnExtraDirectionalLight_caller --> RpLightSetColor
    LightsCreate_caller["LightsCreate"]
    LightsCreate_caller --> RpLightSetColor
    SetBrightMarkerColours_caller["SetBrightMarkerColours"]
    SetBrightMarkerColours_caller --> RpLightSetColor
    SetLightsForInfraredVisionHeatObjects_caller["SetLightsForInfraredVisionHeatObjects"]
    SetLightsForInfraredVisionHeatObjects_caller --> RpLightSetColor
    SetAmbientColoursToIndicateRoadGroup_caller["SetAmbientColoursToIndicateRoadGroup"]
    SetAmbientColoursToIndicateRoadGroup_caller --> RpLightSetColor
    SetAmbientColours_caller["SetAmbientColours"]
    SetAmbientColours_caller --> RpLightSetColor
    SetLightsForInfraredVisionDefaultObjects_caller["SetLightsForInfraredVisionDefaultObjects"]
    SetLightsForInfraredVisionDefaultObjects_caller --> RpLightSetColor
    SetAmbientColours_caller["SetAmbientColours"]
    SetAmbientColours_caller --> RpLightSetColor
    SetFlashyColours_Mild_caller["SetFlashyColours_Mild"]
    SetFlashyColours_Mild_caller --> RpLightSetColor
    SetFlashyColours_caller["SetFlashyColours"]
    SetFlashyColours_caller --> RpLightSetColor
    SetFullAmbient_caller["SetFullAmbient"]
    SetFullAmbient_caller --> RpLightSetColor
    RestoreLightsForInfraredVisionHeatObjects_caller["RestoreLightsForInfraredVisionHeatObjects"]
    RestoreLightsForInfraredVisionHeatObjects_caller --> RpLightSetColor
    SetLightColoursForPedsCarsAndObjects_caller["SetLightColoursForPedsCarsAndObjects"]
    SetLightColoursForPedsCarsAndObjects_caller --> RpLightSetColor
    StoreAndSetLightsForInfraredVisionHeatObjects_caller["StoreAndSetLightsForInfraredVisionHeatObjects"]
    StoreAndSetLightsForInfraredVisionHeatObjects_caller --> RpLightSetColor
    SetLightsForNightVision_caller["SetLightsForNightVision"]
    SetLightsForNightVision_caller --> RpLightSetColor
    Create_caller["Create"]
    Create_caller --> RpLightSetColor
    WorldReplaceScorchedLightsWithNormal_caller["WorldReplaceScorchedLightsWithNormal"]
    WorldReplaceScorchedLightsWithNormal_caller --> RpLightSetColor
    RpLightSetColor_callee["RpLightSetColor"]
    RpLightSetColor -->|"call"| RpLightSetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightsWithTimeOfDayColour` | `—` | `0x7f5ddc` |
| `SetDirectionalColours` | `—` | `0x7f676c` |
| `ReSetAmbientAndDirectionalColours` | `—` | `0x7f6628` |
| `WorldReplaceNormalLightsWithScorched` | `—` | `0x7f6150` |
| `SetAmbientAndDirectionalColours` | `—` | `0x7f6330` |
| `AddAnExtraDirectionalLight` | `—` | `0x7f61d0` |
| `LightsCreate` | `—` | `0x65bdcc` |
| `SetBrightMarkerColours` | `—` | `0x7f65b0` |
| `SetLightsForInfraredVisionHeatObjects` | `—` | `0x7f686c` |
| `SetAmbientColoursToIndicateRoadGroup` | `—` | `0x7f6690` |
| `SetAmbientColours` | `—` | `0x7f6750` |
| `SetLightsForInfraredVisionDefaultObjects` | `—` | `0x7f6960` |
| `SetAmbientColours` | `—` | `0x7f6738` |
| `SetFlashyColours_Mild` | `—` | `0x7f64b0` |
| `SetFlashyColours` | `—` | `0x7f63c0` |
| `SetFullAmbient` | `—` | `0x7f6720` |
| `RestoreLightsForInfraredVisionHeatObjects` | `—` | `0x7f6924` |
| `SetLightColoursForPedsCarsAndObjects` | `—` | `0x7f6788` |
| `StoreAndSetLightsForInfraredVisionHeatObjects` | `—` | `0x7f68b0` |
| `SetLightsForNightVision` | `—` | `0x7f69b0` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |
| `WorldReplaceScorchedLightsWithNormal` | `—` | `0x7f6194` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x3bd930` | `0x32290c` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65be28` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65be68` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf00` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf50` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bfa0` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5ed8` | SetLightsWithTimeOfDayColour | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5f98` | SetLightsWithTimeOfDayColour | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc2d8` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6174` | WorldReplaceNormalLightsWithScorched | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f61b0` | WorldReplaceScorchedLightsWithNormal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6284` | AddAnExtraDirectionalLight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f63a0` | SetAmbientAndDirectionalColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6490` | SetFlashyColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6590` | SetFlashyColours_Mild | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6608` | SetBrightMarkerColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6644` | ReSetAmbientAndDirectionalColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f684c` | SetLightColoursForPedsCarsAndObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6890` | SetLightsForInfraredVisionHeatObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6904` | StoreAndSetLightsForInfraredVisionHeatObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6940` | RestoreLightsForInfraredVisionHeatObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f698c` | SetLightsForInfraredVisionDefaultObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f69a0` | SetLightsForInfraredVisionDefaultObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f69dc` | SetLightsForNightVision | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f69f0` | SetLightsForNightVision | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f63bc` | SetAmbientAndDirectionalColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f64ac` | SetFlashyColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f65ac` | SetFlashyColours_Mild | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6624` | SetBrightMarkerColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6660` | ReSetAmbientAndDirectionalColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f671c` | SetAmbientColoursToIndicateRoadGroup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6734` | SetFullAmbient | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f674c` | SetAmbientColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6768` | SetAmbientColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6784` | SetDirectionalColours | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6868` | SetLightColoursForPedsCarsAndObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f68ac` | SetLightsForInfraredVisionHeatObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6920` | StoreAndSetLightsForInfraredVisionHeatObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f695c` | RestoreLightsForInfraredVisionHeatObjects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpLightSetColor | — | DATA | Yes | Yes |
