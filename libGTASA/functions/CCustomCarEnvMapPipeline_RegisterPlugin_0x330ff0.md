# Function: `RegisterPlugin`

> **Qualified Name:** `CCustomCarEnvMapPipeline::RegisterPlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ff0` |
| **Signature** | `RwBool RegisterPlugin(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ff0` .. `0x330fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ff0
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwBool RegisterPlugin(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterPlugin @ 0x48e01c | CCustomCarEnvMapPipeline
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool CCustomCarEnvMapPipeline::RegisterPlugin(void)

{
  RwBool RVar1;
  
  RVar1 = RegisterPlugin();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330ffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48e01c, 8)` | Direct function call |
| 1 | `0x330ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330ff0 | — |
| stmt_0 | StmtNode | call | 0x330ffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48e01c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330ffc | (register, 0x4000, 4) = (ram, 0x48e01c, 8)() | (register, 0x4000, 4) | (ram, 0x48e01c, 8) | inferred |
| 1 | 0x330ffc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ff0\n0x330ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ff0 | 0x330ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ff0\n0x330fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ff0 | 0x330fff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48e01c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterPlugin["RegisterPlugin"]
    RegisterPlugins_caller["RegisterPlugins"]
    RegisterPlugins_caller --> RegisterPlugin
    RegisterPlugin_callee["RegisterPlugin"]
    RegisterPlugin -->|"call"| RegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterPlugins` | `CCarFXRenderer` | `0x48b1bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterPlugin` | `CCustomCarEnvMapPipeline` | `0x48e01c` | `0x330ffc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b1c4` | CCarFXRenderer::RegisterPlugins | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

