# Function: `DeActivateDirectional`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f3e0` |
| **Signature** | `void DeActivateDirectional(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f3e0` .. `0x31f3ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f3e0
 * Signature: void DeActivateDirectional(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeActivateDirectional @ 0x7f6664 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeActivateDirectional(void)

{
  DeActivateDirectional();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f3ec` | **CALL** | `` | `(ram, 0x7f6664, 8)` | Direct function call |
| 1 | `0x31f3ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f3e0 | — |
| stmt_0 | StmtNode | call | 0x31f3ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6664, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f3ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f3ec | (ram, 0x7f6664, 8)() |  | (ram, 0x7f6664, 8) | inferred |
| 1 | 0x31f3ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f3e0\n0x31f3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f3e0 | 0x31f3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f3e0\n0x31f3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f3e0 | 0x31f3ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6664, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeActivateDirectional["DeActivateDirectional"]
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> DeActivateDirectional
    RenderFadingInEntities_caller["RenderFadingInEntities"]
    RenderFadingInEntities_caller --> DeActivateDirectional
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> DeActivateDirectional
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> DeActivateDirectional
    RenderReallyDrawLastObjects_caller["RenderReallyDrawLastObjects"]
    RenderReallyDrawLastObjects_caller --> DeActivateDirectional
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> DeActivateDirectional
    RenderRoads_caller["RenderRoads"]
    RenderRoads_caller --> DeActivateDirectional
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> DeActivateDirectional
    RenderFadingInUnderwaterEntities_caller["RenderFadingInUnderwaterEntities"]
    RenderFadingInUnderwaterEntities_caller --> DeActivateDirectional
    DeActivateDirectional_callee["DeActivateDirectional"]
    DeActivateDirectional -->|"call"| DeActivateDirectional_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLighting` | `CEntity` | `0x5f59b4` |
| `RenderFadingInEntities` | `CRenderer` | `0x5f506c` |
| `RemoveLighting` | `CVehicle` | `0x5f5ce4` |
| `RemoveLighting` | `CPed` | `0x5f5bec` |
| `RenderReallyDrawLastObjects` | `CVisibilityPlugins` | `0x7fc3dc` |
| `RemoveLighting` | `CCutsceneObject` | `0x5f5ddc` |
| `RenderRoads` | `CRenderer` | `0x5f4f38` |
| `RemoveLighting` | `CObject` | `0x5f5adc` |
| `RenderFadingInUnderwaterEntities` | `CRenderer` | `0x5f50a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeActivateDirectional` | `—` | `0x7f6664` | `0x31f3ec` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4f70` | CRenderer::RenderRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5098` | CRenderer::RenderFadingInEntities | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f50b0` | CRenderer::RenderFadingInUnderwaterEntities | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f59c4` | CEntity::RemoveLighting | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc44c` | CVisibilityPlugins::RenderReallyDrawLastObjects | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5afc` | CObject::RemoveLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5c08` | CPed::RemoveLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5d00` | CVehicle::RemoveLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5df8` | CCutsceneObject::RemoveLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | DeActivateDirectional | — | DATA | Yes | Yes |
