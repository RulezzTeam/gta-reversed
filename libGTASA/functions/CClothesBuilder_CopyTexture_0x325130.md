# Function: `CopyTexture`

> **Qualified Name:** `CClothesBuilder::CopyTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325130` |
| **Signature** | `RwTexture * CopyTexture(RwTexture * pSrc)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325130` .. `0x32513f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325130
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: RwTexture * CopyTexture(RwTexture * pSrc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CopyTexture @ 0x643950 | CClothesBuilder
 * TYPE: RwTexture * | RwTexture
 */

RwTexture * CClothesBuilder::CopyTexture(RwTexture *pSrc)

{
  RwTexture *pRVar1;
  
  pRVar1 = CopyTexture(pSrc);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32513c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32513c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSrc | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSrc | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pSrc | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325130 | — |
| stmt_0 | StmtNode | call | 0x32513c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x643950, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32513c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32513c | (register, 0x4000, 8) = (ram, 0x643950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x643950, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32513c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325130\n0x32513c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325130 | 0x32513c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325130\n0x32513f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325130 | 0x32513f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSrc | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x643950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyTexture["CopyTexture"]
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> CopyTexture
    CopyTexture_callee["CopyTexture"]
    CopyTexture -->|"call"| CopyTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x48b27c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x32513c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b2f8` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CClothesBuilder::CopyTexture | CClothesBuilder | DATA | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

