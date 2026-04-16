# Function: `RwFrameSetIdentity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324900` |
| **Signature** | `RwFrame * RwFrameSetIdentity(RwFrame * frame)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324900` .. `0x32490f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324900
 * Signature: RwFrame * RwFrameSetIdentity(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameSetIdentity @ 0x370290 | (global)
 * TYPE: RwFrame * | RwFrame
 */

RwFrame * RwFrameSetIdentity(RwFrame *frame)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameSetIdentity(frame);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32490c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x370290, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32490c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324900 | — |
| stmt_0 | StmtNode | call | 0x32490c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x370290, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32490c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32490c | (register, 0x4000, 8) = (ram, 0x370290, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x370290, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32490c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324900\n0x32490c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324900 | 0x32490c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324900\n0x32490f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324900 | 0x32490f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x370290, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameSetIdentity["RwFrameSetIdentity"]
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> RwFrameSetIdentity
    User3dMarkersDraw_caller["User3dMarkersDraw"]
    User3dMarkersDraw_caller --> RwFrameSetIdentity
    Init_caller["Init"]
    Init_caller --> RwFrameSetIdentity
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> RwFrameSetIdentity
    LoadMarker_caller["LoadMarker"]
    LoadMarker_caller --> RwFrameSetIdentity
    RsSetPresetView_caller["RsSetPresetView"]
    RsSetPresetView_caller --> RwFrameSetIdentity
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RwFrameSetIdentity
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    RwFrameSetIdentity -->|"call"| RwFrameSetIdentity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `User3dMarkersDraw` | `C3dMarkers` | `0x7e38ac` |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |
| `LoadMarker` | `C3dMarkers` | `0x7e78a8` |
| `RsSetPresetView` | `—` | `0x6d4d80` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameSetIdentity` | `—` | `0x370290` | `0x32490c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4df0` | RsSetPresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9a8c` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e39b4` | C3dMarkers::User3dMarkersDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3c74` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4310` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4380` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43f0` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7908` | C3dMarkers::LoadMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cad08` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwFrameSetIdentity | — | DATA | Yes | Yes |
