# Function: `IsProjectileInRange`

> **Qualified Name:** `CProjectileInfo::IsProjectileInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bbd0` |
| **Signature** | `bool IsProjectileInRange(float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool bRemoveThem)` |
| **Return Type** | `bool` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bbd0` .. `0x31bbdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bbd0
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: bool IsProjectileInRange(float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool bRemoveThem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsProjectileInRange @ 0x7ffef0 | CProjectileInfo
 * TYPE: bool | bool
 * TYPE: float | float
 */

bool CProjectileInfo::IsProjectileInRange
               (float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ,bool bRemoveThem)

{
  bool bVar1;
  
  bVar1 = IsProjectileInRange(MinX,MaxX,MinY,MaxY,MinZ,MaxZ,bRemoveThem);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bbdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7ffef0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31bbdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31bbdc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| MaxX | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| MinZ | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| bRemoveThem | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxX | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |
| MaxZ | float | 1 |
| MinZ | float | 1 |
| bRemoveThem | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bRemoveThem | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bbd0 | — |
| stmt_0 | StmtNode | call | 0x31bbdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7ffef0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31bbdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bbdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bbdc | (register, 0x4000, 1) = (ram, 0x7ffef0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4000, 1)) | (register, 0x4000, 1) | (ram, 0x7ffef0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31bbdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31bbdc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbd0\n0x31bbdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bbd0 | 0x31bbdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbd0\n0x31bbdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bbd0 | 0x31bbdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxX | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | MaxZ | float |
| parameter | MinZ | float |
| parameter | bRemoveThem | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ffef0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsProjectileInRange["IsProjectileInRange"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> IsProjectileInRange
    IsProjectileInRange_callee["IsProjectileInRange"]
    IsProjectileInRange -->|"call"| IsProjectileInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsProjectileInRange` | `CProjectileInfo` | `0x7ffef0` | `0x31bbdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5115ec` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CProjectileInfo::IsProjectileInRange | CProjectileInfo | DATA | Yes | Yes |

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

