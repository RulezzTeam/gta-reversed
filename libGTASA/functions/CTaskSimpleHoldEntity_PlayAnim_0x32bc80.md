# Function: `PlayAnim`

> **Qualified Name:** `CTaskSimpleHoldEntity::PlayAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bc80` |
| **Signature** | `void PlayAnim(CTaskSimpleHoldEntity * this, AnimationId nAnimId, AssocGroupId nAnimGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bc80` .. `0x32bc8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bc80
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void PlayAnim(CTaskSimpleHoldEntity * this, AnimationId nAnimId, AssocGroupId nAnimGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayAnim @ 0x75f9f0 | CTaskSimpleHoldEntity
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 */

void __thiscall
CTaskSimpleHoldEntity::PlayAnim
          (CTaskSimpleHoldEntity *this,AnimationId nAnimId,AssocGroupId nAnimGroup)

{
  PlayAnim(this,nAnimId,nAnimGroup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bc8c` | **CALL** | `` | `(ram, 0x75f9f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32bc8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| nAnimId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHoldEntity * | 1 |
| nAnimGroup | AssocGroupId | 1 |
| nAnimId | AnimationId | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bc80 | — |
| stmt_0 | StmtNode | call | 0x32bc8c | 0 |
| expr_1 | ExprNode | None (ram, 0x75f9f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bc8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bc8c | (ram, 0x75f9f0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x75f9f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32bc8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc80\n0x32bc8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bc80 | 0x32bc8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc80\n0x32bc8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bc80 | 0x32bc8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHoldEntity * |
| parameter | nAnimGroup | AssocGroupId |
| parameter | nAnimId | AnimationId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75f9f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayAnim["PlayAnim"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> PlayAnim
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> PlayAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> PlayAnim
    PlayAnim_callee["PlayAnim"]
    PlayAnim -->|"call"| PlayAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `FUN_00705028` | `—` | `0x705028` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayAnim` | `CTaskSimpleHoldEntity` | `0x75f9f0` | `0x32bc8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705528` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729080` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72adf0` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskSimpleHoldEntity::PlayAnim | CTaskSimpleHoldEntity | DATA | Yes | Yes |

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
