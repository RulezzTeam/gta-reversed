# Function: `CustomCarPipeClumpSetup`

> **Qualified Name:** `CCarFXRenderer::CustomCarPipeClumpSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b1e0` |
| **Signature** | `RpClump * CustomCarPipeClumpSetup(RpClump * pClump)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x48b1e0` .. `0x48b20f` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:120
DWARF DIE: 448d50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b1e0
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RpClump * CustomCarPipeClumpSetup(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: RpClump * | RpClump
 */

/* CarFXRenderer.cpp:120
   DWARF DIE: 448d50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * CCarFXRenderer::CustomCarPipeClumpSetup(RpClump *pClump)

{
  RpClumpForAllAtomics(pClump,customCarPipelineSetupAtomicCB,(void *)0x0);
  return pClump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b1fc` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 1 | `0x48b1fc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x48b210, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48b204` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x48b20c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 27 | 34 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b1e0 | — |
| stmt_0 | StmtNode | call | 0x48b1fc | 0 |
| expr_1 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (con... | — | — |
| stmt_2 | StmtNode | assignment | 0x48b1fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x48b210, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b204 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x48b20c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b1fc | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 1 | 0x48b1fc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x48b210, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x48b210, 8) | inferred |
| 2 | 0x48b204 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x48b20c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b1e0\n0x48b20c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b1e0 | 0x48b20c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b1e0\n0x48b20f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b1e0 | 0x48b20f | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomCarPipeClumpSetup["CustomCarPipeClumpSetup"]
    CustomCarPipeClumpSetup_caller["CustomCarPipeClumpSetup"]
    CustomCarPipeClumpSetup_caller --> CustomCarPipeClumpSetup
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    CustomCarPipeClumpSetup -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomCarPipeClumpSetup` | `CCarFXRenderer` | `0x321180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x48b1fc` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941970` | — | — | DATA | No | Yes |
| `0x32118c` | CCarFXRenderer::CustomCarPipeClumpSetup | CCarFXRenderer | COMPUTED_CALL | Yes | Yes |
| `0x870380` | — | — | INDIRECTION | No | Yes |
| `0x8ae558` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarFXRenderer::CustomCarPipeClumpSetup | CCarFXRenderer | WRITE | Yes | Yes |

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

