# Function: `RenderFadingInUnderwaterEntities`

> **Qualified Name:** `CRenderer::RenderFadingInUnderwaterEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f50a8` |
| **Signature** | `void RenderFadingInUnderwaterEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5f50a8` .. `0x5f50bf` |

## Function Metadata

**Comment:**

Renderer.cpp:496
DWARF DIE: a81a15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f50a8
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderFadingInUnderwaterEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeActivateDirectional @ 0x31f3e0 | (global)
 * CALLEE: SetAmbientColours @ 0x322f70 | (global)
 * CALLEE: RenderFadingUnderwaterEntities @ 0x32c290 | CVisibilityPlugins
 */

/* Renderer.cpp:496
   DWARF DIE: a81a15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::RenderFadingInUnderwaterEntities(void)

{
  DeActivateDirectional();
  SetAmbientColours();
  CVisibilityPlugins::RenderFadingUnderwaterEntities();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f50b0` | **CALL** | `` | `(ram, 0x31f3e0, 8)` | Direct function call |
| 1 | `0x5f50b4` | **CALL** | `` | `(ram, 0x322f70, 8)` | Direct function call |
| 2 | `0x5f50bc` | **CALL** | `` | `(ram, 0x32c290, 8)` | Direct function call |
| 3 | `0x5f50bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f50a8 | — |
| stmt_0 | StmtNode | call | 0x5f50b0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f3e0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5f50b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x322f70, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5f50bc | 2 |
| expr_5 | ExprNode | None (ram, 0x32c290, 8) | — | — |
| stmt_6 | StmtNode | return | 0x5f50bc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f50b0 | (ram, 0x31f3e0, 8)() |  | (ram, 0x31f3e0, 8) | inferred |
| 1 | 0x5f50b4 | (ram, 0x322f70, 8)() |  | (ram, 0x322f70, 8) | inferred |
| 2 | 0x5f50bc | (ram, 0x32c290, 8)() |  | (ram, 0x32c290, 8) | inferred |
| 3 | 0x5f50bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f50a8\n0x5f50bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f50a8 | 0x5f50bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f50a8\n0x5f50bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f50a8 | 0x5f50bf | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f3e0, 8) |
| call_arg | callee: (ram, 0x322f70, 8) |
| call_arg | callee: (ram, 0x32c290, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingInUnderwaterEntities["RenderFadingInUnderwaterEntities"]
    RenderFadingInUnderwaterEntities_caller["RenderFadingInUnderwaterEntities"]
    RenderFadingInUnderwaterEntities_caller --> RenderFadingInUnderwaterEntities
    DeActivateDirectional_callee["DeActivateDirectional"]
    RenderFadingInUnderwaterEntities -->|"call"| DeActivateDirectional_callee
    SetAmbientColours_callee["SetAmbientColours"]
    RenderFadingInUnderwaterEntities -->|"call"| SetAmbientColours_callee
    RenderFadingUnderwaterEntities_callee["RenderFadingUnderwaterEntities"]
    RenderFadingInUnderwaterEntities -->|"call"| RenderFadingUnderwaterEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFadingInUnderwaterEntities` | `CRenderer` | `0x328740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeActivateDirectional` | `—` | `0x31f3e0` | `0x5f50b0` | No | Yes | DeActivateDirectional |
| `SetAmbientColours` | `—` | `0x322f70` | `0x5f50b4` | No | Yes | SetAmbientColours |
| `RenderFadingUnderwaterEntities` | `CVisibilityPlugins` | `0x32c290` | `0x5f50bc` | No | Yes | RenderFadingUnderwaterEntities |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945450` | — | — | DATA | No | Yes |
| `0x32874c` | CRenderer::RenderFadingInUnderwaterEntities | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x879410` | — | — | INDIRECTION | No | Yes |
| `0x8d3298` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CRenderer::RenderFadingInUnderwaterEntities | CRenderer | WRITE | Yes | Yes |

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

