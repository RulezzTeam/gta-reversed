# Function: `CTaskComplexEvasiveCower`

> **Qualified Name:** `CTaskComplexEvasiveCower::CTaskComplexEvasiveCower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322c10` |
| **Signature** | `void CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this, CEntity * pTargetEntity, CVector * vMoveDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEvasiveCower` |
| **Class** | `CTaskComplexEvasiveCower` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322c10` .. `0x322c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322c10
 * Qualified namespace: CTaskComplexEvasiveCower
 * Class / struct (namespace): CTaskComplexEvasiveCower
 * Signature: void CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this, CEntity * pTargetEntity, CVector * vMoveDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEvasiveCower @ 0x71fac8 | CTaskComplexEvasiveCower
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexEvasiveCower * | CTaskComplexEvasiveCower
 */

void __thiscall
CTaskComplexEvasiveCower::CTaskComplexEvasiveCower
          (CTaskComplexEvasiveCower *this,CEntity *pTargetEntity,CVector *vMoveDir)

{
  CTaskComplexEvasiveCower(this,pTargetEntity,vMoveDir);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322c1c` | **CALL** | `` | `(ram, 0x71fac8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vMoveDir | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vMoveDir | CVector * | 1 |
| pTargetEntity | CEntity * | 1 |
| this | CTaskComplexEvasiveCower * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322c10 | — |
| stmt_0 | StmtNode | call | 0x322c1c | 0 |
| expr_1 | ExprNode | None (ram, 0x71fac8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322c1c | (ram, 0x71fac8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x71fac8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322c1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c10\n0x322c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322c10 | 0x322c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c10\n0x322c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322c10 | 0x322c1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vMoveDir | CVector * |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskComplexEvasiveCower * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71fac8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEvasiveCower["CTaskComplexEvasiveCower"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexEvasiveCower
    CTaskComplexEvasiveCower_callee["CTaskComplexEvasiveCower"]
    CTaskComplexEvasiveCower -->|"call"| CTaskComplexEvasiveCower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexEvasiveCower` | `0x686ae8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEvasiveCower` | `CTaskComplexEvasiveCower` | `0x71fac8` | `0x322c1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686c48` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexEvasiveCower::CTaskComplexEvasiveCower | CTaskComplexEvasiveCower | DATA | Yes | Yes |

## Class Context: `CTaskComplexEvasiveCower`

```mermaid
classDiagram
    class CTaskComplexEvasiveCower {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveCower()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveCower()
        virtual ~CTaskComplexEvasiveCower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937e48`
