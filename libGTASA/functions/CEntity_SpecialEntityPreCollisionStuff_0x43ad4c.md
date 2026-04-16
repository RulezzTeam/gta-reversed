# Function: `SpecialEntityPreCollisionStuff`

> **Qualified Name:** `CEntity::SpecialEntityPreCollisionStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ad4c` |
| **Signature** | `void SpecialEntityPreCollisionStuff(CEntity * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x43ad4c` .. `0x43ad4f` |

## Function Metadata

**Comment:**

Entity.h:283
DWARF DIE: 26a2fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SpecialEntityPreCollisionStuff(CEntity * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ad4c
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void SpecialEntityPreCollisionStuff(CEntity * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPhysical * | CPhysical
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Entity.h:283
   DWARF DIE: 26a2fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SpecialEntityPreCollisionStuff(CEntity * this, CPhysical *
   pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol,
   bool * bForceSoftCol) */

void __thiscall
CEntity::SpecialEntityPreCollisionStuff
          (CEntity *this,CPhysical *pPhysical,bool bDoingShift,bool *bSkipTestEntirely,
          bool *bSkipCol,bool *bForceBuildingCol,bool *bForceSoftCol)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ad4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPhysical | (register, 0x4008, 8) | ? | — | — | — | — |
| bDoingShift | (register, 0x4010, 1) | ? | — | — | — | — |
| bSkipTestEntirely | (register, 0x4018, 8) | ? | — | — | — | — |
| bSkipCol | (register, 0x4020, 8) | ? | — | — | — | — |
| bForceBuildingCol | (register, 0x4028, 8) | ? | — | — | — | — |
| bForceSoftCol | (register, 0x4030, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |
| bDoingShift | bool | 1 |
| bSkipTestEntirely | bool * | 1 |
| bSkipCol | bool * | 1 |
| bForceBuildingCol | bool * | 1 |
| bForceSoftCol | bool * | 1 |
| this | CEntity * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ad4c | — |
| stmt_0 | StmtNode | return | 0x43ad4c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ad4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad4c\n0x43ad4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ad4c | 0x43ad4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad4c\n0x43ad4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ad4c | 0x43ad4f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |
| parameter | bDoingShift | bool |
| parameter | bSkipTestEntirely | bool * |
| parameter | bSkipCol | bool * |
| parameter | bForceBuildingCol | bool * |
| parameter | bForceSoftCol | bool * |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e0e8` | — | — | INDIRECTION | No | Yes |
| `0x8a5568` | — | — | DATA | No | Yes |
| `0x924f30` | — | — | DATA | No | Yes |
| `0x92fe98` | — | — | DATA | No | Yes |
| `0x92ff60` | — | — | DATA | No | Yes |
| `0x924ff8` | — | — | DATA | No | Yes |
| `0x930048` | — | — | DATA | No | Yes |
| `0x930298` | — | — | DATA | No | Yes |
| `0x931df8` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
