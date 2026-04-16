# Function: `RegisterPlugins`

> **Qualified Name:** `CCarFXRenderer::RegisterPlugins`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b1bc` |
| **Signature** | `RwBool RegisterPlugins(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48b1bc` .. `0x48b1d7` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:72
DWARF DIE: 448d0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b1bc
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RwBool RegisterPlugins(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterPlugin @ 0x330ff0 | CCustomCarEnvMapPipeline
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* CarFXRenderer.cpp:72
   DWARF DIE: 448d0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCarFXRenderer::RegisterPlugins(void)

{
  RwBool RVar1;
  
  RVar1 = CCustomCarEnvMapPipeline::RegisterPlugin();
  return (RwBool)(RVar1 != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b1c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330ff0, 8)` | Direct function call |
| 1 | `0x48b1c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x48b1d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x48b1d4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 8 | 14 | 6 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b1bc | — |
| stmt_0 | StmtNode | call | 0x48b1c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x330ff0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b1c8 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x48b1d4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b1d4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b1c4 | (register, 0x4000, 4) = (ram, 0x330ff0, 8)() | (register, 0x4000, 4) | (ram, 0x330ff0, 8) | inferred |
| 1 | 0x48b1c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x48b1d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x48b1d4 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b1bc\n0x48b1d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b1bc | 0x48b1d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b1bc\n0x48b1d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b1bc | 0x48b1d7 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330ff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterPlugins["RegisterPlugins"]
    RegisterPlugins_caller["RegisterPlugins"]
    RegisterPlugins_caller --> RegisterPlugins
    RegisterPlugin_callee["RegisterPlugin"]
    RegisterPlugins -->|"call"| RegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterPlugins` | `CCarFXRenderer` | `0x31f160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterPlugin` | `CCustomCarEnvMapPipeline` | `0x330ff0` | `0x48b1c4` | No | Yes | RegisterPlugin |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940960` | — | — | DATA | No | Yes |
| `0x31f16c` | CCarFXRenderer::RegisterPlugins | CCarFXRenderer | COMPUTED_CALL | Yes | Yes |
| `0x870368` | — | — | INDIRECTION | No | Yes |
| `0x8ae508` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCarFXRenderer::RegisterPlugins | CCarFXRenderer | WRITE | Yes | Yes |

## Class Context: `CCarFXRenderer`

```mermaid
classDiagram
    class CCarFXRenderer {
        undefined ?
        InitialiseDirtTexture()
        SetCustomFXAtomicRenderPipelinesVMICB()
        SetFxEnvMapLightMult()
        IsCCPCPipelineAttached()
        RegisterPlugins()
    }
    note "No inheritance relations found"
```

