# Function: `Create`

> **Qualified Name:** `CObject::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a380` |
| **Signature** | `CObject * Create(int32 nModelIndex, bool CreateRWObject)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a380` .. `0x32a38f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a380
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: CObject * Create(int32 nModelIndex, bool CreateRWObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Create @ 0x63c19c | CObject
 * TYPE: CObject * | CObject
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

CObject * CObject::Create(int32 nModelIndex,bool CreateRWObject)

{
  CObject *pCVar1;
  
  pCVar1 = Create(nModelIndex,CreateRWObject);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a38c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x63c19c, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32a38c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| CreateRWObject | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| nModelIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CreateRWObject | bool | 1 |
| nModelIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a380 | — |
| stmt_0 | StmtNode | call | 0x32a38c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x63c19c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a38c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a38c | (register, 0x4000, 8) = (ram, 0x63c19c, 8)((register, 0x4000, 4), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x63c19c, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x32a38c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a380\n0x32a38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a380 | 0x32a38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a380\n0x32a38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a380 | 0x32a38f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CreateRWObject | bool |
| parameter | nModelIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63c19c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> Create
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> Create
    GiveUsAPickUpObject_caller["GiveUsAPickUpObject"]
    GiveUsAPickUpObject_caller --> Create
    Create_callee["Create"]
    Create -->|"call"| Create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Create` | `CObject` | `0x63c19c` | `0x32a38c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e4790` | CPickup::GiveUsAPickUpObject | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f66b0` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51058c` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CObject::Create | CObject | DATA | Yes | Yes |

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
