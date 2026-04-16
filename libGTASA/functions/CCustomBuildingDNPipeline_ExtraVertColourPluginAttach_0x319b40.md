# Function: `ExtraVertColourPluginAttach`

> **Qualified Name:** `CCustomBuildingDNPipeline::ExtraVertColourPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319b40` |
| **Signature** | `RwBool ExtraVertColourPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319b40` .. `0x319b4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319b40
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: RwBool ExtraVertColourPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ExtraVertColourPluginAttach @ 0x48bff8 | CCustomBuildingDNPipeline
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool CCustomBuildingDNPipeline::ExtraVertColourPluginAttach(void)

{
  RwBool RVar1;
  
  RVar1 = ExtraVertColourPluginAttach();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319b4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48bff8, 8)` | Direct function call |
| 1 | `0x319b4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319b40 | — |
| stmt_0 | StmtNode | call | 0x319b4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48bff8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319b4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319b4c | (register, 0x4000, 4) = (ram, 0x48bff8, 8)() | (register, 0x4000, 4) | (ram, 0x48bff8, 8) | inferred |
| 1 | 0x319b4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b40\n0x319b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319b40 | 0x319b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b40\n0x319b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319b40 | 0x319b4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48bff8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ExtraVertColourPluginAttach["ExtraVertColourPluginAttach"]
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> ExtraVertColourPluginAttach
    ExtraVertColourPluginAttach_callee["ExtraVertColourPluginAttach"]
    ExtraVertColourPluginAttach -->|"call"| ExtraVertColourPluginAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PluginAttach` | `CCustomBuildingRenderer` | `0x48b534` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ExtraVertColourPluginAttach` | `CCustomBuildingDNPipeline` | `0x48bff8` | `0x319b4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b53c` | CCustomBuildingRenderer::PluginAttach | CCustomBuildingRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | DATA | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

