# Function: `CEventGunShotWhizzedBy`

> **Qualified Name:** `CEventGunShotWhizzedBy::CEventGunShotWhizzedBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327390` |
| **Signature** | `void CEventGunShotWhizzedBy(CEventGunShotWhizzedBy * this, CEntity * pFiringEntity, CVector * vShotOrigin, CVector * vShotTarget, bool bIsSilent)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGunShotWhizzedBy` |
| **Class** | `CEventGunShotWhizzedBy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327390` .. `0x32739f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327390
 * Qualified namespace: CEventGunShotWhizzedBy
 * Class / struct (namespace): CEventGunShotWhizzedBy
 * Signature: void CEventGunShotWhizzedBy(CEventGunShotWhizzedBy * this, CEntity * pFiringEntity, CVector * vShotOrigin, CVector * vShotTarget, bool bIsSilent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventGunShotWhizzedBy @ 0x54b534 | CEventGunShotWhizzedBy
 * TYPE: CEventGunShotWhizzedBy * | CEventGunShotWhizzedBy
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall
CEventGunShotWhizzedBy::CEventGunShotWhizzedBy
          (CEventGunShotWhizzedBy *this,CEntity *pFiringEntity,CVector *vShotOrigin,
          CVector *vShotTarget,bool bIsSilent)

{
  CEventGunShotWhizzedBy(this,pFiringEntity,vShotOrigin,vShotTarget,bIsSilent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32739c` | **CALL** | `` | `(ram, 0x54b534, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32739c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pFiringEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vShotTarget | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vShotOrigin | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bIsSilent | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShotWhizzedBy * | 1 |
| pFiringEntity | CEntity * | 1 |
| vShotTarget | CVector * | 1 |
| vShotOrigin | CVector * | 1 |
| bIsSilent | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327390 | — |
| stmt_0 | StmtNode | call | 0x32739c | 0 |
| expr_1 | ExprNode | None (ram, 0x54b534, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32739c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32739c | (ram, 0x54b534, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x54b534, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32739c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327390\n0x32739c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327390 | 0x32739c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327390\n0x32739f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327390 | 0x32739f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShotWhizzedBy * |
| parameter | pFiringEntity | CEntity * |
| parameter | vShotTarget | CVector * |
| parameter | vShotOrigin | CVector * |
| parameter | bIsSilent | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54b534, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventGunShotWhizzedBy["CEventGunShotWhizzedBy"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> CEventGunShotWhizzedBy
    FireSniper_caller["FireSniper"]
    FireSniper_caller --> CEventGunShotWhizzedBy
    CEventGunShotWhizzedBy_callee["CEventGunShotWhizzedBy"]
    CEventGunShotWhizzedBy -->|"call"| CEventGunShotWhizzedBy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `FireSniper` | `CWeapon` | `0x802b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventGunShotWhizzedBy` | `CEventGunShotWhizzedBy` | `0x54b534` | `0x32739c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x801c10` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802dfc` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEventGunShotWhizzedBy::CEventGunShotWhizzedBy | CEventGunShotWhizzedBy | DATA | Yes | Yes |

## Class Context: `CEventGunShotWhizzedBy`

```mermaid
classDiagram
    class CEventGunShotWhizzedBy {
        CEventGunShot super_CEventGunShot
        CEventGunShotWhizzedBy()
        CEventGunShotWhizzedBy()
        virtual ~CEventGunShotWhizzedBy()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e668`
