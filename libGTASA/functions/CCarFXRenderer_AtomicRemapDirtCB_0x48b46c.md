# Function: `AtomicRemapDirtCB`

> **Qualified Name:** `CCarFXRenderer::AtomicRemapDirtCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b46c` |
| **Signature** | `RpAtomic * AtomicRemapDirtCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x48b46c` .. `0x48b4a3` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:298
DWARF DIE: 4497d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b46c
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RpAtomic * AtomicRemapDirtCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* CarFXRenderer.cpp:298
   DWARF DIE: 4497d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CCarFXRenderer::AtomicRemapDirtCB(RpAtomic *pAtomic,void *pData)

{
                    /* Unresolved local var: RpGeometry * pGeom@[???] */
  RpGeometryForAllMaterials(pAtomic->geometry,MaterialRemapDirtCB,pData);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b484` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x48b484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48b490` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 3 | `0x48b490` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x48b408, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48b498` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x48b4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 32 | 52 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b46c | — |
| stmt_0 | StmtNode | load | 0x48b484 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b484 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x48b490 | 2 |
| expr_5 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x48b490 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x48b408, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48b498 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x48b4a0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b484 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x48b484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x48b490 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 3 | 0x48b490 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x48b408, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x48b408, 8) | inferred |
| 4 | 0x48b498 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x48b4a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b46c\n0x48b4a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b46c | 0x48b4a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48b46c\n0x48b4a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b46c | 0x48b4a3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AtomicRemapDirtCB["AtomicRemapDirtCB"]
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    AtomicRemapDirtCB -->|"call"| RpGeometryForAllMaterials_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x48b490` | No | Yes | RpGeometryForAllMaterials |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8703c0` | — | — | INDIRECTION | No | Yes |
| `0x8ae650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarFXRenderer::AtomicRemapDirtCB | CCarFXRenderer | WRITE | Yes | Yes |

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

