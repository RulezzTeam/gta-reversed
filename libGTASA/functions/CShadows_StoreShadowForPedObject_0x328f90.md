# Function: `StoreShadowForPedObject`

> **Qualified Name:** `CShadows::StoreShadowForPedObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328f90` |
| **Signature** | `void StoreShadowForPedObject(CEntity * pPed, float ShadowDisplacementX, float ShadowDisplacementY, float ShadowFrontX, float ShadowFrontY, float ShadowSideX, float ShadowSideY)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328f90` .. `0x328f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328f90
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowForPedObject(CEntity * pPed, float ShadowDisplacementX, float ShadowDisplacementY, float ShadowFrontX, float ShadowFrontY, float ShadowSideX, float ShadowSideY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreShadowForPedObject @ 0x7de5c4 | CShadows
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

void CShadows::StoreShadowForPedObject
               (CEntity *pPed,float ShadowDisplacementX,float ShadowDisplacementY,float ShadowFrontX
               ,float ShadowFrontY,float ShadowSideX,float ShadowSideY)

{
  StoreShadowForPedObject
            (pPed,ShadowDisplacementX,ShadowDisplacementY,ShadowFrontX,ShadowFrontY,ShadowSideX,
             ShadowSideY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328f9c` | **CALL** | `` | `(ram, 0x7de5c4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x328f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ShadowDisplacementY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ShadowDisplacementX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| ShadowFrontY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ShadowFrontX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ShadowSideY | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| ShadowSideX | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CEntity * | 1 |
| ShadowDisplacementY | float | 1 |
| ShadowDisplacementX | float | 1 |
| ShadowFrontY | float | 1 |
| ShadowFrontX | float | 1 |
| ShadowSideY | float | 1 |
| ShadowSideX | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328f90 | — |
| stmt_0 | StmtNode | call | 0x328f9c | 0 |
| expr_1 | ExprNode | None (ram, 0x7de5c4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328f9c | (ram, 0x7de5c4, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x7de5c4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x328f9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f90\n0x328f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328f90 | 0x328f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f90\n0x328f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328f90 | 0x328f9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CEntity * |
| parameter | ShadowDisplacementY | float |
| parameter | ShadowDisplacementX | float |
| parameter | ShadowFrontY | float |
| parameter | ShadowFrontX | float |
| parameter | ShadowSideY | float |
| parameter | ShadowSideX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7de5c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreShadowForPedObject["StoreShadowForPedObject"]
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> StoreShadowForPedObject
    PreRender_caller["PreRender"]
    PreRender_caller --> StoreShadowForPedObject
    StoreShadowForPedObject_callee["StoreShadowForPedObject"]
    StoreShadowForPedObject -->|"call"| StoreShadowForPedObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreShadowForPedObject` | `CShadows` | `0x7de5c4` | `0x328f9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6510a8` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c4e4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CShadows::StoreShadowForPedObject | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

