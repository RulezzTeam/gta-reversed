# Function: `SetAmbientColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322f70` |
| **Signature** | `void SetAmbientColours(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322f70` .. `0x322f7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322f70
 * Signature: void SetAmbientColours(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAmbientColours @ 0x7f6738 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetAmbientColours(void)

{
  SetAmbientColours();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322f7c` | **CALL** | `` | `(ram, 0x7f6738, 8)` | Direct function call |
| 1 | `0x322f7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322f70 | — |
| stmt_0 | StmtNode | call | 0x322f7c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6738, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322f7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322f7c | (ram, 0x7f6738, 8)() |  | (ram, 0x7f6738, 8) | inferred |
| 1 | 0x322f7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322f70\n0x322f7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322f70 | 0x322f7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322f70\n0x322f7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322f70 | 0x322f7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6738, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAmbientColours["SetAmbientColours"]
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> SetAmbientColours
    RenderFadingInEntities_caller["RenderFadingInEntities"]
    RenderFadingInEntities_caller --> SetAmbientColours
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> SetAmbientColours
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> SetAmbientColours
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> SetAmbientColours
    RenderReallyDrawLastObjects_caller["RenderReallyDrawLastObjects"]
    RenderReallyDrawLastObjects_caller --> SetAmbientColours
    RenderRoads_caller["RenderRoads"]
    RenderRoads_caller --> SetAmbientColours
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> SetAmbientColours
    RenderFadingInUnderwaterEntities_caller["RenderFadingInUnderwaterEntities"]
    RenderFadingInUnderwaterEntities_caller --> SetAmbientColours
    SetAmbientColours_callee["SetAmbientColours"]
    SetAmbientColours -->|"call"| SetAmbientColours_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLighting` | `CEntity` | `0x5f59b4` |
| `RenderFadingInEntities` | `CRenderer` | `0x5f506c` |
| `RemoveLighting` | `CVehicle` | `0x5f5ce4` |
| `RemoveLighting` | `CPed` | `0x5f5bec` |
| `RemoveLighting` | `CCutsceneObject` | `0x5f5ddc` |
| `RenderReallyDrawLastObjects` | `CVisibilityPlugins` | `0x7fc3dc` |
| `RenderRoads` | `CRenderer` | `0x5f4f38` |
| `RemoveLighting` | `CObject` | `0x5f5adc` |
| `RenderFadingInUnderwaterEntities` | `CRenderer` | `0x5f50a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAmbientColours` | `—` | `0x7f6738` | `0x322f7c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4f74` | CRenderer::RenderRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f509c` | CRenderer::RenderFadingInEntities | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f50b4` | CRenderer::RenderFadingInUnderwaterEntities | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f59c0` | CEntity::RemoveLighting | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5af4` | CObject::RemoveLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5c00` | CPed::RemoveLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5cf8` | CVehicle::RemoveLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5df0` | CCutsceneObject::RemoveLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc448` | CVisibilityPlugins::RenderReallyDrawLastObjects | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | SetAmbientColours | — | DATA | Yes | Yes |
