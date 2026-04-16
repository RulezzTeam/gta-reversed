# Function: `CreatePipe`

> **Qualified Name:** `CCustomCarEnvMapPipeline::CreatePipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ad0` |
| **Signature** | `RwBool CreatePipe(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ad0` .. `0x330adf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ad0
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwBool CreatePipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatePipe @ 0x48d88c | CCustomCarEnvMapPipeline
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool CCustomCarEnvMapPipeline::CreatePipe(void)

{
  RwBool RVar1;
  
  RVar1 = CreatePipe();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330adc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48d88c, 8)` | Direct function call |
| 1 | `0x330adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330ad0 | — |
| stmt_0 | StmtNode | call | 0x330adc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48d88c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330adc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330adc | (register, 0x4000, 4) = (ram, 0x48d88c, 8)() | (register, 0x4000, 4) | (ram, 0x48d88c, 8) | inferred |
| 1 | 0x330adc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ad0\n0x330adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ad0 | 0x330adc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ad0\n0x330adf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ad0 | 0x330adf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48d88c, 8) |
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
| `Initialise` | `CCarFXRenderer` | `0x48b080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatePipe` | `CCustomCarEnvMapPipeline` | `0x48d88c` | `0x330adc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b088` | CCarFXRenderer::Initialise | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

