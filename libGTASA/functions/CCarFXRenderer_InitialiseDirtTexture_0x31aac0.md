# Function: `InitialiseDirtTexture`

> **Qualified Name:** `CCarFXRenderer::InitialiseDirtTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aac0` |
| **Signature** | `RwBool InitialiseDirtTexture(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aac0` .. `0x31aacf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aac0
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RwBool InitialiseDirtTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseDirtTexture @ 0x48b27c | CCarFXRenderer
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool CCarFXRenderer::InitialiseDirtTexture(void)

{
  RwBool RVar1;
  
  RVar1 = InitialiseDirtTexture();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aacc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48b27c, 8)` | Direct function call |
| 1 | `0x31aacc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31aac0 | — |
| stmt_0 | StmtNode | call | 0x31aacc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48b27c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31aacc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aacc | (register, 0x4000, 4) = (ram, 0x48b27c, 8)() | (register, 0x4000, 4) | (ram, 0x48b27c, 8) | inferred |
| 1 | 0x31aacc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aac0\n0x31aacc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aac0 | 0x31aacc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aac0\n0x31aacf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aac0 | 0x31aacf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48b27c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitialiseDirtTexture["InitialiseDirtTexture"]
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> InitialiseDirtTexture
    InitialiseDirtTexture_callee["InitialiseDirtTexture"]
    InitialiseDirtTexture -->|"call"| InitialiseDirtTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x48b27c` | `0x31aacc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x653d70` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | DATA | Yes | Yes |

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

