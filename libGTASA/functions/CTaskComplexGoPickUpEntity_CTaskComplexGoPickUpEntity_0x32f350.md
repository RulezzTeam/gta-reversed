# Function: `CTaskComplexGoPickUpEntity`

> **Qualified Name:** `CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f350` |
| **Signature** | `void CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this, CEntity * pEntity, AssocGroupId nAnimGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoPickUpEntity` |
| **Class** | `CTaskComplexGoPickUpEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f350` .. `0x32f35f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f350
 * Qualified namespace: CTaskComplexGoPickUpEntity
 * Class / struct (namespace): CTaskComplexGoPickUpEntity
 * Signature: void CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this, CEntity * pEntity, AssocGroupId nAnimGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoPickUpEntity @ 0x75fec0 | CTaskComplexGoPickUpEntity
 * TYPE: CTaskComplexGoPickUpEntity * | CTaskComplexGoPickUpEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CEntity * | CEntity
 */

void __thiscall
CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity
          (CTaskComplexGoPickUpEntity *this,CEntity *pEntity,AssocGroupId nAnimGroup)

{
  CTaskComplexGoPickUpEntity(this,pEntity,nAnimGroup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f35c` | **CALL** | `` | `(ram, 0x75fec0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f35c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nAnimGroup | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoPickUpEntity * | 1 |
| nAnimGroup | AssocGroupId | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f350 | — |
| stmt_0 | StmtNode | call | 0x32f35c | 0 |
| expr_1 | ExprNode | None (ram, 0x75fec0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f35c | (ram, 0x75fec0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x75fec0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f35c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f350\n0x32f35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f350 | 0x32f35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f350\n0x32f35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f350 | 0x32f35f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoPickUpEntity * |
| parameter | nAnimGroup | AssocGroupId |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75fec0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoPickUpEntity["CTaskComplexGoPickUpEntity"]
    Process_caller["Process"]
    Process_caller --> CTaskComplexGoPickUpEntity
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CTaskComplexGoPickUpEntity
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexGoPickUpEntity
    CTaskComplexGoPickUpEntity_callee["CTaskComplexGoPickUpEntity"]
    CTaskComplexGoPickUpEntity -->|"call"| CTaskComplexGoPickUpEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `CreateTask` | `CTaskComplexGoPickUpEntity` | `0x685b24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75fec0` | `0x32f35c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685c80` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edda0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdb00` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoPickUpEntity`

```mermaid
classDiagram
    class CTaskComplexGoPickUpEntity {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexGoPickUpEntity()
        CreateTask()
        CTaskComplexGoPickUpEntity()
        virtual ~CTaskComplexGoPickUpEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b1d0`
