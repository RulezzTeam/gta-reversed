# Function: `RenderPlayerCB`

> **Qualified Name:** `CVisibilityPlugins::RenderPlayerCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb384` |
| **Signature** | `RpAtomic * RenderPlayerCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7fb384` .. `0x7fb3cb` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1422
DWARF DIE: 12eef89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb384
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderPlayerCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VisibilityPlugins.cpp:1422
   DWARF DIE: 12eef89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderPlayerCB(RpAtomic *pAtomic)

{
                    /* Unresolved local var: RwTexture * pTexture@[???] */
  if (CWorld::Players[0].m_pSkinTexture != (RwTexture *)0x0) {
    RpGeometryForAllMaterials(pAtomic->geometry,SetTextureCB,CWorld::Players[0].m_pSkinTexture);
  }
  AtomicDefaultRenderCallBack(pAtomic);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb3a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc900, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7fb3a0` | **CBRANCH** | `` | `(ram, 0x7fb3b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fb3a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7fb3a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fb3b0` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 5 | `0x7fb3b0` | **INDIRECT** | `(ram, 0xcdc900, 8)` | `(ram, 0xcdc900, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7fb3b0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x7fb360, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fb3b4` | **MULTIEQUAL** | `(ram, 0xcdc900, 8)` | `(ram, 0xcdc900, 8), (ram, 0xcdc900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7fb3b8` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x7fb3b8` | **INDIRECT** | `(ram, 0xcdc900, 8)` | `(ram, 0xcdc900, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7fb3c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x7fb3c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x7fb3c8` | **COPY** | `(ram, 0xcdc900, 8)` | `(ram, 0xcdc900, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 33 | 92 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb384 | — |
| block_1 | BlockNode | B1 | 0x7fb3a4 | — |
| block_2 | BlockNode | B2 | 0x7fb3b4 | — |
| stmt_0 | StmtNode | assignment | 0x7fb3a0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc900, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7fb3a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fb3b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7fb3a8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb3a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7fb3b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (ram... | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb3b0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc900, 8) (ram, 0xcdc900, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb3b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x7fb360, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb3b4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc900, 8) (ram, 0xcdc900, 8), (ram, 0xcdc900, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7fb3b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb3b8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc900, 8) (ram, 0xcdc900, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb3c0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7fb3c8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb3c8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc900, 8) (ram, 0xcdc900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb3a0 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc900, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc900, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7fb3a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7fb3b4, 1) |  | (ram, 0x7fb3b4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7fb3a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7fb3a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x7fb3b0 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (ram, 0xcdc900, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 5 | 0x7fb3b0 | (ram, 0xcdc900, 8) = indirect((ram, 0xcdc900, 8), (const, 0x1e, 4)) | (ram, 0xcdc900, 8) | (ram, 0xcdc900, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x7fb3b0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x7fb360, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x7fb360, 8) | inferred |
| 7 | 0x7fb3b4 | (ram, 0xcdc900, 8) = phi((ram, 0xcdc900, 8), (ram, 0xcdc900, 8)) | (ram, 0xcdc900, 8) | (ram, 0xcdc900, 8), (ram, 0xcdc900, 8) | inferred |
| 8 | 0x7fb3b8 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7fb3b8 | (ram, 0xcdc900, 8) = indirect((ram, 0xcdc900, 8), (const, 0x21, 4)) | (ram, 0xcdc900, 8) | (ram, 0xcdc900, 8), (const, 0x21, 4) | inferred |
| 10 | 0x7fb3c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x7fb3c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7fb3c8 | (ram, 0xcdc900, 8) = copy((ram, 0xcdc900, 8)) | (ram, 0xcdc900, 8) | (ram, 0xcdc900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb384\n0x7fb3a0"]
    BB1["Block 1\n0x7fb3a4\n0x7fb3b0"]
    BB2["Block 2\n0x7fb3b4\n0x7fb3c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb384 | 0x7fb3a0 | 0 | 2 |
| 1 | 0x7fb3a4 | 0x7fb3b0 | 1 | 1 |
| 2 | 0x7fb3b4 | 0x7fb3c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb384\n0x7fb3a3"]
    BB1["Block 1\n0x7fb3a4\n0x7fb3b3"]
    BB2["Block 2\n0x7fb3b4\n0x7fb3cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb384 | 0x7fb3a3 | 8 |
| 1 | 0x7fb3a4 | 0x7fb3b3 | 4 |
| 2 | 0x7fb3b4 | 0x7fb3cb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderPlayerCB["RenderPlayerCB"]
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    RenderPlayerCB -->|"call"| RpGeometryForAllMaterials_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderPlayerCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x7fb3b0` | No | Yes | RpGeometryForAllMaterials |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fb3b8` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887890` | — | — | INDIRECTION | No | Yes |
| `0x90f620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderPlayerCB | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

