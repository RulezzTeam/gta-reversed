# Function: `NearbyEntitiesInSphere`

> **Qualified Name:** `CTaskComplexAvoidEntity::NearbyEntitiesInSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739450` |
| **Signature** | `bool NearbyEntitiesInSphere(CTaskComplexAvoidEntity * this, CPed * ped, CColSphere * sphere, CEntity * * nearbyEntities, CEntity * * accountedEntities)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x739450` .. `0x739457` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4191
DWARF DIE: fc507a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool NearbyEntitiesInSphere(CTaskComplexAvoidEntity * this, CPed * ped, CColSphere * sphere, CEntity * * nearbyEntities, CEntity * * accountedEntities)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x739450
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: bool NearbyEntitiesInSphere(CTaskComplexAvoidEntity * this, CPed * ped, CColSphere * sphere, CEntity * * nearbyEntities, CEntity * * accountedEntities)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: CPed * | CPed
 * TYPE: CEntity * * | CEntity
 * TYPE: CColSphere * | CColSphere
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4191
   DWARF DIE: fc507a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool NearbyEntitiesInSphere(CTaskComplexAvoidEntity * this, CPed * ped,
   CColSphere * sphere, CEntity * * nearbyEntities, CEntity * * accountedEntities) */

bool __thiscall
CTaskComplexAvoidEntity::NearbyEntitiesInSphere
          (CTaskComplexAvoidEntity *this,CPed *ped,CColSphere *sphere,CEntity **nearbyEntities,
          CEntity **accountedEntities)

{
                    /* Unresolved local var: bool bNearbyEntityInSphere@[???] */
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739454` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x739454` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ped | (register, 0x4008, 8) | ? | — | — | — | — |
| nearbyEntities | (register, 0x4018, 8) | ? | — | — | — | — |
| sphere | (register, 0x4010, 8) | ? | — | — | — | — |
| accountedEntities | (register, 0x4020, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidEntity * | 1 |
| ped | CPed * | 1 |
| nearbyEntities | CEntity * * | 1 |
| sphere | CColSphere * | 1 |
| accountedEntities | CEntity * * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x739450 | — |
| stmt_0 | StmtNode | return | 0x739454 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x739454 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x739454 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x739454 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x739450\n0x739454"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739450 | 0x739454 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x739450\n0x739457"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x739450 | 0x739457 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidEntity * |
| parameter | ped | CPed * |
| parameter | nearbyEntities | CEntity * * |
| parameter | sphere | CColSphere * |
| parameter | accountedEntities | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882bc8` | — | — | INDIRECTION | No | Yes |
| `0x8fac88` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`
