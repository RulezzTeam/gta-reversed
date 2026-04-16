# Function: `PluginAttach`

> **Qualified Name:** `CCustomBuildingRenderer::PluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f2a0` |
| **Signature** | `RwBool PluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f2a0` .. `0x32f2af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f2a0
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: RwBool PluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PluginAttach @ 0x48b534 | CCustomBuildingRenderer
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool CCustomBuildingRenderer::PluginAttach(void)

{
  RwBool RVar1;
  
  RVar1 = PluginAttach();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f2ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48b534, 8)` | Direct function call |
| 1 | `0x32f2ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f2a0 | — |
| stmt_0 | StmtNode | call | 0x32f2ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48b534, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f2ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f2ac | (register, 0x4000, 4) = (ram, 0x48b534, 8)() | (register, 0x4000, 4) | (ram, 0x48b534, 8) | inferred |
| 1 | 0x32f2ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f2a0\n0x32f2ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f2a0 | 0x32f2ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f2a0\n0x32f2af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f2a0 | 0x32f2af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b534, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PluginAttach["PluginAttach"]
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> PluginAttach
    PluginAttach_callee["PluginAttach"]
    PluginAttach -->|"call"| PluginAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PluginAttach` | `—` | `0x5d80a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PluginAttach` | `CCustomBuildingRenderer` | `0x48b534` | `0x32f2ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d80f8` | PluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCustomBuildingRenderer::PluginAttach | CCustomBuildingRenderer | DATA | Yes | Yes |

## Class Context: `CCustomBuildingRenderer`

```mermaid
classDiagram
    class CCustomBuildingRenderer {
        undefined ?
        Shutdown()
        Initialise()
        IsCBPCPipelineAttached()
        AtomicSetup()
        Update()
    }
    note "No inheritance relations found"
```

