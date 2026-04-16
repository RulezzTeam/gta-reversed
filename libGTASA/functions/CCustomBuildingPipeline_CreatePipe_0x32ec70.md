# Function: `CreatePipe`

> **Qualified Name:** `CCustomBuildingPipeline::CreatePipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ec70` |
| **Signature** | `RwBool CreatePipe(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingPipeline` |
| **Class** | `CCustomBuildingPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ec70` .. `0x32ec7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ec70
 * Qualified namespace: CCustomBuildingPipeline
 * Class / struct (namespace): CCustomBuildingPipeline
 * Signature: RwBool CreatePipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatePipe @ 0x48c6a4 | CCustomBuildingPipeline
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool CCustomBuildingPipeline::CreatePipe(void)

{
  RwBool RVar1;
  
  RVar1 = CreatePipe();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ec7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48c6a4, 8)` | Direct function call |
| 1 | `0x32ec7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ec70 | — |
| stmt_0 | StmtNode | call | 0x32ec7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48c6a4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ec7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ec7c | (register, 0x4000, 4) = (ram, 0x48c6a4, 8)() | (register, 0x4000, 4) | (ram, 0x48c6a4, 8) | inferred |
| 1 | 0x32ec7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec70\n0x32ec7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ec70 | 0x32ec7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec70\n0x32ec7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ec70 | 0x32ec7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48c6a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreatePipe["CreatePipe"]
    Initialise_caller["Initialise"]
    Initialise_caller --> CreatePipe
    CreatePipe_callee["CreatePipe"]
    CreatePipe -->|"call"| CreatePipe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CCustomBuildingRenderer` | `0x48b4fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatePipe` | `CCustomBuildingPipeline` | `0x48c6a4` | `0x32ec7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b504` | CCustomBuildingRenderer::Initialise | CCustomBuildingRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCustomBuildingPipeline::CreatePipe | CCustomBuildingPipeline | DATA | Yes | Yes |

## Class Context: `CCustomBuildingPipeline`

```mermaid
classDiagram
    class CCustomBuildingPipeline {
        undefined ?
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
        CCustomBuildingPipeline()
        ~CCustomBuildingPipeline()
    }
    note "No inheritance relations found"
```

