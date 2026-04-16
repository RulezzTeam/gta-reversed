# Function: `SetModelIndexNoCreate`

> **Qualified Name:** `CEntity::SetModelIndexNoCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329d40` |
| **Signature** | `void SetModelIndexNoCreate(CEntity * this, uint32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329d40` .. `0x329d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329d40
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void SetModelIndexNoCreate(CEntity * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelIndexNoCreate @ 0x5ca7c4 | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::SetModelIndexNoCreate(CEntity *this,uint32 index)

{
  SetModelIndexNoCreate(this,index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329d4c` | **CALL** | `` | `(ram, 0x5ca7c4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x329d4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329d40 | — |
| stmt_0 | StmtNode | call | 0x329d4c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca7c4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x329d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329d4c | (ram, 0x5ca7c4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5ca7c4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x329d4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d40\n0x329d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329d40 | 0x329d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d40\n0x329d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329d40 | 0x329d4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca7c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIndexNoCreate["SetModelIndexNoCreate"]
    CObject_caller["CObject"]
    CObject_caller --> SetModelIndexNoCreate
    CDummyObject_caller["CDummyObject"]
    CDummyObject_caller --> SetModelIndexNoCreate
    Create_caller["Create"]
    Create_caller --> SetModelIndexNoCreate
    CObject_caller["CObject"]
    CObject_caller --> SetModelIndexNoCreate
    SetModelIndexNoCreate_callee["SetModelIndexNoCreate"]
    SetModelIndexNoCreate -->|"call"| SetModelIndexNoCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CObject` | `CObject` | `0x63bc64` |
| `CDummyObject` | `CDummyObject` | `0x63b21c` |
| `Create` | `CObject` | `0x63c19c` |
| `CObject` | `CObject` | `0x63bcc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelIndexNoCreate` | `CEntity` | `0x5ca7c4` | `0x329d4c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b24c` | CDummyObject::CDummyObject | CDummyObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bcac` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bcf4` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c268` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c3cc` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEntity::SetModelIndexNoCreate | CEntity | DATA | Yes | Yes |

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
