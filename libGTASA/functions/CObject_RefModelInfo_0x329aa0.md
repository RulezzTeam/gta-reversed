# Function: `RefModelInfo`

> **Qualified Name:** `CObject::RefModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329aa0` |
| **Signature** | `void RefModelInfo(CObject * this, int32 nModelIdx)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329aa0` .. `0x329aaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329aa0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void RefModelInfo(CObject * this, int32 nModelIdx)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RefModelInfo @ 0x63eeb0 | CObject
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CObject::RefModelInfo(CObject *this,int32 nModelIdx)

{
  RefModelInfo(this,nModelIdx);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329aac` | **CALL** | `` | `(ram, 0x63eeb0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x329aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nModelIdx | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |
| nModelIdx | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329aa0 | — |
| stmt_0 | StmtNode | call | 0x329aac | 0 |
| expr_1 | ExprNode | None (ram, 0x63eeb0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x329aac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329aac | (ram, 0x63eeb0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x63eeb0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x329aac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329aa0\n0x329aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329aa0 | 0x329aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329aa0\n0x329aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329aa0 | 0x329aaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |
| parameter | nModelIdx | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63eeb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RefModelInfo["RefModelInfo"]
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> RefModelInfo
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RefModelInfo
    RefModelInfo_callee["RefModelInfo"]
    RefModelInfo -->|"call"| RefModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RefModelInfo` | `CObject` | `0x63eeb0` | `0x329aac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x772d8c` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e84c` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CObject::RefModelInfo | CObject | DATA | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
