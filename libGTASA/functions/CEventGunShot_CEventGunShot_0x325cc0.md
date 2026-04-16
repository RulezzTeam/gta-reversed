# Function: `CEventGunShot`

> **Qualified Name:** `CEventGunShot::CEventGunShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325cc0` |
| **Signature** | `void CEventGunShot(CEventGunShot * this, CEntity * pFiringEntity, CVector ShotOrigin, CVector ShotTarget, bool bSilent)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325cc0` .. `0x325ccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325cc0
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: void CEventGunShot(CEventGunShot * this, CEntity * pFiringEntity, CVector ShotOrigin, CVector ShotTarget, bool bSilent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventGunShot @ 0x542854 | CEventGunShot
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
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CEventGunShot * | CEventGunShot
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall
CEventGunShot::CEventGunShot
          (CEventGunShot *this,CEntity *pFiringEntity,CVector ShotOrigin,CVector ShotTarget,
          bool bSilent)

{
  CEventGunShot(this,pFiringEntity,ShotOrigin,ShotTarget,bSilent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325ccc` | **CALL** | `` | `(ram, 0x542854, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x325ccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ShotOrigin | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pFiringEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bSilent | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ShotTarget | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ShotOrigin | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pFiringEntity | CEntity * | 1 |
| bSilent | bool | 1 |
| this | CEventGunShot * | 1 |
| ShotTarget | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325cc0 | — |
| stmt_0 | StmtNode | call | 0x325ccc | 0 |
| expr_1 | ExprNode | None (ram, 0x542854, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x325ccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325ccc | (ram, 0x542854, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register, 0x4010, 1)) |  | (ram, 0x542854, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325ccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325cc0\n0x325ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325cc0 | 0x325ccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325cc0\n0x325ccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325cc0 | 0x325ccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ShotOrigin | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pFiringEntity | CEntity * |
| parameter | bSilent | bool |
| parameter | this | CEventGunShot * |
| parameter | ShotTarget | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542854, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventGunShot["CEventGunShot"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> CEventGunShot
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> CEventGunShot
    FireSniper_caller["FireSniper"]
    FireSniper_caller --> CEventGunShot
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> CEventGunShot
    CEventGunShot_callee["CEventGunShot"]
    CEventGunShot -->|"call"| CEventGunShot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `FireProjectile` | `CWeapon` | `0x803274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventGunShot` | `CEventGunShot` | `0x542854` | `0x325ccc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x801be0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802d9c` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8039cc` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807164` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CEventGunShot::CEventGunShot | CEventGunShot | DATA | Yes | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
