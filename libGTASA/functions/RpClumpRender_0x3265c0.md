# Function: `RpClumpRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3265c0` |
| **Signature** | `RpClump * RpClumpRender(RpClump * clump)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3265c0` .. `0x3265cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3265c0
 * Signature: RpClump * RpClumpRender(RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpRender @ 0x3ba6a4 | (global)
 * TYPE: RpClump * | RpClump
 */

RpClump * RpClumpRender(RpClump *clump)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpRender(clump);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3265cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba6a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3265cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3265c0 | — |
| stmt_0 | StmtNode | call | 0x3265cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba6a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3265cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3265cc | (register, 0x4000, 8) = (ram, 0x3ba6a4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3ba6a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3265cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3265c0\n0x3265cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3265c0 | 0x3265cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3265c0\n0x3265cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3265c0 | 0x3265cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba6a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpRender["RpClumpRender"]
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> RpClumpRender
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> RpClumpRender
    User3dMarkersDraw_caller["User3dMarkersDraw"]
    User3dMarkersDraw_caller --> RpClumpRender
    RenderFrontendSkinEdit_caller["RenderFrontendSkinEdit"]
    RenderFrontendSkinEdit_caller --> RpClumpRender
    Render_caller["Render"]
    Render_caller --> RpClumpRender
    Render_caller["Render"]
    Render_caller --> RpClumpRender
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> RpClumpRender
    RpClumpRender_callee["RpClumpRender"]
    RpClumpRender -->|"call"| RpClumpRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `User3dMarkersDraw` | `C3dMarkers` | `0x7e38ac` |
| `RenderFrontendSkinEdit` | `CPlayerSkin` | `0x7d5a64` |
| `Render` | `CPed` | `0x69d3b8` |
| `Render` | `CEntity` | `0x5ccf24` |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x74be10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpRender` | `—` | `0x3ba6a4` | `0x3265cc` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ccfe8` | CEntity::Render | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d60c` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c150` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5b6c` | CPlayerSkin::RenderFrontendSkinEdit | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e39f4` | C3dMarkers::User3dMarkersDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3e30` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3edc` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b74` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9c20` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RpClumpRender | — | DATA | Yes | Yes |
