# Function: `RenderFadingInEntities`

> **Qualified Name:** `CRenderer::RenderFadingInEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f506c` |
| **Signature** | `void RenderFadingInEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5f506c` .. `0x5f50a7` |

## Function Metadata

**Comment:**

Renderer.cpp:472
DWARF DIE: a819fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f506c
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderFadingInEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: DeActivateDirectional @ 0x31f3e0 | (global)
 * CALLEE: SetAmbientColours @ 0x322f70 | (global)
 * CALLEE: RenderFadingEntities @ 0x319a80 | CVisibilityPlugins
 */

/* Renderer.cpp:472
   DWARF DIE: a819fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::RenderFadingInEntities(void)

{
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  DeActivateDirectional();
  SetAmbientColours();
  CVisibilityPlugins::RenderFadingEntities();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f507c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x5f5088` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 2 | `0x5f5094` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 3 | `0x5f5098` | **CALL** | `` | `(ram, 0x31f3e0, 8)` | Direct function call |
| 4 | `0x5f509c` | **CALL** | `` | `(ram, 0x322f70, 8)` | Direct function call |
| 5 | `0x5f50a4` | **CALL** | `` | `(ram, 0x319a80, 8)` | Direct function call |
| 6 | `0x5f50a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f506c | — |
| stmt_0 | StmtNode | call | 0x5f507c | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5f5088 | 1 |
| expr_3 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5f5094 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5f5098 | 3 |
| expr_7 | ExprNode | None (ram, 0x31f3e0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5f509c | 4 |
| expr_9 | ExprNode | None (ram, 0x322f70, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5f50a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x319a80, 8) | — | — |
| stmt_12 | StmtNode | return | 0x5f50a4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f507c | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 1 | 0x5f5088 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 2 | 0x5f5094 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 3 | 0x5f5098 | (ram, 0x31f3e0, 8)() |  | (ram, 0x31f3e0, 8) | inferred |
| 4 | 0x5f509c | (ram, 0x322f70, 8)() |  | (ram, 0x322f70, 8) | inferred |
| 5 | 0x5f50a4 | (ram, 0x319a80, 8)() |  | (ram, 0x319a80, 8) | inferred |
| 6 | 0x5f50a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f506c\n0x5f50a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f506c | 0x5f50a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f506c\n0x5f50a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f506c | 0x5f50a7 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31f3e0, 8) |
| call_arg | callee: (ram, 0x322f70, 8) |
| call_arg | callee: (ram, 0x319a80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingInEntities["RenderFadingInEntities"]
    RenderFadingInEntities_caller["RenderFadingInEntities"]
    RenderFadingInEntities_caller --> RenderFadingInEntities
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFadingInEntities -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFadingInEntities -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFadingInEntities -->|"call"| RwRenderStateSet_callee
    DeActivateDirectional_callee["DeActivateDirectional"]
    RenderFadingInEntities -->|"call"| DeActivateDirectional_callee
    SetAmbientColours_callee["SetAmbientColours"]
    RenderFadingInEntities -->|"call"| SetAmbientColours_callee
    RenderFadingEntities_callee["RenderFadingEntities"]
    RenderFadingInEntities -->|"call"| RenderFadingEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFadingInEntities` | `CRenderer` | `0x330ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f507c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5088` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5094` | No | Yes | RwRenderStateSet |
| `DeActivateDirectional` | `—` | `0x31f3e0` | `0x5f5098` | No | Yes | DeActivateDirectional |
| `SetAmbientColours` | `—` | `0x322f70` | `0x5f509c` | No | Yes | SetAmbientColours |
| `RenderFadingEntities` | `CVisibilityPlugins` | `0x319a80` | `0x5f50a4` | No | Yes | RenderFadingEntities |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949810` | — | — | DATA | No | Yes |
| `0x330ecc` | CRenderer::RenderFadingInEntities | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x879408` | — | — | INDIRECTION | No | Yes |
| `0x8d3278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CRenderer::RenderFadingInEntities | CRenderer | WRITE | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

