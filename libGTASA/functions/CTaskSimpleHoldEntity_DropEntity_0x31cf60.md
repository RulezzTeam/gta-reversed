# Function: `DropEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::DropEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cf60` |
| **Signature** | `void DropEntity(CTaskSimpleHoldEntity * this, CPed * pPed, bool bAtSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cf60` .. `0x31cf6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cf60
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void DropEntity(CTaskSimpleHoldEntity * this, CPed * pPed, bool bAtSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DropEntity @ 0x75ea94 | CTaskSimpleHoldEntity
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleHoldEntity::DropEntity(CTaskSimpleHoldEntity *this,CPed *pPed,bool bAtSpeed)

{
  DropEntity(this,pPed,bAtSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cf6c` | **CALL** | `` | `(ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31cf6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAtSpeed | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAtSpeed | bool | 1 |
| pPed | CPed * | 1 |
| this | CTaskSimpleHoldEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cf60 | — |
| stmt_0 | StmtNode | call | 0x31cf6c | 0 |
| expr_1 | ExprNode | None (ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31cf6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cf6c | (ram, 0x75ea94, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x75ea94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31cf6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf60\n0x31cf6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cf60 | 0x31cf6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf60\n0x31cf6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cf60 | 0x31cf6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAtSpeed | bool |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleHoldEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75ea94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DropEntity["DropEntity"]
    DropEntityThatThisPedIsHolding_caller["DropEntityThatThisPedIsHolding"]
    DropEntityThatThisPedIsHolding_caller --> DropEntity
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> DropEntity
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> DropEntity
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> DropEntity
    DropEntity_callee["DropEntity"]
    DropEntity -->|"call"| DropEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ControlSubTask` | `CTaskComplexPassObject` | `0x72f5e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` | `0x31cf6c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b71c` | CPed::DropEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f68c` | CTaskComplexPassObject::ControlSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fba5c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509a4c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | DATA | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
