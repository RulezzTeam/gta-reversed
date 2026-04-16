# Function: `SetFxEnvMapLightMult`

> **Qualified Name:** `CCarFXRenderer::SetFxEnvMapLightMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b25c` |
| **Signature** | `void SetFxEnvMapLightMult(float m)` |
| **Return Type** | `void` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x48b25c` .. `0x48b26b` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:179
DWARF DIE: 449606
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b25c
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: void SetFxEnvMapLightMult(float m)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* CarFXRenderer.cpp:179
   DWARF DIE: 449606
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarFXRenderer::SetFxEnvMapLightMult(float m)

{
                    /* Begin: inline void SetEnvMapLightingMult(float m) */
  CCustomCarEnvMapPipeline::m_EnvMapLightingMult = SUB164((float16)m,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b25c` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x48b264` | **COPY** | `(ram, 0x95ebcc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x48b264` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x48b268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x48b268` | **COPY** | `(ram, 0x95ebcc, 4)` | `(ram, 0x95ebcc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (VARIABLE, 0x0, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b25c | — |
| stmt_0 | StmtNode | assignment | 0x48b25c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b264 | 1 |
| expr_3 | ExprNode | (ram, 0x95ebcc, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b264 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x48b268 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48b268 | 4 |
| expr_9 | ExprNode | (ram, 0x95ebcc, 4) (ram, 0x95ebcc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b25c | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x48b264 | (ram, 0x95ebcc, 4) = copy((register, 0x5000, 4)) | (ram, 0x95ebcc, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x48b264 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x48b268 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x48b268 | (ram, 0x95ebcc, 4) = copy((ram, 0x95ebcc, 4)) | (ram, 0x95ebcc, 4) | (ram, 0x95ebcc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b25c\n0x48b268"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b25c | 0x48b268 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b25c\n0x48b26b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b25c | 0x48b26b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFxEnvMapLightMult["SetFxEnvMapLightMult"]
    SetFxEnvMapLightMult_caller["SetFxEnvMapLightMult"]
    SetFxEnvMapLightMult_caller --> SetFxEnvMapLightMult
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFxEnvMapLightMult` | `CCarFXRenderer` | `0x31bfe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0a0` | — | — | DATA | No | Yes |
| `0x31bfec` | CCarFXRenderer::SetFxEnvMapLightMult | CCarFXRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8703a0` | — | — | INDIRECTION | No | Yes |
| `0x8ae5d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCarFXRenderer::SetFxEnvMapLightMult | CCarFXRenderer | DATA | Yes | Yes |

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

