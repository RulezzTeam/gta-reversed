# Function: `RemoveDetonatorProjectiles`

> **Qualified Name:** `CProjectileInfo::RemoveDetonatorProjectiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3243a0` |
| **Signature** | `void RemoveDetonatorProjectiles(void)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3243a0` .. `0x3243af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3243a0
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void RemoveDetonatorProjectiles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveDetonatorProjectiles @ 0x7feef4 | CProjectileInfo
 */

void CProjectileInfo::RemoveDetonatorProjectiles(void)

{
  RemoveDetonatorProjectiles();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3243ac` | **CALL** | `` | `(ram, 0x7feef4, 8)` | Direct function call |
| 1 | `0x3243ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3243a0 | — |
| stmt_0 | StmtNode | call | 0x3243ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7feef4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3243ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3243ac | (ram, 0x7feef4, 8)() |  | (ram, 0x7feef4, 8) | inferred |
| 1 | 0x3243ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3243a0\n0x3243ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3243a0 | 0x3243ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3243a0\n0x3243af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3243a0 | 0x3243af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7feef4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveDetonatorProjectiles["RemoveDetonatorProjectiles"]
    UseDetonator_caller["UseDetonator"]
    UseDetonator_caller --> RemoveDetonatorProjectiles
    RemoveDetonatorProjectiles_callee["RemoveDetonatorProjectiles"]
    RemoveDetonatorProjectiles -->|"call"| RemoveDetonatorProjectiles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UseDetonator` | `CWorld` | `0x610798` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveDetonatorProjectiles` | `CProjectileInfo` | `0x7feef4` | `0x3243ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x610854` | CWorld::UseDetonator | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | DATA | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

