# Function: `DamageKnockOffRider`

> **Qualified Name:** `CBike::DamageKnockOffRider`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328060` |
| **Signature** | `bool DamageKnockOffRider(CVehicle * pVehicle, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * vecDamagePos, CVector * vecDamageNormal)` |
| **Return Type** | `bool` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328060` .. `0x32806f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328060
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: bool DamageKnockOffRider(CVehicle * pVehicle, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * vecDamagePos, CVector * vecDamageNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DamageKnockOffRider @ 0x781d48 | CBike
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CBike::DamageKnockOffRider
               (CVehicle *pVehicle,float fImpulse,uint16 nPieceType,CEntity *pDamageEntity,
               CVector *vecDamagePos,CVector *vecDamageNormal)

{
  bool bVar1;
  
  bVar1 = DamageKnockOffRider(pVehicle,fImpulse,nPieceType,pDamageEntity,vecDamagePos,
                              vecDamageNormal);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32806c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x781d48, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32806c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32806c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| vecDamagePos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pDamageEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vecDamageNormal | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nPieceType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| fImpulse | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecDamagePos | CVector * | 1 |
| pDamageEntity | CEntity * | 1 |
| vecDamageNormal | CVector * | 1 |
| pVehicle | CVehicle * | 1 |
| nPieceType | typedef uint16 word | 1 |
| fImpulse | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328060 | — |
| stmt_0 | StmtNode | call | 0x32806c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x781d48, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32806c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32806c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32806c | (register, 0x4000, 1) = (ram, 0x781d48, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x781d48, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32806c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32806c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328060\n0x32806c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328060 | 0x32806c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328060\n0x32806f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328060 | 0x32806f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecDamagePos | CVector * |
| parameter | pDamageEntity | CEntity * |
| parameter | vecDamageNormal | CVector * |
| parameter | pVehicle | CVehicle * |
| parameter | nPieceType | typedef uint16 word |
| parameter | fImpulse | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781d48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DamageKnockOffRider["DamageKnockOffRider"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> DamageKnockOffRider
    DamageKnockOffRider_callee["DamageKnockOffRider"]
    DamageKnockOffRider -->|"call"| DamageKnockOffRider_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x771888` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DamageKnockOffRider` | `CBike` | `0x781d48` | `0x32806c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771a54` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CBike::DamageKnockOffRider | CBike | DATA | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
