# Function: `AddBullet`

> **Qualified Name:** `CBulletInfo::AddBullet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a160` |
| **Signature** | `bool AddBullet(CEntity * pEntBulletOwner, eWeaponType BulletType, CVector vecInitialPosition, CVector vecInitialVelocity)` |
| **Return Type** | `bool` |
| **Namespace** | `CBulletInfo` |
| **Class** | `CBulletInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a160` .. `0x31a16f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a160
 * Qualified namespace: CBulletInfo
 * Class / struct (namespace): CBulletInfo
 * Signature: bool AddBullet(CEntity * pEntBulletOwner, eWeaponType BulletType, CVector vecInitialPosition, CVector vecInitialVelocity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddBullet @ 0x7fc55c | CBulletInfo
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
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
 */

bool CBulletInfo::AddBullet
               (CEntity *pEntBulletOwner,eWeaponType BulletType,CVector vecInitialPosition,
               CVector vecInitialVelocity)

{
  bool bVar1;
  
  bVar1 = AddBullet(pEntBulletOwner,BulletType,vecInitialPosition,vecInitialVelocity);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a16c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7fc55c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x31a16c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a16c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 42 | 31 |
| BulletType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pEntBulletOwner | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecInitialVelocity | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BulletType | eWeaponType | 1 |
| pEntBulletOwner | CEntity * | 1 |
| vecInitialVelocity | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| vecInitialPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a160 | — |
| stmt_0 | StmtNode | call | 0x31a16c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7fc55c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a16c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a16c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a16c | (register, 0x4000, 1) = (ram, 0x7fc55c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) | (register, 0x4000, 1) | (ram, 0x7fc55c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a16c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a16c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a160\n0x31a16c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a160 | 0x31a16c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a160\n0x31a16f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a160 | 0x31a16f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BulletType | eWeaponType |
| parameter | pEntBulletOwner | CEntity * |
| parameter | vecInitialVelocity | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | vecInitialPosition | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fc55c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddBullet["AddBullet"]
    FireSniper_caller["FireSniper"]
    FireSniper_caller --> AddBullet
    AddBullet_callee["AddBullet"]
    AddBullet -->|"call"| AddBullet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireSniper` | `CWeapon` | `0x802b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddBullet` | `CBulletInfo` | `0x7fc55c` | `0x31a16c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x802c6c` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CBulletInfo::AddBullet | CBulletInfo | DATA | Yes | Yes |

## Class Context: `CBulletInfo`

```mermaid
classDiagram
    class CBulletInfo {
        eWeaponType m_eBulletType
        CEntity * m_pEntBulletOwner
        float m_fTimeExpires
        bool m_bBulletActive
        CVector m_vecPosition
        AddBullet()
        Shutdown()
        Initialise()
        Update()
        Initialise()
    }
    note "No inheritance relations found"
```

