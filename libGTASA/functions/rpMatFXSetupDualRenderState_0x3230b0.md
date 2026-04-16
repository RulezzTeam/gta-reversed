# Function: `_rpMatFXSetupDualRenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3230b0` |
| **Signature** | `RwBool _rpMatFXSetupDualRenderState(MatFXDualData * dualData, RwRenderState nState)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3230b0` .. `0x3230bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3230b0
 * Signature: RwBool _rpMatFXSetupDualRenderState(MatFXDualData * dualData, RwRenderState nState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXSetupDualRenderState @ 0x357898 | (global)
 * TYPE: MatFXDualData * | MatFXDualData
 * TYPE: RwRenderState | RwRenderState
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool _rpMatFXSetupDualRenderState(MatFXDualData *dualData,RwRenderState nState)

{
  RwBool RVar1;
  
  RVar1 = _rpMatFXSetupDualRenderState(dualData,nState);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3230bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x357898, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3230bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3230bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dualData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dualData | MatFXDualData * | 1 |
| nState | RwRenderState | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3230b0 | — |
| stmt_0 | StmtNode | call | 0x3230bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x357898, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3230bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3230bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3230bc | (register, 0x4000, 4) = (ram, 0x357898, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x357898, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3230bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3230bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230b0\n0x3230bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3230b0 | 0x3230bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230b0\n0x3230bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3230b0 | 0x3230bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dualData | MatFXDualData * |
| parameter | nState | RwRenderState |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x357898, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXSetupDualRenderState["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetEffects_caller["RpMatFXMaterialSetEffects"]
    RpMatFXMaterialSetEffects_caller --> _rpMatFXSetupDualRenderState
    RpMatFXMaterialSetDualBlendModes_caller["RpMatFXMaterialSetDualBlendModes"]
    RpMatFXMaterialSetDualBlendModes_caller --> _rpMatFXSetupDualRenderState
    RpMatFXMaterialSetupDualTexture_caller["RpMatFXMaterialSetupDualTexture"]
    RpMatFXMaterialSetupDualTexture_caller --> _rpMatFXSetupDualRenderState
    MatFXMaterialCopy_caller["MatFXMaterialCopy"]
    MatFXMaterialCopy_caller --> _rpMatFXSetupDualRenderState
    MatFXMaterialStreamRead_caller["MatFXMaterialStreamRead"]
    MatFXMaterialStreamRead_caller --> _rpMatFXSetupDualRenderState
    RpMatFXMaterialSetDualTexture_caller["RpMatFXMaterialSetDualTexture"]
    RpMatFXMaterialSetDualTexture_caller --> _rpMatFXSetupDualRenderState
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    _rpMatFXSetupDualRenderState -->|"call"| _rpMatFXSetupDualRenderState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialSetEffects` | `—` | `0x35ab9c` |
| `RpMatFXMaterialSetDualBlendModes` | `—` | `0x35adc8` |
| `RpMatFXMaterialSetupDualTexture` | `—` | `0x35b35c` |
| `MatFXMaterialCopy` | `—` | `0x359e94` |
| `MatFXMaterialStreamRead` | `—` | `0x35a210` |
| `RpMatFXMaterialSetDualTexture` | `—` | `0x35b44c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXSetupDualRenderState` | `—` | `0x357898` | `0x3230bc` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35a478` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a484` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a4b8` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a4c4` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ae28` | RpMatFXMaterialSetDualBlendModes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ae34` | RpMatFXMaterialSetDualBlendModes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b3ec` | RpMatFXMaterialSetupDualTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b3f8` | RpMatFXMaterialSetupDualTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b424` | RpMatFXMaterialSetupDualTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b430` | RpMatFXMaterialSetupDualTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b4d0` | RpMatFXMaterialSetDualTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b4dc` | RpMatFXMaterialSetDualTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a190` | MatFXMaterialCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a19c` | MatFXMaterialCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a1c4` | MatFXMaterialCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a1d0` | MatFXMaterialCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35acb4` | RpMatFXMaterialSetEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35acc0` | RpMatFXMaterialSetEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rpMatFXSetupDualRenderState | — | DATA | Yes | Yes |
