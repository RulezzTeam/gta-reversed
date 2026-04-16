# Function: `ActivateDirectional`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324f30` |
| **Signature** | `void ActivateDirectional(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324f30` .. `0x324f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324f30
 * Signature: void ActivateDirectional(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ActivateDirectional @ 0x7f6678 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActivateDirectional(void)

{
  ActivateDirectional();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324f3c` | **CALL** | `` | `(ram, 0x7f6678, 8)` | Direct function call |
| 1 | `0x324f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324f30 | — |
| stmt_0 | StmtNode | call | 0x324f3c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6678, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324f3c | (ram, 0x7f6678, 8)() |  | (ram, 0x7f6678, 8) | inferred |
| 1 | 0x324f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f30\n0x324f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324f30 | 0x324f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f30\n0x324f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324f30 | 0x324f3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6678, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ActivateDirectional["ActivateDirectional"]
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> ActivateDirectional
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> ActivateDirectional
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> ActivateDirectional
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> ActivateDirectional
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> ActivateDirectional
    Render_caller["Render"]
    Render_caller --> ActivateDirectional
    ActivateDirectional_callee["ActivateDirectional"]
    ActivateDirectional -->|"call"| ActivateDirectional_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupLighting` | `CCutsceneObject` | `0x5f5d04` |
| `SetupLighting` | `CPed` | `0x5f5b14` |
| `SetupLighting` | `CEntity` | `0x5f5954` |
| `SetupLighting` | `CVehicle` | `0x5f5c0c` |
| `SetupLighting` | `CObject` | `0x5f59d4` |
| `Render` | `C3dMarkers` | `0x7e5844` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ActivateDirectional` | `—` | `0x7f6678` | `0x324f3c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5974` | CEntity::SetupLighting | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f59fc` | CObject::SetupLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5b2c` | CPed::SetupLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5c24` | CVehicle::SetupLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5d1c` | CCutsceneObject::SetupLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5878` | C3dMarkers::Render | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | ActivateDirectional | — | DATA | Yes | Yes |
