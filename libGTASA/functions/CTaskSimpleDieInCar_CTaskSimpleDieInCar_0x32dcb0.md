# Function: `CTaskSimpleDieInCar`

> **Qualified Name:** `CTaskSimpleDieInCar::CTaskSimpleDieInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dcb0` |
| **Signature** | `void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this, AssocGroupId group, AnimationId anim)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDieInCar` |
| **Class** | `CTaskSimpleDieInCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dcb0` .. `0x32dcbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dcb0
 * Qualified namespace: CTaskSimpleDieInCar
 * Class / struct (namespace): CTaskSimpleDieInCar
 * Signature: void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this, AssocGroupId group, AnimationId anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDieInCar @ 0x6f01c0 | CTaskSimpleDieInCar
 * TYPE: CTaskSimpleDieInCar * | CTaskSimpleDieInCar
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 */

void __thiscall
CTaskSimpleDieInCar::CTaskSimpleDieInCar
          (CTaskSimpleDieInCar *this,AssocGroupId group,AnimationId anim)

{
  CTaskSimpleDieInCar(this,group,anim);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dcbc` | **CALL** | `` | `(ram, 0x6f01c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32dcbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| anim | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| group | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDieInCar * | 1 |
| anim | AnimationId | 1 |
| group | AssocGroupId | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dcb0 | — |
| stmt_0 | StmtNode | call | 0x32dcbc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f01c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32dcbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dcbc | (ram, 0x6f01c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x6f01c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32dcbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dcb0\n0x32dcbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dcb0 | 0x32dcbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dcb0\n0x32dcbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dcb0 | 0x32dcbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDieInCar * |
| parameter | anim | AnimationId |
| parameter | group | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f01c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDieInCar["CTaskSimpleDieInCar"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleDieInCar
    CTaskSimpleDieInCar_callee["CTaskSimpleDieInCar"]
    CTaskSimpleDieInCar -->|"call"| CTaskSimpleDieInCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleDieInCar` | `0x684b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDieInCar` | `CTaskSimpleDieInCar` | `0x6f01c0` | `0x32dcbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684bf8` | CTaskSimpleDieInCar::CreateTask | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleDieInCar::CTaskSimpleDieInCar | CTaskSimpleDieInCar | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDieInCar`

```mermaid
classDiagram
    class CTaskSimpleDieInCar {
        CTaskSimpleDie super_CTaskSimpleDie
        CreateTask()
        CTaskSimpleDieInCar()
        CreateTask()
        CTaskSimpleDieInCar()
        virtual ~CTaskSimpleDieInCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934600`
