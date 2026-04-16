# Function: `RemoveAllProjectiles`

> **Qualified Name:** `CProjectileInfo::RemoveAllProjectiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3196c0` |
| **Signature** | `void RemoveAllProjectiles(void)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3196c0` .. `0x3196cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3196c0
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void RemoveAllProjectiles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAllProjectiles @ 0x800068 | CProjectileInfo
 */

void CProjectileInfo::RemoveAllProjectiles(void)

{
  RemoveAllProjectiles();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3196cc` | **CALL** | `` | `(ram, 0x800068, 8)` | Direct function call |
| 1 | `0x3196cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3196c0 | — |
| stmt_0 | StmtNode | call | 0x3196cc | 0 |
| expr_1 | ExprNode | None (ram, 0x800068, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3196cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3196cc | (ram, 0x800068, 8)() |  | (ram, 0x800068, 8) | inferred |
| 1 | 0x3196cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3196c0\n0x3196cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3196c0 | 0x3196cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3196c0\n0x3196cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3196c0 | 0x3196cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllProjectiles["RemoveAllProjectiles"]
    ClearForRestart_caller["ClearForRestart"]
    ClearForRestart_caller --> RemoveAllProjectiles
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> RemoveAllProjectiles
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> RemoveAllProjectiles
    RemoveAllProjectiles_callee["RemoveAllProjectiles"]
    RemoveAllProjectiles -->|"call"| RemoveAllProjectiles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearForRestart` | `CWorld` | `0x6073f0` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAllProjectiles` | `CProjectileInfo` | `0x800068` | `0x3196cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f09f0` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60741c` | CWorld::ClearForRestart | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611244` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | DATA | Yes | Yes |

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

