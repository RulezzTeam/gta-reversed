# Function: `RemoveNotAdd`

> **Qualified Name:** `CProjectileInfo::RemoveNotAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3278b0` |
| **Signature** | `void RemoveNotAdd(CEntity * pProjOwner, eWeaponType ProjType, CVector vecPosn)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3278b0` .. `0x3278bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3278b0
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void RemoveNotAdd(CEntity * pProjOwner, eWeaponType ProjType, CVector vecPosn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveNotAdd @ 0x7ff1a8 | CProjectileInfo
 * TYPE: CEntity * | CEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: eWeaponType | eWeaponType
 */

void CProjectileInfo::RemoveNotAdd(CEntity *pProjOwner,eWeaponType ProjType,CVector vecPosn)

{
  RemoveNotAdd(pProjOwner,ProjType,vecPosn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3278bc` | **CALL** | `` | `(ram, 0x7ff1a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x3278bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pProjOwner | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecPosn | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| ProjType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pProjOwner | CEntity * | 1 |
| vecPosn | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ProjType | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3278b0 | — |
| stmt_0 | StmtNode | call | 0x3278bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7ff1a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x3278bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3278bc | (ram, 0x7ff1a8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12)) |  | (ram, 0x7ff1a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3278bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278b0\n0x3278bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3278b0 | 0x3278bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278b0\n0x3278bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3278b0 | 0x3278bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pProjOwner | CEntity * |
| parameter | vecPosn | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ProjType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ff1a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveNotAdd["RemoveNotAdd"]
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> RemoveNotAdd
    RemoveNotAdd_callee["RemoveNotAdd"]
    RemoveNotAdd -->|"call"| RemoveNotAdd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireProjectile` | `CWeapon` | `0x803274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveNotAdd` | `CProjectileInfo` | `0x7ff1a8` | `0x3278bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8038a0` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CProjectileInfo::RemoveNotAdd | CProjectileInfo | DATA | Yes | Yes |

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

