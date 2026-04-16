# Function: `IsTag`

> **Qualified Name:** `CTagManager::IsTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326d90` |
| **Signature** | `bool IsTag(CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326d90` .. `0x326d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326d90
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: bool IsTag(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTag @ 0x530d58 | CTagManager
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

bool CTagManager::IsTag(CEntity *pEntity)

{
  bool bVar1;
  
  bVar1 = IsTag(pEntity);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326d9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x530d58, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x326d9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326d90 | — |
| stmt_0 | StmtNode | call | 0x326d9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x530d58, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x326d9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326d9c | (register, 0x4000, 1) = (ram, 0x530d58, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x530d58, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326d9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x326d9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d90\n0x326d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326d90 | 0x326d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d90\n0x326d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326d90 | 0x326d9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x530d58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTag["IsTag"]
    DoesTargetHaveToBeBroken_caller["DoesTargetHaveToBeBroken"]
    DoesTargetHaveToBeBroken_caller --> IsTag
    PlayerWantsToAttack_caller["PlayerWantsToAttack"]
    PlayerWantsToAttack_caller --> IsTag
    SprayPaintWorld_caller["SprayPaintWorld"]
    SprayPaintWorld_caller --> IsTag
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> IsTag
    Render_caller["Render"]
    Render_caller --> IsTag
    FindSprayableBuilding_caller["FindSprayableBuilding"]
    FindSprayableBuilding_caller --> IsTag
    IsTag_callee["IsTag"]
    IsTag -->|"call"| IsTag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoesTargetHaveToBeBroken` | `CPlayerPed` | `0x6c6d9c` |
| `PlayerWantsToAttack` | `CPlayerPed` | `0x6c8358` |
| `SprayPaintWorld` | `CWorld` | `0x60fea4` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |
| `Render` | `CEntity` | `0x5ccf24` |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTag` | `CTagManager` | `0x530d58` | `0x326d9c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb37c` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccf58` | CEntity::Render | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ff18` | CWorld::SprayPaintWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4824` | CPlayerPed::FindSprayableBuilding | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e94` | CPlayerPed::DoesTargetHaveToBeBroken | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c83f4` | CPlayerPed::PlayerWantsToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTagManager::IsTag | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

