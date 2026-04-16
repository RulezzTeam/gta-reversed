# Function: `GetFxEnvMapLightMult`

> **Qualified Name:** `CCarFXRenderer::GetFxEnvMapLightMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b26c` |
| **Signature** | `float GetFxEnvMapLightMult(void)` |
| **Return Type** | `float` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x48b26c` .. `0x48b27b` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:184
DWARF DIE: 44964d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b26c
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: float GetFxEnvMapLightMult(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* CarFXRenderer.cpp:184
   DWARF DIE: 44964d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarFXRenderer::GetFxEnvMapLightMult(void)

{
                    /* Begin: inline float GetEnvMapLightingMult(void) */
  return CCustomCarEnvMapPipeline::m_EnvMapLightingMult;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b274` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0x95ebcc, 4)` | Direct copy/assignment of a value |
| 1 | `0x48b278` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x48b278` | **COPY** | `(ram, 0x95ebcc, 4)` | `(ram, 0x95ebcc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b26c | — |
| stmt_0 | StmtNode | assignment | 0x48b274 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x95ebcc, 4) | — | — |
| stmt_2 | StmtNode | return | 0x48b278 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b278 | 2 |
| expr_5 | ExprNode | (ram, 0x95ebcc, 4) (ram, 0x95ebcc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b274 | (register, 0x5000, 4) = copy((ram, 0x95ebcc, 4)) | (register, 0x5000, 4) | (ram, 0x95ebcc, 4) | inferred |
| 1 | 0x48b278 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x48b278 | (ram, 0x95ebcc, 4) = copy((ram, 0x95ebcc, 4)) | (ram, 0x95ebcc, 4) | (ram, 0x95ebcc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b26c\n0x48b278"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b26c | 0x48b278 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b26c\n0x48b27b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b26c | 0x48b27b | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8703a8` | — | — | INDIRECTION | No | Yes |
| `0x8ae5e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCarFXRenderer::GetFxEnvMapLightMult | CCarFXRenderer | DATA | Yes | Yes |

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

