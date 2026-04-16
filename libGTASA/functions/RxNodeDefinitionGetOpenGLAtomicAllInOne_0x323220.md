# Function: `RxNodeDefinitionGetOpenGLAtomicAllInOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323220` |
| **Signature** | `RxNodeDefinition * RxNodeDefinitionGetOpenGLAtomicAllInOne(void)` |
| **Return Type** | `RxNodeDefinition *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323220` .. `0x32322f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323220
 * Signature: RxNodeDefinition * RxNodeDefinitionGetOpenGLAtomicAllInOne(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxNodeDefinitionGetOpenGLAtomicAllInOne @ 0x3cb5d4 | (global)
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RxNodeDefinition * RxNodeDefinitionGetOpenGLAtomicAllInOne(void)

{
  RxNodeDefinition *pRVar1;
  
  pRVar1 = RxNodeDefinitionGetOpenGLAtomicAllInOne();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32322c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3cb5d4, 8)` | Direct function call |
| 1 | `0x32322c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxNodeDefinition * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323220 | — |
| stmt_0 | StmtNode | call | 0x32322c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3cb5d4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32322c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32322c | (register, 0x4000, 8) = (ram, 0x3cb5d4, 8)() | (register, 0x4000, 8) | (ram, 0x3cb5d4, 8) | inferred |
| 1 | 0x32322c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323220\n0x32322c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323220 | 0x32322c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323220\n0x32322f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323220 | 0x32322f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cb5d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxNodeDefinitionGetOpenGLAtomicAllInOne["RxNodeDefinitionGetOpenGLAtomicAllInOne"]
    CreateCustomOpenGLObjPipe_caller["CreateCustomOpenGLObjPipe"]
    CreateCustomOpenGLObjPipe_caller --> RxNodeDefinitionGetOpenGLAtomicAllInOne
    _rpCreatePlatformAtomicPipelines_caller["_rpCreatePlatformAtomicPipelines"]
    _rpCreatePlatformAtomicPipelines_caller --> RxNodeDefinitionGetOpenGLAtomicAllInOne
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxNodeDefinitionGetOpenGLAtomicAllInOne
    _rpMatFXOpenGLAtomicPipelineCreate_caller["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXOpenGLAtomicPipelineCreate_caller --> RxNodeDefinitionGetOpenGLAtomicAllInOne
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> RxNodeDefinitionGetOpenGLAtomicAllInOne
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxNodeDefinitionGetOpenGLAtomicAllInOne
    RxNodeDefinitionGetOpenGLAtomicAllInOne_callee["RxNodeDefinitionGetOpenGLAtomicAllInOne"]
    RxNodeDefinitionGetOpenGLAtomicAllInOne -->|"call"| RxNodeDefinitionGetOpenGLAtomicAllInOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateCustomOpenGLObjPipe` | `CCustomCarEnvMapPipeline` | `0x48d7d0` |
| `_rpCreatePlatformAtomicPipelines` | `—` | `0x3cdc44` |
| `CreateCustomObjPipe` | `CCustomBuildingDNPipeline` | `0x48b7dc` |
| `_rpMatFXOpenGLAtomicPipelineCreate` | `—` | `0x3571b8` |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x35bf10` |
| `CreateCustomObjPipe` | `CCustomBuildingPipeline` | `0x48c6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxNodeDefinitionGetOpenGLAtomicAllInOne` | `—` | `0x3cb5d4` | `0x32322c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3571ec` | _rpMatFXOpenGLAtomicPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bf4c` | _rpSkinOpenGLPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdc74` | _rpCreatePlatformAtomicPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b7f4` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c6e8` | CCustomBuildingPipeline::CreateCustomObjPipe | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d7fc` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RxNodeDefinitionGetOpenGLAtomicAllInOne | — | DATA | Yes | Yes |
