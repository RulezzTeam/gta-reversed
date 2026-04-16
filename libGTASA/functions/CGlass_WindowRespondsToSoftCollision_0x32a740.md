# Function: `WindowRespondsToSoftCollision`

> **Qualified Name:** `CGlass::WindowRespondsToSoftCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a740` |
| **Signature** | `void WindowRespondsToSoftCollision(CEntity * pEntity, float ImpulsMagnitude)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a740` .. `0x32a74f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a740
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void WindowRespondsToSoftCollision(CEntity * pEntity, float ImpulsMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WindowRespondsToSoftCollision @ 0x7d1820 | CGlass
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

void CGlass::WindowRespondsToSoftCollision(CEntity *pEntity,float ImpulsMagnitude)

{
  WindowRespondsToSoftCollision(pEntity,ImpulsMagnitude);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a74c` | **CALL** | `` | `(ram, 0x7d1820, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32a74c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ImpulsMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ImpulsMagnitude | float | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a740 | — |
| stmt_0 | StmtNode | call | 0x32a74c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d1820, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a74c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a74c | (ram, 0x7d1820, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x7d1820, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32a74c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a740\n0x32a74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a740 | 0x32a74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a740\n0x32a74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a740 | 0x32a74f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ImpulsMagnitude | float |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d1820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WindowRespondsToSoftCollision["WindowRespondsToSoftCollision"]
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> WindowRespondsToSoftCollision
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> WindowRespondsToSoftCollision
    WindowRespondsToSoftCollision_callee["WindowRespondsToSoftCollision"]
    WindowRespondsToSoftCollision -->|"call"| WindowRespondsToSoftCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WindowRespondsToSoftCollision` | `CGlass` | `0x7d1820` | `0x32a74c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e6cc4` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7f54` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CGlass::WindowRespondsToSoftCollision | CGlass | DATA | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

