# Function: `RemoveIfThisIsAProjectile`

> **Qualified Name:** `CProjectileInfo::RemoveIfThisIsAProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e3e0` |
| **Signature** | `bool RemoveIfThisIsAProjectile(CObject * pObject)` |
| **Return Type** | `bool` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e3e0` .. `0x31e3ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e3e0
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: bool RemoveIfThisIsAProjectile(CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveIfThisIsAProjectile @ 0x80013c | CProjectileInfo
 * TYPE: CObject * | CObject
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool CProjectileInfo::RemoveIfThisIsAProjectile(CObject *pObject)

{
  bool bVar1;
  
  bVar1 = RemoveIfThisIsAProjectile(pObject);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e3ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x80013c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e3ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31e3ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |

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
| block_0 | BlockNode | B0 | 0x31e3e0 | — |
| stmt_0 | StmtNode | call | 0x31e3ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x80013c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e3ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e3ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e3ec | (register, 0x4000, 1) = (ram, 0x80013c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x80013c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e3ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31e3ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e3e0\n0x31e3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e3e0 | 0x31e3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e3e0\n0x31e3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e3e0 | 0x31e3ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80013c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveIfThisIsAProjectile["RemoveIfThisIsAProjectile"]
    MakeSureSlotInObjectPoolIsEmpty_caller["MakeSureSlotInObjectPoolIsEmpty"]
    MakeSureSlotInObjectPoolIsEmpty_caller --> RemoveIfThisIsAProjectile
    RemoveIfThisIsAProjectile_callee["RemoveIfThisIsAProjectile"]
    RemoveIfThisIsAProjectile -->|"call"| RemoveIfThisIsAProjectile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeSureSlotInObjectPoolIsEmpty` | `CPools` | `0x5f24ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveIfThisIsAProjectile` | `CProjectileInfo` | `0x80013c` | `0x31e3ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f2518` | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | DATA | Yes | Yes |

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

