# Function: `SetRecipNearClip`

> **Qualified Name:** `CSprite2d::SetRecipNearClip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3272e0` |
| **Signature** | `void SetRecipNearClip(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3272e0` .. `0x3272ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3272e0
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetRecipNearClip(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRecipNearClip @ 0x7ecce4 | CSprite2d
 */

void CSprite2d::SetRecipNearClip(void)

{
  SetRecipNearClip();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3272ec` | **CALL** | `` | `(ram, 0x7ecce4, 8)` | Direct function call |
| 1 | `0x3272ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3272e0 | — |
| stmt_0 | StmtNode | call | 0x3272ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7ecce4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3272ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3272ec | (ram, 0x7ecce4, 8)() |  | (ram, 0x7ecce4, 8) | inferred |
| 1 | 0x3272ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272e0\n0x3272ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3272e0 | 0x3272ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272e0\n0x3272ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3272e0 | 0x3272ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecce4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRecipNearClip["SetRecipNearClip"]
    MessageScreen_caller["MessageScreen"]
    MessageScreen_caller --> SetRecipNearClip
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> SetRecipNearClip
    Process_caller["Process"]
    Process_caller --> SetRecipNearClip
    SetRecipNearClip_callee["SetRecipNearClip"]
    SetRecipNearClip -->|"call"| SetRecipNearClip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MessageScreen` | `CMenuManager` | `0x6163d8` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRecipNearClip` | `CSprite2d` | `0x7ecce4` | `0x3272ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d63c4` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d92d8` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616450` | CMenuManager::MessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CSprite2d::SetRecipNearClip | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

