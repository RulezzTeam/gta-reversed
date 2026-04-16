# Function: `AttachToRwObject`

> **Qualified Name:** `CEntity::AttachToRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c540` |
| **Signature** | `void AttachToRwObject(CEntity * this, RwObject * pObj, bool bUpdateMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c540` .. `0x32c54f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c540
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void AttachToRwObject(CEntity * this, RwObject * pObj, bool bUpdateMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AttachToRwObject @ 0x5cb494 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: RwObject * | RwObject
 */

void __thiscall CEntity::AttachToRwObject(CEntity *this,RwObject *pObj,bool bUpdateMatrix)

{
  AttachToRwObject(this,pObj,bUpdateMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c54c` | **CALL** | `` | `(ram, 0x5cb494, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c54c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bUpdateMatrix | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pObj | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| bUpdateMatrix | bool | 1 |
| pObj | RwObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c540 | — |
| stmt_0 | StmtNode | call | 0x32c54c | 0 |
| expr_1 | ExprNode | None (ram, 0x5cb494, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c54c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c54c | (ram, 0x5cb494, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x5cb494, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c54c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c540\n0x32c54c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c540 | 0x32c54c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c540\n0x32c54f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c540 | 0x32c54f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | bUpdateMatrix | bool |
| parameter | pObj | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cb494, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachToRwObject["AttachToRwObject"]
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> AttachToRwObject
    CDummyObject_caller["CDummyObject"]
    CDummyObject_caller --> AttachToRwObject
    UpdateFromObject_caller["UpdateFromObject"]
    UpdateFromObject_caller --> AttachToRwObject
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> AttachToRwObject
    CObject_caller["CObject"]
    CObject_caller --> AttachToRwObject
    AttachToRwObject_callee["AttachToRwObject"]
    AttachToRwObject -->|"call"| AttachToRwObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `CDummyObject` | `CDummyObject` | `0x63b21c` |
| `UpdateFromObject` | `CDummyObject` | `0x63b32c` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `CObject` | `CObject` | `0x63bcc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AttachToRwObject` | `CEntity` | `0x5cb494` | `0x32c54c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b260` | CDummyObject::CDummyObject | CDummyObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b360` | CDummyObject::UpdateFromObject | CDummyObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bd08` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772de8` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e8b4` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CEntity::AttachToRwObject | CEntity | DATA | Yes | Yes |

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
