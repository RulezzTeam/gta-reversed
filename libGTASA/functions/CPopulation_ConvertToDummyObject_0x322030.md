# Function: `ConvertToDummyObject`

> **Qualified Name:** `CPopulation::ConvertToDummyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322030` |
| **Signature** | `void ConvertToDummyObject(CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322030` .. `0x32203f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322030
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ConvertToDummyObject(CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertToDummyObject @ 0x6cd64c | CPopulation
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void CPopulation::ConvertToDummyObject(CObject *pObject)

{
  ConvertToDummyObject(pObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32203c` | **CALL** | `` | `(ram, 0x6cd64c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32203c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322030 | — |
| stmt_0 | StmtNode | call | 0x32203c | 0 |
| expr_1 | ExprNode | None (ram, 0x6cd64c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32203c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32203c | (ram, 0x6cd64c, 8)((register, 0x4000, 8)) |  | (ram, 0x6cd64c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32203c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322030\n0x32203c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322030 | 0x32203c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322030\n0x32203f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322030 | 0x32203f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cd64c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertToDummyObject["ConvertToDummyObject"]
    LoadObjectPool_caller["LoadObjectPool"]
    LoadObjectPool_caller --> ConvertToDummyObject
    ConvertToDummyObject_callee["ConvertToDummyObject"]
    ConvertToDummyObject -->|"call"| ConvertToDummyObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectPool` | `CPools` | `0x67a650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertToDummyObject` | `CPopulation` | `0x6cd64c` | `0x32203c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67a780` | CPools::LoadObjectPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPopulation::ConvertToDummyObject | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

